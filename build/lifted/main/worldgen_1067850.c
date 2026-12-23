// [chunk] worldgen_1067850.c (worldgen): guest 0x1067850..0x1071b40, 275 functions, was main_005.c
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
void f_1000554(Cpu *c);
void f_1000aa8(Cpu *c);
void f_1000f50(Cpu *c);
void f_10032b0(Cpu *c);
void f_100331c(Cpu *c);
void f_10034ec(Cpu *c);
void f_100359c(Cpu *c);
void f_1006884(Cpu *c);
void f_1006e60(Cpu *c);
void f_1010200(Cpu *c);
void f_102e8dc(Cpu *c);
void f_102f49c(Cpu *c);
void f_1032cb4(Cpu *c);
void f_10332e4(Cpu *c);
void f_1033a98(Cpu *c);
void f_105448c(Cpu *c);
void f_1062448(Cpu *c);
void f_1068afc(Cpu *c);
void f_1069704(Cpu *c);
void f_1069a38(Cpu *c);
void f_1069eec(Cpu *c);
void f_106a174(Cpu *c);
void f_106a1b0(Cpu *c);
void f_106a7b8(Cpu *c);
void f_106af90(Cpu *c);
void f_106b5c8(Cpu *c);
void f_106b610(Cpu *c);
void f_106b840(Cpu *c);
void f_106be10(Cpu *c);
void f_106bf40(Cpu *c);
void f_106ccd0(Cpu *c);
void f_106db74(Cpu *c);
void f_106eab4(Cpu *c);
void f_106ed78(Cpu *c);
void f_106ee58(Cpu *c);
void f_106f10c(Cpu *c);
void f_106f254(Cpu *c);
void f_106f994(Cpu *c);
void f_106fb98(Cpu *c);
void f_106fd78(Cpu *c);
void f_106fe58(Cpu *c);
void f_10701dc(Cpu *c);
void f_10702b8(Cpu *c);
void f_10707e0(Cpu *c);
void f_1071070(Cpu *c);
void f_10711a8(Cpu *c);
void f_1071288(Cpu *c);
void f_107153c(Cpu *c);
void f_1075fc8(Cpu *c);
void f_10765cc(Cpu *c);
void f_1094500(Cpu *c);
void f_1094530(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a89a8(Cpu *c);
void f_10a8a88(Cpu *c);
void f_10a8edc(Cpu *c);
void f_10a8fd4(Cpu *c);
void f_10b5014(Cpu *c);
void f_10d4664(Cpu *c);
void f_10e3d1c(Cpu *c);
void f_10e3ec8(Cpu *c);
void f_10eb4c4(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_111e238(Cpu *c);
void f_112986c(Cpu *c);
void f_11602f8(Cpu *c);
void f_1160308(Cpu *c);
void f_116046c(Cpu *c);
void f_1160498(Cpu *c);
void f_11959c8(Cpu *c);
void f_1195a54(Cpu *c);
void f_11e5f88(Cpu *c);
void f_11e65bc(Cpu *c);
void f_11e6d60(Cpu *c);
void f_11e9668(Cpu *c);
void f_11e96a0(Cpu *c);
void f_121b0ac(Cpu *c);
void f_1225b24(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225e70(Cpu *c);
void f_122686c(Cpu *c);
void f_1226de4(Cpu *c);
void f_12287cc(Cpu *c);
void f_1228894(Cpu *c);
void f_1228e84(Cpu *c);
void f_1228f54(Cpu *c);
void f_1229204(Cpu *c);
void f_1238a34(Cpu *c);
void f_123ab48(Cpu *c);
void f_123ad70(Cpu *c);
void f_1240dbc(Cpu *c);
void f_12431ac(Cpu *c);
void f_12448e4(Cpu *c);
void f_1245634(Cpu *c);
void f_1245e98(Cpu *c);
void f_1288da4(Cpu *c);
void f_1288dac(Cpu *c);
void f_1288dc4(Cpu *c);
void f_128de54(Cpu *c);
void f_12901e0(Cpu *c);
void f_1298bac(Cpu *c);
void f_12be61c(Cpu *c);
void f_12be87c(Cpu *c);
void f_12bec80(Cpu *c);
void f_12bf190(Cpu *c);
void f_12bf3cc(Cpu *c);
void f_12bf54c(Cpu *c);
void f_12bfde0(Cpu *c);
void f_12c1550(Cpu *c);
void f_12c1778(Cpu *c);
void f_12c66e8(Cpu *c);
void f_12c6708(Cpu *c);
void f_12c962c(Cpu *c);
void f_12d461c(Cpu *c);
void f_12d47e4(Cpu *c);
void f_13031a8(Cpu *c);
void f_1312bc8(Cpu *c);
void f_132e4e8(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e798(Cpu *c);
void f_1367628(Cpu *c);
void f_1375e90(Cpu *c);
void f_1375ef0(Cpu *c);
void f_13a055c(Cpu *c);
void f_13b8cf4(Cpu *c);
void f_13b8d3c(Cpu *c);
void f_13b8e18(Cpu *c);
void f_13b9f68(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf080(Cpu *c);
void f_13cfbf8(Cpu *c);
void f_13d0764(Cpu *c);
void f_13d0b60(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13e7c90(Cpu *c);
void f_13e7da8(Cpu *c);
void f_13e80cc(Cpu *c);
void f_13e82d4(Cpu *c);
void f_13e8378(Cpu *c);
void f_13e8aec(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea658(Cpu *c);
void f_13ea65c(Cpu *c);
void f_13ea698(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea904(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13fcea8(Cpu *c);
void f_156aee8(Cpu *c);
void f_156b138(Cpu *c);
void f_156b180(Cpu *c);
void f_156b214(Cpu *c);
void f_156b26c(Cpu *c);
void f_156b434(Cpu *c);
void f_156b6cc(Cpu *c);
void f_156b760(Cpu *c);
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
void f_1993748(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993828(Cpu *c);
void f_1993868(Cpu *c);
void f_19938f8(Cpu *c);
void f_1993918(Cpu *c);
void f_1067850(Cpu *c) {
    FN_ENTER(0x1067850ull);
L_1067850:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld8_u(c, 0x9u);
    g_ld64_u(c, 0x80au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x400bu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82960u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x106787cull; f_1993918(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1067884(Cpu *c) {
    FN_ENTER(0x1067884ull);
L_1067884:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2607a98ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10678a0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10678a8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10678b0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10678b8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10678c0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10678c8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10678d8(Cpu *c) {
    FN_ENTER(0x10678d8ull);
L_10678d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2607000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa98273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1067908ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1067918ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1067934ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1067944ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1067960ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1067970ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x106798cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106799cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10679b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10679c4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1067884ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10679f4(Cpu *c) {
    FN_ENTER(0x10679f4ull);
L_10679f4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ea6d8u);
    g_ld64_u(c, 0x113u);
    c->x[0] = (uint32_t)(0x1d000000u);
    c->x[1] = (uint32_t)(0xd000000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x801u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x800u);
    g_st32_u(c, 0xfe0u);
    c->x[30] = 0x1067a28ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x1067a3cull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_1067a5c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1067a58u);
    goto L_1067a60;
L_1067a5c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1067a60:;
    g_ld64_r(c, 8, 0x25ebe88u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1067a7c(Cpu *c) {
    FN_ENTER(0x1067a7cull);
L_1067a7c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1067a94ull; f_105448c(c);
    g_ld64_r(c, 8, 0x25ebe90u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1067aacull; f_12bec80(c);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xa675u);
    g_ld64_u(c, 0x74508u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x1067ac4ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1067accull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1067ad4ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea728u);
    g_st64_u(c, 0xa96u);
    g_st8_u(c, 0x629fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_lds_u(c, 0x18002c8u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1067b0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1067b08u);
    g_ld32_u(c, 0x2c8u);
L_1067b0c:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002bfu);
    c->x[30] = 0x1067b20ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x33508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1067b30u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3c114u);
    g_ld64_u(c, 0x41d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1067b44u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1067b4cu);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    g_st64_u(c, 0x2ee7fu);
    v_ld_u(c, 0x174921u);
    fp_imm_s(c, 0, 0x3f000000u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1067b6cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e502u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1067b8c(Cpu *c) {
    FN_ENTER(0x1067b8cull);
L_1067b8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x74908u);
    g_ld64_u(c, 0x2ee60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1067bb8; }
    c->x[30] = 0x1067bb8ull; f_19935d8(c);
L_1067bb8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_12be61c(c));
}
void f_1067bc8(Cpu *c) {
    FN_ENTER(0x1067bc8ull);
L_1067bc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x74908u);
    g_ld64_u(c, 0x2ee60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1067bf4; }
    c->x[30] = 0x1067bf4ull; f_19935d8(c);
L_1067bf4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1067bfcull; f_12be61c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1067c0c(Cpu *c) {
    FN_ENTER(0x1067c0cull);
L_1067c0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1067c24ull; f_12bec80(c);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xa674u);
    g_ld64_u(c, 0x74508u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x1067c3cull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1067c44ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1067c4cull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea728u);
    g_st64_u(c, 0xa75u);
    g_st8_u(c, 0x627fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1067c84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1067c80u);
    g_ld32_u(c, 0x2a8u);
L_1067c84:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_170f49c(c));
}
void f_1067ca4(Cpu *c) {
    FN_ENTER(0x1067ca4ull);
L_1067ca4:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x162900u);
    return;
}
void f_1067cb0(Cpu *c) {
    FN_ENTER(0x1067cb0ull);
L_1067cb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1067cbcull; f_12901e0(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x198901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1067cd0(Cpu *c) {
    FN_ENTER(0x1067cd0ull);
L_1067cd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e108u);
    rt_blr(c, 8, 0x1067cecu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1067d08; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1067cfcull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1067d08; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1067d14;
L_1067d08:;
    g_ld64_r(c, 8, 0x25ebe98u);
    g_ld64_u(c, 0x100u);
L_1067d14:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1067d20(Cpu *c) {
    FN_ENTER(0x1067d20ull);
L_1067d20:;
    g_ld64_r(c, 8, 0x25ebea0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1067d30(Cpu *c) {
    FN_ENTER(0x1067d30ull);
L_1067d30:;
    g_ld64_r(c, 8, 0x25ebea8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1067d40(Cpu *c) {
    FN_ENTER(0x1067d40ull);
L_1067d40:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1067d48(Cpu *c) {
    FN_ENTER(0x1067d48ull);
L_1067d48:;
    return;
}
void f_1067d4c(Cpu *c) {
    FN_ENTER(0x1067d4cull);
L_1067d4c:;
    return;
}
void f_1067d50(Cpu *c) {
    FN_ENTER(0x1067d50ull);
L_1067d50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1067d64ull; f_12be87c(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x75929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1067d80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    fp_imm_d(c, 0, 0x4018000000000000ull);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1067d98(Cpu *c) {
    FN_ENTER(0x1067d98ull);
L_1067d98:;
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x74529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_1067dc0(Cpu *c) {
    FN_ENTER(0x1067dc0ull);
L_1067dc0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xa415u);
    g_ld64_u(c, 0x74508u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld8_u(c, 0x6268u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1067dfc; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_1067e00;
L_1067dfc:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
L_1067e00:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1067e40; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1067e18u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1067e2cu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1067e3cull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_1067e40:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1067e50(Cpu *c) {
    FN_ENTER(0x1067e50ull);
L_1067e50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdec93ull;
    c->x[30] = 0x1067e70ull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1067e78ull; f_12bf190(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1067e88u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1067ebc; }
    v_ld_u(c, 0x20e60u);
    g_stp64_d(c, 0x274fffu);
    g_st64_u(c, 0x4a7fu);
    c->x[30] = 0x1067e9cull; f_12d461c(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x70a61u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0x20e60u);
    goto L_1067ed0;
L_1067ebc:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x26e60u);
    v_ld_u(c, 0x30cd01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x26e60u);
L_1067ed0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_16aaf90(c));
}
void f_1067edc(Cpu *c) {
    FN_ENTER(0x1067edcull);
L_1067edc:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1067efcull; f_12c1550(c);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1067f10; }
    c->x[30] = 0x1067f10ull; f_19936d8(c);
L_1067f10:;
    g_st64_u(c, 0x27e0u);
    g_addi64(c, 0x407a0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x1067f20ull; f_13ea65c(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1067f2c; }
    c->x[30] = 0x1067f2cull; f_1993698(c);
L_1067f2c:;
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x1067f34ull; f_13ea874(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1067f4cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106803c; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    rt_blr(c, 8, 0x1067f64u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1067f74u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1067f84u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10680c0; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0xc8u);
    c->x[30] = 0x1067f94ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1067fac; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0x168u);
    c->x[30] = 0x1067fa4ull; f_132e6a0(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    v_st_u(c, 0x19ca60u);
L_1067fac:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e74u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1067fc4; }
    c->x[30] = 0x1067fc4ull; f_19936d8(c);
L_1067fc4:;
    fp_imm_d(c, 0, 0x4010000000000000ull);
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1067fe0ull; f_12448e4(c);
    g_ldp64_d(c, 0x117c14u);
    if (c->x[0] == 0) { goto L_1067fec; }
    c->x[30] = 0x1067fecull; f_1993698(c);
L_1067fec:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1067ff8; }
    c->x[30] = 0x1067ff8ull; f_1993698(c);
L_1067ff8:;
    if (c->x[20] == 0) { goto L_106832c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1068010u);
    g_ld64_u(c, 0x2e60u);
    c->x[2] = (uint32_t)(0x401u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x407a3u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x106802cull; f_1240dbc(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_106832c; }
    c->x[30] = 0x1068038ull; f_1993698(c);
    goto L_106832c;
L_106803c:;
    g_ld64_u(c, 0x2ee61u);
    if (c->x[1] == 0) { goto L_1068110; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x1068054u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1068100; }
    g_ld64_u(c, 0x2ee60u);
    g_ld32_u(c, 0x408u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1068104; }
    if (c->x[0] == 0) { goto L_10680b0; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x1068078ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10680b0; }
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ld64_u(c, 0x2ee60u);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 2));
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    c->x[30] = 0x10680a4ull; f_13fcea8(c);
    fp_imm_d(c, 1, 0x4010000000000000ull);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_1068344; }
L_10680b0:;
    g_ld64_u(c, 0x2ee60u);
    if (c->x[0] == 0) { goto L_1068110; }
    c->x[30] = 0x10680bcull; f_19935d8(c);
    goto L_1068110;
L_10680c0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x10680d4u);
    g_ld64_u(c, 0x2e60u);
    c->x[2] = (uint32_t)(0x401u);
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x407a3u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x10680f0ull; f_1240dbc(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_106832c; }
    c->x[30] = 0x10680fcull; f_1993698(c);
    goto L_106832c;
L_1068100:;
    g_ld64_u(c, 0x2ee60u);
L_1068104:;
    if (c->x[0] == 0) { goto L_106810c; }
    c->x[30] = 0x106810cull; f_19935d8(c);
L_106810c:;
    g_st64_u(c, 0x2ee7fu);
L_1068110:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x1068118ull; f_19935a8(c);
    v_ld_u(c, 0x1ee60u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[21] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x1068130ull; f_132e6a0(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x1068140ull; f_132e6a0(c);
    v_ld_u(c, 0x20e60u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[0]);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[22] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x1068158ull; f_132e6a0(c);
    v_ld_u(c, 0x22e60u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[0]);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    c->x[23] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x1068174ull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[23]);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x1068184ull; f_132e6a0(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1068198ull; f_13ea64c(c);
    g_st64_u(c, 0x2ee74u);
L_106819c:;
    v_ldp_p(c, 0x15041u);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d05u);
    fp_imm_d(c, 0, 0x3fe0000000000000ull);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x7b4cc5u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x4a83u);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_op_p(c, 0x101842u | ((uint32_t)FOP_SUB << 15));
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101421u | ((uint32_t)FOP_SUB << 15));
    v_ldp_p(c, 0x8b4ca3u);
    fp_cmp_p(c, 0xc01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x30ed06u);
    g_csel(c, 0x26ffe8u);
    g_csel(c, 0x22ffe9u);
    fp_cmp_p(c, 0xc02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_imm_s(c, 4, 0x3f000000u);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_SUB << 15));
    g_csel(c, 0x26ffe8u);
    g_csel(c, 0x22ffe9u);
    fp_cmp_p(c, 0xc00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    fp_fromint_s(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    v_ld_u(c, 0x192923u);
    g_csel(c, 0x26ffe8u);
    g_csel(c, 0x22ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x1000u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1042u);
    fp_op_p(c, 0x101421u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x101821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1004a1u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x9b4ca3u);
    fp_op_p(c, 0x101400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101842u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101803u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100ca0u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x24e61u);
    v_st_u(c, 0x26e62u);
    v_st_u(c, 0x28e60u);
    c->x[30] = 0x1068288ull; f_19938f8(c);
    g_ld64_r(c, 8, 0x25ebcc0u);
    v_ld_u(c, 0x901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x19a901u);
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x54a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x10682b8ull; f_12d47e4(c);
    v_ld_u(c, 0x54a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0u | 0x3f000000u);
    g_st32_u(c, 0x38a68u);
    g_addi64(c, 0x303e1u);
    v_st_u(c, 0x54a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x10682e0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0x64u);
    c->x[30] = 0x10682f0ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_106832c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1068304u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1068314u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106832c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106832cu);
L_106832c:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_1068344:;
    g_ld64_u(c, 0x2ee74u);
    __asm__ volatile("" ::: "memory"); goto L_106819c;
}
void f_106834c(Cpu *c) {
    FN_ENTER(0x106834cull);
L_106834c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1068354(Cpu *c) {
    FN_ENTER(0x1068354ull);
L_1068354:;
    return;
}
void f_1068358(Cpu *c) {
    FN_ENTER(0x1068358ull);
L_1068358:;
    return;
}
void f_106835c(Cpu *c) {
    FN_ENTER(0x106835cull);
L_106835c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1068364(Cpu *c) {
    FN_ENTER(0x1068364ull);
L_1068364:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1fd08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x106838cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10683a4; }
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
L_10683a4:;
    g_ld64_u(c, 0x2e88u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_10683d8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5e108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10683c0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10683d8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5e508u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x10683d8u);
L_10683d8:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(f_128de54(c));
}
void f_10683f4(Cpu *c) {
    FN_ENTER(0x10683f4ull);
L_10683f4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1c92624ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1068420ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1068430ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106843cull; f_12bf3cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1068444ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1068454(Cpu *c) {
    FN_ENTER(0x1068454ull);
L_1068454:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1068474ull; f_12bfde0(c);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x74508u);
    g_ld64_u(c, 0x113u);
    c->x[21] = 0x1c92634ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x106849cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10684acull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10684b8ull; f_10a8edc(c);
    g_lds_u(c, 0x1800269u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[9] << 3));
    g_ld64_u(c, 0x534u);
    g_ld8_u(c, 0x6289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[8]))));
    if (COND_EQ(c)) { goto L_1068510; }
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x929u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x10684e8u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x10684fcu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x106850cull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d3u);
L_1068510:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1068518ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106852c(Cpu *c) {
    FN_ENTER(0x106852cull);
L_106852c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x106854cull; f_12bf54c(c);
    c->x[21] = 0x1c92634ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1068564ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1068574ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ebe88u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa689u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6102u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10685a0ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10685a8ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10685bc(Cpu *c) {
    FN_ENTER(0x10685bcull);
L_10685bc:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x1ee68u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x10685e4u);
    v_ld_u(c, 0x2c01u);
    v_ld_u(c, 0x22e62u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10685f8ull; f_13ea658(c);
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x7f4u);
    c->x[30] = 0x1068604ull; f_1238a34(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_GE(c)) { goto L_106863c; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1068618ull; f_123ad70(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1068620ull; f_1094500(c);
    g_addsub_is(c, 0x1281fu);
    if (COND_NE(c)) { goto L_1068644; }
    c->x[30] = 0x106862cull; f_1094500(c);
    g_addsub_is(c, 0x2681fu);
    if (COND_LS(c)) { goto L_1068644; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    goto L_106867c;
L_106863c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106869c;
L_1068644:;
    c->x[30] = 0x1068648ull; f_1094530(c);
    g_addsub_is(c, 0x1481fu);
    if (COND_NE(c)) { goto L_1068664; }
    c->x[30] = 0x1068654ull; f_1094530(c);
    g_addsub_is(c, 0x881fu);
    if (COND_CS(c)) { goto L_1068664; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    goto L_106867c;
L_1068664:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x106866cull; f_132e798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1068678; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106869c;
L_1068678:;
    c->x[1] = (uint32_t)(0u | 0x4u);
L_106867c:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x1068684ull; f_132e6a0(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_LE(c)) { goto L_1068694; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106869c;
L_1068694:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x106869cull; f_12c1778(c);
L_106869c:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10686b4(Cpu *c) {
    FN_ENTER(0x10686b4ull);
L_10686b4:;
    v_ld_u(c, 0x70800u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_10686c4(Cpu *c) {
    FN_ENTER(0x10686c4ull);
L_10686c4:;
    g_ld64_r(c, 0, 0x25eb4d8u);
    return;
}
void f_10686d0(Cpu *c) {
    FN_ENTER(0x10686d0ull);
L_10686d0:;
    c->x[0] = (uint32_t)(0x1d000000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x801u);
    return;
}
void f_10686dc(Cpu *c) {
    FN_ENTER(0x10686dcull);
L_10686dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2607b48ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10686f8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1068700ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1068708ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1068710ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1068718ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1068720ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1068730(Cpu *c) {
    FN_ENTER(0x1068730ull);
L_1068730:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2607000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb48273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1068760ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1068770ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x106878cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106879cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10687b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10687c8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10687e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10687f4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x106880cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106881cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10686dcull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_106884c(Cpu *c) {
    FN_ENTER(0x106884cull);
L_106884c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1068864ull; f_1075fc8(c);
    g_ld64_r(c, 8, 0x25ebeb8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x254d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1068898; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4e68u);
L_1068898:;
    g_ldp64_d(c, 0x314d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10688bc; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x6668u);
L_10688bc:;
    g_ld64_r(c, 21, 0x25ead90u);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1116u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10688d8ull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x10688e4u);
    c->x[8] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffull) | (ROR64(c->x[0], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1115u);
    g_mov64(c, 0x280u);
    c->x[22] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x1068908ull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1068914u);
    g_ld64_u(c, 0x3668u);
    c->x[22] = (uint64_t)((c->x[22] & 0x0ull) | (((c->x[22] & 0xffffffffull) | (ROR64(c->x[0], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[9] = (uint32_t)(0xfffffc19u);
    g_st64_u(c, 0x3276u);
    g_st32_u(c, 0xcd09u);
    g_ld64_u(c, 0x3668u);
    g_st32_u(c, 0xdd1fu);
    g_ld64_u(c, 0x3668u);
    g_st32_u(c, 0xe51fu);
    g_ld64_u(c, 0x3668u);
    g_st32_u(c, 0xe91fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1068950(Cpu *c) {
    FN_ENTER(0x1068950ull);
L_1068950:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1068964ull; f_10765cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1068974(Cpu *c) {
    FN_ENTER(0x1068974ull);
L_1068974:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_106897c(Cpu *c) {
    FN_ENTER(0x106897cull);
L_106897c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1068984(Cpu *c) {
    FN_ENTER(0x1068984ull);
L_1068984:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_106898c(Cpu *c) {
    FN_ENTER(0x106898cull);
L_106898c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2607bf0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10689a8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10689b0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10689b8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10689c0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10689c8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10689d0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10689e0(Cpu *c) {
    FN_ENTER(0x10689e0ull);
L_10689e0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2607000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xbf0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1068a10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1068a20ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1068a3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1068a4cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1068a68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1068a78ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1068a94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1068aa4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1068abcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1068accull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x106898cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1068afc(Cpu *c) {
    FN_ENTER(0x1068afcull);
L_1068afc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1068b24ull; f_10032b0(c);
    g_ld64_r(c, 8, 0x25ebec0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x3b53ffu);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x15ab7u);
    if (c->x[21] == 0) { goto L_1068b5c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1068b48ull; f_19936c8(c);
    g_ld64_u(c, 0x7a80u);
    g_stp64_d(c, 0x3b52b7u);
    if (c->x[0] == 0) { goto L_1068b60; }
    c->x[30] = 0x1068b58ull; f_1993698(c);
    goto L_1068b60;
L_1068b5c:;
    g_stp64_d(c, 0x3b52b7u);
L_1068b60:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1068b68ull; f_19935a8(c);
    g_ldp64_d(c, 0x15ad7u);
    g_mov64(c, 0x15u);
    if (c->x[22] == 0) { goto L_1068b8c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1068b7cull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x97ed7u);
    c->x[30] = 0x1068b88ull; f_19936c8(c);
    goto L_1068b90;
L_1068b8c:;
    g_stp64_d(c, 0x97ff7u);
L_1068b90:;
    c->x[3] = (uint32_t)(0x88u);
    c->x[4] = (uint32_t)(0x6eu);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1068ba8ull; f_1375e90(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1068bb4; }
    c->x[30] = 0x1068bb4ull; f_1993698(c);
L_1068bb4:;
    g_ld64_r(c, 8, 0x25ebec8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x7e95u);
    if (c->x[22] == 0) { goto L_1068bd8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1068bd4ull; f_1993698(c);
    g_ld64_u(c, 0x7e95u);
L_1068bd8:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1068be4ull; f_10034ec(c);
    c->x[21] = (uint32_t)(0x9u);
    c->x[22] = (uint32_t)(0x24u);
    c->x[23] = (uint32_t)(0x89u);
L_1068bf0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1068bf8ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1068c14; }
    c->x[30] = 0x1068c14ull; f_19936c8(c);
L_1068c14:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1068c2cull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1068c38ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1068c44; }
    c->x[30] = 0x1068c44ull; f_1993698(c);
L_1068c44:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x24abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1068bf0; }
    c->x[21] = (uint32_t)(0x12u);
    c->x[22] = (uint32_t)(0x24u);
    c->x[23] = (uint32_t)(0x9bu);
L_1068c60:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1068c68ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1068c84; }
    c->x[30] = 0x1068c84ull; f_19936c8(c);
L_1068c84:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1068c9cull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1068ca8ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1068cb4; }
    c->x[30] = 0x1068cb4ull; f_1993698(c);
L_1068cb4:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x36abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1068c60; }
    c->x[21] = (uint32_t)(0x1bu);
    c->x[22] = (uint32_t)(0x24u);
    c->x[23] = (uint32_t)(0xadu);
L_1068cd0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1068cd8ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1068cf4; }
    c->x[30] = 0x1068cf4ull; f_19936c8(c);
L_1068cf4:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1068d0cull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1068d18ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1068d24; }
    c->x[30] = 0x1068d24ull; f_1993698(c);
L_1068d24:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x48abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1068cd0; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0x24u);
    c->x[23] = (uint32_t)(0xc3u);
L_1068d40:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1068d48ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1068d64; }
    c->x[30] = 0x1068d64ull; f_19936c8(c);
L_1068d64:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1068d7cull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1068d88ull; f_10034ec(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1068d94; }
    c->x[30] = 0x1068d94ull; f_1993698(c);
L_1068d94:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x12abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1068d40; }
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1068dbc(Cpu *c) {
    FN_ENTER(0x1068dbcull);
L_1068dbc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1068ddcull; f_100359c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_ld64_u(c, 0x7688u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x7a80u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1068dfc; }
    c->x[30] = 0x1068dfcull; f_19936c8(c);
L_1068dfc:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x1068e0cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1068e18; }
    c->x[30] = 0x1068e18ull; f_1993698(c);
L_1068e18:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1068e2c(Cpu *c) {
    FN_ENTER(0x1068e2cull);
L_1068e2c:;
    g_ld64_u(c, 0x7400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4903u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1068e3c(Cpu *c) {
    FN_ENTER(0x1068e3cull);
L_1068e3c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1be8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1068e70; }
    c->x[30] = 0x1068e70ull; f_19936c8(c);
L_1068e70:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1068e7cull; f_1006884(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1068e88; }
    c->x[30] = 0x1068e88ull; f_1993698(c);
L_1068e88:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1068f28; }
    g_ld64_u(c, 0x2d08u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1068f28; }
    g_ld64_u(c, 0x7e94u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3516u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1068eb4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x203f5u);
    rt_blr(c, 22, 0x1068ec8u);
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_1068f18; }
    g_ld64_u(c, 0x273u);
    g_ld64_u(c, 0x17e0u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_1068ee4; }
    c->x[30] = 0x1068ee4ull; f_19936c8(c);
L_1068ee4:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x82b4u);
    c->x[30] = 0x1068efcull; f_1312bc8(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1068f08; }
    c->x[30] = 0x1068f08ull; f_1993698(c);
L_1068f08:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1068f1c; }
    c->x[30] = 0x1068f14ull; f_1993698(c);
    goto L_1068f1c;
L_1068f18:;
    g_addi64(c, 0x82b4u);
L_1068f1c:;
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_1068f28; }
    c->x[30] = 0x1068f28ull; f_1993698(c);
L_1068f28:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1068f3c(Cpu *c) {
    FN_ENTER(0x1068f3cull);
L_1068f3c:;
    g_ld64_u(c, 0x7409u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x7800u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_1068f54; }
    TAIL_CALL(f_19936c8(c));
L_1068f54:;
    return;
}
void f_1068f58(Cpu *c) {
    FN_ENTER(0x1068f58ull);
L_1068f58:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x7413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3514u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1068f8c; }
    c->x[30] = 0x1068f8cull; f_19936c8(c);
L_1068f8c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1068f98u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1068fa8; }
    c->x[30] = 0x1068fa8ull; f_1993698(c);
L_1068fa8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1068fbc(Cpu *c) {
    FN_ENTER(0x1068fbcull);
L_1068fbc:;
    g_addi64(c, 0x1307ffu);
    g_stp64_d(c, 0x357f7cu);
    g_stp64_d(c, 0x397f3au);
    g_stp64_d(c, 0x3d7ef8u);
    g_stp64_d(c, 0x417eb6u);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2f4u);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x20de88u);
    g_ld64_u(c, 0x689u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_1069018; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1069014ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_1069018:;
    g_ldst_x(c, 0x5bd515u);
    if (c->x[21] == 0) { goto L_10690b8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1069030u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10690b8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x607a8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x1069048u);
    g_ldst_s(c, 0x1a01fa0u);
    g_addi64(c, 0x707a8u);
    c->x[30] = 0x1069054ull; f_1226de4(c);
    g_ldp64_d(c, 0xe5769au);
    if ((uint32_t)c->x[24] == 0) { goto L_10690e4; }
    g_ld64_u(c, 0x7ee0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x106906cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_10691e8; }
    g_ld64_u(c, 0x7ef9u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x151bu);
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x3fe0u);
    g_st64_u(c, 0x3be8u);
    if (c->x[0] == 0) { goto L_1069094; }
    c->x[30] = 0x1069094ull; f_19936c8(c);
L_1069094:;
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 27, 0x10690a0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106917c; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20fff9u);
    goto L_1069180;
L_10690b8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
L_10690c0:;
    g_stp64_d(c, 0x14e9au);
L_10690c4:;
    g_ldp64_d(c, 0x497fddu);
    g_ldp64_d(c, 0x457e74u);
    g_ldp64_d(c, 0x417eb6u);
    g_ldp64_d(c, 0x3d7ef8u);
    g_ldp64_d(c, 0x397f3au);
    g_ldp64_d(c, 0x357f7cu);
    g_addi64(c, 0x1303ffu);
    return;
L_10690e4:;
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xe17408u);
    if (c->x[0] == 0) { goto L_10690f4; }
    c->x[30] = 0x10690f4ull; f_19936c8(c);
L_10690f4:;
    c->x[3] = (uint32_t)(0x25u);
    g_addi64(c, 0x807a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1069114ull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_1069124; }
    c->x[30] = 0x1069124ull; f_1993698(c);
L_1069124:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_1069340; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x4be8u);
    g_st64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_1069140; }
    c->x[30] = 0x1069140ull; f_19936c8(c);
L_1069140:;
    g_stp64_d(c, 0x217e9au);
    if (c->x[20] == 0) { goto L_1069150; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1069150ull; f_19936c8(c);
L_1069150:;
    g_addi64(c, 0x903e1u);
    g_addi64(c, 0x803e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1069160ull; f_1375ef0(c);
    g_ld64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_106916c; }
    c->x[30] = 0x106916cull; f_1993698(c);
L_106916c:;
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_10692e8; }
    c->x[30] = 0x1069178ull; f_1993698(c);
    goto L_10692e8;
L_106917c:;
    c->x[25] = (uint32_t)(0u | 0u);
L_1069180:;
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_1069194; }
    c->x[30] = 0x106918cull; f_1993698(c);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_1069198; }
    goto L_10691e8;
L_1069194:;
    if ((uint32_t)c->x[25] == 0) { goto L_10691e8; }
L_1069198:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x33e8u);
    g_st64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_10691b0; }
    c->x[30] = 0x10691b0ull; f_19936c8(c);
L_10691b0:;
    g_addi64(c, 0x603e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10691d0ull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_10691e0; }
    c->x[30] = 0x10691e0ull; f_1993698(c);
L_10691e0:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_10692e8; }
    goto L_1069340;
L_10691e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_addsub_is(c, 0x3491fu);
    if (COND_HI(c)) { goto L_1069244; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x2be8u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_106920c; }
    c->x[30] = 0x106920cull; f_19936c8(c);
L_106920c:;
    c->x[3] = (uint32_t)(0x25u);
    g_addi64(c, 0x503e1u);
    c->x[2] = (uint32_t)(0u | 0x1cu);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x106922cull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_106923c; }
    c->x[30] = 0x106923cull; f_1993698(c);
L_106923c:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_10692e8; }
    goto L_1069340;
L_1069244:;
    g_ldst_s(c, 0x1a01fa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] - 0x1cu);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_10692a0; }
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x23e8u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1069268; }
    c->x[30] = 0x1069268ull; f_19936c8(c);
L_1069268:;
    g_addi64(c, 0x403e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1cu);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1069288ull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1069298; }
    c->x[30] = 0x1069298ull; f_1993698(c);
L_1069298:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_10692e8; }
    goto L_1069340;
L_10692a0:;
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_10692b4; }
    c->x[30] = 0x10692b4ull; f_19936c8(c);
L_10692b4:;
    c->x[3] = (uint32_t)(0x25u);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10692d4ull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_10692e4; }
    c->x[30] = 0x10692e4ull; f_1993698(c);
L_10692e4:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_1069340; }
L_10692e8:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1069308; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1069304u);
    goto L_106932c;
L_1069308:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x97fffu);
    rt_blr(c, 8, 0x1069320u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_106932c; }
    c->x[30] = 0x106932cull; f_1993698(c);
L_106932c:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ld32_u(c, 0x1109u);
    g_ld32_u(c, 0x134au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1069360; }
L_1069340:;
    g_ldst_s(c, 0x1a81fa0u);
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { goto L_1069350; }
    c->x[30] = 0x1069350ull; f_1993698(c);
L_1069350:;
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_10690c4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x106935cull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_10690c4;
L_1069360:;
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x1137u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1069384; }
    c->x[30] = 0x1069380ull; f_19936c8(c);
    g_ldst_s(c, 0x1a01fa8u);
L_1069384:;
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1069398; }
    c->x[30] = 0x1069398ull; f_19936c8(c);
L_1069398:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x10693a8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10693b4; }
    c->x[30] = 0x10693b4ull; f_1993698(c);
L_10693b4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10693c0; }
    c->x[30] = 0x10693c0ull; f_1993698(c);
L_10693c0:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_10690c0; }
    c->x[30] = 0x10693ccull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_10690c0;
}
void f_10693d0(Cpu *c) {
    FN_ENTER(0x10693d0ull);
L_10693d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_106945c; }
    c->x[30] = 0x10693ecull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb790u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1069458; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x1069408ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea3b0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1069458; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x1069424ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb6c0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1069458; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x1069440ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea2a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe0u);
    goto L_106945c;
L_1069458:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_106945c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1069468(Cpu *c) {
    FN_ENTER(0x1069468ull);
L_1069468:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1069470(Cpu *c) {
    FN_ENTER(0x1069470ull);
L_1069470:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x76108u);
    g_ld64_u(c, 0x7a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_106949c; }
    c->x[30] = 0x106949cull; f_1993698(c);
L_106949c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100331c(c));
}
void f_10694ac(Cpu *c) {
    FN_ENTER(0x10694acull);
L_10694ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x76108u);
    g_ld64_u(c, 0x7a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10694d8; }
    c->x[30] = 0x10694d8ull; f_1993698(c);
L_10694d8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x10694e0ull; f_100331c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10694f0(Cpu *c) {
    FN_ENTER(0x10694f0ull);
L_10694f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64508u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_106951c; }
    c->x[30] = 0x106951cull; f_1993698(c);
L_106951c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106952c(Cpu *c) {
    FN_ENTER(0x106952cull);
L_106952c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2607c98ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1069548ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1069550ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1069558ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1069560ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1069568ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1069570ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1069580(Cpu *c) {
    FN_ENTER(0x1069580ull);
L_1069580:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2607000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc98273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10695b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10695c0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10695dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10695ecull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1069608ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1069618ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1069634ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1069644ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x106965cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106966cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x106952cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_106969c(Cpu *c) {
    FN_ENTER(0x106969cull);
L_106969c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ebed0u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25ebed8u);
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10696c8ull; f_1062448(c);
    g_ld64_r(c, 8, 0x25ebee0u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x418108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x5268u);
    c->x[30] = 0x10696e8ull; f_13cf01c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6101u);
    fp_imm_s(c, 0, 0x40400000u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1069704(Cpu *c) {
    FN_ENTER(0x1069704ull);
L_1069704:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0xd0u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1069720ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1069728ull; f_1069eec(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1069730ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebee8u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_106975c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1069784; }
L_106975c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1069764ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106976cull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_106977c; }
    c->x[30] = 0x106977cull; f_19936f8(c);
L_106977c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1069784ull; f_1993698(c);
L_1069784:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1069798(Cpu *c) {
    FN_ENTER(0x1069798ull);
L_1069798:;
    TAIL_CALL(f_1069704(c));
}
void f_106979c(Cpu *c) {
    FN_ENTER(0x106979cull);
L_106979c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld8_u(c, 0x7a028u);
    g_mov64(c, 0x93u);
    if ((uint32_t)c->x[8] != 0) { goto L_106987c; }
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    rt_blr(c, 9, 0x10697d4u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1069810; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x77842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10697f4ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_106981c; }
    g_ld64_u(c, 0xff4u);
    if (c->x[20] == 0) { goto L_1069820; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x106980cull; f_19936c8(c);
    goto L_1069820;
L_1069810:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_1069820;
L_106981c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1069820:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_106982c; }
    c->x[30] = 0x106982cull; f_1993698(c);
L_106982c:;
    if (c->x[21] == 0) { goto L_1069870; }
    g_ld64_u(c, 0x273u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x55d16u);
    g_ld64_u(c, 0x2a8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_stp64_d(c, 0x17e88u);
    if (c->x[20] == 0) { goto L_1069858; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1069858ull; f_19936c8(c);
L_1069858:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1069864u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1069870; }
    c->x[30] = 0x1069870ull; f_1993698(c);
L_1069870:;
    if (c->x[20] == 0) { goto L_106987c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x106987cull; f_1993698(c);
L_106987c:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1069894(Cpu *c) {
    FN_ENTER(0x1069894ull);
L_1069894:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_106989c(Cpu *c) {
    FN_ENTER(0x106989cull);
L_106989c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_10698a4(Cpu *c) {
    FN_ENTER(0x10698a4ull);
L_10698a4:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld64_u(c, 0x88u);
    g_st64_u(c, 0x23e8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x480u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_10698e8; }
    c->x[30] = 0x10698e8ull; f_19936c8(c);
L_10698e8:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1069900; }
    c->x[30] = 0x1069900ull; f_19936c8(c);
L_1069900:;
    g_addi64(c, 0x403e4u);
    g_addi64(c, 0x303e5u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x106991cull; f_13d0764(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1069928; }
    c->x[30] = 0x1069928ull; f_1993698(c);
L_1069928:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1069934; }
    c->x[30] = 0x1069934ull; f_1993698(c);
L_1069934:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x106993cull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1069a14; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x1069958u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1069994; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x77842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1069978ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_10699a0; }
    g_ld64_u(c, 0x13f4u);
    if (c->x[20] == 0) { goto L_10699a4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1069990ull; f_19936c8(c);
    goto L_10699a4;
L_1069994:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_10699a4;
L_10699a0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_10699a4:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_10699b0; }
    c->x[30] = 0x10699b0ull; f_1993698(c);
L_10699b0:;
    if (c->x[21] == 0) { goto L_1069a08; }
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x10699c0ull; f_1228894(c);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x10699ccull; f_1228f54(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x10699d4ull; f_12287cc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x10699e0ull; f_1228e84(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10699f8ull; f_106b5c8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1069a00ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1069a08ull; f_1993608(c);
L_1069a08:;
    if (c->x[20] == 0) { goto L_1069a14; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1069a14ull; f_1993698(c);
L_1069a14:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1069a2c(Cpu *c) {
    FN_ENTER(0x1069a2cull);
L_1069a2c:;
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    TAIL_CALL(f_1069a38(c));
}
void f_1069a38(Cpu *c) {
    FN_ENTER(0x1069a38ull);
L_1069a38:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 9, 0x1069a74u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_1069ab0; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x77842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1069a94ull; f_1993708(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_1069abc; }
    g_ld64_u(c, 0x7f6u);
    if (c->x[22] == 0) { goto L_1069ac0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1069aacull; f_19936c8(c);
    goto L_1069ac0;
L_1069ab0:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_1069ac0;
L_1069abc:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1069ac0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1069acc; }
    c->x[30] = 0x1069accull; f_1993698(c);
L_1069acc:;
    if (c->x[23] == 0) { goto L_1069af8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1069ad8ull; f_106a174(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x11108u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1069af8u);
L_1069af8:;
    if (c->x[22] == 0) { goto L_1069b04; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1069b04ull; f_1993698(c);
L_1069b04:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1069b1c(Cpu *c) {
    FN_ENTER(0x1069b1cull);
L_1069b1c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1069b24(Cpu *c) {
    FN_ENTER(0x1069b24ull);
L_1069b24:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1069b2c(Cpu *c) {
    FN_ENTER(0x1069b2cull);
L_1069b2c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x688u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1069bd0; }
    g_ld64_r(c, 22, 0x25eb188u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_1069b60:;
    g_ld32_u(c, 0x281u);
    g_ld32_u(c, 0xa83u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] - 0x2u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1069b74ull; f_13ea64c(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1069b80ull; f_123ab48(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1069bd0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1069b98u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1069ba4u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x2c0u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1069bc4; }
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0x2abfu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1069b60; }
    goto L_1069bd0;
L_1069bc4:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1069bd0ull; f_1069a38(c);
L_1069bd0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1069be4(Cpu *c) {
    FN_ENTER(0x1069be4ull);
L_1069be4:;
    TAIL_CALL(f_13d0b60(c));
}
void f_1069be8(Cpu *c) {
    FN_ENTER(0x1069be8ull);
L_1069be8:;
    c->x[0] = (uint32_t)(0x22u);
    return;
}
void f_1069bf0(Cpu *c) {
    FN_ENTER(0x1069bf0ull);
L_1069bf0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1069c04ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1069c14(Cpu *c) {
    FN_ENTER(0x1069c14ull);
L_1069c14:;
    g_addi64(c, 0xa0400u);
    TAIL_CALL(f_13e53a4(c));
}
void f_1069c1c(Cpu *c) {
    FN_ENTER(0x1069c1cull);
L_1069c1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0xa0413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1069c34ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1069c44(Cpu *c) {
    FN_ENTER(0x1069c44ull);
L_1069c44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1069c58ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1069c68(Cpu *c) {
    FN_ENTER(0x1069c68ull);
L_1069c68:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1069c7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
L_1069c7c:;
    return;
}
void f_1069c80(Cpu *c) {
    FN_ENTER(0x1069c80ull);
L_1069c80:;
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x77d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1069c9c(Cpu *c) {
    FN_ENTER(0x1069c9cull);
L_1069c9c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1069ca0(Cpu *c) {
    FN_ENTER(0x1069ca0ull);
L_1069ca0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2607d40ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1069cbcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1069cc4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1069cccull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1069cd4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1069cdcull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1069ce4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1069cf4(Cpu *c) {
    FN_ENTER(0x1069cf4ull);
L_1069cf4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2607000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd40273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1069d24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1069d34ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1069d50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1069d60ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1069d7cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1069d8cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1069da8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1069db8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1069dd0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1069de0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1069ca0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1069e10(Cpu *c) {
    FN_ENTER(0x1069e10ull);
L_1069e10:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xd0u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1069e34ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1069e3cull; f_1069eec(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1069e44ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebee8u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xaa8u);
    if (c->x[8] == 0) { goto L_1069e70; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1069e98; }
L_1069e70:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1069e78ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1069e80ull; f_19936e8(c);
    g_ld64_u(c, 0xaa0u);
    g_stp64_d(c, 0x356d5u);
    if (c->x[0] == 0) { goto L_1069e90; }
    c->x[30] = 0x1069e90ull; f_19936f8(c);
L_1069e90:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1069e98ull; f_1993698(c);
L_1069e98:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x17ed5u);
    c->x[30] = 0x1069ea4ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1069eb0ull; f_13e8378(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1069ebc; }
    c->x[30] = 0x1069ebcull; f_1993698(c);
L_1069ebc:;
    g_ld64_u(c, 0x4688u);
    g_st64_u(c, 0x46a8u);
    g_ld64_u(c, 0x4a88u);
    g_ldp64_d(c, 0xd7fddu);
    g_st64_u(c, 0x4aa8u);
    g_ld32_u(c, 0x8288u);
    g_st32_u(c, 0x82a8u);
    g_stp64_d(c, 0x14ed5u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1069eec(Cpu *c) {
    FN_ENTER(0x1069eecull);
L_1069eec:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ebf00u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xb8108u);
    g_st64_u(c, 0x2a68u);
    g_ld64_r(c, 8, 0x25ebf08u);
    g_addi64(c, 0x8101u);
    c->x[30] = 0x1069f20ull; f_10e3d1c(c);
    g_ld64_r(c, 8, 0x25ebf10u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0x228109u);
    g_addi64(c, 0x350108u);
    g_mov64(c, 0x276u);
    g_mov64(c, 0x260u);
    c->x[1] = 0x1c8c1a0ull;
    g_st64_u(c, 0x2269u);
    g_st64_u(c, 0x2a68u);
    g_ldst_s(c, 0x58cedfu);
    g_ldst_s(c, 0x750e7fu);
    g_stp64_d(c, 0x1b4fffu);
    g_st64_u(c, 0x327fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0xa8cc1fu);
    g_stp64_d(c, 0x703ffu);
    g_ldst_s(c, 0x1d80808u);
    g_stp64_d(c, 0x303ffu);
    g_stp64_d(c, 0xfd03ffu);
    g_stp64_d(c, 0xf903ffu);
    c->x[30] = 0x1069f80ull; f_1993748(c);
    c->x[0] = (uint32_t)(0xa0u);
    c->x[30] = 0x1069f88ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1069f90ull; f_156aee8(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1069f98ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebf18u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_1069fc4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1069fec; }
L_1069fc4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1069fccull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1069fd4ull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_1069fe4; }
    c->x[30] = 0x1069fe4ull; f_19936f8(c);
L_1069fe4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1069fecull; f_1993698(c);
L_1069fec:;
    g_ld64_u(c, 0x6660u);
    g_stp64_d(c, 0x314eb4u);
    if (c->x[0] == 0) { goto L_1069ffc; }
    c->x[30] = 0x1069ffcull; f_1993698(c);
L_1069ffc:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_106a034; }
    g_ld64_u(c, 0x3268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_106a028; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3268u);
L_106a028:;
    c->x[30] = 0x106a02cull; f_19935d8(c);
    g_stp64_d(c, 0x35bffu);
    g_st64_u(c, 0x2dfu);
L_106a034:;
    g_stp64_d(c, 0x35bffu);
    g_st64_u(c, 0x2dfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_106a04c(Cpu *c) {
    FN_ENTER(0x106a04cull);
L_106a04c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ebf20u);
    g_addi64(c, 0x10260u);
    c->x[2] = (uint32_t)(0x50u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0x25eb000ull);
    c->x[9] = (uint64_t)(0x25eb000ull);
    c->x[10] = (uint64_t)(0x25eb000ull);
    c->x[11] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x79508u);
    g_ld64_u(c, 0x79929u);
    g_ld64_u(c, 0x79d4au);
    g_ld64_u(c, 0x7a16bu);
    c->x[12] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x16bu);
    c->x[13] = (uint64_t)(0x25eb000ull);
    g_stp64_d(c, 0x14d68u);
    g_ld64_u(c, 0x7a58cu);
    g_ld64_u(c, 0x7a9adu);
    g_lds_u(c, 0x180012eu);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[14] << 3));
    g_stp64_d(c, 0x12968u);
    g_ld64_r(c, 8, 0x25ebf58u);
    g_ld64_u(c, 0x18bu);
    g_ld64_u(c, 0x1acu);
    g_ld64_u(c, 0x108u);
    g_stp64_d(c, 0x74d8bu);
    g_stp64_d(c, 0x5298bu);
    c->x[11] = (uint64_t)(0x25eb000ull);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x7b16bu);
    g_ld64_u(c, 0x16bu);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x266bu);
    g_stp64_d(c, 0x92968u);
    c->x[8] = (uint32_t)((uint32_t)c->x[14] + 0x6u);
    g_st32_u(c, 0x128u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106a100(Cpu *c) {
    FN_ENTER(0x106a100ull);
L_106a100:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] != 0) { goto L_106a124; }
    g_ld32_u(c, 0x8268u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_106a14c; }
L_106a124:;
    c->x[30] = 0x106a128ull; f_1245634(c);
    c->x[8] = (uint64_t)(0ull | 0x6666666666666666ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x6667ull);
    c->x[8] = (uint64_t)(smulh64(c->x[0], c->x[8]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    c->x[9] = (uint32_t)(0x50u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8] * c->x[9]);
    if (c->x[8] != 0) { goto L_106a168; }
    g_ld64_u(c, 0x1260u);
L_106a14c:;
    if (c->x[0] == 0) { goto L_106a168; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x106a158ull; f_106a1b0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_106a7b8(c));
L_106a168:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106a174(Cpu *c) {
    FN_ENTER(0x106a174ull);
L_106a174:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_106a1a4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x106a194ull; f_106a1b0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_106a7b8(c));
L_106a1a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106a1b0(Cpu *c) {
    FN_ENTER(0x106a1b0ull);
L_106a1b0:;
    g_addi64(c, 0xc07ffu);
    v_st_u(c, 0x14fe8u);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x3268u);
    g_ld32_u(c, 0x826bu);
    g_ldp32_d(c, 0x154ebau);
    g_st32_u(c, 0x17e8u);
    g_st32_u(c, 0x827fu);
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x58dd28u);
    g_st64_u(c, 0x2fe9u);
    g_mov64(c, 0x13cu);
    g_ldst_s(c, 0x8df89u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_106a220; }
    g_addi64(c, 0x1052au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x388u);
L_106a220:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1f269u);
    c->x[9] = 0x1cfdd64ull;
    g_ld32_u(c, 0x92au);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x23e9u);
    c->x[9] = (uint64_t)(0ull | 0x3f8000003f800000ull);
    g_st64_u(c, 0x1be9u);
    c->x[9] = (uint64_t)(0x100000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x3f800000ull);
    g_st32_u(c, 0x4beau);
    g_st64_u(c, 0x1fe9u);
    g_ld64_u(c, 0x3669u);
    g_st32_u(c, 0xbebu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_106a284; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x388u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x394u);
    goto L_106a294;
L_106a284:;
    g_ld64_u(c, 0x2fe0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x106a290ull; f_106bf40(c);
    g_ld64_u(c, 0x394u);
L_106a294:;
    g_st32_u(c, 0xff5u);
    g_ld64_u(c, 0x1260u);
    c->x[23] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[30] = 0x106a2a4ull; f_1245e98(c);
    g_ld32_u(c, 0x17f5u);
    g_addsub_rs(c, 0x102ffu);
    if (COND_GE(c)) { goto L_106a4cc; }
    c->x[27] = (uint64_t)(0x25eb000ull);
    g_addi64(c, 0x10698u);
    c->x[20] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x14f7bu);
    g_ld64_u(c, 0x7b694u);
    fp_imm_s(c, 8, 0x3f000000u);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_106a2cc:;
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x106a2e0ull; f_13ea64c(c);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x203e1u);
    rt_blr(c, 8, 0x106a2f4u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106a304u);
    g_ld64_u(c, 0x368u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106a374; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x106a320u);
    g_ld64_r(c, 8, 0x25eb2a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106a380; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x106a344u);
    g_addsub_is(c, 0x1e81fu);
    if (COND_LT(c)) { goto L_106a448; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x106a35cu);
    g_ld64_r(c, 8, 0x25ead68u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106a448; }
    goto L_106a720;
L_106a374:;
    g_ld64_r(c, 8, 0x25ebf70u);
    goto L_106a388;
L_106a380:;
    g_ld64_r(c, 8, 0x25ebf78u);
L_106a388:;
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x328u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x106a39cu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x106a3b0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x106a3c0ull; f_1367628(c);
    g_ld32_u(c, 0x808u);
    g_st32_u(c, 0x4be8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x23e8u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_106a3dc; }
    v_ld_u(c, 0x20be0u);
    goto L_106a414;
L_106a3dc:;
    v_ld_u(c, 0xb00u);
    v_ldp_p(c, 0x817c41u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x20be0u);
    v_ld_u(c, 0x2b01u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x24be2u);
    fp_op_p(c, 0x2021u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x22be1u);
    v_ld_u(c, 0x4b01u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2021u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x24be1u);
L_106a414:;
    v_ld_u(c, 0xb01u);
    fp_cmp_p(c, 0x20u);
    if (COND_NE(c)) { goto L_106a458; }
    v_ld_u(c, 0x22be1u);
    v_ld_u(c, 0x2b02u);
    fp_cmp_p(c, 0x41u);
    c->x[8] = (uint32_t)(v_get32(&c->v[1], 0));
    if (COND_NE(c)) { goto L_106a45c; }
    v_ld_u(c, 0x24be1u);
    v_ld_u(c, 0x4b02u);
    fp_cmp_p(c, 0x41u);
    if (COND_NE(c)) { goto L_106a45c; }
    c->x[22] = (uint32_t)(0u | 0u);
L_106a448:;
    g_ld32_u(c, 0xf08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xf08u);
    goto L_106a4b8;
L_106a458:;
    g_ld32_u(c, 0x47e8u);
L_106a45c:;
    g_st32_u(c, 0x37e8u);
    g_ld32_u(c, 0x4be8u);
    g_st32_u(c, 0x3be8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x18be0u);
    g_st32_u(c, 0x3fe8u);
    g_ldp64_d(c, 0x194d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_106a4a0; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x388u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x388u);
    goto L_106a4b0;
L_106a4a0:;
    g_ld64_u(c, 0x2fe0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x106a4acull; f_106bf40(c);
    g_ld64_u(c, 0x388u);
L_106a4b0:;
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10518u);
L_106a4b8:;
    g_ld64_u(c, 0x1260u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[30] = 0x106a4c4ull; f_1245e98(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_106a2cc; }
L_106a4cc:;
    g_st32_u(c, 0x1bfau);
    g_ld32_u(c, 0xfeau);
    g_ld8_u(c, 0x1f268u);
    if ((uint32_t)c->x[8] == 0) { goto L_106a61c; }
    c->x[25] = (uint64_t)(0x25eb000ull);
    c->x[27] = (uint64_t)(0x25ea000ull);
    c->x[26] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xb339u);
    g_ld64_u(c, 0x7337bu);
    g_ld32_u(c, 0x17e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_st32_u(c, 0x5be8u);
    c->x[20] = (uint64_t)(0x25ea000ull);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x76b5au);
    g_ld64_u(c, 0x73694u);
L_106a50c:;
    c->x[22] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    if (((c->x[22] >> 31) & 1) != 0) { goto L_106a610; }
    g_ld32_u(c, 0x1be8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_GT(c)) { goto L_106a5f0; }
    g_ld32_u(c, 0x17e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    c->x[21] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1551fu);
    if (COND_GT(c)) { goto L_106a5f0; }
    g_st32_u(c, 0x13ebu);
L_106a544:;
    g_ld32_u(c, 0x5bf8u);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_106a54c:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x106a564ull; f_13ea64c(c);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    rt_blr(c, 8, 0x106a578u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106a584u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x369u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x349u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x289u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_106a5d0; }
    g_addsub_rs(c, 0x1571fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_106a54c; }
L_106a5d0:;
    g_ld32_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x122ffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_csel(c, 0x257fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_106a544; }
    g_ldp32_d(c, 0x77d6au);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_106a610; }
L_106a5f0:;
    g_st32_u(c, 0x826bu);
    g_ld32_u(c, 0x5be8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_is(c, 0xa97fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x5be8u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_106a50c; }
    goto L_106a61c;
L_106a610:;
    g_ld32_u(c, 0x8268u);
    if ((uint32_t)c->x[8] != 0) { goto L_106a61c; }
    g_st8_u(c, 0x1f27fu);
L_106a61c:;
    g_ld64_u(c, 0x1268u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_106a794; }
    g_ld32_u(c, 0x8268u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_106a794; }
    g_ld32_u(c, 0xbe9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_106a794; }
    g_ld32_u(c, 0x1be8u);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld32_u(c, 0x17e8u);
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x4u);
    fp_fromint_d(c, 1, (uint32_t)c->x[10], 32, 0, 0);
    fp_fromint_d(c, 4, (uint32_t)c->x[8], 32, 0, 0);
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38845u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x106a668ull; f_1000554(c);
    fp_imm_d(c, 0, 0x4024000000000000ull);
    fp_imm_d(c, 1, 0x4014000000000000ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x106a678ull; f_1000f50(c);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0xd421u);
    c->x[30] = 0x106a68cull; f_12431ac(c);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_106a74c; }
L_106a69c:;
    g_ldp64_d(c, 0x15eb4u);
    if (c->x[21] == 0) { goto L_106a6e0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106a6acull; f_19936c8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5a518u);
    c->x[30] = 0x106a6b8ull; f_11e5f88(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x106a6c0ull; f_11e6d60(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 24, 0x106a6d4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106a6dcull; f_1993698(c);
    goto L_106a708;
L_106a6e0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5a516u);
    c->x[30] = 0x106a6ecull; f_11e5f88(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x106a6f4ull; f_11e6d60(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x106a708u);
L_106a708:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106a69c; }
    g_ld64_u(c, 0x274u);
    goto L_106a750;
L_106a720:;
    g_ldp64_d(c, 0x174d09u);
    g_st8_u(c, 0x1f27fu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_106a4cc; }
    g_addi64(c, 0x1050au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x388u);
    __asm__ volatile("" ::: "memory"); goto L_106a4cc;
L_106a74c:;
    g_mov64(c, 0x2f4u);
L_106a750:;
    if (c->x[20] == 0) { goto L_106a78c; }
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_106a784; }
L_106a75c:;
    g_addi64(c, 0x106e8u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1f81ee0u);
    if (c->x[0] == 0) { goto L_106a774; }
    c->x[30] = 0x106a770ull; f_1993698(c);
    g_ld64_u(c, 0x668u);
L_106a774:;
    g_addsub_rs(c, 0x1d11fu);
    g_mov64(c, 0x117u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106a75c; }
    g_ld64_u(c, 0x274u);
L_106a784:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x106a78cull; f_19935d8(c);
L_106a78c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x106a794ull; f_19935d8(c);
L_106a794:;
    v_ld_u(c, 0x14fe8u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_106a7b8(Cpu *c) {
    FN_ENTER(0x106a7b8ull);
L_106a7b8:;
    v_st_s(c, 0xc86fe8u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1f268u);
    if ((uint32_t)c->x[8] == 0) { goto L_106a82c; }
    g_ld32_u(c, 0x8268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_106a82c; }
    g_ld64_u(c, 0x1269u);
    g_ld8_u(c, 0x7a129u);
    if ((uint32_t)c->x[9] != 0) { goto L_106a82c; }
    g_ld64_u(c, 0x4669u);
    if (c->x[9] == 0) { goto L_106a82c; }
    c->x[10] = (uint32_t)(0xau);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    g_addsub_is(c, 0x891fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0xau);
    fp_fromint_d(c, 8, (uint32_t)c->x[10], 32, 0, 0);
    if (COND_LT(c)) { goto L_106a84c; }
    g_ld64_u(c, 0x4a6au);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x20fff6u);
    goto L_106a850;
L_106a82c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    v_ld_s(c, 0x382fe8u);
    return;
L_106a84c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_106a850:;
    c->x[9] = (uint32_t)(0x28u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0xb4u);
    g_ldp32_d(c, 0x154d49u);
    g_ld32_u(c, 0x3268u);
    fp_fromint_d(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    fp_fromint_d(c, 1, (uint32_t)c->x[10], 32, 0, 0);
    fp_fromint_d(c, 3, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    fp_fromint_d(c, 4, (uint32_t)c->x[9], 32, 0, 0);
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_fromint_d(c, 5, (uint32_t)c->x[8], 32, 0, 0);
    c->x[30] = 0x106a88cull; f_1000554(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x106a89cull; f_1000f50(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x106a8b0u);
    fp_fromint_d(c, 1, (uint32_t)c->x[0], 32, 0, 0);
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    c->x[30] = 0x106a8c4ull; f_1000aa8(c);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0xd421u);
    c->x[30] = 0x106a8d8ull; f_12431ac(c);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x1511cu);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_EQ(c)) { goto L_106a98c; }
    g_ld64_r(c, 24, 0x25ea1a8u);
L_106a8f0:;
    g_ld64_u(c, 0x380u);
    if (c->x[0] == 0) { goto L_106a928; }
    g_ld64_r(c, 1, 0x25ea1a0u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x106a90cull; f_1993708(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_106a934; }
    g_ld64_u(c, 0x799u);
    if (c->x[25] == 0) { goto L_106a938; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x106a924ull; f_19936c8(c);
    goto L_106a938;
L_106a928:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    goto L_106a938;
L_106a934:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_106a938:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x39517u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x106a948ull; f_19935a8(c);
    g_ld64_u(c, 0x4661u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x1bu);
    c->x[30] = 0x106a964ull; f_12c962c(c);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    rt_blr(c, 23, 0x106a970u);
    if (c->x[25] == 0) { goto L_106a97c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x106a97cull; f_1993698(c);
L_106a97c:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x1039cu);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106a8f0; }
L_106a98c:;
    g_ld32_u(c, 0x8268u);
    g_addsub_is(c, 0x691fu);
    if (COND_LE(c)) { goto L_106aa60; }
    g_ldp64_d(c, 0x234d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_106aa60; }
    if (c->x[8] == 0) { goto L_106aa60; }
    g_ld64_u(c, 0x296u);
    g_addsub_rs(c, 0x1f2dfu);
    if (COND_EQ(c)) { goto L_106aa6c; }
    c->x[23] = (uint64_t)(0x25ea000ull);
    c->x[24] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd2f7u);
    g_ld64_u(c, 0xd718u);
L_106a9c4:;
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_106a9f8; }
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x106a9dcull; f_1993708(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_106aa04; }
    g_ld64_u(c, 0x6d9u);
    if (c->x[25] == 0) { goto L_106aa08; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x106a9f4ull; f_19936c8(c);
    goto L_106aa08;
L_106a9f8:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    goto L_106aa08;
L_106aa04:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_106aa08:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x3951cu);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x106aa18ull; f_19935a8(c);
    g_ld64_u(c, 0x4a61u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x1bu);
    c->x[30] = 0x106aa34ull; f_12c962c(c);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    rt_blr(c, 28, 0x106aa40u);
    if (c->x[25] == 0) { goto L_106aa4c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x106aa4cull; f_1993698(c);
L_106aa4c:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106a9c4; }
    goto L_106aa64;
L_106aa60:;
    g_mov64(c, 0x396u);
L_106aa64:;
    g_mov64(c, 0x2dcu);
    g_ld64_u(c, 0x296u);
L_106aa6c:;
    if (c->x[22] == 0) { goto L_106aaa8; }
    g_addsub_rs(c, 0x1db9fu);
    if (COND_EQ(c)) { goto L_106aaa0; }
L_106aa78:;
    g_addi64(c, 0x10788u);
    g_st64_u(c, 0x688u);
    g_ldst_s(c, 0x1f81f80u);
    if (c->x[0] == 0) { goto L_106aa90; }
    c->x[30] = 0x106aa8cull; f_1993698(c);
    g_ld64_u(c, 0x688u);
L_106aa90:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x11cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106aa78; }
    g_ld64_u(c, 0x296u);
L_106aaa0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x106aaa8ull; f_19935d8(c);
L_106aaa8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    v_ld_s(c, 0x382fe8u);
    TAIL_CALL(f_19935d8(c));
}
void f_106aacc(Cpu *c) {
    FN_ENTER(0x106aaccull);
L_106aacc:;
    return;
}
void f_106aad0(Cpu *c) {
    FN_ENTER(0x106aad0ull);
L_106aad0:;
    g_addi64(c, 0x58000u);
    return;
}
void f_106aad8(Cpu *c) {
    FN_ENTER(0x106aad8ull);
L_106aad8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1f268u);
    if ((uint32_t)c->x[8] == 0) { goto L_106ab44; }
    g_ld64_u(c, 0x1260u);
    c->x[30] = 0x106aaf8ull; f_1245634(c);
    g_ld32_u(c, 0x7268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    g_ld64_u(c, 0x1260u);
    c->x[30] = 0x106ab08ull; f_1245634(c);
    g_st64_u(c, 0x3a60u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LE(c)) { goto L_106ab4c; }
    fp_fromint_s(c, 0, (uint32_t)c->x[20], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x19c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    v_ld_s(c, 0x3c6a61u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xa60u);
    fp_cmp_p(c, 0x400u);
    if (COND_PL(c)) { goto L_106ab50; }
    fp_imm_s(c, 0, 0u);
    g_st32_u(c, 0x27fu);
    goto L_106ab50;
L_106ab44:;
    fp_imm_s(c, 0, 0u);
    goto L_106ab68;
L_106ab4c:;
    v_ld_s(c, 0x3c6a60u);
L_106ab50:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x186901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MIN << 15));
    v_st_u(c, 0xa60u);
L_106ab68:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_106ab74(Cpu *c) {
    FN_ENTER(0x106ab74ull);
L_106ab74:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x106ab94ull; f_19935a8(c);
    g_mov64(c, 0x2b6u);
    g_ldst_s(c, 0x285ec8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x106abacu);
    g_mov64(c, 0x3u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x106abc0ull; f_13e8aec(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x106abc8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaa78u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_106abf4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_106ac1c; }
L_106abf4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106abfcull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106ac04ull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_106ac14; }
    c->x[30] = 0x106ac14ull; f_19936f8(c);
L_106ac14:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106ac1cull; f_1993698(c);
L_106ac1c:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_106ac30(Cpu *c) {
    FN_ENTER(0x106ac30ull);
L_106ac30:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d00u);
    g_st64_u(c, 0x7e0u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x106ac58ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x106ac60ull; f_10a835c(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_106ac7c(Cpu *c) {
    FN_ENTER(0x106ac7cull);
L_106ac7c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x310d00u);
    return;
}
void f_106ac88(Cpu *c) {
    FN_ENTER(0x106ac88ull);
L_106ac88:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x106aca8ull; f_13e7c90(c);
    g_ld64_u(c, 0x6260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106acb4ull; f_156b26c(c);
    c->x[21] = 0x1c92658ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106acccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106acdcull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106ace8ull; f_10a8fd4(c);
    c->x[30] = 0x106acecull; f_12c66e8(c);
    g_ld64_r(c, 22, 0x25ebf30u);
    g_lds_u(c, 0x18002c8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_106ad34; }
    g_ld64_r(c, 10, 0x25ebf38u);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_106ad10:;
    g_ldst_x(c, 0x5ba54bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_106ad30; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_106ad10; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_106ad34;
L_106ad30:;
    g_mov64(c, 0x9u);
L_106ad34:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x4669u);
    c->x[30] = 0x106ad40ull; f_1993608(c);
    c->x[21] = 0x1c92678ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106ad58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106ad68ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106ad74ull; f_10a8fd4(c);
    c->x[30] = 0x106ad78ull; f_12c66e8(c);
    g_lds_u(c, 0x18002c8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_106adb8; }
    g_ld64_r(c, 10, 0x25ebf38u);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_106ad94:;
    g_ldst_x(c, 0x5ba54bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_106adb4; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_106ad94; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_106adb8;
L_106adb4:;
    g_mov64(c, 0x9u);
L_106adb8:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x4a69u);
    c->x[30] = 0x106adc4ull; f_1993608(c);
    c->x[21] = 0x1c926a0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106addcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106adecull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106adf8ull; f_10a8fd4(c);
    g_st32_u(c, 0x8260u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106ae04ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106ae18(Cpu *c) {
    FN_ENTER(0x106ae18ull);
L_106ae18:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x106ae38ull; f_13e7da8(c);
    g_ld64_u(c, 0x6280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x106ae44ull; f_156b214(c);
    c->x[21] = 0x1c92658ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106ae5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106ae6cull; f_19935f8(c);
    g_ld64_u(c, 0x4680u);
    c->x[30] = 0x106ae74ull; f_12c6708(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106ae84ull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106ae8cull; f_1993608(c);
    c->x[21] = 0x1c92678ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106aea4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106aeb4ull; f_19935f8(c);
    g_ld64_u(c, 0x4a80u);
    c->x[30] = 0x106aebcull; f_12c6708(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106aeccull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106aed4ull; f_1993608(c);
    c->x[21] = 0x1c926a0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106aeecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106aefcull; f_19935f8(c);
    g_ld32_u(c, 0x8282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106af0cull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106af14ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106af2c(Cpu *c) {
    FN_ENTER(0x106af2cull);
L_106af2c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_106af34(Cpu *c) {
    FN_ENTER(0x106af34ull);
L_106af34:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_106af3c(Cpu *c) {
    FN_ENTER(0x106af3cull);
L_106af3c:;
    if ((uint32_t)c->x[1] == 0) { goto L_106af48; }
    g_stp64_d(c, 0x123ffu);
L_106af44:;
    return;
L_106af48:;
    g_ld64_u(c, 0x4c09u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x5000u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_106af44; }
    TAIL_CALL(f_19936c8(c));
}
void f_106af60(Cpu *c) {
    FN_ENTER(0x106af60ull);
L_106af60:;
    if ((uint32_t)c->x[1] == 0) { goto L_106af6c; }
    g_stp64_d(c, 0x123ffu);
L_106af68:;
    return;
L_106af6c:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1b01d29u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld64_u(c, 0x4d2au);
    g_st64_u(c, 0x10au);
    g_ld64_u(c, 0x5120u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_106af68; }
    TAIL_CALL(f_19936c8(c));
}
void f_106af90(Cpu *c) {
    FN_ENTER(0x106af90ull);
L_106af90:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if ((uint32_t)c->x[1] != 0) { goto L_106b068; }
    g_mov64(c, 0x297u);
    g_ldst_s(c, 0x98dee8u);
    if (c->x[8] == 0) { goto L_106b068; }
    g_ld32_u(c, 0x1109u);
    g_addsub_rs(c, 0x15529u);
    if (COND_LE(c)) { goto L_106b080; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st32_u(c, 0x1109u);
    c->x[30] = 0x106afd8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x106afe4ull; f_1225e70(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x106aff0ull; f_122686c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x106b004ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x274u);
    c->x[30] = 0x106b010ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_st64_u(c, 0x675u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_106b040; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_106b06c; }
L_106b040:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106b048ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106b050ull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_106b060; }
    c->x[30] = 0x106b060ull; f_19936f8(c);
L_106b060:;
    g_mov64(c, 0x2a0u);
    goto L_106b0a0;
L_106b068:;
    g_stp64_d(c, 0x14fffu);
L_106b06c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_106b080:;
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x5280u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_106b0b4; }
    c->x[30] = 0x106b094ull; f_19936c8(c);
    g_ld64_u(c, 0x5280u);
    g_stp64_d(c, 0x15fffu);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_106b06c; }
L_106b0a0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1993698(c));
L_106b0b4:;
    g_stp64_d(c, 0x15fffu);
    __asm__ volatile("" ::: "memory"); goto L_106b06c;
}
void f_106b0bc(Cpu *c) {
    FN_ENTER(0x106b0bcull);
L_106b0bc:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1a81d29u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    TAIL_CALL(f_106af90(c));
}
void f_106b0cc(Cpu *c) {
    FN_ENTER(0x106b0ccull);
L_106b0cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[1] == 0) { goto L_106b0f0; }
    g_stp64_d(c, 0x123ffu);
L_106b0e4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_106b0f0:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x98de89u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_106b124; }
    c->x[30] = 0x106b10cull; f_19936c8(c);
    g_ld64_u(c, 0x5260u);
    g_stp64_d(c, 0x153ffu);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_106b0e4; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993698(c));
L_106b124:;
    g_stp64_d(c, 0x153ffu);
    __asm__ volatile("" ::: "memory"); goto L_106b0e4;
}
void f_106b12c(Cpu *c) {
    FN_ENTER(0x106b12cull);
L_106b12c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    if ((uint32_t)c->x[1] == 0) { goto L_106b14c; }
    g_stp64_d(c, 0x123ffu);
L_106b140:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_106b14c:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1a01d29u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[9]);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x98de69u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_106b18c; }
    c->x[30] = 0x106b174ull; f_19936c8(c);
    g_ld64_u(c, 0x5280u);
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_106b140; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993698(c));
L_106b18c:;
    g_stp64_d(c, 0x14fffu);
    __asm__ volatile("" ::: "memory"); goto L_106b140;
}
void f_106b194(Cpu *c) {
    FN_ENTER(0x106b194ull);
L_106b194:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[1] != 0) { goto L_106b1d8; }
    g_ldp64_d(c, 0x10a95u);
    if (c->x[20] == 0) { goto L_106b1bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x106b1bcull; f_19936c8(c);
L_106b1bc:;
    g_ld64_u(c, 0x5260u);
    g_stp64_d(c, 0x274e95u);
    if (c->x[0] == 0) { goto L_106b1d8; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
L_106b1d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_106b1e8(Cpu *c) {
    FN_ENTER(0x106b1e8ull);
L_106b1e8:;
    if ((uint32_t)c->x[1] != 0) { goto L_106b234; }
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1981d08u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_ldp64_d(c, 0x10a75u);
    if (c->x[19] == 0) { goto L_106b218; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x106b218ull; f_19936c8(c);
L_106b218:;
    g_ld64_u(c, 0x5280u);
    g_stp64_d(c, 0x275275u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    if (c->x[0] == 0) { goto L_106b234; }
    TAIL_CALL(f_1993698(c));
L_106b234:;
    return;
}
void f_106b238(Cpu *c) {
    FN_ENTER(0x106b238ull);
L_106b238:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x106b258u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106b270; }
    g_ld64_u(c, 0x6280u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_106b270:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106b288ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_106b2a0(Cpu *c) {
    FN_ENTER(0x106b2a0ull);
L_106b2a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x106b2ccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106b2e4; }
    g_ld64_u(c, 0x6280u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_106b2e4:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106b2fcull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_106b314(Cpu *c) {
    FN_ENTER(0x106b314ull);
L_106b314:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x106b334u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106b34c; }
    g_ld64_u(c, 0x6280u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_106b34c:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106b364ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_106b37c(Cpu *c) {
    FN_ENTER(0x106b37cull);
L_106b37c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e01d08u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x106b3a8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106b3c0; }
    g_ld64_u(c, 0x6280u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_106b3c0:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106b3d8ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_106b3f0(Cpu *c) {
    FN_ENTER(0x106b3f0ull);
L_106b3f0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6260u);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x106b418ull; f_156b760(c);
    g_ld64_u(c, 0x6268u);
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x106b428ull; f_1993638(c);
    g_ld64_u(c, 0x6268u);
    g_mov64(c, 0x293u);
    g_ld8_u(c, 0x26515u);
    g_ld8_u(c, 0x26116u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x953ffu);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ldst_s(c, 0x18ce7fu);
    c->x[30] = 0x106b454ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106b460ull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0xc295u);
    g_st8_u(c, 0xc696u);
    c->x[30] = 0x106b470ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x106b478ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_106b48c(Cpu *c) {
    FN_ENTER(0x106b48cull);
L_106b48c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4260u);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x106b4b4ull; f_156b760(c);
    g_ld64_u(c, 0x4268u);
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x106b4c4ull; f_1993638(c);
    g_ld64_u(c, 0x4268u);
    g_mov64(c, 0x293u);
    g_ld8_u(c, 0x26515u);
    g_ld8_u(c, 0x26116u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x953ffu);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ldst_s(c, 0x18ce7fu);
    c->x[30] = 0x106b4f0ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106b4fcull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0xc295u);
    g_st8_u(c, 0xc696u);
    c->x[30] = 0x106b50cull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x106b514ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_106b528(Cpu *c) {
    FN_ENTER(0x106b528ull);
L_106b528:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6260u);
    c->x[30] = 0x106b540ull; f_156b180(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106b554; }
    g_ld8_u(c, 0x2a268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_106b55c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_106b560;
L_106b554:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106b568;
L_106b55c:;
    g_ld64_u(c, 0x5a68u);
L_106b560:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_106b568:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106b574(Cpu *c) {
    FN_ENTER(0x106b574ull);
L_106b574:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1d81d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x6260u);
    c->x[30] = 0x106b594ull; f_156b180(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106b5a8; }
    g_ld8_u(c, 0x2a268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_106b5b0; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_106b5b4;
L_106b5a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106b5bc;
L_106b5b0:;
    g_ld64_u(c, 0x5a68u);
L_106b5b4:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_106b5bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106b5c8(Cpu *c) {
    FN_ENTER(0x106b5c8ull);
L_106b5c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6260u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x106b5ecull; f_156b434(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xa8260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993828(c));
}
void f_106b600(Cpu *c) {
    FN_ENTER(0x106b600ull);
L_106b600:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_106b608(Cpu *c) {
    FN_ENTER(0x106b608ull);
L_106b608:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_106b610(Cpu *c) {
    FN_ENTER(0x106b610ull);
L_106b610:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x28261u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x106b644u);
    g_ldp64_d(c, 0x34c15u);
    if (c->x[0] == 0) { goto L_106b668; }
    c->x[30] = 0x106b650ull; f_19936d8(c);
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x207ff5u);
    if (c->x[0] == 0) { goto L_106b674; }
    c->x[30] = 0x106b664ull; f_1993698(c);
    goto L_106b674;
L_106b668:;
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x207ff5u);
L_106b674:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_106b680; }
    c->x[30] = 0x106b680ull; f_1993698(c);
L_106b680:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_106b68c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106b6d4;
L_106b68c:;
    v_ldp_p(c, 0x514c20u);
    v_ld_u(c, 0x18a63u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x106b6c4ull; f_11959c8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dcd01u);
    fp_cmp_p(c, 0x820u);
    g_csel(c, 0x267fe0u);
L_106b6d4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_106b6e8(Cpu *c) {
    FN_ENTER(0x106b6e8ull);
L_106b6e8:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1801d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_106b610(c));
}
void f_106b6f8(Cpu *c) {
    FN_ENTER(0x106b6f8ull);
L_106b6f8:;
    return;
}
void f_106b6fc(Cpu *c) {
    FN_ENTER(0x106b6fcull);
L_106b6fc:;
    return;
}
void f_106b700(Cpu *c) {
    FN_ENTER(0x106b700ull);
L_106b700:;
    return;
}
void f_106b704(Cpu *c) {
    FN_ENTER(0x106b704ull);
L_106b704:;
    return;
}
void f_106b708(Cpu *c) {
    FN_ENTER(0x106b708ull);
L_106b708:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x53u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x106b720ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb790u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106b78c; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x106b73cull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea3b0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106b78c; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x106b758ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb6c0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106b78c; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x106b774ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea2a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe0u);
    goto L_106b790;
L_106b78c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_106b790:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106b79c(Cpu *c) {
    FN_ENTER(0x106b79cull);
L_106b79c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x53u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x106b7b4ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb790u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106b820; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x106b7d0ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea3b0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106b820; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x106b7ecull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb6c0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106b820; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x106b808ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea2a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe0u);
    goto L_106b824;
L_106b820:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_106b824:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106b830(Cpu *c) {
    FN_ENTER(0x106b830ull);
L_106b830:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    return;
}
void f_106b838(Cpu *c) {
    FN_ENTER(0x106b838ull);
L_106b838:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    return;
}
void f_106b840(Cpu *c) {
    FN_ENTER(0x106b840ull);
L_106b840:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x106b864ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_106b880; }
    c->x[30] = 0x106b880ull; f_19936c8(c);
L_106b880:;
    g_ldp64_d(c, 0x35015u);
    if (c->x[0] == 0) { goto L_106b894; }
    c->x[30] = 0x106b88cull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_106b898;
L_106b894:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_106b898:;
    if (c->x[21] == 0) { goto L_106b8e0; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x77842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x106b8b8ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_106b8e0; }
    if (c->x[20] == 0) { goto L_106b8cc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x106b8ccull; f_19936c8(c);
L_106b8cc:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[21] + c->x[8]);
    g_mov64(c, 0x288u);
    goto L_106b8e8;
L_106b8e0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_106b8e8:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x106b8fcull; f_1068afc(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_106b908; }
    c->x[30] = 0x106b908ull; f_1993698(c);
L_106b908:;
    if (c->x[20] == 0) { goto L_106b914; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x106b914ull; f_1993698(c);
L_106b914:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_106b920; }
    c->x[30] = 0x106b920ull; f_1993698(c);
L_106b920:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106b938(Cpu *c) {
    FN_ENTER(0x106b938ull);
L_106b938:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x40400u);
    c->x[30] = 0x106b948ull; f_106b840(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_106b950(Cpu *c) {
    FN_ENTER(0x106b950ull);
L_106b950:;
    g_addsub_is(c, 0x483fu);
    if (COND_EQ(c)) { goto L_106b974; }
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_106b97c; }
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[1] != 0) { goto L_106b96c; }
    g_ld32_u(c, 0x8008u);
L_106b96c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_106b974:;
    g_ld64_u(c, 0x4800u);
    TAIL_CALL(f_12c6708(c));
L_106b97c:;
    g_ld64_u(c, 0x4400u);
    TAIL_CALL(f_12c6708(c));
}
void f_106b984(Cpu *c) {
    FN_ENTER(0x106b984ull);
L_106b984:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1601d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addsub_is(c, 0x483fu);
    if (COND_EQ(c)) { goto L_106b9b0; }
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_106b9b8; }
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[1] != 0) { goto L_106b9ac; }
    g_ld32_u(c, 0x8100u);
L_106b9ac:;
    return;
L_106b9b0:;
    g_ld64_u(c, 0x4900u);
    TAIL_CALL(f_12c6708(c));
L_106b9b8:;
    g_ld64_u(c, 0x4500u);
    TAIL_CALL(f_12c6708(c));
}
void f_106b9c0(Cpu *c) {
    FN_ENTER(0x106b9c0ull);
L_106b9c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x483fu);
    if (COND_EQ(c)) { goto L_106b9ec; }
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_106ba38; }
    if ((uint32_t)c->x[1] != 0) { goto L_106ba80; }
    g_st32_u(c, 0x8262u);
    goto L_106ba80;
L_106b9ec:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x106b9f4ull; f_12c66e8(c);
    g_ld64_r(c, 8, 0x25ebf30u);
    g_lds_u(c, 0x1800108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_106ba2c; }
    g_ld64_r(c, 10, 0x25ebf38u);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_106ba14:;
    g_ldst_x(c, 0x5ba54bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_106ba30; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_106ba14; }
L_106ba2c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_106ba30:;
    g_st64_u(c, 0x4a60u);
    goto L_106ba80;
L_106ba38:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x106ba40ull; f_12c66e8(c);
    g_ld64_r(c, 8, 0x25ebf30u);
    g_lds_u(c, 0x1800108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_106ba78; }
    g_ld64_r(c, 10, 0x25ebf38u);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_106ba60:;
    g_ldst_x(c, 0x5ba54bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_106ba7c; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_106ba60; }
L_106ba78:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_106ba7c:;
    g_st64_u(c, 0x4660u);
L_106ba80:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106ba8c(Cpu *c) {
    FN_ENTER(0x106ba8cull);
L_106ba8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1581d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_addsub_is(c, 0x483fu);
    if (COND_EQ(c)) { goto L_106bac0; }
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_106bb0c; }
    if ((uint32_t)c->x[1] != 0) { goto L_106bb54; }
    g_st32_u(c, 0x8262u);
    goto L_106bb54;
L_106bac0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x106bac8ull; f_12c66e8(c);
    g_ld64_r(c, 8, 0x25ebf30u);
    g_lds_u(c, 0x1800108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_106bb00; }
    g_ld64_r(c, 10, 0x25ebf38u);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_106bae8:;
    g_ldst_x(c, 0x5ba54bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_106bb04; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_106bae8; }
L_106bb00:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_106bb04:;
    g_st64_u(c, 0x4a60u);
    goto L_106bb54;
L_106bb0c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x106bb14ull; f_12c66e8(c);
    g_ld64_r(c, 8, 0x25ebf30u);
    g_lds_u(c, 0x1800108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_106bb4c; }
    g_ld64_r(c, 10, 0x25ebf38u);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_106bb34:;
    g_ldst_x(c, 0x5ba54bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_106bb50; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_106bb34; }
L_106bb4c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_106bb50:;
    g_st64_u(c, 0x4660u);
L_106bb54:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106bb60(Cpu *c) {
    FN_ENTER(0x106bb60ull);
L_106bb60:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
}
void f_106bb68(Cpu *c) {
    FN_ENTER(0x106bb68ull);
L_106bb68:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
}
void f_106bb70(Cpu *c) {
    FN_ENTER(0x106bb70ull);
L_106bb70:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x5100u);
    g_stp64_d(c, 0x2723ffu);
    if (c->x[0] == 0) { goto L_106bb84; }
    TAIL_CALL(f_1993698(c));
L_106bb84:;
    return;
}
void f_106bb88(Cpu *c) {
    FN_ENTER(0x106bb88ull);
L_106bb88:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1481d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x5100u);
    g_stp64_d(c, 0x2723ffu);
    if (c->x[0] == 0) { goto L_106bba4; }
    TAIL_CALL(f_1993698(c));
L_106bba4:;
    return;
}
void f_106bba8(Cpu *c) {
    FN_ENTER(0x106bba8ull);
L_106bba8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_106bbe8; }
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_106bbd8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x106bbd0ull; f_106a1b0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106bbd8ull; f_106a7b8(c);
L_106bbd8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_106bbe8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13e82d4(c));
}
void f_106bbf8(Cpu *c) {
    FN_ENTER(0x106bbf8ull);
L_106bbf8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    return;
}
void f_106bc04(Cpu *c) {
    FN_ENTER(0x106bc04ull);
L_106bc04:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    return;
}
void f_106bc10(Cpu *c) {
    FN_ENTER(0x106bc10ull);
L_106bc10:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_106bc18(Cpu *c) {
    FN_ENTER(0x106bc18ull);
L_106bc18:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_106bc20(Cpu *c) {
    FN_ENTER(0x106bc20ull);
L_106bc20:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_106bc28(Cpu *c) {
    FN_ENTER(0x106bc28ull);
L_106bc28:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_106bc30(Cpu *c) {
    FN_ENTER(0x106bc30ull);
L_106bc30:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_106bc38(Cpu *c) {
    FN_ENTER(0x106bc38ull);
L_106bc38:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_106bc44; }
    TAIL_CALL(f_19936f8(c));
L_106bc44:;
    return;
}
void f_106bc48(Cpu *c) {
    FN_ENTER(0x106bc48ull);
L_106bc48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_106bc64; }
    c->x[30] = 0x106bc64ull; f_19936f8(c);
L_106bc64:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106bc74(Cpu *c) {
    FN_ENTER(0x106bc74ull);
L_106bc74:;
    g_ldst_s(c, 0x1d01c00u);
    if (c->x[0] == 0) { goto L_106bc80; }
    TAIL_CALL(f_19936f8(c));
L_106bc80:;
    return;
}
void f_106bc84(Cpu *c) {
    FN_ENTER(0x106bc84ull);
L_106bc84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x40413u);
    g_ldst_s(c, 0x1d01c00u);
    if (c->x[0] == 0) { goto L_106bca0; }
    c->x[30] = 0x106bca0ull; f_19936f8(c);
L_106bca0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106bcb0(Cpu *c) {
    FN_ENTER(0x106bcb0ull);
L_106bcb0:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_106bcc8; }
    TAIL_CALL(f_19936f8(c));
L_106bcc8:;
    return;
}
void f_106bccc(Cpu *c) {
    FN_ENTER(0x106bcccull);
L_106bccc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_106bcf0; }
    c->x[30] = 0x106bcf0ull; f_19936f8(c);
L_106bcf0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106bd00(Cpu *c) {
    FN_ENTER(0x106bd00ull);
L_106bd00:;
    return;
}
void f_106bd04(Cpu *c) {
    FN_ENTER(0x106bd04ull);
L_106bd04:;
    TAIL_CALL(f_19935d8(c));
}
void f_106bd08(Cpu *c) {
    FN_ENTER(0x106bd08ull);
L_106bd08:;
    return;
}
void f_106bd0c(Cpu *c) {
    FN_ENTER(0x106bd0cull);
L_106bd0c:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_19935d8(c));
}
void f_106bd1c(Cpu *c) {
    FN_ENTER(0x106bd1cull);
L_106bd1c:;
    return;
}
void f_106bd20(Cpu *c) {
    FN_ENTER(0x106bd20ull);
L_106bd20:;
    TAIL_CALL(f_19935d8(c));
}
void f_106bd24(Cpu *c) {
    FN_ENTER(0x106bd24ull);
L_106bd24:;
    c->x[0] = (uint32_t)(0x1e00000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1004u);
    return;
}
void f_106bd30(Cpu *c) {
    FN_ENTER(0x106bd30ull);
L_106bd30:;
    g_ld64_r(c, 1, 0x25ebf08u);
    TAIL_CALL(f_106be10(c));
}
void f_106bd3c(Cpu *c) {
    FN_ENTER(0x106bd3cull);
L_106bd3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 1, 0x25ebf08u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x106bd58ull; f_106be10(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106bd68(Cpu *c) {
    FN_ENTER(0x106bd68ull);
L_106bd68:;
    TAIL_CALL(f_13e80cc(c));
}
void f_106bd6c(Cpu *c) {
    FN_ENTER(0x106bd6cull);
L_106bd6c:;
    TAIL_CALL(f_10e3ec8(c));
}
void f_106bd70(Cpu *c) {
    FN_ENTER(0x106bd70ull);
L_106bd70:;
    g_ld64_r(c, 1, 0x25ebf08u);
    g_addi64(c, 0x40400u);
    TAIL_CALL(f_106be10(c));
}
void f_106bd80(Cpu *c) {
    FN_ENTER(0x106bd80ull);
L_106bd80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 1, 0x25ebf08u);
    g_addi64(c, 0x40413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106bda0ull; f_106be10(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106bdb0(Cpu *c) {
    FN_ENTER(0x106bdb0ull);
L_106bdb0:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1d01d29u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    TAIL_CALL(f_10e3ec8(c));
}
void f_106bdc0(Cpu *c) {
    FN_ENTER(0x106bdc0ull);
L_106bdc0:;
    g_ld64_r(c, 1, 0x25ebf08u);
    g_addi64(c, 0x50400u);
    TAIL_CALL(f_106be10(c));
}
void f_106bdd0(Cpu *c) {
    FN_ENTER(0x106bdd0ull);
L_106bdd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 1, 0x25ebf08u);
    g_addi64(c, 0x50413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106bdf0ull; f_106be10(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106be00(Cpu *c) {
    FN_ENTER(0x106be00ull);
L_106be00:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1881d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_13e80cc(c));
}
void f_106be10(Cpu *c) {
    FN_ENTER(0x106be10ull);
L_106be10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3429u);
    g_st64_u(c, 0x2269u);
    g_ld64_u(c, 0x3829u);
    g_ldst_s(c, 0x1e81d08u);
    g_ldst_x(c, 0x19a269u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x3c28u);
    g_ldst_s(c, 0x1e01d29u);
    g_ldst_x(c, 0x19a668u);
    g_ld64_u(c, 0x4028u);
    g_ld64_u(c, 0x6660u);
    g_st64_u(c, 0x2a68u);
    if (c->x[0] == 0) { goto L_106be60; }
    c->x[30] = 0x106be60ull; f_1993698(c);
L_106be60:;
    g_addi64(c, 0xa8260u);
    c->x[30] = 0x106be68ull; f_1993608(c);
    g_ld64_u(c, 0x5260u);
    if (c->x[0] == 0) { goto L_106be74; }
    c->x[30] = 0x106be74ull; f_1993698(c);
L_106be74:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_106bea4; }
    g_ld64_u(c, 0x3268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_106bea0; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3268u);
L_106bea0:;
    c->x[30] = 0x106bea4ull; f_19935d8(c);
L_106bea4:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_106beb8; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_106beb8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106bec4(Cpu *c) {
    FN_ENTER(0x106bec4ull);
L_106bec4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x106bed8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106bee8(Cpu *c) {
    FN_ENTER(0x106bee8ull);
L_106bee8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc13u);
    if (c->x[19] == 0) { goto L_106bf14; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x106bf04ull; f_156b138(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
L_106bf14:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106bf20(Cpu *c) {
    FN_ENTER(0x106bf20ull);
L_106bf20:;
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x7c129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_106bf3c(Cpu *c) {
    FN_ENTER(0x106bf3cull);
L_106bf3c:;
    TAIL_CALL(f_19935d8(c));
}
void f_106bf40(Cpu *c) {
    FN_ENTER(0x106bf40ull);
L_106bf40:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_106bf84; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x106bf80ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_106bf84:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_106c00c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d8u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[24] == 0) { goto L_106c09c; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_106c01c; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x106bfd0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x106bff4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x106c008ull; f_1993678(c);
    c->x[30] = 0x106c00cull; f_1993688(c);
L_106c00c:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_106c01c:;
    c->x[0] = (uint64_t)(ROR64(c->x[24], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x106c024ull; f_19935a8(c);
L_106c024:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[23] << 4));
    g_addi64(c, 0x10137u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(c->x[0] + (c->x[24] << 4));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_addsub_is(c, 0x2c5fu);
    g_st64_u(c, 0x128u);
    if (COND_LT(c)) { goto L_106c05c; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_106c05c:;
    g_stp64_d(c, 0x14ef5u);
    g_st64_u(c, 0xa78u);
    if (c->x[20] == 0) { goto L_106c084; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_106c084:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_106c09c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_106c024;
}
void f_106c0a4(Cpu *c) {
    FN_ENTER(0x106c0a4ull);
L_106c0a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2607eb0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x106c0c0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x106c0c8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x106c0d0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x106c0d8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x106c0e0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x106c0e8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_106c0f8(Cpu *c) {
    FN_ENTER(0x106c0f8ull);
L_106c0f8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2607000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xeb0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x106c128ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106c138ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x106c154ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106c164ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x106c180ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106c190ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x106c1acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106c1bcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x106c1d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106c1e4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x106c0a4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_106c214(Cpu *c) {
    FN_ENTER(0x106c214ull);
L_106c214:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x106c228ull; f_121b0ac(c);
    g_ld64_r(c, 8, 0x25ebf88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106c244(Cpu *c) {
    FN_ENTER(0x106c244ull);
L_106c244:;
    g_addi64(c, 0xe07ffu);
    v_st_u(c, 0x20fe8u);
    g_st64_u(c, 0x47fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x108u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_NE(c)) { goto L_106c4d4; }
    g_ld32_u(c, 0x888u);
    g_st32_u(c, 0x63e8u);
    g_ld64_u(c, 0x88u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x106c2b4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106c2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x583e2u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x106c2d4u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_106c2ec; }
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x106c2e4ull; f_13ea874(c);
    g_st64_u(c, 0x2fe0u);
    g_st32_u(c, 0x63e1u);
L_106c2ec:;
    g_ld64_u(c, 0x2a8u);
    v_ld_u(c, 0x54900u);
    fp_imm_s(c, 1, 0x40800000u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x180901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x106c318ull; f_12d461c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    c->x[30] = 0x106c320ull; f_1160498(c);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x106c330ull; f_13eab0c(c);
    g_st64_u(c, 0x27e0u);
    g_st32_u(c, 0x53e1u);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5c51bu);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_106c35c; }
    c->x[30] = 0x106c35cull; f_19936c8(c);
L_106c35c:;
    g_addi64(c, 0x583e1u);
    g_addi64(c, 0x383e3u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x322u);
    rt_blr(c, 27, 0x106c370u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106c3c0; }
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5c51bu);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_106c398; }
    c->x[30] = 0x106c398ull; f_19936c8(c);
L_106c398:;
    g_addi64(c, 0x483e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x322u);
    rt_blr(c, 27, 0x106c3acu);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_106c3c4; }
    c->x[30] = 0x106c3bcull; f_1993698(c);
    goto L_106c3c4;
L_106c3c0:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_106c3c4:;
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_106c3d0; }
    c->x[30] = 0x106c3d0ull; f_1993698(c);
L_106c3d0:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_106c4d4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x106c3e8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x106c3fcu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x106c414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x106c42cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[26]);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_106c4d8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_106c4d8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1518u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x106c454ull; f_13ea904(c);
    g_st64_u(c, 0x37e0u);
    g_st32_u(c, 0x73e1u);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 24, 0x106c468u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x106c474u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106c4d4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1518u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x106c488ull; f_13ea904(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 24, 0x106c49cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x106c4a8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xa7e0u);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_106c4d8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_106c4d8; }
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] == 0) { goto L_106c4fc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106c4d8;
L_106c4d4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_106c4d8:;
    v_ld_u(c, 0x20fe8u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x47fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_106c4fc:;
    g_ld64_r(c, 25, 0x25eadf8u);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x106c50cull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ebf90u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x5b021u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x106c52cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x1e3ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x37e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x683e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x106c558u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x106c564ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ea848u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0xec21u);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x106c580ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0x3ff7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x37e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x683e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x106c5acu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x106c5b8ull; f_111e1ac(c);
    g_ld64_r(c, 24, 0x25ebf98u);
    c->x[8] = (uint64_t)(0x25eb000ull);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x317u);
    g_ld64_u(c, 0x7d108u);
    g_ld64_u(c, 0x11bu);
    g_ld64_u(c, 0x7d421u);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x106c5e0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebfb0u);
    g_st64_u(c, 0x3ffbu);
    g_addi64(c, 0x1011au);
    g_st64_u(c, 0x37fau);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x683e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x106c60cu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x106c618ull; f_111e1ac(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    c->x[3] = (uint32_t)(0xbu);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x106c638u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106c700; }
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x317u);
    g_ld64_u(c, 0x7dd08u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_addi64(c, 0x683e0u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x7d421u);
    c->x[30] = 0x106c65cull; f_111e194(c);
    g_st64_u(c, 0x37fau);
    g_st64_u(c, 0x3ff8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x683e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x106c67cu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x106c688ull; f_111e1ac(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    c->x[3] = (uint32_t)(0xbu);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x106c6a8u);
    g_ld64_u(c, 0x2b5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5a51au);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x7e108u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x7d19u);
    c->x[30] = 0x106c6d0ull; f_13ceb30(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    rt_blr(c, 25, 0x106c6dcu);
    g_mov64(c, 0x18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x106c6ecull; f_11e65bc(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 26, 0x106c700u);
L_106c700:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x106c710u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1ed08u);
    rt_blr(c, 8, 0x106c71cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8917u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x106c730ull; f_1288dc4(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106c73cull; f_1288da4(c);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x106c754ull; f_1288dac(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x583e2u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 23, 0x106c780u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_106c78c; }
    c->x[30] = 0x106c78cull; f_1993698(c);
L_106c78c:;
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1109u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    __asm__ volatile("" ::: "memory"); goto L_106c4d8;
}
void f_106c7a4(Cpu *c) {
    FN_ENTER(0x106c7a4ull);
L_106c7a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x106c7d0ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106c7d8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_106c7e8(Cpu *c) {
    FN_ENTER(0x106c7e8ull);
L_106c7e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x106c7fcull; f_111e1ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106c80c(Cpu *c) {
    FN_ENTER(0x106c80cull);
L_106c80c:;
    g_ld64_u(c, 0x808u);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    g_addi64(c, 0x8108u);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[9] ^ (c->x[8] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    return;
}
void f_106c84c(Cpu *c) {
    FN_ENTER(0x106c84cull);
L_106c84c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x681u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x106c874u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106c8ac; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xa94u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106c894u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe0u);
    goto L_106c8b0;
L_106c8ac:;
    c->x[0] = (uint32_t)(0u | 0u);
L_106c8b0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_106c8bc(Cpu *c) {
    FN_ENTER(0x106c8bcull);
L_106c8bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106c8e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0xa88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_106c904(Cpu *c) {
    FN_ENTER(0x106c904ull);
L_106c904:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_106c934; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_106c934:;
    c->x[20] = 0x1c8d700ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106c94cull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_106c964(Cpu *c) {
    FN_ENTER(0x106c964ull);
L_106c964:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2607f58ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x106c980ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x106c988ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x106c990ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x106c998ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x106c9a0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x106c9a8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_106c9b8(Cpu *c) {
    FN_ENTER(0x106c9b8ull);
L_106c9b8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2607000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xf58273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x106c9ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106c9fcull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x106ca18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106ca28ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x106ca44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106ca54ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x106ca70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106ca80ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x106ca98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106caa8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x106c964ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x106caccull; f_100019c(c);
    c->x[19] = (uint32_t)(0x28u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106cad8ull; f_19935a8(c);
    c->x[21] = 0x1c926bcull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x106caf4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106cb04ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ebfc8u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x553ffu);
    g_addi64(c, 0x10115u);
    g_st32_u(c, 0x229fu);
    g_st64_u(c, 0x295u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x8cc1fu);
    c->x[30] = 0x106cb2cull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106cb34ull; f_1993608(c);
    g_ld64_r(c, 22, 0x25ebfb8u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2d4u);
    c->x[30] = 0x106cb48ull; f_19935a8(c);
    c->x[20] = 0x1c926d0ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x106cb64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106cb74ull; f_19935f8(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x275u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x8cc1fu);
    g_st32_u(c, 0x2268u);
    c->x[30] = 0x106cb94ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106cb9cull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ebfa0u);
    g_ld64_r(c, 9, 0x25ebfd0u);
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x2c8u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x12668u);
    c->x[19] = 0x1c926e4ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x106cbd0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x106cbe0ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106cbe8ull; f_1032cb4(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106cbf4ull; f_1993608(c);
    fp_imm_d(c, 0, 0ull);
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    g_ld64_r(c, 8, 0x25ebf90u);
    fp_imm_d(c, 4, 0x3fe2000000000000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x113u);
    c->x[30] = 0x106cc1cull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25ebfd8u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106cc3c(Cpu *c) {
    FN_ENTER(0x106cc3cull);
L_106cc3c:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_106cc48(Cpu *c) {
    FN_ENTER(0x106cc48ull);
L_106cc48:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_106cc54(Cpu *c) {
    FN_ENTER(0x106cc54ull);
L_106cc54:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e7fu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x1c92708ull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x106cc78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x106cc88ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ebfe0u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x7f421u);
    g_ld64_u(c, 0x7e842u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106ccacull; f_106ccd0(c);
    g_ld64_r(c, 8, 0x25ebf98u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106ccc0ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_106ccd0(Cpu *c) {
    FN_ENTER(0x106ccd0ull);
L_106ccd0:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[26] = (uint64_t)(0x9ddf000000000000ull);
    c->x[26] = (uint64_t)((c->x[26] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x56u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3e0u);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10119u);
    g_stp64_d(c, 0x37c61u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_st32_u(c, 0x3be8u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0x77fffu);
    goto L_106cd38;
L_106cd34:;
    g_ld64_u(c, 0x13fbu);
L_106cd38:;
    g_ldst_x(c, 0x5be2d5u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[20] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    if (c->x[27] == 0) { goto L_106cdfc; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_106cd8c; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_106cd90; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_106cd90;
L_106cd8c:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_106cd90:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_106cdfc; }
    if (c->x[10] == 0) { goto L_106cdd4; }
L_106cda0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_106cdfc; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_106cdbc; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_106cdbc:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_106cdfc; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106cda0; }
    goto L_106cf10;
L_106cdd4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_106cdfc; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_106cdfc; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106cdd4; }
    goto L_106cf10;
L_106cdfc:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x106ce04ull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_106ce30; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_106cea0; }
L_106ce30:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_106ce4c; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_106ce50;
L_106ce4c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_106ce50:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x106ce70ull; f_106ed78(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_106ce90; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_106ce98; }
    g_mov64(c, 0x293u);
    goto L_106cea0;
L_106ce90:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_106cea0;
L_106ce98:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_106cea0:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_106cebc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_106cf04;
L_106cebc:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_106cf04; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_106cef8; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_106cefc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_106cefc;
L_106cef8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_106cefc:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_106cf04:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_106cf10:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x4f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106cd34; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x106cf2cull; f_106eab4(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_106cf48; }
L_106cf38:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x106cf40ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_106cf38; }
L_106cf48:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_106cf58; }
    c->x[30] = 0x106cf58ull; f_19935d8(c);
L_106cf58:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_106cf7c(Cpu *c) {
    FN_ENTER(0x106cf7cull);
L_106cf7c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ebff0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x106cfa4ull; f_10d4664(c);
    g_ld64_r(c, 8, 0x25ebff8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x106cfbcull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x106cfc4ull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25ebf98u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ebfa0u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x7d421u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106cff0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebfb0u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x106d01cu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106d028ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ebf90u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106d044ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x106d070u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106d07cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106d088ull; f_13cf080(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106d09c(Cpu *c) {
    FN_ENTER(0x106d09cull);
L_106d09c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x77u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x7cd29u);
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x106d0e4u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106d0fcu);
    g_ld64_r(c, 9, 0x25ebfb8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_106d1a0; }
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x106d138u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106d150u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106d164ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x106d180u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106d190u);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_106d1a0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_106d220;
L_106d1a0:;
    g_ld64_u(c, 0xc2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x106d1b0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106d1f8; }
    g_ld64_r(c, 8, 0x25ebf90u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x106d1d0u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x106d1e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_106d200; }
L_106d1f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106d220;
L_106d200:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x58908u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x106d218u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
L_106d220:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106d238(Cpu *c) {
    FN_ENTER(0x106d238ull);
L_106d238:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x57u);
    g_ld32_u(c, 0xae9u);
    g_st32_u(c, 0x33e9u);
    g_ld64_u(c, 0x2e9u);
    g_ld8_u(c, 0x43a8u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x17e9u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_106d288; }
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_106d710;
L_106d288:;
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_106d70c; }
    g_ld64_r(c, 8, 0x25ebf98u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x106d2acu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106d2c4u);
    g_ld64_r(c, 9, 0x25ebfb8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_106d360; }
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x106d300u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106d318u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x106d32cull; f_13eab0c(c);
    g_st64_u(c, 0x17e0u);
    g_st32_u(c, 0x33e1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106d348u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106d358u);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_NE(c)) { goto L_106d70c; }
L_106d360:;
    g_ld64_u(c, 0xc260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x106d370u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106d468; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106d388u);
    g_ld64_r(c, 8, 0x25ec000u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_106d468; }
    g_ld64_r(c, 25, 0x25ebf90u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x321u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x106d3b8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x106d3d0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_106d614; }
    g_ldp64_d(c, 0x3b4d1au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_EQ(c)) { goto L_106d590; }
    c->x[24] = (uint64_t)(0ull | 0ull);
L_106d3f0:;
    g_ldp64_d(c, 0x16ad7u);
    if (c->x[22] == 0) { goto L_106d400; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x106d400ull; f_19936c8(c);
L_106d400:;
    if (c->x[24] == 0) { goto L_106d40c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x106d40cull; f_1993698(c);
L_106d40c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x48908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x106d41cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106d430; }
    g_ld64_u(c, 0x292e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x106d42cull; f_13ea698(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_106d444; }
L_106d430:;
    g_ld64_u(c, 0x7a68u);
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1a35fu);
    g_mov64(c, 0x2d8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106d3f0; }
L_106d444:;
    if (c->x[23] == 0) { goto L_106d594; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x59108u);
    c->x[1] = (uint32_t)(0xd0860000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x16d9u);
    rt_blr(c, 8, 0x106d460u);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_106d604;
L_106d468:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106d47cu);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x106d498u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106d4b0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x106d4c0ull; f_1160308(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x106d4ccull; f_13eab0c(c);
    g_st64_u(c, 0x1fe0u);
    g_st32_u(c, 0x43e1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106d4e8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106d4f4u);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_NE(c)) { goto L_106d510; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106d510u);
L_106d510:;
    v_ldp_p(c, 0x517c20u);
    v_ld_u(c, 0x18be3u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_ld64_u(c, 0x268u);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0xc909u);
    fp_imm_s(c, 3, 0x40a00000u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x37fffu);
    rt_blr(c, 9, 0x106d574u);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_106d580; }
    c->x[30] = 0x106d580ull; f_1993698(c);
L_106d580:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_106d70c; }
    c->x[30] = 0x106d58cull; f_1993698(c);
    goto L_106d70c;
L_106d590:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_106d594:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x106d5a8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x123ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x106d5d4u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x106d5e0ull; f_111e1ac(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0x283e1u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x106d600u);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_106d604:;
    if (c->x[22] == 0) { goto L_106d610; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x106d610ull; f_1993698(c);
L_106d610:;
    if ((uint32_t)c->x[23] == 0) { goto L_106d70c; }
L_106d614:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x58908u);
    g_addi64(c, 0x283e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x106d62cu);
    g_addsub_is(c, 0xa81fu);
    if (COND_EQ(c)) { goto L_106d6dc; }
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_106d6f4; }
    if ((uint32_t)c->x[0] != 0) { goto L_106d70c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x106d654ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_addi64(c, 0x10108u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x123f6u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x106d684u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x106d690ull; f_111e1ac(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0x283e1u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x106d6b0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x13508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106d6c0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_106d710; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x59108u);
    c->x[1] = (uint32_t)(0x56c60000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x4197u);
    goto L_106d708;
L_106d6dc:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x59108u);
    c->x[1] = (uint32_t)(0x16c80000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x1b7fu);
    goto L_106d708;
L_106d6f4:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x59108u);
    c->x[1] = (uint32_t)(0xfa2a0000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x57fau);
L_106d708:;
    rt_blr(c, 8, 0x106d70cu);
L_106d70c:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_106d710:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_106d730(Cpu *c) {
    FN_ENTER(0x106d730ull);
L_106d730:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_106d738(Cpu *c) {
    FN_ENTER(0x106d738ull);
L_106d738:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_106d740(Cpu *c) {
    FN_ENTER(0x106d740ull);
L_106d740:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x36u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x106d784u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106d79cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x917u);
    g_ld64_r(c, 8, 0x25ebf98u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x106d7c4u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106d7dcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x7dd29u);
    g_ld64_u(c, 0x28au);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x1558u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_106d878; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x106d810ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 24, 0x106d824u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106d830u);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_106d8c8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x106d84cu);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_106d8c8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x106d874u);
    goto L_106d8c8;
L_106d878:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x106d880ull; f_1160308(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106d88cull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 24, 0x106d8a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106d8acu);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_106d8c8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x106d8c8u);
L_106d8c8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106d8e0(Cpu *c) {
    FN_ENTER(0x106d8e0ull);
L_106d8e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ebf98u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x106d90cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106d924u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x7dd29u);
    c->x[10] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x54au);
    g_ld64_u(c, 0x14au);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x82be0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106d95c(Cpu *c) {
    FN_ENTER(0x106d95cull);
L_106d95c:;
    g_ld64_r(c, 8, 0x25ebfd8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_106d96c(Cpu *c) {
    FN_ENTER(0x106d96cull);
L_106d96c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x106d9a4u);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x106d9bcu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106d9d4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x7e8u);
    g_ldp32_d(c, 0x15ab9u);
    g_ld32_u(c, 0xadau);
    c->x[23] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[26] - 0x2u);
    c->x[28] = (uint32_t)(0xau);
L_106d9f8:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_106d9fc:;
    c->x[3] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x106da10ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106da1cull; f_106db74(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106da34; }
    g_addsub_is(c, 0x2a89u);
    if (COND_LT(c)) { goto L_106da3c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[9]);
    goto L_106da5c;
L_106da34:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_106da5c;
L_106da3c:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x106da44ull; f_19935a8(c);
    g_ld32_u(c, 0x1be8u);
    g_mov64(c, 0x16u);
    g_st32_u(c, 0xac8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_106da5c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x1493fu);
    if (COND_EQ(c)) { goto L_106da6c; }
    if ((uint32_t)c->x[9] != 0) { goto L_106da88; }
L_106da6c:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x16b7fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_106d9fc; }
    g_addsub_rs(c, 0x166ffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_106d9f8; }
    goto L_106da8c;
L_106da88:;
    if ((uint32_t)c->x[8] != 0) { goto L_106db4c; }
L_106da8c:;
    g_ld64_u(c, 0x7e9u);
    g_ld32_u(c, 0x4928u);
    g_ld32_u(c, 0x5129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
    c->x[25] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[9]);
    c->x[26] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[9]);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[27] = (uint32_t)(0xau);
    g_st32_u(c, 0xbe8u);
L_106dab0:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_106dab4:;
    c->x[3] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x106dac8ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106dad4ull; f_106db74(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106daec; }
    g_addsub_is(c, 0xa9fu);
    if (COND_LE(c)) { goto L_106daf4; }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[27]);
    goto L_106db14;
L_106daec:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_106db14;
L_106daf4:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x106dafcull; f_19935a8(c);
    g_ld32_u(c, 0x1be8u);
    g_mov64(c, 0x16u);
    g_st32_u(c, 0xac8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_106db14:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x1493fu);
    if (COND_EQ(c)) { goto L_106db24; }
    if ((uint32_t)c->x[9] != 0) { goto L_106db44; }
L_106db24:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1679fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_106dab4; }
    g_ld32_u(c, 0xbe8u);
    g_addsub_rs(c, 0x122ffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_106dab0; }
    goto L_106db48;
L_106db44:;
    if ((uint32_t)c->x[8] != 0) { goto L_106db4c; }
L_106db48:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_106db4c:;
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x85be0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_106db74(Cpu *c) {
    FN_ENTER(0x106db74ull);
L_106db74:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106dba0ull; f_13ea904(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x106dbb4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x106dbc0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106dca4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x106dbd8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106dbe4u);
    g_ld64_r(c, 8, 0x25eaf10u);
    g_ld64_u(c, 0x109u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_106dca8; }
    g_ld64_r(c, 9, 0x25eaf00u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_106dca8; }
    g_ld64_r(c, 9, 0x25eaf18u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_106dca8; }
    g_ld64_r(c, 9, 0x25eaf48u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_106dca8; }
    g_ld64_r(c, 9, 0x25eaf08u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_106dca8; }
    g_ld64_r(c, 9, 0x25eaef0u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_106dca8; }
    g_ld64_r(c, 9, 0x25eaef8u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_106dca8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x106dc88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x106dc94u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x106dca0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106dcc0; }
L_106dca4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_106dca8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addi64(c, 0x503ffu);
    return;
L_106dcc0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106dcd0ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x106dce4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x106dcf0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x106dcfcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_106dca8;
}
void f_106dd04(Cpu *c) {
    FN_ENTER(0x106dd04ull);
L_106dd04:;
    v_st_s(c, 0xe06fe8u);
    g_st64_u(c, 0x7f7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x73u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7cd29u);
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x106dd4cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106dd64u);
    g_ld64_r(c, 9, 0x25ebfa0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_106dd9c; }
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x7f7u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ld_s(c, 0x202fe8u);
    return;
L_106dd9c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0x7f7u);
    g_ldp64_d(c, 0x57eb6u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[4] = (uint32_t)(0u | 0u);
    v_ld_s(c, 0x202fe8u);
    TAIL_CALL(f_13cfbf8(c));
}
void f_106ddcc(Cpu *c) {
    FN_ENTER(0x106ddccull);
L_106ddcc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_106ddd4(Cpu *c) {
    FN_ENTER(0x106ddd4ull);
L_106ddd4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_106dddc(Cpu *c) {
    FN_ENTER(0x106dddcull);
L_106dddc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x106ddf8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec008u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x106de0cull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x106de18ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_106de58; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_106de58; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_106de58:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x106de60ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106de68ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_106de78; }
    c->x[30] = 0x106de78ull; f_19936f8(c);
L_106de78:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_106de8c(Cpu *c) {
    FN_ENTER(0x106de8cull);
L_106de8c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x88u);
    g_ld8_u(c, 0x160d08u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_106dfa8; }
    g_ld64_r(c, 8, 0x25ebf98u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x106dedcu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106def4u);
    g_ld64_r(c, 9, 0x25ebfb8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_106dfa8; }
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x106df30u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106df48u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x106df58ull; f_1160308(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106df64ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106df80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106df8cu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) { goto L_106dfa8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106dfa8u);
L_106dfa8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106dfc0(Cpu *c) {
    FN_ENTER(0x106dfc0ull);
L_106dfc0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x106dfe8ull; f_1160498(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106dff4ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ebf98u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x15u);
    if (((c->x[20] >> 3) & 1) != 0) { goto L_106e0a0; }
    g_ld64_r(c, 8, 0x25ebfa0u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x7d421u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e024ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebfb0u);
    g_st64_u(c, 0xff4u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x106e050u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e05cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ea848u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0xec21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e078ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    goto L_106e18c;
L_106e0a0:;
    g_ld64_r(c, 8, 0x25ebfb8u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x7d421u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e0bcull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebfb0u);
    g_st64_u(c, 0xff7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x106e0e8u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e0f4ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ea848u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0xec21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e110ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x106e13cu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e148ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ebf90u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[20], 2) & 0x1u);
    c->x[30] = 0x106e168ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63f4u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
L_106e18c:;
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x106e194u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e1a0ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_106e1bc(Cpu *c) {
    FN_ENTER(0x106e1bcull);
L_106e1bc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25ebf98u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x106e200u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106e218u);
    g_ld64_r(c, 9, 0x25ebfa0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_106e340; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1518u);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106e25cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106e274u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x106e288ull; f_13eab0c(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x106e29cu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x106e2acu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) { goto L_106e340; }
    g_ld64_r(c, 8, 0x25ebf90u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x106e2d4u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b2d6u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x106e2f0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x8fea8u);
    g_ld8_u(c, 0x4115u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x106e308ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63f5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x106e334u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e340ull; f_111e1ac(c);
L_106e340:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_106e35c(Cpu *c) {
    FN_ENTER(0x106e35cull);
L_106e35c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106e38cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106e3a4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x106e3b4ull; f_11602f8(c);
    g_ld64_r(c, 8, 0x25ebf98u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106e3d4u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106e3ecu);
    g_ld64_r(c, 9, 0x25ebfb8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_106e414; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_106e468;
L_106e414:;
    g_ld64_r(c, 8, 0x25ebf90u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106e430u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x106e448u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld8_u(c, 0x4108u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_csel(c, 0xa128u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[20]);
L_106e468:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_106e478(Cpu *c) {
    FN_ENTER(0x106e478ull);
L_106e478:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x42529u);
    g_ld64_u(c, 0x135u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x106e4b8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x106e4d4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106e4e8ull; f_112986c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x106e4f8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x106e524u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e530ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_106e54c(Cpu *c) {
    FN_ENTER(0x106e54cull);
L_106e54c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1900u);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x106e594u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106e5acu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106e5c0ull; f_10eb4c4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x7e3u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 3));
}
void f_106e5e4(Cpu *c) {
    FN_ENTER(0x106e5e4ull);
L_106e5e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x2608050ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_106e650; }
    c->x[20] = 0x2608050ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x106e618u); }
    if ((uint32_t)c->x[0] == 0) { goto L_106e650; }
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[9] = (uint64_t)(0x25eb000ull);
    c->x[10] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x42508u);
    g_ld64_u(c, 0x7cd29u);
    g_ld64_u(c, 0x7c94au);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x35128u);
    g_ld64_u(c, 0x148u);
    g_st64_u(c, 0xe88u);
    c->x[30] = 0x106e650ull; f_19937b8(c);
L_106e650:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x106e658ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x82a2u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x106e678ull; f_102e8dc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_106e68c(Cpu *c) {
    FN_ENTER(0x106e68cull);
L_106e68c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_106e7e4; }
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x106e6d8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x106e6f0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x900u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x106e704ull; f_116046c(c);
    g_ld64_r(c, 8, 0x25ebf98u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x106e724u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    rt_blr(c, 8, 0x106e73cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x7dd29u);
    c->x[10] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x9d4au);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[20], c->x[10]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_106e7c4; }
    g_ld64_r(c, 9, 0x25ebfa0u);
    c->x[10] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0xa14au);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[20], c->x[10]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_106e7c4; }
    g_ld64_r(c, 9, 0x25ea120u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1802108u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_EQ(c)) { goto L_106e80c; }
    g_ld64_r(c, 9, 0x25ea118u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_EQ(c)) { goto L_106e80c; }
    g_ld64_u(c, 0x5a69u);
    goto L_106e7cc;
L_106e7c4:;
    g_lds_u(c, 0x1802108u);
    g_ld64_u(c, 0x5269u);
L_106e7cc:;
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_106e7e4:;
    g_ld64_r(c, 8, 0x25ea7a8u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d902u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 2));
L_106e80c:;
    g_ld64_u(c, 0x5669u);
    __asm__ volatile("" ::: "memory"); goto L_106e7cc;
}
void f_106e814(Cpu *c) {
    FN_ENTER(0x106e814ull);
L_106e814:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x106e838ull; f_19935b8(c);
    g_st64_u(c, 0x5a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c9271cull;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x106e85cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106e86cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x106e878u);
    g_ld64_u(c, 0x5a68u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e888ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c92750ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x106e8a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106e8b8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x106e8c4u);
    g_ld64_u(c, 0x5a68u);
    g_st64_u(c, 0x500u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e8d4ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x106e8dcull; f_19935b8(c);
    g_st64_u(c, 0x5260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c92784ull;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x106e900ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106e910ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x106e91cu);
    g_ld64_u(c, 0x5268u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e92cull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c927b8ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x106e94cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106e95cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x106e968u);
    g_ld64_u(c, 0x5268u);
    g_st64_u(c, 0x500u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e978ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x106e980ull; f_19935b8(c);
    g_st64_u(c, 0x5660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c927ecull;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x106e9a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106e9b4ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x106e9c0u);
    g_ld64_u(c, 0x5668u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106e9d0ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c92824ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x106e9f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x106ea00ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x106ea0cu);
    g_ld64_u(c, 0x5668u);
    g_st64_u(c, 0x500u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106ea1cull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_106ea30(Cpu *c) {
    FN_ENTER(0x106ea30ull);
L_106ea30:;
    c->x[0] = (uint32_t)(0u | 0xeu);
    return;
}
void f_106ea38(Cpu *c) {
    FN_ENTER(0x106ea38ull);
L_106ea38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x106ea4cull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106ea5c(Cpu *c) {
    FN_ENTER(0x106ea5cull);
L_106ea5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ec010u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_106eaa8; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x106ea80ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec018u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ebfe0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_106eaa8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106eab4(Cpu *c) {
    FN_ENTER(0x106eab4ull);
L_106eab4:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x17fe1u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0x2be8u);
    g_ld64_u(c, 0x857u);
    if (c->x[23] == 0) { goto L_106ed10; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_106eb10:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x106eb24u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_106ed08; }
    g_ld64_u(c, 0xaf3u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    g_ld64_u(c, 0xbfau);
    if (c->x[26] == 0) { goto L_106ebf0; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_106eb80; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_106eb84; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_106eb84;
L_106eb80:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_106eb84:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_106ebf0; }
    if (c->x[10] == 0) { goto L_106ebc8; }
L_106eb94:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_106ebf0; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_106ebb0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_106ebb0:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_106ebf0; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106eb94; }
    goto L_106ed08;
L_106ebc8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_106ebf0; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_106ebf0; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106ebc8; }
    goto L_106ed08;
L_106ebf0:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x106ebf8ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_106ec28; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_106ec98; }
L_106ec28:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_106ec44; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_106ec48;
L_106ec44:;
    c->x[9] = (uint32_t)(0u | 0u);
L_106ec48:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106ec68ull; f_106ed78(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_106ec88; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_106ec90; }
    g_mov64(c, 0x37cu);
    goto L_106ec98;
L_106ec88:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_106ec98;
L_106ec90:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_106ec98:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_106ecb4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_106ecfc;
L_106ecb4:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_106ecfc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_106ecf0; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_106ecf4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_106ecf4;
L_106ecf0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_106ecf4:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_106ecfc:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_106ed08:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_106eb10; }
L_106ed10:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x106ed18ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x106ed2cull; f_106f10c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_106ed44; }
L_106ed34:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x106ed3cull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ed34; }
L_106ed44:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_106ed54; }
    c->x[30] = 0x106ed54ull; f_19935d8(c);
L_106ed54:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_106ed78(Cpu *c) {
    FN_ENTER(0x106ed78ull);
L_106ed78:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_106edb4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_106edb0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x106eda8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_106edb4;
L_106edb0:;
    g_mov64(c, 0x34u);
L_106edb4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_106edcc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_106ee38;
L_106edcc:;
    if (COND_CS(c)) { goto L_106ee48; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_106ede8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_106edec;
L_106ede8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_106edec:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_106ee20; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_106ee24;
L_106ee20:;
    c->x[30] = 0x106ee24ull; f_1993728(c);
L_106ee24:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_106ee48; }
    g_mov64(c, 0x260u);
L_106ee38:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_106ee58(c));
L_106ee48:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_106ee58(Cpu *c) {
    FN_ENTER(0x106ee58ull);
L_106ee58:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_106eeb4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_106f0c0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x106ee84ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_106ee98; }
    c->x[30] = 0x106ee98ull; f_19935d8(c);
L_106ee98:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_106eecc; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_106ef10;
L_106eeb4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_106eec4; }
    c->x[30] = 0x106eec4ull; f_19935d8(c);
L_106eec4:;
    g_st64_u(c, 0x67fu);
    goto L_106f0b0;
L_106eecc:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_106eed4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106eed4; }
L_106ef10:;
    if (c->x[9] == 0) { goto L_106ef30; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_106ef1c:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ef1c; }
L_106ef30:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_106f0b0; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_106ef5c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_106ef60; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_106ef60;
L_106ef5c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_106ef60:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_106f0b0; }
    g_mov64(c, 0x14du);
L_106ef74:;
    if (c->x[9] == 0) { goto L_106f010; }
    g_mov64(c, 0x14cu);
L_106ef7c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_106ef84:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_106ef98; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_106ef98:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_106f000; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_106f098; }
L_106efb4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_106efd0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_106efb4; }
L_106efd0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ef84; }
    goto L_106f0b0;
L_106f000:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ef7c; }
    goto L_106f0b0;
L_106f010:;
    g_mov64(c, 0x1ecu);
L_106f014:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_106f084; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_106f098; }
    g_mov64(c, 0x190u);
L_106f038:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_106f054; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_106f038; }
L_106f054:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_106f014; }
    goto L_106f0b0;
L_106f084:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_106f010; }
    goto L_106f0b0;
L_106f098:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ef74; }
L_106f0b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_106f0c0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x106f0d0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x106f0f4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x106f108ull; f_1993678(c);
    c->x[30] = 0x106f10cull; f_1993688(c);
    TAIL_CALL(f_106f10c(c));
}
void f_106f10c(Cpu *c) {
    FN_ENTER(0x106f10cull);
L_106f10c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ec020u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x106f14cull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ec028u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x274u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x30ce9fu);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x18cebfu);
    g_stp64_d(c, 0xb53ffu);
    g_st64_u(c, 0x129fu);
    g_stp64_d(c, 0x353ffu);
    g_st32_u(c, 0x3a88u);
    g_ld64_u(c, 0xad8u);
    if (c->x[24] == 0) { goto L_106f230; }
    c->x[22] = (uint64_t)(0x25eb000ull);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x7d6d6u);
    g_ld64_u(c, 0x7d908u);
    g_addi64(c, 0x10119u);
L_106f19c:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x106f1b0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106f1bcull; f_106fb98(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106f1ccull; f_106f254(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x106f1d8ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x106f1e4ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_106f214; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_106f220;
L_106f214:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106f220ull; f_1033a98(c);
L_106f220:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x106f228ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_106f19c; }
L_106f230:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x106f238ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_106f254(Cpu *c) {
    FN_ENTER(0x106f254ull);
L_106f254:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x36u);
    g_ld8_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x35949u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x42d9u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x82b21u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x106f2a0ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_106f3ec; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_106f2d0; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_106f2d4; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_106f2d4;
L_106f2d0:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_106f2d4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_106f3ec; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_106f3ec; }
    if (c->x[8] == 0) { goto L_106f374; }
L_106f2ec:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_106f300; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_106f300:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_106f3ec; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_106f368; }
    if (c->x[2] == 0) { goto L_106f514; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x106f364ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_106f514; }
L_106f368:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_106f2ec; }
    goto L_106f3ec;
L_106f374:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_106f3ec; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_106f3e4; }
    if (c->x[2] == 0) { goto L_106f514; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x106f3e0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_106f514; }
L_106f3e4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_106f374; }
L_106f3ec:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x106f3f4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x106f404ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_106f430; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_106f4a0; }
L_106f430:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_106f44c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_106f450;
L_106f44c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_106f450:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x106f470ull; f_106fd78(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_106f490; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_106f498; }
    g_mov64(c, 0x2b8u);
    goto L_106f4a0;
L_106f490:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_106f4a0;
L_106f498:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_106f4a0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_106f4bc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_106f508;
L_106f4bc:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_106f508; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_106f4fc; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_106f500; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_106f500;
L_106f4fc:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_106f500:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_106f508:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_106f514:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_106f534(Cpu *c) {
    FN_ENTER(0x106f534ull);
L_106f534:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_106f540(Cpu *c) {
    FN_ENTER(0x106f540ull);
L_106f540:;
    g_addi64(c, 0x30000u);
    return;
}
void f_106f548(Cpu *c) {
    FN_ENTER(0x106f548ull);
L_106f548:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_106f550(Cpu *c) {
    FN_ENTER(0x106f550ull);
L_106f550:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x106f570ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x106f588u);
    g_ld64_r(c, 1, 0x25ebfa8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x106f59cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebfb0u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_106f5c4(Cpu *c) {
    FN_ENTER(0x106f5c4ull);
L_106f5c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7d421u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106f604u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_106f62c(Cpu *c) {
    FN_ENTER(0x106f62cull);
L_106f62c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106f654ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_106f66c(Cpu *c) {
    FN_ENTER(0x106f66cull);
L_106f66c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_106f7a8; }
    if (c->x[21] == 0) { goto L_106f7a0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x1842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x106f6acull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_106f7a0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x1c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x106f6d0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_106f7ac; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_106f7a0; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x18d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x600au);
    g_ld64_u(c, 0x100bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_106f7a0; }
    if (c->x[2] == 0) { goto L_106f748; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x106f744ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_106f7a0; }
L_106f748:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_106f7a0; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_106f788; }
L_106f768:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_106f7a0; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106f768; }
L_106f788:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10701dc(c));
L_106f7a0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106f7ac;
L_106f7a8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_106f7ac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_106f7bc(Cpu *c) {
    FN_ENTER(0x106f7bcull);
L_106f7bc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1268u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    g_addi64(c, 0x18260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x106f7ecull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_106f880; }
    c->x[20] = (uint64_t)(0x25eb000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x7d694u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_106f820:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x106f838u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    g_addi64(c, 0x8108u);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[9] ^ (c->x[8] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 47) & 0x1ffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8] * (uint32_t)c->x[25]);
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106f820; }
    goto L_106f884;
L_106f880:;
    c->x[24] = (uint32_t)(0u | 0u);
L_106f884:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_106f8a0(Cpu *c) {
    FN_ENTER(0x106f8a0ull);
L_106f8a0:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_106f8b0(Cpu *c) {
    FN_ENTER(0x106f8b0ull);
L_106f8b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x669u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d13fu);
    if (COND_HI(c)) { goto L_106f8e8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x106f8e4ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_106f8e8:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_106f8f8(Cpu *c) {
    FN_ENTER(0x106f8f8ull);
L_106f8f8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_106f94c; }
    c->x[21] = (uint32_t)(0u | 0u);
L_106f920:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x106f934u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_106f950; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106f920; }
L_106f94c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_106f950:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_106f964(Cpu *c) {
    FN_ENTER(0x106f964ull);
L_106f964:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x106f974ull; f_10702b8(c);
    if (c->x[0] == 0) { goto L_106f97c; }
    g_ld64_u(c, 0x1400u);
L_106f97c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_106f984(Cpu *c) {
    FN_ENTER(0x106f984ull);
L_106f984:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_106f994(Cpu *c) {
    FN_ENTER(0x106f994ull);
L_106f994:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ec028u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_106f9c4;
L_106f9c0:;
    g_addi64(c, 0x8294u);
L_106f9c4:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_106f9e8; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_106f9c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x106f9e0u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_106f9c0;
L_106f9e8:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_106fa0c; }
L_106f9f0:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x106f9fcull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x106fa04ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_106f9f0; }
L_106fa0c:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_106fa1c; }
    c->x[30] = 0x106fa1cull; f_19935d8(c);
L_106fa1c:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_106fa4c; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_106fa48; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_106fa48:;
    c->x[30] = 0x106fa4cull; f_19935d8(c);
L_106fa4c:;
    g_ld64_r(c, 8, 0x25ec020u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_106fa70(Cpu *c) {
    FN_ENTER(0x106fa70ull);
L_106fa70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x106fa84ull; f_106f994(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_106fa94(Cpu *c) {
    FN_ENTER(0x106fa94ull);
L_106fa94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_106fb58; }
    if (c->x[1] == 0) { goto L_106fb50; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ec038u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x106fad0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_106fb5c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_106fb50; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x18d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x600au);
    g_ld64_u(c, 0x100bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_106fb50; }
    if (c->x[2] == 0) { goto L_106fb58; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x106fb44ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_106fb5c;
L_106fb50:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_106fb5c;
L_106fb58:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_106fb5c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106fb68(Cpu *c) {
    FN_ENTER(0x106fb68ull);
L_106fb68:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x106fb88ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_106fb98(Cpu *c) {
    FN_ENTER(0x106fb98ull);
L_106fb98:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x34d49u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x4276u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x82ac1u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x106fbe0ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_106fd54; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_106fc10; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_106fc14; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_106fc14;
L_106fc10:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_106fc14:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_106fd54; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_106fd54; }
    if (c->x[8] == 0) { goto L_106fcc8; }
L_106fc2c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_106fc5c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_106fc4c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_106fc4c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_106fd54; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_106fcbc; }
L_106fc5c:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x26au);
    g_ld64_u(c, 0x66bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_106fcbc; }
    if (c->x[2] == 0) { goto L_106fd70; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x106fcb8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_106fd70; }
L_106fcbc:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_106fc2c; }
    goto L_106fd54;
L_106fcc8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_106fd54; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_106fd44; }
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x26au);
    g_ld64_u(c, 0x66bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_106fd44; }
    if (c->x[2] == 0) { goto L_106fd70; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x106fd40ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_106fd70; }
L_106fd44:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_106fcc8; }
    goto L_106fd58;
L_106fd54:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_106fd58:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_106fd70:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_106fd58;
}
void f_106fd78(Cpu *c) {
    FN_ENTER(0x106fd78ull);
L_106fd78:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_106fdb4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_106fdb0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x106fda8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_106fdb4;
L_106fdb0:;
    g_mov64(c, 0x34u);
L_106fdb4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_106fdcc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_106fe38;
L_106fdcc:;
    if (COND_CS(c)) { goto L_106fe48; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_106fde8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_106fdec;
L_106fde8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_106fdec:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_106fe20; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_106fe24;
L_106fe20:;
    c->x[30] = 0x106fe24ull; f_1993728(c);
L_106fe24:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_106fe48; }
    g_mov64(c, 0x260u);
L_106fe38:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_106fe58(c));
L_106fe48:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_106fe58(Cpu *c) {
    FN_ENTER(0x106fe58ull);
L_106fe58:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_106fec4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1070190; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x106fe94ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_106fea8; }
    c->x[30] = 0x106fea8ull; f_19935d8(c);
L_106fea8:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_106fedc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_106ff20;
L_106fec4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_106fed4; }
    c->x[30] = 0x106fed4ull; f_19935d8(c);
L_106fed4:;
    g_st64_u(c, 0x67fu);
    goto L_1070170;
L_106fedc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_106fee4:;
    g_ld64_u(c, 0x26bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_106fee4; }
L_106ff20:;
    if (c->x[8] == 0) { goto L_106ff40; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_106ff2c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ff2c; }
L_106ff40:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1070170; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_106ff6c; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_106ff70; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_106ff70;
L_106ff6c:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_106ff70:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1070170; }
L_106ff80:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_106ff88:;
    if (c->x[22] == 0) { goto L_1070074; }
L_106ff8c:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_106ffa0; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_106ffa0:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1070150; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1070160; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1070040; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_106ffd0:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d12au);
    g_ld8_u(c, 0x42ebu);
    g_ld64_u(c, 0xeecu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x831a2u);
    g_ld64_u(c, 0x52cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x831acu);
    g_addsub_rs(c, 0x1b05fu);
    if (COND_NE(c)) { goto L_1070040; }
    if (c->x[2] == 0) { goto L_1070034; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x107002cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1070040; }
    g_ld64_u(c, 0x368u);
L_1070034:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ffd0; }
L_1070040:;
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x368u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ff8c; }
    goto L_1070170;
L_1070074:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1070150; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1070160; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_107011c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_10700ac:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d12au);
    g_ld8_u(c, 0x42ebu);
    g_ld64_u(c, 0xeecu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x831a2u);
    g_ld64_u(c, 0x52cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x831acu);
    g_addsub_rs(c, 0x1b05fu);
    if (COND_NE(c)) { goto L_107011c; }
    if (c->x[2] == 0) { goto L_1070110; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1070108ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_107011c; }
    g_ld64_u(c, 0x368u);
L_1070110:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10700ac; }
L_107011c:;
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x368u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1070074; }
    goto L_1070170;
L_1070150:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ff88; }
    goto L_1070170;
L_1070160:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_106ff80; }
L_1070170:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_1070190:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10701a0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10701c4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10701d8ull; f_1993678(c);
    c->x[30] = 0x10701dcull; f_1993688(c);
    TAIL_CALL(f_10701dc(c));
}
void f_10701dc(Cpu *c) {
    FN_ENTER(0x10701dcull);
L_10701dc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10702a4; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_107029c; }
L_1070208:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1070218ull; f_10702b8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_10702a4; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    g_ld8_u(c, 0x42cau);
    g_ld64_u(c, 0xecbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d82u);
    g_ld64_u(c, 0x50bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_10702a4; }
    if (c->x[2] == 0) { goto L_1070284; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x1070280ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10702a4; }
L_1070284:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10702a4; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1070208; }
L_107029c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_10702a8;
L_10702a4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10702a8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10702b8(Cpu *c) {
    FN_ENTER(0x10702b8ull);
L_10702b8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x34d49u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x4276u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x82ac1u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1070300ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1070474; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1070330; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1070334; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1070334;
L_1070330:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1070334:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1070474; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1070474; }
    if (c->x[8] == 0) { goto L_10703e8; }
L_107034c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_107037c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_107036c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_107036c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1070474; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_10703dc; }
L_107037c:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x26au);
    g_ld64_u(c, 0x66bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_10703dc; }
    if (c->x[2] == 0) { goto L_1070490; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10703d8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1070490; }
L_10703dc:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_107034c; }
    goto L_1070474;
L_10703e8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1070474; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1070464; }
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x26au);
    g_ld64_u(c, 0x66bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1070464; }
    if (c->x[2] == 0) { goto L_1070490; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1070460ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1070490; }
L_1070464:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10703e8; }
    goto L_1070478;
L_1070474:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1070478:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1070490:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1070478;
}
void f_1070498(Cpu *c) {
    FN_ENTER(0x1070498ull);
L_1070498:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_10704a0(Cpu *c) {
    FN_ENTER(0x10704a0ull);
L_10704a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10704b8ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0xd29u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10704dc(Cpu *c) {
    FN_ENTER(0x10704dcull);
L_10704dc:;
    return;
}
void f_10704e0(Cpu *c) {
    FN_ENTER(0x10704e0ull);
L_10704e0:;
    TAIL_CALL(f_19935d8(c));
}
void f_10704e4(Cpu *c) {
    FN_ENTER(0x10704e4ull);
L_10704e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2608070ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1070500ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1070508ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1070510ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1070518ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1070520ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1070528ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1070538(Cpu *c) {
    FN_ENTER(0x1070538ull);
L_1070538:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2608000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x70273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1070568ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1070578ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1070594ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10705a4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10705c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10705d0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10705ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10705fcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1070614ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1070624ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10704e4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1070654(Cpu *c) {
    FN_ENTER(0x1070654ull);
L_1070654:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1070674ull; f_11e9668(c);
    g_ld64_r(c, 8, 0x25ec040u);
    g_st64_u(c, 0xa93u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x369fu);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x2e68u);
    g_st64_u(c, 0x1688u);
    v_st_u(c, 0x18a88u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(f_11e96a0(c));
}
void f_10706b4(Cpu *c) {
    FN_ENTER(0x10706b4ull);
L_10706b4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x1674u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_10706e8; }
    c->x[30] = 0x10706e8ull; f_19936d8(c);
L_10706e8:;
    g_st64_u(c, 0xfe0u);
    v_ld_u(c, 0x18a60u);
    fp_dp1_p(c, 0x1000u);
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1070708ull; f_12448e4(c);
    g_ldp64_d(c, 0x97e95u);
    if (c->x[20] == 0) { goto L_1070718; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1070718ull; f_19936e8(c);
L_1070718:;
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74e95u);
    if (c->x[0] == 0) { goto L_1070728; }
    c->x[30] = 0x1070728ull; f_19936f8(c);
L_1070728:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1070734; }
    c->x[30] = 0x1070734ull; f_1993698(c);
L_1070734:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1070740; }
    c->x[30] = 0x1070740ull; f_1993698(c);
L_1070740:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10707ac; }
    c->x[30] = 0x107074cull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_10707ac; }
    g_ld64_u(c, 0xe74u);
    c->x[30] = 0x1070758ull; f_1993698(c);
    if (c->x[20] == 0) { goto L_10707ac; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x31108u);
    rt_blr(c, 8, 0x107076cu);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10707c8; }
    c->x[30] = 0x107077cull; f_19936d8(c);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_10707cc; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x107079cull; f_10707e0(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10707a8ull; f_1993698(c);
    goto L_10707b0;
L_10707ac:;
    c->x[19] = (uint32_t)(0u | 0u);
L_10707b0:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
L_10707c8:;
    g_st64_u(c, 0x7ffu);
L_10707cc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10707d8ull; f_10707e0(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    __asm__ volatile("" ::: "memory"); goto L_10707b0;
}
void f_10707e0(Cpu *c) {
    FN_ENTER(0x10707e0ull);
L_10707e0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x44509u);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x1070814u);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_1070890; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x63508u);
    rt_blr(c, 8, 0x107082cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_107084c; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x1070838ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea320u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1070968; }
L_107084c:;
    g_ld64_u(c, 0xa75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x62516u);
    g_ldp64_d(c, 0x57c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_1070868; }
    c->x[30] = 0x1070868ull; f_19936c8(c);
L_1070868:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1070874u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1070884; }
    c->x[30] = 0x1070884ull; f_1993698(c);
L_1070884:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1070890; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_1070894;
L_1070890:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1070894:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10708a0; }
    c->x[30] = 0x10708a0ull; f_1993698(c);
L_10708a0:;
    if ((uint32_t)c->x[21] == 0) { goto L_10708ac; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1070954;
L_10708ac:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x44509u);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 9, 0x10708c4u);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_1070940; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x63508u);
    rt_blr(c, 8, 0x10708dcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10708fc; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x10708e8ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea320u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1070970; }
L_10708fc:;
    g_ld64_u(c, 0xa73u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x62514u);
    g_ldp64_d(c, 0x57c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_1070918; }
    c->x[30] = 0x1070918ull; f_19936c8(c);
L_1070918:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1070924u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1070934; }
    c->x[30] = 0x1070934ull; f_1993698(c);
L_1070934:;
    if (((c->x[19] >> 0) & 1) == 0) { goto L_1070940; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_1070944;
L_1070940:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1070944:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1070950; }
    c->x[30] = 0x1070950ull; f_1993698(c);
L_1070950:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_1070954:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_1070968:;
    c->x[21] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1070894;
L_1070970:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1070944;
}
void f_1070978(Cpu *c) {
    FN_ENTER(0x1070978ull);
L_1070978:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10709cc; }
    c->x[30] = 0x10709a0ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_10709cc; }
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_10709ec; }
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10709fc; }
    c->x[30] = 0x10709bcull; f_19936d8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1070a04; }
    g_ld64_u(c, 0xe60u);
    goto L_1070a08;
L_10709cc:;
    c->x[19] = (uint32_t)(0u | 0u);
L_10709d0:;
    v_ldp_p(c, 0x237d09u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_10709ec:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10709f4ull; f_1993698(c);
    c->x[19] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_10709d0;
L_10709fc:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_1070a08;
L_1070a04:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1070a08:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x1070a14u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[21] == 0) { goto L_1070a38; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1070a24ull; f_1993698(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1070a2cull; f_1993698(c);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_1070a44; }
    c->x[19] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_10709d0;
L_1070a38:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1070a40ull; f_1993698(c);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1070afc; }
L_1070a44:;
    g_ld64_u(c, 0xa74u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1070a60; }
    c->x[30] = 0x1070a54ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_1070a60; }
    g_ld64_u(c, 0xe68u);
    goto L_1070a64;
L_1070a60:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1070a64:;
    g_stp64_d(c, 0x57c08u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1070a74ull; f_1195a54(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x18a60u);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1009u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1070a90; }
    c->x[30] = 0x1070a90ull; f_1993698(c);
L_1070a90:;
    fp_cmp_p(c, 0x928u);
    if (COND_LE(c)) { goto L_1070aa0; }
    c->x[19] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_10709d0;
L_1070aa0:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x31108u);
    rt_blr(c, 8, 0x1070ab0u);
    g_ld32_u(c, 0x3668u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1070b04; }
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1070b0c; }
    c->x[30] = 0x1070accull; f_19936d8(c);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_1070b10; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1070aecull; f_10707e0(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1070af8ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_10709d0;
L_1070afc:;
    c->x[19] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_10709d0;
L_1070b04:;
    c->x[19] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_10709d0;
L_1070b0c:;
    g_st64_u(c, 0x7ffu);
L_1070b10:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1070b1cull; f_10707e0(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    __asm__ volatile("" ::: "memory"); goto L_10709d0;
}
void f_1070b24(Cpu *c) {
    FN_ENTER(0x1070b24ull);
L_1070b24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x66108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1070b48u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x1070b58u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[30] = 0x1070b60ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x28u);
    g_st32_u(c, 0x3668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1070b74(Cpu *c) {
    FN_ENTER(0x1070b74ull);
L_1070b74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x66108u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1070b98u);
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74fffu);
    if (c->x[0] == 0) { goto L_1070bb0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_1070bb0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1070bbc(Cpu *c) {
    FN_ENTER(0x1070bbcull);
L_1070bbc:;
    v_st_s(c, 0xd06feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x51d08u);
    rt_blr(c, 8, 0x1070becu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x1260u);
    c->x[30] = 0x1070bf8ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x74c08u);
    v_ld_u(c, 0x1ed08u);
    c->x[30] = 0x1070c08ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x74c08u);
    v_ld_u(c, 0x20d09u);
    c->x[30] = 0x1070c18ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2a908u);
    rt_blr(c, 8, 0x1070c2cu);
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0x1260u);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1070c3cull; f_19936d8(c);
    g_mov64(c, 0x17u);
    g_ldp64_d(c, 0x54d00u);
    v_ld_u(c, 0x22d0au);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x57508u);
    rt_blr(c, 8, 0x1070c54u);
    fp_fromint_s(c, 4, (uint32_t)c->x[0], 32, 0, 0);
    fp_imm_s(c, 3, 0x41200000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    c->x[30] = 0x1070c70ull; f_1298bac(c);
    if (c->x[23] == 0) { goto L_1070c7c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1070c7cull; f_1993698(c);
L_1070c7c:;
    if (c->x[22] == 0) { goto L_1070c88; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1070c88ull; f_1993698(c);
L_1070c88:;
    if (c->x[21] == 0) { goto L_1070c94; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1070c94ull; f_1993698(c);
L_1070c94:;
    if (c->x[20] == 0) { goto L_1070ca0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1070ca0ull; f_1993698(c);
L_1070ca0:;
    g_ld32_u(c, 0x3668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x3668u);
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    v_ld_s(c, 0x302feau);
    return;
}
void f_1070cc8(Cpu *c) {
    FN_ENTER(0x1070cc8ull);
L_1070cc8:;
    g_ld64_r(c, 8, 0x25ec040u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_1070ce4; }
    TAIL_CALL(f_19936f8(c));
L_1070ce4:;
    return;
}
void f_1070ce8(Cpu *c) {
    FN_ENTER(0x1070ce8ull);
L_1070ce8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1070d14; }
    c->x[30] = 0x1070d14ull; f_19936f8(c);
L_1070d14:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1070d24(Cpu *c) {
    FN_ENTER(0x1070d24ull);
L_1070d24:;
    g_st64_u(c, 0x1401u);
    return;
}
void f_1070d2c(Cpu *c) {
    FN_ENTER(0x1070d2cull);
L_1070d2c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c9285cull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1070d54ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1070d6c(Cpu *c) {
    FN_ENTER(0x1070d6cull);
L_1070d6c:;
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x2008u);
    g_st64_u(c, 0x1401u);
    return;
}
void f_1070d84(Cpu *c) {
    FN_ENTER(0x1070d84ull);
L_1070d84:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_1070db8; }
L_1070d9c:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_1070db0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1070db0u);
L_1070db0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1070d9c; }
L_1070db8:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_1070dcc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1070dccu);
L_1070dcc:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1070de4; }
L_1070dd4:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1070ddcull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1070dd4; }
L_1070de4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1070dfc; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
L_1070dfc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1070e08(Cpu *c) {
    FN_ENTER(0x1070e08ull);
L_1070e08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1070e24ull; f_1071070(c);
    g_addi64(c, 0x28268u);
    g_addi64(c, 0x18009u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x82508u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1070e44(Cpu *c) {
    FN_ENTER(0x1070e44ull);
L_1070e44:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x36u);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x677u);
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_mov64(c, 0x54u);
    if (c->x[23] == 0) { goto L_1070f3c; }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1070ecc; }
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_1070ed0; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
    goto L_1070ed0;
L_1070ecc:;
    c->x[25] = (uint64_t)(c->x[9] & c->x[24]);
L_1070ed0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_1070f3c; }
    if (c->x[10] == 0) { goto L_1070f14; }
L_1070ee0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1070f3c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_1070efc; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_1070efc:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_1070f3c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1070ee0; }
    goto L_1071058;
L_1070f14:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1070f3c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1070f3c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1070f14; }
    goto L_1071058;
L_1070f3c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1070f44ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x55696u);
    g_stp64_d(c, 0x1571fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[23] == 0) { goto L_1070f74; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1070fe4; }
L_1070f74:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1070f90; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1070f94;
L_1070f90:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1070f94:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1070fb4ull; f_10711a8(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1070fd4; }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CS(c)) { goto L_1070fdc; }
    g_mov64(c, 0x319u);
    goto L_1070fe4;
L_1070fd4:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_1070fe4;
L_1070fdc:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
L_1070fe4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1071000; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x135u);
    goto L_107104c;
L_1071000:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x2aau);
    g_st64_u(c, 0x135u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_107104c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1071040; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1071044; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1071044;
L_1071040:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1071044:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a135u);
L_107104c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1071058:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1071070(Cpu *c) {
    FN_ENTER(0x1071070ull);
L_1071070:;
    g_ld64_u(c, 0x28u);
    c->x[11] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x814au);
    c->x[10] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[10] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[9] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    g_ld64_u(c, 0x40cu);
    if (c->x[12] == 0) { goto L_10710d8; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_10710e0; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_10710e4; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_10710e4;
L_10710d8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_10710e0:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_10710e4:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_1071148; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_1071150; }
    if (c->x[14] == 0) { goto L_1071158; }
L_10710fc:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_107112c; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_107111c; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_107111c:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_10711a0; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_1071138; }
L_107112c:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_1071198; }
L_1071138:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_10710fc; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1071148:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1071150:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1071158:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_107115c:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1071190; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_1071184; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_1071198; }
L_1071184:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_107115c; }
    goto L_107119c;
L_1071190:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1071198:;
    g_mov64(c, 0x160u);
L_107119c:;
    return;
L_10711a0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_10711a8(Cpu *c) {
    FN_ENTER(0x10711a8ull);
L_10711a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_10711e4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_10711e0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x10711d8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_10711e4;
L_10711e0:;
    g_mov64(c, 0x34u);
L_10711e4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_10711fc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1071268;
L_10711fc:;
    if (COND_CS(c)) { goto L_1071278; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1071218; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_107121c;
L_1071218:;
    c->x[8] = (uint32_t)(0u | 0u);
L_107121c:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1071250; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1071254;
L_1071250:;
    c->x[30] = 0x1071254ull; f_1993728(c);
L_1071254:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1071278; }
    g_mov64(c, 0x260u);
L_1071268:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1071288(c));
L_1071278:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1071288(Cpu *c) {
    FN_ENTER(0x1071288ull);
L_1071288:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_10712e4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_10714f0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10712b4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10712c8; }
    c->x[30] = 0x10712c8ull; f_19935d8(c);
L_10712c8:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_10712fc; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1071340;
L_10712e4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_10712f4; }
    c->x[30] = 0x10712f4ull; f_19935d8(c);
L_10712f4:;
    g_st64_u(c, 0x67fu);
    goto L_10714e0;
L_10712fc:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1071304:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1071304; }
L_1071340:;
    if (c->x[9] == 0) { goto L_1071360; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_107134c:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_107134c; }
L_1071360:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_10714e0; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_107138c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1071390; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1071390;
L_107138c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1071390:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_10714e0; }
    g_mov64(c, 0x14du);
L_10713a4:;
    if (c->x[9] == 0) { goto L_1071440; }
    g_mov64(c, 0x14cu);
L_10713ac:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_10713b4:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_10713c8; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_10713c8:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1071430; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_10714c8; }
L_10713e4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1071400; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_10713e4; }
L_1071400:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10713b4; }
    goto L_10714e0;
L_1071430:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10713ac; }
    goto L_10714e0;
L_1071440:;
    g_mov64(c, 0x1ecu);
L_1071444:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_10714b4; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10714c8; }
    g_mov64(c, 0x190u);
L_1071468:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1071484; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1071468; }
L_1071484:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1071444; }
    goto L_10714e0;
L_10714b4:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1071440; }
    goto L_10714e0;
L_10714c8:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10713a4; }
L_10714e0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_10714f0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1071500ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1071524ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1071538ull; f_1993678(c);
    c->x[30] = 0x107153cull; f_1993688(c);
    TAIL_CALL(f_107153c(c));
}
void f_107153c(Cpu *c) {
    FN_ENTER(0x107153cull);
L_107153c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x1071554ull; f_19935b8(c);
    c->x[2] = (uint32_t)(0u | 0x2000u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x400u);
    g_st64_u(c, 0x274u);
    g_st32_u(c, 0x127fu);
    g_st32_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1071580(Cpu *c) {
    FN_ENTER(0x1071580ull);
L_1071580:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_107158c; }
    TAIL_CALL(f_19935c8(c));
L_107158c:;
    return;
}
void f_1071590(Cpu *c) {
    FN_ENTER(0x1071590ull);
L_1071590:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1295u);
    g_ld32_u(c, 0xa88u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_107161c; }
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[21], 31) & 0xfffffffeu);
    c->x[22] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10715d0ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x3e0u);
    hle_memset(c);
    g_st32_u(c, 0xbf7u);
    g_ldp64_d(c, 0x15020u);
    g_addi64(c, 0x3e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x10715fcull; f_13b9f68(c);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_1071608; }
    c->x[30] = 0x1071608ull; f_19935c8(c);
L_1071608:;
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0xa88u);
    g_ld64_u(c, 0x3e8u);
    g_ld32_u(c, 0x1295u);
    g_st64_u(c, 0x288u);
L_107161c:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x51d513u);
    g_ld32_u(c, 0x1288u);
    g_st32_u(c, 0x1268u);
    g_ld32_u(c, 0x128au);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0x1288u);
    g_ldst_x(c, 0x5ba928u);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_1071680; }
    v_ld_u(c, 0xe900u);
L_107164c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu));
    g_ldst_x(c, 0x53ad2cu);
    v_ld_u(c, 0xe981u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_1071680; }
    g_ldst_x(c, 0x51a92cu);
    g_st32_u(c, 0x118au);
    g_ld64_u(c, 0x289u);
    g_addsub_is(c, 0x97fu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_107164c; }
    goto L_1071684;
L_1071680:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_1071684:;
    g_ldst_x(c, 0x51ad28u);
    g_st32_u(c, 0x110bu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10716a8(Cpu *c) {
    FN_ENTER(0x10716a8ull);
L_10716a8:;
    g_st32_u(c, 0x101fu);
    return;
}
void f_10716b0(Cpu *c) {
    FN_ENTER(0x10716b0ull);
L_10716b0:;
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0x110au);
    g_ld64_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_ld64_u(c, 0x120u);
    g_st32_u(c, 0x110au);
    g_ldst_x(c, 0x53a92au);
    g_st64_u(c, 0x12au);
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0x10au);
    g_ldst_x(c, 0x59a55fu);
    g_ld32_u(c, 0x110eu);
    g_addsub_is(c, 0x29dfu);
    if (COND_LT(c)) { goto L_1071794; }
    g_ld64_u(c, 0x10au);
    g_ld64_u(c, 0x149u);
    g_addsub_is(c, 0x29dfu);
    if (COND_NE(c)) { goto L_1071700; }
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_107178c;
L_1071700:;
    v_ld_u(c, 0xe920u);
    g_ld64_r(c, 12, 0x25ec048u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0x1u);
L_1071714:;
    g_ldst_x(c, 0x53b54fu);
    v_ld_u(c, 0xe9e1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    g_addsub_rs(c, 0x13a1fu);
    if (COND_GE(c)) { goto L_1071734; }
    g_ldst_x(c, 0x53c14eu);
    g_addi64(c, 0x1c1d1u);
    goto L_107173c;
L_1071734:;
    c->x[14] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x191u);
L_107173c:;
    v_ld_u(c, 0xa22u);
    fp_cmp_p(c, 0x41u);
    if (COND_PL(c)) { goto L_107175c; }
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_107178c; }
    g_ldst_x(c, 0x51ad4fu);
    g_st32_u(c, 0x11ebu);
    goto L_1071770;
L_107175c:;
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_107178c; }
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[16]);
    g_ldst_x(c, 0x51ad4eu);
    g_st32_u(c, 0x11cbu);
L_1071770:;
    g_ld32_u(c, 0x110eu);
    g_ld64_u(c, 0x10au);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0x0u) | ((((uint32_t)c->x[13] & 0x1u) | (ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu)) & 0xffffffffu));
    g_addsub_rs(c, 0x139bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1071714; }
L_107178c:;
    g_ldst_x(c, 0x51ad49u);
    g_st32_u(c, 0x112bu);
L_1071794:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1008u);
    return;
}
void f_10717a0(Cpu *c) {
    FN_ENTER(0x10717a0ull);
L_10717a0:;
    v_ld_u(c, 0xe822u);
    v_st_u(c, 0xe820u);
    g_ld32_u(c, 0x1029u);
    g_ld64_u(c, 0xau);
    fp_cmp_p(c, 0x2u);
    g_ldst_x(c, 0x5ba548u);
    v_ld_u(c, 0xe901u);
    if (COND_LE(c)) { goto L_10717fc; }
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_107189c; }
L_10717c8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu));
    g_ldst_x(c, 0x53ad4cu);
    v_ld_u(c, 0xe980u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_107189c; }
    g_ldst_x(c, 0x51a54cu);
    g_st32_u(c, 0x1189u);
    g_ld64_u(c, 0xau);
    g_addsub_is(c, 0x97fu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_10717c8; }
    goto L_10718a0;
L_10717fc:;
    g_ld32_u(c, 0x100du);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0x1u) | (ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu)) & 0xffffffffu));
    g_addsub_rs(c, 0x1357fu);
    if (COND_GE(c)) { goto L_1071890; }
    g_ld64_r(c, 12, 0x25ec048u);
L_1071818:;
    g_ldst_x(c, 0x53ad4eu);
    v_ld_u(c, 0xe9c0u);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x135ffu);
    if (COND_GE(c)) { goto L_1071838; }
    g_ldst_x(c, 0x53bd4du);
    g_addi64(c, 0x1c1b0u);
    goto L_1071840;
L_1071838:;
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x190u);
L_1071840:;
    v_ld_u(c, 0xa02u);
    fp_cmp_p(c, 0x40u);
    if (COND_PL(c)) { goto L_1071860; }
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_1071890; }
    g_ldst_x(c, 0x51a54eu);
    g_st32_u(c, 0x11c9u);
    goto L_1071874;
L_1071860:;
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_1071890; }
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[15]);
    g_ldst_x(c, 0x51a54du);
    g_st32_u(c, 0x11a9u);
L_1071874:;
    g_ld32_u(c, 0x100du);
    g_ld64_u(c, 0xau);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0x1u) | (ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu)) & 0xffffffffu));
    g_addsub_rs(c, 0x1357fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1071818; }
L_1071890:;
    g_ldst_x(c, 0x51a548u);
    g_st32_u(c, 0x1109u);
    return;
L_107189c:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_10718a0:;
    g_ldst_x(c, 0x51ad48u);
    g_st32_u(c, 0x110bu);
    return;
}
void f_10718ac(Cpu *c) {
    FN_ENTER(0x10718acull);
L_10718ac:;
    g_ld32_u(c, 0x1008u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_10718bc(Cpu *c) {
    FN_ENTER(0x10718bcull);
L_10718bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2608118ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10718d8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10718e0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10718e8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10718f0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10718f8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1071900ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1071910(Cpu *c) {
    FN_ENTER(0x1071910ull);
L_1071910:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2608000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x118273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1071940ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1071950ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x107196cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x107197cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1071998ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10719a8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10719c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10719d4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10719ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10719fcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10718bcull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1071a20ull; f_100019c(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    c->x[10] = (uint64_t)(0x25ec000ull);
    c->x[11] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2908u);
    g_ld64_u(c, 0x2d4au);
    g_ld64_u(c, 0x316bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x123e9u);
    g_st64_u(c, 0x15fu);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_ld64_r(c, 9, 0x25ec068u);
    g_stp32_d(c, 0x12fe8u);
    g_ld64_r(c, 8, 0x25ec070u);
    c->x[10] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x127eau);
    c->x[9] = (uint32_t)(0xb3u);
    g_stp32_d(c, 0x123e9u);
    g_ld64_r(c, 8, 0x25ec078u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_stp32_d(c, 0x123e9u);
    g_ld64_r(c, 8, 0x25ec080u);
    g_ld64_r(c, 10, 0x25ec088u);
    c->x[9] = (uint32_t)(0x4fu);
    g_stp32_d(c, 0x123e9u);
    c->x[8] = (uint32_t)(0x9u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x148u);
    c->x[30] = 0x1071aa4ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1071ab0ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0x4d2u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1071abcull; f_132e4e8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1071accull; f_13031a8(c);
    g_ld64_r(c, 8, 0x25ec090u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1071ae0ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1071aecull; f_19935a8(c);
    c->x[1] = (uint32_t)(0x929u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1071af8ull; f_132e4e8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1071b08ull; f_13031a8(c);
    g_ld64_r(c, 8, 0x25ec098u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1071b1cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1071b24ull; f_10b5014(c);
    g_ld64_r(c, 8, 0x25ec0a0u);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1071b40(Cpu *c) {
    FN_ENTER(0x1071b40ull);
L_1071b40:;
    g_ld32_u(c, 0x7000u);
    return;
}
