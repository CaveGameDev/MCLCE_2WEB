// [chunk] world_10a06e0.c (world): guest 0x10a06e0..0x10b6ce0, 500 functions, was main_009.c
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
void f_10007f8(Cpu *c);
void f_1002f70(Cpu *c);
void f_10032b0(Cpu *c);
void f_100331c(Cpu *c);
void f_10034ec(Cpu *c);
void f_1006e60(Cpu *c);
void f_101d3a0(Cpu *c);
void f_102289c(Cpu *c);
void f_102e8dc(Cpu *c);
void f_102f49c(Cpu *c);
void f_10332e4(Cpu *c);
void f_1033a98(Cpu *c);
void f_104ba40(Cpu *c);
void f_104bd30(Cpu *c);
void f_104bda8(Cpu *c);
void f_109031c(Cpu *c);
void f_109038c(Cpu *c);
void f_10905ac(Cpu *c);
void f_10a16c4(Cpu *c);
void f_10a19f0(Cpu *c);
void f_10a1ee4(Cpu *c);
void f_10a214c(Cpu *c);
void f_10a2304(Cpu *c);
void f_10a24bc(Cpu *c);
void f_10a25f4(Cpu *c);
void f_10a27f0(Cpu *c);
void f_10a2978(Cpu *c);
void f_10a2d38(Cpu *c);
void f_10a3188(Cpu *c);
void f_10a3368(Cpu *c);
void f_10a3548(Cpu *c);
void f_10a3728(Cpu *c);
void f_10a3908(Cpu *c);
void f_10a3ae8(Cpu *c);
void f_10a3ff4(Cpu *c);
void f_10a481c(Cpu *c);
void f_10a4ad0(Cpu *c);
void f_10a65d0(Cpu *c);
void f_10a85d0(Cpu *c);
void f_10a9b10(Cpu *c);
void f_10a9cc0(Cpu *c);
void f_10a9da0(Cpu *c);
void f_10aa124(Cpu *c);
void f_10aa280(Cpu *c);
void f_10aa460(Cpu *c);
void f_10aaa70(Cpu *c);
void f_10aac3c(Cpu *c);
void f_10aafe0(Cpu *c);
void f_10abfec(Cpu *c);
void f_10ac154(Cpu *c);
void f_10ac464(Cpu *c);
void f_10acba8(Cpu *c);
void f_10acca8(Cpu *c);
void f_10ad0b0(Cpu *c);
void f_10ad290(Cpu *c);
void f_10ad370(Cpu *c);
void f_10ad6f4(Cpu *c);
void f_10ad740(Cpu *c);
void f_10ad820(Cpu *c);
void f_10adad4(Cpu *c);
void f_10adbb0(Cpu *c);
void f_10af264(Cpu *c);
void f_10af510(Cpu *c);
void f_10b0148(Cpu *c);
void f_10b05a4(Cpu *c);
void f_10b0dd0(Cpu *c);
void f_10b174c(Cpu *c);
void f_10b1a10(Cpu *c);
void f_10b1af0(Cpu *c);
void f_10b1da4(Cpu *c);
void f_10b1eec(Cpu *c);
void f_10b262c(Cpu *c);
void f_10b2830(Cpu *c);
void f_10b2a10(Cpu *c);
void f_10b2af0(Cpu *c);
void f_10b2e74(Cpu *c);
void f_10b2ff0(Cpu *c);
void f_10b30cc(Cpu *c);
void f_10b32f8(Cpu *c);
void f_10b35bc(Cpu *c);
void f_10b369c(Cpu *c);
void f_10b3950(Cpu *c);
void f_10b3a98(Cpu *c);
void f_10b41d8(Cpu *c);
void f_10b43dc(Cpu *c);
void f_10b45bc(Cpu *c);
void f_10b469c(Cpu *c);
void f_10b4a20(Cpu *c);
void f_10b4b9c(Cpu *c);
void f_10b4c78(Cpu *c);
void f_10b51d8(Cpu *c);
void f_10bee4c(Cpu *c);
void f_10bf424(Cpu *c);
void f_10c91f8(Cpu *c);
void f_10d5f5c(Cpu *c);
void f_10d6274(Cpu *c);
void f_10d6b50(Cpu *c);
void f_10e2cbc(Cpu *c);
void f_10e3a90(Cpu *c);
void f_10e41cc(Cpu *c);
void f_10e7ac4(Cpu *c);
void f_10e7ae8(Cpu *c);
void f_10e7af0(Cpu *c);
void f_10e7af8(Cpu *c);
void f_10e7b00(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_111e238(Cpu *c);
void f_1135100(Cpu *c);
void f_1135444(Cpu *c);
void f_113546c(Cpu *c);
void f_1154264(Cpu *c);
void f_11542a4(Cpu *c);
void f_1154320(Cpu *c);
void f_11545a4(Cpu *c);
void f_1155354(Cpu *c);
void f_1155390(Cpu *c);
void f_11553f0(Cpu *c);
void f_11555e8(Cpu *c);
void f_115cca8(Cpu *c);
void f_115dc9c(Cpu *c);
void f_115e368(Cpu *c);
void f_11602f8(Cpu *c);
void f_1183770(Cpu *c);
void f_1191574(Cpu *c);
void f_11b3fd4(Cpu *c);
void f_11e6638(Cpu *c);
void f_120a304(Cpu *c);
void f_120a3c4(Cpu *c);
void f_120a484(Cpu *c);
void f_120a688(Cpu *c);
void f_121b0ac(Cpu *c);
void f_121b96c(Cpu *c);
void f_121b9c0(Cpu *c);
void f_1221890(Cpu *c);
void f_12220cc(Cpu *c);
void f_1225ad4(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225e70(Cpu *c);
void f_1225ee8(Cpu *c);
void f_122683c(Cpu *c);
void f_122684c(Cpu *c);
void f_122686c(Cpu *c);
void f_1226de4(Cpu *c);
void f_1228158(Cpu *c);
void f_122b418(Cpu *c);
void f_122b488(Cpu *c);
void f_122b780(Cpu *c);
void f_122b8d4(Cpu *c);
void f_122bebc(Cpu *c);
void f_12396cc(Cpu *c);
void f_123dc94(Cpu *c);
void f_12431ac(Cpu *c);
void f_1245634(Cpu *c);
void f_1245768(Cpu *c);
void f_1262604(Cpu *c);
void f_12c231c(Cpu *c);
void f_12d461c(Cpu *c);
void f_12d469c(Cpu *c);
void f_12d46b0(Cpu *c);
void f_12d487c(Cpu *c);
void f_12d48e4(Cpu *c);
void f_12f8898(Cpu *c);
void f_12f8f00(Cpu *c);
void f_12f8f54(Cpu *c);
void f_132e474(Cpu *c);
void f_132e554(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e720(Cpu *c);
void f_1375e90(Cpu *c);
void f_1384224(Cpu *c);
void f_13842d4(Cpu *c);
void f_13842e4(Cpu *c);
void f_13842ec(Cpu *c);
void f_13842f4(Cpu *c);
void f_1384304(Cpu *c);
void f_1384340(Cpu *c);
void f_138439c(Cpu *c);
void f_13843a4(Cpu *c);
void f_13843b0(Cpu *c);
void f_13849c0(Cpu *c);
void f_13a055c(Cpu *c);
void f_13a0718(Cpu *c);
void f_13ba1b8(Cpu *c);
void f_13ba1cc(Cpu *c);
void f_13ba43c(Cpu *c);
void f_13bc3f0(Cpu *c);
void f_13c3d50(Cpu *c);
void f_13c4064(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf080(Cpu *c);
void f_13cfd70(Cpu *c);
void f_13d030c(Cpu *c);
void f_13d0974(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea904(Cpu *c);
void f_13ead80(Cpu *c);
void f_143436c(Cpu *c);
void f_14343d0(Cpu *c);
void f_1434434(Cpu *c);
void f_14344fc(Cpu *c);
void f_14345c4(Cpu *c);
void f_143461c(Cpu *c);
void f_14ffccc(Cpu *c);
void f_1592c50(Cpu *c);
void f_16e7504(Cpu *c);
void f_16e9460(Cpu *c);
void f_16eefa8(Cpu *c);
void f_1723274(Cpu *c);
void f_17236c8(Cpu *c);
void f_183743c(Cpu *c);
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
void f_1993798(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993828(Cpu *c);
void f_1993868(Cpu *c);
void f_19938c8(Cpu *c);
void f_19938f8(Cpu *c);
void f_1993988(Cpu *c);
void f_10a06e0(Cpu *c) {
    FN_ENTER(0x10a06e0ull);
L_10a06e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a06fcull; f_11542a4(c);
    c->x[30] = 0x10a0700ull; f_120a3c4(c);
    g_st64_u(c, 0x1680u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a070cull; f_11542a4(c);
    g_st32_u(c, 0x3280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a071c(Cpu *c) {
    FN_ENTER(0x10a071cull);
L_10a071c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1680u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a0738ull; f_120a304(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a0744ull; f_1155390(c);
    g_ld32_u(c, 0x3281u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1155390(c));
}
void f_10a0758(Cpu *c) {
    FN_ENTER(0x10a0758ull);
L_10a0758:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x13915u);
    g_ldp64_d(c, 0x70016u);
    if (c->x[0] == 0) { goto L_10a07ac; }
    c->x[30] = 0x10a0788ull; f_19936d8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17e76u);
    g_addi64(c, 0x8116u);
    if (c->x[19] == 0) { goto L_10a07c4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a07a4ull; f_19936c8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_10a07c8;
L_10a07ac:;
    g_addi64(c, 0x3e8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff6u);
    g_addi64(c, 0x8116u);
    goto L_10a07c8;
L_10a07c4:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_10a07c8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x10a07d4u);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_10a07e0; }
    c->x[30] = 0x10a07e0ull; f_1993698(c);
L_10a07e0:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_10a07ec; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a07ecull; f_1993698(c);
L_10a07ec:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10a0804(Cpu *c) {
    FN_ENTER(0x10a0804ull);
L_10a0804:;
    g_ld64_u(c, 0x1400u);
    return;
}
void f_10a080c(Cpu *c) {
    FN_ENTER(0x10a080cull);
L_10a080c:;
    g_ld32_u(c, 0x3000u);
    return;
}
void f_10a0814(Cpu *c) {
    FN_ENTER(0x10a0814ull);
L_10a0814:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a0820; }
    TAIL_CALL(f_19936f8(c));
L_10a0820:;
    return;
}
void f_10a0824(Cpu *c) {
    FN_ENTER(0x10a0824ull);
L_10a0824:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a0840; }
    c->x[30] = 0x10a0840ull; f_19936f8(c);
L_10a0840:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a0850(Cpu *c) {
    FN_ENTER(0x10a0850ull);
L_10a0850:;
    c->x[0] = (uint32_t)(0xecu);
    return;
}
void f_10a0858(Cpu *c) {
    FN_ENTER(0x10a0858ull);
L_10a0858:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a086cull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25eca28u);
    g_st64_u(c, 0x167fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a0898(Cpu *c) {
    FN_ENTER(0x10a0898ull);
L_10a0898:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a08b8ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25eca28u);
    v_st_u(c, 0x14a69u);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    v_st_u(c, 0x16a68u);
    g_st8_u(c, 0xc27fu);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_10a08e8(Cpu *c) {
    FN_ENTER(0x10a08e8ull);
L_10a08e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a090cu);
    v_st_u(c, 0x14a80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0920u);
    v_st_u(c, 0x16a80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0934u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0xc288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a0948(Cpu *c) {
    FN_ENTER(0x10a0948ull);
L_10a0948:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    v_ld_u(c, 0x14a80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x10a0970u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x16a80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x10a0984u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4502u);
    g_ld8_u(c, 0xc281u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_10a09a0(Cpu *c) {
    FN_ENTER(0x10a09a0ull);
L_10a09a0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x17114u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a09d0; }
    c->x[30] = 0x10a09d0ull; f_19936d8(c);
L_10a09d0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a09e0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a09ec; }
    c->x[30] = 0x10a09ecull; f_1993698(c);
L_10a09ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a09fc(Cpu *c) {
    FN_ENTER(0x10a09fcull);
L_10a09fc:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_10a0a04(Cpu *c) {
    FN_ENTER(0x10a0a04ull);
L_10a0a04:;
    v_ld_u(c, 0x14800u);
    return;
}
void f_10a0a0c(Cpu *c) {
    FN_ENTER(0x10a0a0cull);
L_10a0a0c:;
    v_ld_u(c, 0x16800u);
    return;
}
void f_10a0a14(Cpu *c) {
    FN_ENTER(0x10a0a14ull);
L_10a0a14:;
    g_ld8_u(c, 0xc000u);
    return;
}
void f_10a0a1c(Cpu *c) {
    FN_ENTER(0x10a0a1cull);
L_10a0a1c:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a0a28; }
    TAIL_CALL(f_19936f8(c));
L_10a0a28:;
    return;
}
void f_10a0a2c(Cpu *c) {
    FN_ENTER(0x10a0a2cull);
L_10a0a2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a0a48; }
    c->x[30] = 0x10a0a48ull; f_19936f8(c);
L_10a0a48:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a0a58(Cpu *c) {
    FN_ENTER(0x10a0a58ull);
L_10a0a58:;
    c->x[0] = (uint32_t)(0xeau);
    return;
}
void f_10a0a60(Cpu *c) {
    FN_ENTER(0x10a0a60ull);
L_10a0a60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260acd8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10a0a7cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10a0a84ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a0a8cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a0a94ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a0a9cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a0aa4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a0ab4(Cpu *c) {
    FN_ENTER(0x10a0ab4ull);
L_10a0ab4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260a000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xcd8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a0ae4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a0af4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a0b10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a0b20ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10a0b3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a0b4cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10a0b68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a0b78ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a0b90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a0ba0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10a0a60ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10a0bd0(Cpu *c) {
    FN_ENTER(0x10a0bd0ull);
L_10a0bd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a0be4ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25eca30u);
    g_stp64_d(c, 0xf4fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x1a7fu);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x627fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a0c14(Cpu *c) {
    FN_ENTER(0x10a0c14ull);
L_10a0c14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x51908u);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a0c40; }
    c->x[30] = 0x10a0c40ull; f_19935c8(c);
L_10a0c40:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_10a0c80; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_10a0c7c; }
    g_addi64(c, 0x18509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 4));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_st64_u(c, 0x1e68u);
L_10a0c7c:;
    c->x[30] = 0x10a0c80ull; f_19935d8(c);
L_10a0c80:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a0c94; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_10a0c94:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a0ca0(Cpu *c) {
    FN_ENTER(0x10a0ca0ull);
L_10a0ca0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x51908u);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a0ccc; }
    c->x[30] = 0x10a0cccull; f_19935c8(c);
L_10a0ccc:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_10a0d0c; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_10a0d08; }
    g_addi64(c, 0x18509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 4));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_st64_u(c, 0x1e68u);
L_10a0d08:;
    c->x[30] = 0x10a0d0cull; f_19935d8(c);
L_10a0d0c:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a0d18; }
    c->x[30] = 0x10a0d18ull; f_19936f8(c);
L_10a0d18:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a0d28(Cpu *c) {
    FN_ENTER(0x10a0d28ull);
L_10a0d28:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld32_u(c, 0x23bau);
    g_ld32_u(c, 0x1bbbu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_ld32_u(c, 0x13bcu);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x96u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10a0d70ull; f_12f8898(c);
    g_stp64_d(c, 0x757ffu);
    g_ld64_r(c, 8, 0x25eca30u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_ldst_s(c, 0x30cc1fu);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x141fu);
    g_st32_u(c, 0x301fu);
    g_ldst_s(c, 0x1f80819u);
    g_addsub_rs(c, 0x1d81fu);
    g_ldst_s(c, 0x1fc0018u);
    g_ldst_s(c, 0x1fd0008u);
    if (COND_EQ(c)) { goto L_10a0db8; }
    g_ldp64_d(c, 0x15841u);
    c->x[30] = 0x10a0db8ull; f_10a1ee4(c);
L_10a0db8:;
    g_stp32_d(c, 0x255793u);
    g_addsub_is(c, 0x2b7fu);
    g_stp32_d(c, 0x29575bu);
    if (COND_LT(c)) { goto L_10a0e8c; }
    c->x[22] = (uint32_t)(0u + (uint32_t)c->x[26] * (uint32_t)c->x[27]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10a0dd4ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x17u);
    hle_memset(c);
    g_st64_u(c, 0x2eb7u);
    g_addsub_is(c, 0x2b5fu);
    g_st32_u(c, 0x62b6u);
    if (COND_LT(c)) { goto L_10a0e8c; }
    c->x[12] = (uint32_t)((uint32_t)c->x[19] + ((uint32_t)c->x[28] << 7));
    c->x[9] = (uint32_t)((uint32_t)c->x[26] & 0x1u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[27], 31) & 0xfffffffeu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x80u);
L_10a0e0c:;
    g_addsub_is(c, 0x2b5fu);
    if (COND_NE(c)) { goto L_10a0e1c; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_10a0e5c;
L_10a0e1c:;
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_10a0e28:;
    c->x[16] = (uint32_t)((uint32_t)c->x[14] - 0x80u);
    g_ld64_u(c, 0x2eb1u);
    g_addi64(c, 0x21adu);
    g_ldst_x(c, 0x124290u);
    c->x[18] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[15]);
    g_ldst_x(c, 0x103e30u);
    g_ld64_u(c, 0x2eb1u);
    g_ldst_x(c, 0x123a90u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[11]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x100u);
    g_ldst_x(c, 0x104a30u);
    g_addsub_rs(c, 0x1355fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a0e28; }
L_10a0e5c:;
    if ((uint32_t)c->x[9] == 0) { goto L_10a0e7c; }
    c->x[14] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[28]);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[13] * (uint32_t)c->x[27]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + ((uint32_t)c->x[15] << 7));
    g_ld64_u(c, 0x2eafu);
    g_ldst_x(c, 0x123a8eu);
    g_ldst_x(c, 0x1035eeu);
L_10a0e7c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a0e0c; }
L_10a0e8c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_10a0ea8(Cpu *c) {
    FN_ENTER(0x10a0ea8ull);
L_10a0ea8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d14u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a0ed8; }
    c->x[30] = 0x10a0ed8ull; f_19936d8(c);
L_10a0ed8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a0ee8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a0ef4; }
    c->x[30] = 0x10a0ef4ull; f_1993698(c);
L_10a0ef4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a0f04(Cpu *c) {
    FN_ENTER(0x10a0f04ull);
L_10a0f04:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a0f34ull; f_11542a4(c);
    g_st32_u(c, 0x2a80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0f48u);
    g_st8_u(c, 0xb280u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0f5cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xb688u);
    c->x[30] = 0x10a0f6cull; f_11542a4(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0f80u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_10a10a0; }
    g_addi64(c, 0x30296u);
L_10a0f90:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0fa0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0fb4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0fc8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[26] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0fdcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[27] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a0ff0u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | ((((uint32_t)c->x[26] & 0xffff00ffu) | (ROR32((uint32_t)c->x[27], 24) & 0xff00u)) & 0xffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xff000000u) | ((((uint32_t)c->x[26] & 0xff00ffffu) | (ROR32((uint32_t)c->x[8], 16) & 0xff0000u)) & 0xffffffu));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x10a100cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0x80000000u) | ((((uint32_t)c->x[26] & 0x80ffffffu) | (ROR32((uint32_t)c->x[27], 8) & 0x7f000000u)) & 0x7fffffffu));
    rt_blr(c, 8, 0x10a1024u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[6] = (uint32_t)(ROR32((uint32_t)c->x[27], 7) & 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x10a1044ull; f_10e7ac4(c);
    g_ldp64_d(c, 0xf5128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10a1078; }
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1e88u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x1e88u);
    goto L_10a1084;
L_10a1078:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10a1084ull; f_10a214c(c);
L_10a1084:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a1094u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a0f90; }
L_10a10a0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_st32_u(c, 0x5288u);
    if ((uint32_t)c->x[8] == 0) { goto L_10a1148; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a10bcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5688u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x10a10d4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x4a88u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x10a10ecu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x4e88u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x10a1104u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[21] >> 31) & 1) != 0) { goto L_10a1148; }
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10a1118ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x17u);
    hle_memset(c);
    g_st64_u(c, 0x2e97u);
    g_st32_u(c, 0x6295u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_ld64_u(c, 0x3282u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x10a1148u);
L_10a1148:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_10a1168(Cpu *c) {
    FN_ENTER(0x10a1168ull);
L_10a1168:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a118cull; f_1155390(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0xb281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a11a0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0xb681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a11b4u);
    g_ldp64_d(c, 0xd5128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0xaaaa0000u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaaabu);
    c->x[1] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a11d4ull; f_1155390(c);
    g_ld64_u(c, 0x269u);
    g_ldp64_d(c, 0xd5115u);
    g_ld64_u(c, 0x2136u);
    goto L_10a12bc;
L_10a11e4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a11ecull; f_10e7ae8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x10a11f8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2116u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a1208ull; f_10e7af0(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x10a1214u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2116u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a1224ull; f_10e7af8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x10a1230u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld32_u(c, 0x12a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a1244u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x12a9u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a125cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld16_u(c, 0x26a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a1270u);
    g_ld8_u(c, 0x4ea9u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & 0x7fu);
    g_ld8_u(c, 0x52a9u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff8000u) | ((((uint32_t)c->x[1] & 0xffff807fu) | (ROR32((uint32_t)c->x[9], 25) & 0x7f80u)) & 0x7fffu));
    rt_blr(c, 8, 0x10a1290u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2116u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a12a0ull; f_10e7b00(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x10a12acu);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x1e88u);
    g_addi64(c, 0x182b5u);
    g_ld64_u(c, 0x2136u);
L_10a12bc:;
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a11e4; }
    g_ld32_u(c, 0x5281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x10a12d0u);
    g_ld64_u(c, 0x2a88u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_10a134c; }
    c->x[1] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a12f0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld32_u(c, 0x4a81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a1304u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld32_u(c, 0x4e81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a1318u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x6281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a132cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d03u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x175041u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 3));
L_10a134c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10a135c(Cpu *c) {
    FN_ENTER(0x10a135cull);
L_10a135c:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_10a1364(Cpu *c) {
    FN_ENTER(0x10a1364ull);
L_10a1364:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0xb288u);
    g_mov64(c, 0x33u);
    g_st8_u(c, 0xfa68u);
    g_ld8_u(c, 0xb688u);
    g_st8_u(c, 0xf668u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x90dea8u);
    g_ld64_u(c, 0x6a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_10a13cc; }
    g_addi64(c, 0x1852au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[10]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[10] ^ (c->x[8] >> 4));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_st64_u(c, 0x4e68u);
L_10a13cc:;
    g_ldp64_d(c, 0xd5149u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_10a1450; }
    c->x[24] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0xaaabull);
    goto L_10a13f4;
L_10a13ec:;
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x182d6u);
L_10a13f4:;
    c->x[1] = (uint64_t)(c->x[9] + c->x[22]);
    g_ld64_u(c, 0x5269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10a142c; }
    g_ld64_u(c, 0x829u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x429u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x4e68u);
    goto L_10a1434;
L_10a142c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a1434ull; f_10a2304(c);
L_10a1434:;
    g_ldp64_d(c, 0xd5109u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_10a13ec; }
L_10a1450:;
    g_ld64_u(c, 0x2a89u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_10a14e8; }
    c->x[8] = (uint32_t)(0u | 0u);
L_10a1460:;
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_10a14dc; }
    g_ld64_u(c, 0x268au);
    g_ld64_u(c, 0x2e89u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 25) & 0x7fffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffff80u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    g_ldst_x(c, 0x122129u);
    g_ld64_u(c, 0x226bu);
    g_ldst_x(c, 0x102969u);
    g_ld32_u(c, 0x5689u);
    g_addsub_is(c, 0x493fu);
    if (COND_LT(c)) { goto L_10a14d8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
L_10a14a0:;
    g_ldp32_d(c, 0x27514cu);
    g_ld64_u(c, 0x2e8bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    g_ldst_x(c, 0x12296au);
    g_ld32_u(c, 0x4a8bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[12] << 7));
    g_ld64_u(c, 0x226cu);
    g_ldst_x(c, 0x102d8au);
    g_ld32_u(c, 0x568au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_10a14a0; }
L_10a14d8:;
    g_ld64_u(c, 0x2a89u);
L_10a14dc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_10a1460; }
L_10a14e8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_10a14fc(Cpu *c) {
    FN_ENTER(0x10a14fcull);
L_10a14fc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x1268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    g_ldp64_d(c, 0x34d6au);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffff8ull);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1a97fu);
    c->x[21] = (uint64_t)(c->x[10] + c->x[9]);
    if (COND_EQ(c)) { goto L_10a1544; }
    g_ld64_u(c, 0x2a9u);
    c->x[22] = (uint64_t)(c->x[9] + ((uint64_t)(uint8_t)c->x[8] << 4));
    goto L_10a1550;
L_10a1544:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_10a1550;
L_10a154c:;
    g_ldst_s(c, 0x8deb6u);
L_10a1550:;
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_10a1578; }
    g_ldp64_d(c, 0x94d49u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[10] & 0x7fffffffffffff8ull);
    g_ldst_x(c, 0x1ba908u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint8_t)c->x[9] << 4));
    goto L_10a157c;
L_10a1578:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_10a157c:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_10a1658; }
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x10a1594u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a15a8u);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_10a1640; }
    g_ldp64_d(c, 0x15af8u);
    if (c->x[23] == 0) { goto L_10a15c0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x10a15c0ull; f_19936c8(c);
L_10a15c0:;
    g_ld32_u(c, 0x2b08u);
    g_ld32_u(c, 0x2a89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_10a162c; }
    g_ld64_u(c, 0x2708u);
    g_ld64_u(c, 0x2689u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_10a162c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_10a162c; }
    g_ld64_u(c, 0x2b08u);
    g_ld64_u(c, 0x2a89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_10a162c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_10a162c; }
    g_ldp64_d(c, 0xd6128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd5149u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20fff8u);
    goto L_10a1630;
L_10a162c:;
    c->x[24] = (uint32_t)(0u | 0u);
L_10a1630:;
    if (c->x[23] == 0) { goto L_10a163c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x10a163cull; f_1993698(c);
L_10a163c:;
    if ((uint32_t)c->x[24] != 0) { goto L_10a1660; }
L_10a1640:;
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x102d6u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[8]);
    g_addsub_is(c, 0x3d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a1550; }
    __asm__ volatile("" ::: "memory"); goto L_10a154c;
L_10a1658:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10a16ac;
L_10a1660:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x10a1670ull; f_10a16c4(c);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x75017u);
    g_mov64(c, 0x36u);
    if (c->x[0] == 0) { goto L_10a1684; }
    c->x[30] = 0x10a1684ull; f_19936d8(c);
L_10a1684:;
    g_stp64_d(c, 0x17c17u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x10a169cull; f_10a19f0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a16a8; }
    c->x[30] = 0x10a16a8ull; f_1993698(c);
L_10a16a8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_10a16ac:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10a16c4(Cpu *c) {
    FN_ENTER(0x10a16c4ull);
L_10a16c4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x126cu);
    c->x[8] = (uint64_t)(ROR64(c->x[12], 5) & 0x7ffffffffffffffull);
    g_ldp64_d(c, 0x34d6au);
    g_addsub_rs(c, 0x1a97fu);
    c->x[8] = (uint64_t)(c->x[8] & 0x7fffffffffffff8ull);
    c->x[0] = (uint64_t)(c->x[10] + c->x[8]);
    if (COND_EQ(c)) { goto L_10a1700; }
    g_ld64_u(c, 0x8u);
    c->x[20] = (uint64_t)(c->x[8] + ((uint64_t)(uint8_t)c->x[12] << 4));
    goto L_10a1704;
L_10a1700:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_10a1704:;
    g_addsub_rs(c, 0x1d05fu);
    if (COND_EQ(c)) { goto L_10a1754; }
    g_ld64_u(c, 0x29u);
    c->x[9] = (uint64_t)(c->x[2] - c->x[9]);
    c->x[8] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[8]);
    c->x[21] = (uint64_t)(c->x[9] - (uint64_t)((int64_t)c->x[8] >> 4));
    if (c->x[21] == 0) { goto L_10a1758; }
    g_addsub_is(c, 0x2d3fu);
    if (COND_LT(c)) { goto L_10a1768; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x7fffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x10du);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[9] = (uint64_t)(c->x[13] + ((uint64_t)(uint8_t)c->x[9] << 4));
    goto L_10a17a0;
L_10a1754:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_10a1758:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x289u);
    g_mov64(c, 0x8u);
    goto L_10a17a0;
L_10a1768:;
    c->x[13] = (uint32_t)(0u | 0xffu);
    c->x[14] = (uint64_t)(c->x[13] - c->x[9]);
    c->x[8] = (uint32_t)(0u | 0x1feu);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0xddfu);
    g_csel(c, 0xdb909u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[9], 8) & 0xffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffff00ull);
    c->x[8] = (uint64_t)(c->x[0] - (c->x[8] << 3));
    g_ld64_u(c, 0x10fu);
    c->x[9] = (uint64_t)(c->x[14] - c->x[9]);
    c->x[9] = (uint64_t)(c->x[13] - c->x[9]);
    c->x[9] = (uint64_t)(c->x[15] + (c->x[9] << 4));
L_10a17a0:;
    g_ld64_u(c, 0x10eu);
    g_ld64_u(c, 0x166du);
    c->x[16] = (uint64_t)(c->x[9] - c->x[14]);
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[16] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[16], 4) & 0xfffffffffffffffull));
    g_addi64(c, 0x15b1u);
    g_addsub_rs(c, 0xbc6bfu);
    g_addi64(c, 0x11eeu);
    if (COND_LS(c)) { goto L_10a17e0; }
    g_addsub_is(c, 0x1e61fu);
    if (COND_LT(c)) { goto L_10a1800; }
    c->x[15] = (uint64_t)(ROR64(c->x[14], 5) & 0x7ffffffffffffffull);
    c->x[15] = (uint64_t)(c->x[15] & 0x7fffffffffffff8ull);
    c->x[0] = (uint64_t)(c->x[8] + c->x[15]);
    g_ld64_u(c, 0xfu);
    c->x[1] = (uint64_t)(c->x[15] + ((uint64_t)(uint8_t)c->x[14] << 4));
    goto L_10a1838;
L_10a17e0:;
    g_addsub_is(c, 0x1e61fu);
    if (COND_LT(c)) { goto L_10a185c; }
    c->x[10] = (uint64_t)(ROR64(c->x[14], 5) & 0x7ffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[10] & 0x7fffffffffffff8ull);
    c->x[4] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x8au);
    c->x[5] = (uint64_t)(c->x[10] + ((uint64_t)(uint8_t)c->x[14] << 4));
    goto L_10a1894;
L_10a1800:;
    c->x[14] = (uint32_t)(0u | 0xfeu);
    c->x[14] = (uint64_t)(c->x[14] - c->x[15]);
    c->x[16] = (uint32_t)(0x1fdu);
    c->x[15] = (uint64_t)(c->x[16] - c->x[15]);
    g_addsub_is(c, 0xddfu);
    g_csel(c, 0xdb9efu);
    c->x[16] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[15] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[15], 8) & 0xffffffffffffffull));
    c->x[15] = (uint64_t)(c->x[15] & 0xfffffffffffff00ull);
    c->x[0] = (uint64_t)(c->x[8] - (c->x[16] << 3));
    g_ld64_u(c, 0x10u);
    c->x[14] = (uint64_t)(c->x[14] - c->x[15]);
    c->x[15] = (uint32_t)(0u | 0xffu);
    c->x[14] = (uint64_t)(c->x[15] - c->x[14]);
    c->x[1] = (uint64_t)(c->x[16] + (c->x[14] << 4));
L_10a1838:;
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 5) & 0x7ffffffffffffffull);
    c->x[13] = (uint64_t)(c->x[13] & 0x7fffffffffffff8ull);
    c->x[2] = (uint64_t)(c->x[10] + c->x[13]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_10a18f0; }
    g_ld64_u(c, 0x4au);
    c->x[3] = (uint64_t)(c->x[10] + ((uint64_t)(uint8_t)c->x[12] << 4));
    goto L_10a18f4;
L_10a185c:;
    c->x[10] = (uint32_t)(0u | 0xfeu);
    c->x[10] = (uint64_t)(c->x[10] - c->x[15]);
    c->x[11] = (uint32_t)(0x1fdu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[15]);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0xda96bu);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[11], 8) & 0xffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[11] & 0xfffffffffffff00ull);
    c->x[4] = (uint64_t)(c->x[8] - (c->x[12] << 3));
    g_ld64_u(c, 0x8cu);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    c->x[11] = (uint32_t)(0u | 0xffu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[5] = (uint64_t)(c->x[12] + (c->x[10] << 4));
L_10a1894:;
    g_mov64(c, 0x281u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x10a18a4ull; f_10a24bc(c);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_10a18b0; }
    c->x[30] = 0x10a18b0ull; f_1993698(c);
L_10a18b0:;
    g_ldp64_d(c, 0x94d28u);
    g_addi64(c, 0x1529u);
    g_addi64(c, 0x1108u);
    g_stp64_d(c, 0x94d28u);
    g_addsub_is(c, 0x400d1fu);
    if (COND_CC(c)) { goto L_10a1954; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x10a18d4ull; f_19935d8(c);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x100508u);
    g_st64_u(c, 0x1268u);
    goto L_10a1954;
L_10a18f0:;
    c->x[3] = (uint64_t)(0ull | 0ull);
L_10a18f4:;
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    c->x[30] = 0x10a1900ull; f_10a25f4(c);
    g_ld64_u(c, 0x420u);
    if (c->x[0] == 0) { goto L_10a190c; }
    c->x[30] = 0x10a190cull; f_1993698(c);
L_10a190c:;
    g_ldp64_d(c, 0x94d28u);
    g_addi64(c, 0x152au);
    g_ldp64_d(c, 0x34d2bu);
    g_st64_u(c, 0x166au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    g_addsub_rs(c, 0x1ad2bu);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 59) & 0xffffffffffffffe0ull);
    g_addi64(c, 0x156bu);
    g_csel(c, 0x82febu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    g_addsub_is(c, 0x400d5fu);
    if (COND_CC(c)) { goto L_10a1954; }
    g_ldst_s(c, 0x1f81d20u);
    c->x[30] = 0x10a1944ull; f_19935d8(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8508u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x1268u);
L_10a1954:;
    g_ldp64_d(c, 0x34d6au);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffff8ull);
    c->x[0] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_10a1978; }
    g_ld64_u(c, 0x9u);
    c->x[1] = (uint64_t)(c->x[9] + ((uint64_t)(uint8_t)c->x[8] << 4));
    goto L_10a197c;
L_10a1978:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_10a197c:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_10a19e0; }
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[1] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[8] >> 4));
    g_addsub_is(c, 0x2d1fu);
    if (COND_LT(c)) { goto L_10a19ac; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffff8ull);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld64_u(c, 0x9u);
    c->x[1] = (uint64_t)(c->x[9] + ((uint64_t)(uint8_t)c->x[8] << 4));
    goto L_10a19e0;
L_10a19ac:;
    c->x[9] = (uint32_t)(0u | 0xffu);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint32_t)(0u | 0x1feu);
    c->x[8] = (uint64_t)(c->x[11] - c->x[8]);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0xda908u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffff00ull);
    c->x[0] = (uint64_t)(c->x[0] - (c->x[11] << 3));
    g_ld64_u(c, 0xbu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[1] = (uint64_t)(c->x[11] + (c->x[8] << 4));
L_10a19e0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10a19f0(Cpu *c) {
    FN_ENTER(0x10a19f0ull);
L_10a19f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffff8ull);
    g_ldp64_d(c, 0x34d49u);
    g_mov64(c, 0x74u);
    c->x[12] = (uint64_t)(c->x[9] + c->x[11]);
    g_addsub_rs(c, 0x1a54bu);
    if (COND_EQ(c)) { goto L_10a1a30; }
    g_ld64_u(c, 0x18du);
    c->x[13] = (uint64_t)(c->x[13] + ((uint64_t)(uint8_t)c->x[8] << 4));
    goto L_10a1a34;
L_10a1a30:;
    c->x[13] = (uint64_t)(0ull | 0ull);
L_10a1a34:;
    g_addsub_rs(c, 0x1b45fu);
    if (COND_EQ(c)) { goto L_10a1a60; }
    g_ld64_u(c, 0x2fu);
    c->x[14] = (uint64_t)(c->x[1] - c->x[12]);
    g_ld64_u(c, 0x18cu);
    c->x[15] = (uint64_t)(c->x[2] - c->x[15]);
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[15] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[15], 4) & 0xfffffffffffffffull));
    c->x[14] = (uint64_t)(c->x[15] + (c->x[14] << 5));
    c->x[12] = (uint64_t)(c->x[13] - c->x[12]);
    c->x[21] = (uint64_t)(c->x[14] - (uint64_t)((int64_t)c->x[12] >> 4));
    goto L_10a1a64;
L_10a1a60:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_10a1a64:;
    g_ld64_u(c, 0x166cu);
    c->x[13] = (uint64_t)(c->x[12] - c->x[21]);
    g_addsub_rs(c, 0x1b6bfu);
    if (COND_CS(c)) { goto L_10a1aac; }
    if (c->x[8] != 0) { goto L_10a1a88; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a1a80ull; f_10a2978(c);
    g_ld64_u(c, 0x1268u);
    g_ldp64_d(c, 0x34d49u);
L_10a1a88:;
    c->x[11] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    c->x[11] = (uint64_t)(c->x[11] & 0x7fffffffffffff8ull);
    c->x[4] = (uint64_t)(c->x[9] + c->x[11]);
    if (c->x[21] == 0) { goto L_10a1b04; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_10a1b60; }
    g_ld64_u(c, 0x89u);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(uint8_t)c->x[8] << 4));
    goto L_10a1b68;
L_10a1aac:;
    c->x[13] = (uint64_t)(ROR64(c->x[11], 59) & 0xffffffffffffffe0ull);
    g_addi64(c, 0x15adu);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x837ebu);
    c->x[13] = (uint64_t)(c->x[12] + c->x[8]);
    g_addsub_rs(c, 0x1b57fu);
    if (COND_NE(c)) { goto L_10a1ad8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a1ad0ull; f_10a2d38(c);
    g_ldp64_d(c, 0x94d88u);
    g_ldp64_d(c, 0x34d49u);
L_10a1ad8:;
    c->x[11] = (uint64_t)(c->x[12] - c->x[21]);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[8] = (uint64_t)(ROR64(c->x[12], 5) & 0x7ffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x7fffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1a55fu);
    if (c->x[11] == 0) { goto L_10a1b50; }
    if (COND_EQ(c)) { goto L_10a1c28; }
    g_ld64_u(c, 0x10au);
    c->x[9] = (uint64_t)(c->x[10] + ((uint64_t)(uint8_t)c->x[12] << 4));
    goto L_10a1c30;
L_10a1b04:;
    g_ld64_u(c, 0x8bu);
    c->x[8] = (uint64_t)(c->x[11] + ((uint64_t)(uint8_t)c->x[8] << 4));
    g_addsub_rs(c, 0x1a55fu);
    g_csel(c, 0x823e8u);
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_NE(c)) { goto L_10a1b24; }
    g_ldst_s(c, 0x1f81c88u);
    g_addi64(c, 0x1908u);
L_10a1b24:;
    g_ld64_u(c, 0x289u);
    g_ldst_s(c, 0x1f00d09u);
    g_ld64_u(c, 0x689u);
    g_ldst_s(c, 0x1f80d09u);
    g_stp64_d(c, 0x153ffu);
    g_ldp64_d(c, 0x94d28u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x1268u);
    g_addi64(c, 0x1128u);
    g_st64_u(c, 0x1668u);
    goto L_10a1e3c;
L_10a1b50:;
    if (COND_EQ(c)) { goto L_10a1d48; }
    g_ld64_u(c, 0x108u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint8_t)c->x[12] << 4));
    goto L_10a1d4c;
L_10a1b60:;
    g_ld64_u(c, 0x89u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_10a1b68:;
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_is(c, 0x22d5fu);
    if (COND_LT(c)) { goto L_10a1b90; }
    g_addi64(c, 0x1529u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[10] & 0x7fffffffffffff8ull);
    g_ldst_x(c, 0x1ba88au);
    c->x[9] = (uint64_t)(c->x[10] + ((uint64_t)(uint8_t)c->x[9] << 4));
    goto L_10a1bc8;
L_10a1b90:;
    c->x[10] = (uint32_t)(0u | 0x100u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[11] = (uint32_t)(0u | 0x1ffu);
    c->x[9] = (uint64_t)(c->x[11] - c->x[9]);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0xda929u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[9], 8) & 0xffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffff00ull);
    c->x[11] = (uint64_t)(c->x[4] - (c->x[11] << 3));
    g_ld64_u(c, 0x16bu);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[10] = (uint32_t)(0u | 0xffu);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(c->x[11] + (c->x[9] << 4));
L_10a1bc8:;
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0x50au);
    g_st64_u(c, 0x52au);
    g_stp64_d(c, 0x123ffu);
    g_ldp64_d(c, 0x94d49u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x1269u);
    g_addi64(c, 0x1149u);
    g_st64_u(c, 0x1669u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_EQ(c)) { goto L_10a1e24; }
    g_ld64_u(c, 0x89u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_is(c, 0x1e55fu);
    if (COND_LT(c)) { goto L_10a1cec; }
    g_addi64(c, 0x112au);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 5) & 0x7ffffffffffffffull);
    c->x[11] = (uint64_t)(c->x[11] & 0x7fffffffffffff8ull);
    c->x[0] = (uint64_t)(c->x[4] + c->x[11]);
    g_ld64_u(c, 0xbu);
    c->x[1] = (uint64_t)(c->x[11] + ((uint64_t)(uint8_t)c->x[10] << 4));
    goto L_10a1d24;
L_10a1c28:;
    g_ld64_u(c, 0x10au);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_10a1c30:;
    c->x[12] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[12], 4) & 0xfffffffffffffffull));
    g_addsub_is(c, 0x22d9fu);
    if (COND_LT(c)) { goto L_10a1c5c; }
    g_addi64(c, 0x154au);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 5) & 0x7ffffffffffffffull);
    c->x[12] = (uint64_t)(c->x[12] & 0x7fffffffffffff8ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[12]);
    g_ld64_u(c, 0x4cu);
    c->x[3] = (uint64_t)(c->x[12] + ((uint64_t)(uint8_t)c->x[10] << 4));
    goto L_10a1c94;
L_10a1c5c:;
    c->x[12] = (uint32_t)(0u | 0x100u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    c->x[13] = (uint32_t)(0u | 0x1ffu);
    c->x[10] = (uint64_t)(c->x[13] - c->x[10]);
    g_addsub_is(c, 0xd9fu);
    g_csel(c, 0xdb14au);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[10], 8) & 0xffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffff00ull);
    c->x[2] = (uint64_t)(c->x[8] - (c->x[13] << 3));
    g_ld64_u(c, 0x4du);
    c->x[10] = (uint64_t)(c->x[12] - c->x[10]);
    c->x[12] = (uint32_t)(0u | 0xffu);
    c->x[10] = (uint64_t)(c->x[12] - c->x[10]);
    c->x[3] = (uint64_t)(c->x[13] + (c->x[10] << 4));
L_10a1c94:;
    g_ld64_u(c, 0x6au);
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0x46au);
    g_st64_u(c, 0x52au);
    g_stp64_d(c, 0x10fffu);
    g_ld64_u(c, 0x166au);
    g_addi64(c, 0x114au);
    g_st64_u(c, 0x166au);
    g_addsub_is(c, 0x2d7fu);
    if (COND_EQ(c)) { goto L_10a1db8; }
    g_ld64_u(c, 0x10au);
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    g_addsub_is(c, 0x2d5fu);
    if (COND_LT(c)) { goto L_10a1d70; }
    c->x[11] = (uint64_t)(ROR64(c->x[10], 5) & 0x7ffffffffffffffull);
    c->x[11] = (uint64_t)(c->x[11] & 0x7fffffffffffff8ull);
    c->x[0] = (uint64_t)(c->x[8] + c->x[11]);
    g_ld64_u(c, 0xbu);
    c->x[1] = (uint64_t)(c->x[11] + ((uint64_t)(uint8_t)c->x[10] << 4));
    goto L_10a1da4;
L_10a1cec:;
    c->x[10] = (uint32_t)(0u | 0xfeu);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[11] = (uint32_t)(0x1fdu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0xda96bu);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[11], 8) & 0xffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[11] & 0xfffffffffffff00ull);
    c->x[0] = (uint64_t)(c->x[4] - (c->x[12] << 3));
    g_ld64_u(c, 0xcu);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    c->x[11] = (uint32_t)(0u | 0xffu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[1] = (uint64_t)(c->x[12] + (c->x[10] << 4));
L_10a1d24:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[21]);
    g_addsub_is(c, 0x2d3fu);
    if (COND_LT(c)) { goto L_10a1de4; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[10] & 0x7fffffffffffff8ull);
    c->x[2] = (uint64_t)(c->x[4] + c->x[10]);
    g_ld64_u(c, 0x4au);
    c->x[3] = (uint64_t)(c->x[10] + ((uint64_t)(uint8_t)c->x[9] << 4));
    goto L_10a1e18;
L_10a1d48:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_10a1d4c:;
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x689u);
    g_st64_u(c, 0x509u);
    g_stp64_d(c, 0x153ffu);
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1668u);
    goto L_10a1e3c;
L_10a1d70:;
    c->x[11] = (uint32_t)(0u | 0xffu);
    c->x[12] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[13] = (uint32_t)(0u | 0x1feu);
    c->x[10] = (uint64_t)(c->x[13] - c->x[10]);
    g_addsub_is(c, 0xd9fu);
    g_csel(c, 0xdb14au);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[10], 8) & 0xffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffff00ull);
    c->x[0] = (uint64_t)(c->x[8] - (c->x[13] << 3));
    g_ld64_u(c, 0xdu);
    c->x[10] = (uint64_t)(c->x[12] - c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[1] = (uint64_t)(c->x[13] + (c->x[10] << 4));
L_10a1da4:;
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    c->x[30] = 0x10a1db0ull; f_10a24bc(c);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x29u);
L_10a1db8:;
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_10a1dcc; }
    g_ldst_s(c, 0x1f81d08u);
    g_addi64(c, 0x1909u);
L_10a1dcc:;
    g_ldp64_d(c, 0x15148u);
    g_stp64_d(c, 0x153ffu);
    g_ldst_s(c, 0x1f81d20u);
    g_stp64_d(c, 0xfd2548u);
    if (c->x[0] != 0) { goto L_10a1e38; }
    goto L_10a1e3c;
L_10a1de4:;
    c->x[10] = (uint32_t)(0u | 0xffu);
    c->x[11] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[12] = (uint32_t)(0u | 0x1feu);
    c->x[9] = (uint64_t)(c->x[12] - c->x[9]);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0xdad29u);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[9], 8) & 0xffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffff00ull);
    c->x[2] = (uint64_t)(c->x[4] - (c->x[12] << 3));
    g_ld64_u(c, 0x4cu);
    c->x[9] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[3] = (uint64_t)(c->x[12] + (c->x[9] << 4));
L_10a1e18:;
    g_mov64(c, 0x105u);
    c->x[30] = 0x10a1e20ull; f_10a25f4(c);
    g_mov64(c, 0x28u);
L_10a1e24:;
    g_ldp64_d(c, 0x15149u);
    g_stp64_d(c, 0x153ffu);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x12149u);
    if (c->x[0] == 0) { goto L_10a1e3c; }
L_10a1e38:;
    c->x[30] = 0x10a1e3cull; f_1993698(c);
L_10a1e3c:;
    g_ld64_u(c, 0x1268u);
    g_ldp64_d(c, 0x34d6au);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffff8ull);
    c->x[0] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_10a1e64; }
    g_ld64_u(c, 0x9u);
    c->x[1] = (uint64_t)(c->x[9] + ((uint64_t)(uint8_t)c->x[8] << 4));
    goto L_10a1e68;
L_10a1e64:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_10a1e68:;
    if (c->x[21] == 0) { goto L_10a1ecc; }
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[1] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[8] >> 4));
    g_addsub_is(c, 0x2d1fu);
    if (COND_LT(c)) { goto L_10a1e98; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffff8ull);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld64_u(c, 0x9u);
    c->x[1] = (uint64_t)(c->x[9] + ((uint64_t)(uint8_t)c->x[8] << 4));
    goto L_10a1ecc;
L_10a1e98:;
    c->x[9] = (uint32_t)(0u | 0xffu);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint32_t)(0u | 0x1feu);
    c->x[8] = (uint64_t)(c->x[11] - c->x[8]);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0xda908u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffff00ull);
    c->x[0] = (uint64_t)(c->x[0] - (c->x[11] << 3));
    g_ld64_u(c, 0xbu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[1] = (uint64_t)(c->x[11] + (c->x[8] << 4));
L_10a1ecc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a1edc(Cpu *c) {
    FN_ENTER(0x10a1edcull);
L_10a1edc:;
    c->x[0] = (uint32_t)(0xd3u);
    return;
}
void f_10a1ee4(Cpu *c) {
    FN_ENTER(0x10a1ee4ull);
L_10a1ee4:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    c->x[21] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x276u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[21], 3) & 0x1fffffffffffffffull));
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_ld64_u(c, 0xa68u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    g_addsub_rs(c, 0x1a73fu);
    if (COND_LS(c)) { goto L_10a1fa8; }
    c->x[23] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffffull) | 0xaaa000000000000ull);
    if (c->x[22] == 0) { goto L_10a1f8c; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_10a1f78; }
    g_addi64(c, 0x18509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[24]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 4));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_st64_u(c, 0x668u);
L_10a1f78:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10a1f80ull; f_19935d8(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_10a1f8c:;
    g_addsub_rs(c, 0x1df3fu);
    if (COND_LS(c)) { goto L_10a201c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a1f9cull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
    goto L_10a2020;
L_10a1fa8:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[26] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    g_addsub_rs(c, 0x1eb3fu);
    g_csel(c, 0xc5d15u);
    c->x[2] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    if (c->x[2] == 0) { goto L_10a1fe0; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memmove(c);
L_10a1fe0:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_LS(c)) { goto L_10a20a8; }
    c->x[2] = (uint64_t)(c->x[23] - c->x[21]);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_10a20d8; }
    c->x[8] = (uint64_t)(umulh64(c->x[2], c->x[24]));
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x2a1u);
    c->x[20] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    hle_memcpy(c);
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20] * c->x[9]);
    goto L_10a20d4;
L_10a201c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_10a2020:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x5554ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_10a205c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1df3fu);
    g_csel(c, 0x247fe8u);
    g_addsub_rs(c, 0x1e53fu);
    g_csel(c, 0x96537u);
    if (COND_CS(c)) { goto L_10a205c; }
    if (((c->x[8] >> 0) & 1) == 0) { goto L_10a20f8; }
L_10a205c:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[23] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x10a206cull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x2ebfu);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_stp64_d(c, 0x14ed6u);
    g_st64_u(c, 0xa68u);
    if (COND_LT(c)) { goto L_10a20d8; }
    c->x[8] = (uint64_t)(umulh64(c->x[21], c->x[24]));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23] * c->x[8]);
    goto L_10a20d4;
L_10a20a8:;
    c->x[9] = (uint64_t)(c->x[22] + c->x[27] * c->x[8]);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10a20d8; }
    g_addi64(c, 0x1850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[24]));
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 4));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
L_10a20d4:;
    g_st64_u(c, 0x668u);
L_10a20d8:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_10a20f8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a2100ull; f_1993648(c);
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a2110ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a2134ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a2148ull; f_1993678(c);
    c->x[30] = 0x10a214cull; f_1993688(c);
    TAIL_CALL(f_10a214c(c));
}
void f_10a214c(Cpu *c) {
    FN_ENTER(0x10a214cull);
L_10a214c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[23] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull | 0x1ull);
    c->x[22] = (uint64_t)(c->x[9] + c->x[8] * c->x[23]);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x35u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffffull) | 0xaaa000000000000ull);
    g_addsub_rs(c, 0x1e6dfu);
    if (COND_LS(c)) { goto L_10a21a8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a21a4ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_10a21a8:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    c->x[9] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10a223c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d8u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    if (c->x[24] == 0) { goto L_10a22fc; }
    g_addsub_rs(c, 0x1e71fu);
    if (COND_LS(c)) { goto L_10a2250; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a2200ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a2224ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a2238ull; f_1993678(c);
    c->x[30] = 0x10a223cull; f_1993688(c);
L_10a223c:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    g_mov64(c, 0x338u);
L_10a2250:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[0] = (uint64_t)(0ull + c->x[24] * c->x[8]);
    c->x[30] = 0x10a225cull; f_19935a8(c);
L_10a225c:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[10] = (uint64_t)(c->x[0] + c->x[23] * c->x[8]);
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0x949u);
    g_ld64_u(c, 0x6a9u);
    c->x[11] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffffull) | 0xd555000000000000ull);
    c->x[11] = (uint64_t)(smulh64(c->x[2], c->x[11]));
    c->x[22] = (uint64_t)(c->x[0] + c->x[24] * c->x[8]);
    g_addi64(c, 0x18157u);
    g_addsub_is(c, 0x2c5fu);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[11], 2) & 0x3fffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[9] + (c->x[11] >> 63));
    c->x[21] = (uint64_t)(c->x[10] + c->x[9] * c->x[8]);
    if (COND_LT(c)) { goto L_10a22b4; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_10a22b4:;
    g_stp64_d(c, 0x14ef5u);
    g_st64_u(c, 0xa76u);
    if (c->x[20] == 0) { goto L_10a22e0; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_19935d8(c));
L_10a22e0:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_10a22fc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_10a225c;
}
void f_10a2304(Cpu *c) {
    FN_ENTER(0x10a2304ull);
L_10a2304:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[23] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull | 0x1ull);
    c->x[22] = (uint64_t)(c->x[9] + c->x[8] * c->x[23]);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x35u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffffull) | 0xaaa000000000000ull);
    g_addsub_rs(c, 0x1e6dfu);
    if (COND_LS(c)) { goto L_10a2360; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a235cull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_10a2360:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    c->x[9] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10a23f4; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d8u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    if (c->x[24] == 0) { goto L_10a24b4; }
    g_addsub_rs(c, 0x1e71fu);
    if (COND_LS(c)) { goto L_10a2408; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a23b8ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a23dcull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a23f0ull; f_1993678(c);
    c->x[30] = 0x10a23f4ull; f_1993688(c);
L_10a23f4:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    g_mov64(c, 0x338u);
L_10a2408:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[0] = (uint64_t)(0ull + c->x[24] * c->x[8]);
    c->x[30] = 0x10a2414ull; f_19935a8(c);
L_10a2414:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[10] = (uint64_t)(c->x[0] + c->x[23] * c->x[8]);
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0x949u);
    g_ld64_u(c, 0x6a9u);
    c->x[11] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffffull) | 0xd555000000000000ull);
    c->x[11] = (uint64_t)(smulh64(c->x[2], c->x[11]));
    c->x[22] = (uint64_t)(c->x[0] + c->x[24] * c->x[8]);
    g_addi64(c, 0x18157u);
    g_addsub_is(c, 0x2c5fu);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[11], 2) & 0x3fffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[9] + (c->x[11] >> 63));
    c->x[21] = (uint64_t)(c->x[10] + c->x[9] * c->x[8]);
    if (COND_LT(c)) { goto L_10a246c; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_10a246c:;
    g_stp64_d(c, 0x14ef5u);
    g_st64_u(c, 0xa76u);
    if (c->x[20] == 0) { goto L_10a2498; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_19935d8(c));
L_10a2498:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_10a24b4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_10a2414;
}
void f_10a24bc(Cpu *c) {
    FN_ENTER(0x10a24bcull);
L_10a24bc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0xa8u);
    g_mov64(c, 0x89u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_addsub_rs(c, 0x1869fu);
    if (COND_EQ(c)) { goto L_10a25d8; }
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[20] - c->x[11]);
    c->x[10] = (uint64_t)(c->x[19] - c->x[0]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[11], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] + (c->x[10] << 5));
    g_ld64_u(c, 0xbu);
    c->x[11] = (uint64_t)(c->x[1] - c->x[11]);
    c->x[21] = (uint64_t)(c->x[10] - (uint64_t)((int64_t)c->x[11] >> 4));
    g_addsub_is(c, 0x2ebfu);
    if (COND_LT(c)) { goto L_10a25d8; }
    c->x[22] = (uint32_t)(0u | 0xffu);
    c->x[23] = (uint32_t)(0u | 0x1feu);
L_10a2518:;
    g_ld64_u(c, 0x26au);
    g_addsub_rs(c, 0x1aa9fu);
    if (COND_EQ(c)) { goto L_10a252c; }
    g_mov64(c, 0x281u);
    goto L_10a2534;
L_10a252c:;
    g_ldst_s(c, 0x1f8de6au);
    g_addi64(c, 0x1941u);
L_10a2534:;
    c->x[11] = (uint64_t)(c->x[1] - c->x[10]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[11], 4) & 0xfffffffffffffffull));
    c->x[12] = (uint64_t)(c->x[1] - (c->x[21] << 4));
    g_addsub_rs(c, 0x1d57fu);
    g_csel(c, 0xe2980u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10434u);
    g_csel(c, 0xe2eb8u);
    c->x[30] = 0x10a2560ull; f_10a27f0(c);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x28u);
    c->x[21] = (uint64_t)(c->x[21] - c->x[24]);
    g_addi64(c, 0x170au);
    if (c->x[10] == 0) { goto L_10a25d0; }
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[20] - c->x[11]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[11], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    g_addsub_is(c, 0x2d5fu);
    if (COND_LT(c)) { goto L_10a25a4; }
    c->x[11] = (uint64_t)(ROR64(c->x[10], 5) & 0x7ffffffffffffffull);
    c->x[11] = (uint64_t)(c->x[11] & 0x7fffffffffffff8ull);
    c->x[19] = (uint64_t)(c->x[19] + c->x[11]);
    g_ld64_u(c, 0x26bu);
    c->x[20] = (uint64_t)(c->x[11] + ((uint64_t)(uint8_t)c->x[10] << 4));
    goto L_10a25d0;
L_10a25a4:;
    c->x[11] = (uint64_t)(c->x[22] - c->x[10]);
    c->x[10] = (uint64_t)(c->x[23] - c->x[10]);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0xdad4au);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[10], 8) & 0xffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffff00ull);
    c->x[19] = (uint64_t)(c->x[19] - (c->x[12] << 3));
    g_ld64_u(c, 0x26cu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[10] = (uint64_t)(c->x[22] - c->x[10]);
    c->x[20] = (uint64_t)(c->x[12] + (c->x[10] << 4));
L_10a25d0:;
    g_addsub_is(c, 0xebfu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_10a2518; }
L_10a25d8:;
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x120u);
    g_ldp64_d(c, 0x97e74u);
    g_mov64(c, 0x101u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_10a25f4(Cpu *c) {
    FN_ENTER(0x10a25f4ull);
L_10a25f4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x36u);
    g_addsub_rs(c, 0x1d87fu);
    if (COND_EQ(c)) { goto L_10a264c; }
    g_ld64_u(c, 0x49u);
    c->x[9] = (uint64_t)(c->x[3] - c->x[9]);
    c->x[8] = (uint64_t)(c->x[2] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x9u);
    c->x[9] = (uint64_t)(c->x[22] - c->x[9]);
    c->x[23] = (uint64_t)(c->x[8] - (uint64_t)((int64_t)c->x[9] >> 4));
    goto L_10a2668;
L_10a264c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_10a2668;
L_10a2654:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffff8ull);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld64_u(c, 0x9u);
    c->x[22] = (uint64_t)(c->x[9] + ((uint64_t)(uint8_t)c->x[8] << 4));
L_10a2668:;
    g_st64_u(c, 0x7e0u);
L_10a266c:;
    g_addsub_is(c, 0x2effu);
    if (COND_LT(c)) { goto L_10a27c8; }
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x1908u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_addsub_rs(c, 0x1df5fu);
    g_csel(c, 0xe213bu);
    g_mov64(c, 0x2d9u);
    goto L_10a26ac;
L_10a2698:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffff8ull);
    c->x[19] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x269u);
    c->x[20] = (uint64_t)(c->x[9] + ((uint64_t)(uint8_t)c->x[8] << 4));
L_10a26ac:;
    g_mov64(c, 0x33cu);
L_10a26b0:;
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_EQ(c)) { goto L_10a2768; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x1908u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[10] = (uint64_t)(c->x[27] - c->x[28]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[28] + c->x[8]);
    g_addsub_rs(c, 0x1a55fu);
    g_csel(c, 0xe2938u);
    g_csel(c, 0xe6d19u);
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_10a2714; }
    g_mov64(c, 0x295u);
L_10a26ec:;
    g_ldp64_d(c, 0x17128u);
    g_stp64_d(c, 0x173ffu);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x15528u);
    if (c->x[0] == 0) { goto L_10a2704; }
    c->x[30] = 0x10a2704ull; f_1993698(c);
L_10a2704:;
    g_addi64(c, 0x1039cu);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1e79fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a26ec; }
L_10a2714:;
    g_mov64(c, 0x33cu);
    if (c->x[24] == 0) { __asm__ volatile("" ::: "memory"); goto L_10a26b0; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[24] + (uint64_t)((int64_t)c->x[8] >> 4));
    g_addsub_is(c, 0x2d1fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a2698; }
    c->x[11] = (uint32_t)(0u | 0xffu);
    c->x[9] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[10] = (uint32_t)(0u | 0x1feu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0xda508u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffff00ull);
    c->x[19] = (uint64_t)(c->x[19] - (c->x[10] << 3));
    g_ld64_u(c, 0x26au);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[20] = (uint64_t)(c->x[10] + (c->x[8] << 4));
    __asm__ volatile("" ::: "memory"); goto L_10a26ac;
L_10a2768:;
    g_ld64_u(c, 0x7e0u);
    g_addsub_rs(c, 0x1df5fu);
    g_csel(c, 0xe6ae8u);
    c->x[23] = (uint64_t)(c->x[23] - c->x[8]);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_10a266c; }
    g_ld64_u(c, 0x9u);
    c->x[9] = (uint64_t)(c->x[22] - c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)c->x[9] >> 4));
    g_addsub_is(c, 0x2d1fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a2654; }
    c->x[11] = (uint32_t)(0u | 0xffu);
    c->x[9] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[10] = (uint32_t)(0u | 0x1feu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0xda508u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffff00ull);
    c->x[0] = (uint64_t)(c->x[0] - (c->x[10] << 3));
    g_ld64_u(c, 0xau);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[22] = (uint64_t)(c->x[10] + (c->x[8] << 4));
    __asm__ volatile("" ::: "memory"); goto L_10a2668;
L_10a27c8:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10a27f0(Cpu *c) {
    FN_ENTER(0x10a27f0ull);
L_10a27f0:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    c->x[23] = (uint32_t)(0u | 0xffu);
    c->x[25] = (uint32_t)(0u | 0x100u);
    c->x[26] = (uint32_t)(0u | 0x1ffu);
    goto L_10a2840;
L_10a282c:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffff8ull);
    c->x[19] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x269u);
    c->x[21] = (uint64_t)(c->x[9] + ((uint64_t)(uint8_t)c->x[8] << 4));
L_10a2840:;
    g_mov64(c, 0x2dbu);
L_10a2844:;
    g_addsub_rs(c, 0x1d368u);
    if (COND_EQ(c)) { goto L_10a2954; }
    g_ld64_u(c, 0x269u);
    c->x[10] = (uint64_t)(c->x[21] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_is(c, 0x22d5fu);
    if (COND_LT(c)) { goto L_10a287c; }
    g_addi64(c, 0x1529u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[10] & 0x7fffffffffffff8ull);
    c->x[10] = (uint64_t)(c->x[19] + c->x[10]);
    g_ld64_u(c, 0x14bu);
    c->x[9] = (uint64_t)(c->x[11] + ((uint64_t)(uint8_t)c->x[9] << 4));
    goto L_10a28a8;
L_10a287c:;
    c->x[11] = (uint64_t)(c->x[25] - c->x[9]);
    c->x[9] = (uint64_t)(c->x[26] - c->x[9]);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0xdad29u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[9], 8) & 0xffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffff00ull);
    c->x[10] = (uint64_t)(c->x[19] - (c->x[10] << 3));
    g_ld64_u(c, 0x14cu);
    c->x[9] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[9] = (uint64_t)(c->x[23] - c->x[9]);
    c->x[9] = (uint64_t)(c->x[12] + (c->x[9] << 4));
L_10a28a8:;
    g_ld64_u(c, 0x14au);
    g_addi64(c, 0x1012bu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[27] - c->x[10]);
    g_addsub_rs(c, 0x1ad1fu);
    g_csel(c, 0xe217cu);
    g_csel(c, 0xe5156u);
    g_addsub_rs(c, 0x1db7fu);
    if (COND_EQ(c)) { goto L_10a2900; }
    g_addi64(c, 0x8138u);
L_10a28d8:;
    g_ldst_s(c, 0x1f0df68u);
    g_ld64_u(c, 0x769u);
    g_stp64_d(c, 0x16fffu);
    g_ld64_u(c, 0x300u);
    g_stp64_d(c, 0xff6128u);
    if (c->x[0] == 0) { goto L_10a28f4; }
    c->x[30] = 0x10a28f4ull; f_1993698(c);
L_10a28f4:;
    g_addi64(c, 0x10718u);
    g_addsub_rs(c, 0x1eedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a28d8; }
L_10a2900:;
    g_mov64(c, 0x2dbu);
    if (c->x[28] == 0) { __asm__ volatile("" ::: "memory"); goto L_10a2844; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] - c->x[28]);
    g_addsub_is(c, 0x2d1fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a282c; }
    c->x[9] = (uint64_t)(c->x[23] - c->x[8]);
    c->x[10] = (uint32_t)(0u | 0x1feu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0xda508u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffff00ull);
    c->x[19] = (uint64_t)(c->x[19] - (c->x[10] << 3));
    g_ld64_u(c, 0x26au);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[23] - c->x[8]);
    c->x[21] = (uint64_t)(c->x[10] + (c->x[8] << 4));
    __asm__ volatile("" ::: "memory"); goto L_10a2840;
L_10a2954:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_10a2978(Cpu *c) {
    FN_ENTER(0x10a2978ull);
L_10a2978:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a12au);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 59) & 0xffffffffffffffe0ull);
    g_addi64(c, 0x156bu);
    g_csel(c, 0x82fecu);
    g_ldp64_d(c, 0x94dabu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[11]);
    c->x[12] = (uint64_t)(c->x[12] - c->x[13]);
    g_addsub_is(c, 0x200d9fu);
    if (COND_CC(c)) { goto L_10a29e4; }
    g_addi64(c, 0x100168u);
    g_st64_u(c, 0x1268u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x1f8dd28u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xa69u);
    c->x[30] = 0x10a29e0ull; f_10a3188(c);
    goto L_10a2cd0;
L_10a29e4:;
    g_ld64_u(c, 0xe6bu);
    g_ld64_u(c, 0x269u);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_10a2a38; }
    c->x[0] = (uint32_t)(0u | 0x1000u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10a2c1c; }
    c->x[30] = 0x10a2a08ull; f_19935a8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a2a18ull; f_10a3548(c);
    g_ld64_u(c, 0xa68u);
    g_ldst_s(c, 0x1f8dd09u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e9u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x10a2a34ull; f_10a3188(c);
    goto L_10a2c30;
L_10a2a38:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[11], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x18269u);
    g_stp64_d(c, 0x97d3fu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a2cec; }
    c->x[20] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a2a64ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[20]);
    g_stp64_d(c, 0x37c00u);
    g_stp64_d(c, 0x77d00u);
    c->x[0] = (uint32_t)(0u | 0x1000u);
    c->x[30] = 0x10a2a78ull; f_19935a8(c);
    g_st64_u(c, 0x1be0u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x10a2a88ull; f_10a3728(c);
    g_ldp64_d(c, 0x34d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_10a2c54; }
    g_ld64_u(c, 0xff9u);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_10a2a9c:;
    g_ld64_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1a33fu);
    g_mov64(c, 0x32au);
    if (COND_NE(c)) { goto L_10a2bf4; }
    g_ldp64_d(c, 0x37e95u);
    g_addsub_rs(c, 0x1d689u);
    if (COND_LS(c)) { goto L_10a2b04; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[21] = (uint64_t)(c->x[20] - (c->x[8] << 3));
    c->x[2] = (uint64_t)(c->x[25] - c->x[20]);
    c->x[22] = (uint64_t)(0ull - c->x[8]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[25] == 0) { goto L_10a2af4; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memmove(c);
    g_ld64_u(c, 0xbf4u);
L_10a2af4:;
    c->x[10] = (uint64_t)(c->x[21] + (c->x[25] << 3));
    c->x[8] = (uint64_t)(c->x[20] + (c->x[22] << 3));
    g_stp64_d(c, 0x57d48u);
    goto L_10a2bf4;
L_10a2b04:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x82308u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a2cec; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x2c0u);
    c->x[26] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a2b30ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[26]);
    g_addsub_rs(c, 0x1e69fu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[22]);
    g_mov64(c, 0x10au);
    if (COND_EQ(c)) { goto L_10a2bdc; }
    g_addi64(c, 0x872au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[20]);
    c->x[10] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x7ull);
    g_addsub_is(c, 0x70d9fu);
    if (COND_CS(c)) { goto L_10a2b68; }
    g_mov64(c, 0x10au);
    goto L_10a2bc4;
L_10a2b68:;
    g_addi64(c, 0x156cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_mov64(c, 0x10au);
L_10a2b74:;
    g_ld64_u(c, 0x28du);
    g_st64_u(c, 0x14du);
    g_ld64_u(c, 0x68du);
    g_st64_u(c, 0x54du);
    g_ld64_u(c, 0xa8du);
    g_st64_u(c, 0x94du);
    g_ld64_u(c, 0xe8du);
    g_st64_u(c, 0xd4du);
    g_ld64_u(c, 0x128du);
    g_st64_u(c, 0x114du);
    g_ld64_u(c, 0x168du);
    g_st64_u(c, 0x154du);
    g_ld64_u(c, 0x1a8du);
    g_st64_u(c, 0x194du);
    g_ld64_u(c, 0x1e8du);
    g_st64_u(c, 0x1d4du);
    g_addi64(c, 0x4014au);
    g_addi64(c, 0x40294u);
    g_addi64(c, 0x818cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a2b74; }
L_10a2bc4:;
    if (c->x[11] == 0) { goto L_10a2bdc; }
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_10a2bcc:;
    g_ldst_s(c, 0x85e8cu);
    g_addi64(c, 0x116bu);
    g_ldst_s(c, 0x84d4cu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a2bcc; }
L_10a2bdc:;
    g_stp64_d(c, 0x37d00u);
    g_stp64_d(c, 0x77d2au);
    if (c->x[21] == 0) { goto L_10a2bf4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a2bf0ull; f_19935d8(c);
    g_ld64_u(c, 0xfeau);
L_10a2bf4:;
    g_ldst_s(c, 0x85ee8u);
    g_st64_u(c, 0x148u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x8119u);
    g_st64_u(c, 0xff9u);
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a2a9c; }
    g_ld64_u(c, 0x677u);
    goto L_10a2c58;
L_10a2c1c:;
    c->x[30] = 0x10a2c20ull; f_19935a8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a2c30ull; f_10a3368(c);
L_10a2c30:;
    g_ldp64_d(c, 0x34d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_addsub_is(c, 0x10d3fu);
    if (COND_EQ(c)) { goto L_10a2c4c; }
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x100108u);
L_10a2c4c:;
    g_st64_u(c, 0x1268u);
    goto L_10a2cd0;
L_10a2c54:;
    g_ld64_u(c, 0xff9u);
L_10a2c58:;
    g_ld64_u(c, 0x7e9u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0xbf7u);
    g_st64_u(c, 0xa79u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0xe6au);
    g_ld64_u(c, 0x13ebu);
    g_st64_u(c, 0xe6bu);
    g_st64_u(c, 0x13eau);
    c->x[10] = (uint64_t)(c->x[25] - c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x80u);
    g_addsub_is(c, 0x10d5fu);
    if (COND_EQ(c)) { goto L_10a2ca4; }
    g_ld64_u(c, 0x1269u);
    g_addi64(c, 0x100129u);
L_10a2ca4:;
    g_st64_u(c, 0x1269u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_10a2cc8; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[23]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xfe8u);
L_10a2cc8:;
    if (c->x[0] == 0) { goto L_10a2cd0; }
    c->x[30] = 0x10a2cd0ull; f_19935d8(c);
L_10a2cd0:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_10a2cec:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x10a2cfcull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1be8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x10a2d20ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a2d34ull; f_1993678(c);
    c->x[30] = 0x10a2d38ull; f_1993688(c);
    TAIL_CALL(f_10a2d38(c));
}
void f_10a2d38(Cpu *c) {
    FN_ENTER(0x10a2d38ull);
L_10a2d38:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1268u);
    g_addsub_is(c, 0x200d08u);
    if (COND_CC(c)) { goto L_10a2df4; }
    g_ldp64_d(c, 0x34f19u);
    g_st64_u(c, 0x1268u);
    g_mov64(c, 0x334u);
    g_ldst_s(c, 0x85e97u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x674u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_10a30dc; }
    g_ld64_u(c, 0x275u);
    g_addsub_rs(c, 0x1d689u);
    if (COND_HI(c)) { goto L_10a2e54; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a313c; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x2c0u);
    c->x[26] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a2dc0ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[26]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[22]);
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { goto L_10a2fa0; }
    g_addi64(c, 0x1070au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[25]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d9fu);
    if (COND_CS(c)) { goto L_10a2fa8; }
    g_mov64(c, 0x118u);
    goto L_10a2fe4;
L_10a2df4:;
    g_ldp64_d(c, 0x14d6au);
    g_ldp64_d(c, 0x54d28u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[11]);
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_CS(c)) { goto L_10a2ea0; }
    c->x[0] = (uint32_t)(0u | 0x1000u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_10a2f88; }
    c->x[30] = 0x10a2e1cull; f_19935a8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a2e2cull; f_10a3368(c);
    g_ldp64_d(c, 0x34f19u);
    g_mov64(c, 0x334u);
    g_ldst_s(c, 0x85e97u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x674u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_10a30dc; }
    g_ld64_u(c, 0x275u);
    g_addsub_rs(c, 0x1d689u);
    if (COND_LS(c)) { goto L_10a3000; }
L_10a2e54:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[21] = (uint64_t)(c->x[20] - (c->x[8] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[20]);
    c->x[22] = (uint64_t)(0ull - c->x[8]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[24] == 0) { goto L_10a2e90; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memmove(c);
    g_ld64_u(c, 0x674u);
L_10a2e90:;
    c->x[24] = (uint64_t)(c->x[21] + (c->x[24] << 3));
    c->x[8] = (uint64_t)(c->x[20] + (c->x[22] << 3));
    g_stp64_d(c, 0x34f08u);
    goto L_10a30dc;
L_10a2ea0:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[10], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x18269u);
    g_stp64_d(c, 0x97d3fu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a3108; }
    c->x[20] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a2eccull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x37d00u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[20]);
    c->x[0] = (uint32_t)(0u | 0x1000u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x10a2ee8ull; f_19935a8(c);
    g_st64_u(c, 0x1be0u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x10a2ef8ull; f_10a3728(c);
    g_ldp64_d(c, 0x34e88u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_10a2f24; }
L_10a2f04:;
    g_addi64(c, 0x8694u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a2f14ull; f_10a3908(c);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a2f04; }
    g_ld64_u(c, 0xa74u);
L_10a2f24:;
    g_ld64_u(c, 0x7e9u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0xff4u);
    g_ld64_u(c, 0xe69u);
    g_ld64_u(c, 0x13eau);
    g_st64_u(c, 0xe6au);
    g_st64_u(c, 0x13e9u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_10a2f7c; }
    g_addi64(c, 0x8689u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_st64_u(c, 0xfe8u);
L_10a2f7c:;
    if (c->x[0] == 0) { goto L_10a30ec; }
    c->x[30] = 0x10a2f84ull; f_19935d8(c);
    goto L_10a30ec;
L_10a2f88:;
    c->x[30] = 0x10a2f8cull; f_19935a8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a2f9cull; f_10a3548(c);
    goto L_10a30ec;
L_10a2fa0:;
    g_mov64(c, 0x118u);
    goto L_10a30c4;
L_10a2fa8:;
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x118u);
L_10a2fb4:;
    g_ld64_u(c, 0x28cu);
    g_st64_u(c, 0x30cu);
    g_ld64_u(c, 0x68cu);
    g_st64_u(c, 0x70cu);
    g_ld64_u(c, 0xa8cu);
    g_st64_u(c, 0xb0cu);
    g_ld64_u(c, 0xe8cu);
    g_st64_u(c, 0xf0cu);
    g_addi64(c, 0x20318u);
    g_addi64(c, 0x20294u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a2fb4; }
L_10a2fe4:;
    if (c->x[10] == 0) { goto L_10a30c0; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_10a2fec:;
    g_ldst_s(c, 0x85e8bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84f0bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a2fec; }
    goto L_10a30c0;
L_10a3000:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a313c; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x2c0u);
    c->x[26] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a3030ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[26]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[22]);
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { goto L_10a3064; }
    g_addi64(c, 0x1070au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[25]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d9fu);
    if (COND_CS(c)) { goto L_10a306c; }
    g_mov64(c, 0x118u);
    goto L_10a30a8;
L_10a3064:;
    g_mov64(c, 0x118u);
    goto L_10a30c4;
L_10a306c:;
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x118u);
L_10a3078:;
    g_ld64_u(c, 0x28cu);
    g_st64_u(c, 0x30cu);
    g_ld64_u(c, 0x68cu);
    g_st64_u(c, 0x70cu);
    g_ld64_u(c, 0xa8cu);
    g_st64_u(c, 0xb0cu);
    g_ld64_u(c, 0xe8cu);
    g_st64_u(c, 0xf0cu);
    g_addi64(c, 0x20318u);
    g_addi64(c, 0x20294u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a3078; }
L_10a30a8:;
    if (c->x[10] == 0) { goto L_10a30c0; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_10a30b0:;
    g_ldst_s(c, 0x85e8bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84f0bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a30b0; }
L_10a30c0:;
    g_ld64_u(c, 0x275u);
L_10a30c4:;
    g_stp64_d(c, 0x14d00u);
    g_stp64_d(c, 0x54d38u);
    if (c->x[21] == 0) { goto L_10a30dc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a30d8ull; f_19935d8(c);
    g_ld64_u(c, 0xa78u);
L_10a30dc:;
    g_st64_u(c, 0x317u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa68u);
L_10a30ec:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_10a3108:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x10a3118ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1be8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x303e0u);
    goto L_10a316c;
L_10a313c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10a314cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x83e0u);
L_10a316c:;
    c->x[30] = 0x10a3170ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a3184ull; f_1993678(c);
    c->x[30] = 0x10a3188ull; f_1993688(c);
    TAIL_CALL(f_10a3188(c));
}
void f_10a3188(Cpu *c) {
    FN_ENTER(0x10a3188ull);
L_10a3188:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14ea8u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_10a31bc; }
    g_mov64(c, 0x2b6u);
    goto L_10a32f0;
L_10a31bc:;
    g_ldp64_d(c, 0x54d38u);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_CS(c)) { goto L_10a3214; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[24]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[8] == 0) { goto L_10a3208; }
    c->x[22] = (uint64_t)(c->x[22] - (c->x[8] << 3));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
    g_ld64_u(c, 0xa78u);
L_10a3208:;
    c->x[8] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    g_stp64_d(c, 0x34d16u);
    goto L_10a32f0;
L_10a3214:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a331c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x6129u);
    g_mov64(c, 0x2e0u);
    c->x[22] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a3248ull; f_19935a8(c);
    c->x[22] = (uint64_t)(c->x[0] + c->x[22]);
    g_mov64(c, 0x2c9u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[23]);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_10a32d8; }
    g_addi64(c, 0x8709u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d7fu);
    if (COND_CS(c)) { goto L_10a3280; }
    g_mov64(c, 0x2c9u);
    goto L_10a32bc;
L_10a3280:;
    g_addi64(c, 0x154bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_mov64(c, 0x2c9u);
L_10a328c:;
    g_ld64_u(c, 0x2acu);
    g_st64_u(c, 0x12cu);
    g_ld64_u(c, 0x6acu);
    g_st64_u(c, 0x52cu);
    g_ld64_u(c, 0xaacu);
    g_st64_u(c, 0x92cu);
    g_ld64_u(c, 0xeacu);
    g_st64_u(c, 0xd2cu);
    g_addi64(c, 0x20129u);
    g_addi64(c, 0x202b5u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a328c; }
L_10a32bc:;
    if (c->x[10] == 0) { goto L_10a32d4; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_10a32c4:;
    g_ldst_s(c, 0x85eabu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84d2bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a32c4; }
L_10a32d4:;
    g_ld64_u(c, 0x275u);
L_10a32d8:;
    g_stp64_d(c, 0x14ec0u);
    g_stp64_d(c, 0x54d09u);
    if (c->x[21] == 0) { goto L_10a32f0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a32ecull; f_19935d8(c);
    g_ld64_u(c, 0x676u);
L_10a32f0:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f80ec8u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8508u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_10a331c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a332cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a3350ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a3364ull; f_1993678(c);
    c->x[30] = 0x10a3368ull; f_1993688(c);
    TAIL_CALL(f_10a3368(c));
}
void f_10a3368(Cpu *c) {
    FN_ENTER(0x10a3368ull);
L_10a3368:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14ea8u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_10a339c; }
    g_mov64(c, 0x2b6u);
    goto L_10a34d0;
L_10a339c:;
    g_ldp64_d(c, 0x54d38u);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_CS(c)) { goto L_10a33f4; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[24]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[8] == 0) { goto L_10a33e8; }
    c->x[22] = (uint64_t)(c->x[22] - (c->x[8] << 3));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
    g_ld64_u(c, 0xa78u);
L_10a33e8:;
    c->x[8] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    g_stp64_d(c, 0x34d16u);
    goto L_10a34d0;
L_10a33f4:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a34fc; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x6129u);
    g_mov64(c, 0x2e0u);
    c->x[22] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a3428ull; f_19935a8(c);
    c->x[22] = (uint64_t)(c->x[0] + c->x[22]);
    g_mov64(c, 0x2c9u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[23]);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_10a34b8; }
    g_addi64(c, 0x8709u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d7fu);
    if (COND_CS(c)) { goto L_10a3460; }
    g_mov64(c, 0x2c9u);
    goto L_10a349c;
L_10a3460:;
    g_addi64(c, 0x154bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_mov64(c, 0x2c9u);
L_10a346c:;
    g_ld64_u(c, 0x2acu);
    g_st64_u(c, 0x12cu);
    g_ld64_u(c, 0x6acu);
    g_st64_u(c, 0x52cu);
    g_ld64_u(c, 0xaacu);
    g_st64_u(c, 0x92cu);
    g_ld64_u(c, 0xeacu);
    g_st64_u(c, 0xd2cu);
    g_addi64(c, 0x20129u);
    g_addi64(c, 0x202b5u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a346c; }
L_10a349c:;
    if (c->x[10] == 0) { goto L_10a34b4; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_10a34a4:;
    g_ldst_s(c, 0x85eabu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84d2bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a34a4; }
L_10a34b4:;
    g_ld64_u(c, 0x275u);
L_10a34b8:;
    g_stp64_d(c, 0x14ec0u);
    g_stp64_d(c, 0x54d09u);
    if (c->x[21] == 0) { goto L_10a34d0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a34ccull; f_19935d8(c);
    g_ld64_u(c, 0x676u);
L_10a34d0:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f80ec8u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8508u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_10a34fc:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a350cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a3530ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a3544ull; f_1993678(c);
    c->x[30] = 0x10a3548ull; f_1993688(c);
    TAIL_CALL(f_10a3548(c));
}
void f_10a3548(Cpu *c) {
    FN_ENTER(0x10a3548ull);
L_10a3548:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x54d18u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_10a36ac; }
    g_ldp64_d(c, 0x14eb6u);
    g_addsub_rs(c, 0x1daa9u);
    if (COND_LS(c)) { goto L_10a35d0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[21] - (c->x[8] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[23] = (uint64_t)(0ull - c->x[8]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[24] == 0) { goto L_10a35c0; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
    g_ld64_u(c, 0x675u);
L_10a35c0:;
    c->x[24] = (uint64_t)(c->x[22] + (c->x[24] << 3));
    c->x[8] = (uint64_t)(c->x[21] + (c->x[23] << 3));
    g_stp64_d(c, 0x34f08u);
    goto L_10a36ac;
L_10a35d0:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a36dc; }
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x2e0u);
    c->x[25] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a3600ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[25]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[23]);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_10a3634; }
    g_addi64(c, 0x870au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[21]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d9fu);
    if (COND_CS(c)) { goto L_10a363c; }
    g_mov64(c, 0x118u);
    goto L_10a3678;
L_10a3634:;
    g_mov64(c, 0x118u);
    goto L_10a3694;
L_10a363c:;
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x118u);
L_10a3648:;
    g_ld64_u(c, 0x2acu);
    g_st64_u(c, 0x30cu);
    g_ld64_u(c, 0x6acu);
    g_st64_u(c, 0x70cu);
    g_ld64_u(c, 0xaacu);
    g_st64_u(c, 0xb0cu);
    g_ld64_u(c, 0xeacu);
    g_st64_u(c, 0xf0cu);
    g_addi64(c, 0x20318u);
    g_addi64(c, 0x202b5u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a3648; }
L_10a3678:;
    if (c->x[10] == 0) { goto L_10a3690; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_10a3680:;
    g_ldst_s(c, 0x85eabu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84f0bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a3680; }
L_10a3690:;
    g_ld64_u(c, 0x276u);
L_10a3694:;
    g_stp64_d(c, 0x14d00u);
    g_stp64_d(c, 0x54d38u);
    if (c->x[22] == 0) { goto L_10a36ac; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10a36a8ull; f_19935d8(c);
    g_ld64_u(c, 0xa78u);
L_10a36ac:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_10a36dc:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a36ecull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a3710ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a3724ull; f_1993678(c);
    c->x[30] = 0x10a3728ull; f_1993688(c);
    TAIL_CALL(f_10a3728(c));
}
void f_10a3728(Cpu *c) {
    FN_ENTER(0x10a3728ull);
L_10a3728:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x54d18u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_10a388c; }
    g_ldp64_d(c, 0x14eb6u);
    g_addsub_rs(c, 0x1daa9u);
    if (COND_LS(c)) { goto L_10a37b0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[21] - (c->x[8] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[23] = (uint64_t)(0ull - c->x[8]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[24] == 0) { goto L_10a37a0; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
    g_ld64_u(c, 0x675u);
L_10a37a0:;
    c->x[24] = (uint64_t)(c->x[22] + (c->x[24] << 3));
    c->x[8] = (uint64_t)(c->x[21] + (c->x[23] << 3));
    g_stp64_d(c, 0x34f08u);
    goto L_10a388c;
L_10a37b0:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a38bc; }
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x2e0u);
    c->x[25] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a37e0ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[25]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[23]);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_10a3814; }
    g_addi64(c, 0x870au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[21]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d9fu);
    if (COND_CS(c)) { goto L_10a381c; }
    g_mov64(c, 0x118u);
    goto L_10a3858;
L_10a3814:;
    g_mov64(c, 0x118u);
    goto L_10a3874;
L_10a381c:;
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x118u);
L_10a3828:;
    g_ld64_u(c, 0x2acu);
    g_st64_u(c, 0x30cu);
    g_ld64_u(c, 0x6acu);
    g_st64_u(c, 0x70cu);
    g_ld64_u(c, 0xaacu);
    g_st64_u(c, 0xb0cu);
    g_ld64_u(c, 0xeacu);
    g_st64_u(c, 0xf0cu);
    g_addi64(c, 0x20318u);
    g_addi64(c, 0x202b5u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a3828; }
L_10a3858:;
    if (c->x[10] == 0) { goto L_10a3870; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_10a3860:;
    g_ldst_s(c, 0x85eabu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84f0bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a3860; }
L_10a3870:;
    g_ld64_u(c, 0x276u);
L_10a3874:;
    g_stp64_d(c, 0x14d00u);
    g_stp64_d(c, 0x54d38u);
    if (c->x[22] == 0) { goto L_10a388c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10a3888ull; f_19935d8(c);
    g_ld64_u(c, 0xa78u);
L_10a388c:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_10a38bc:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a38ccull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a38f0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a3904ull; f_1993678(c);
    c->x[30] = 0x10a3908ull; f_1993688(c);
    TAIL_CALL(f_10a3908(c));
}
void f_10a3908(Cpu *c) {
    FN_ENTER(0x10a3908ull);
L_10a3908:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14ea8u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_10a393c; }
    g_mov64(c, 0x2b6u);
    goto L_10a3a70;
L_10a393c:;
    g_ldp64_d(c, 0x54d38u);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_CS(c)) { goto L_10a3994; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[24]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[8] == 0) { goto L_10a3988; }
    c->x[22] = (uint64_t)(c->x[22] - (c->x[8] << 3));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
    g_ld64_u(c, 0xa78u);
L_10a3988:;
    c->x[8] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    g_stp64_d(c, 0x34d16u);
    goto L_10a3a70;
L_10a3994:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_10a3a9c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x6129u);
    g_mov64(c, 0x2e0u);
    c->x[22] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a39c8ull; f_19935a8(c);
    c->x[22] = (uint64_t)(c->x[0] + c->x[22]);
    g_mov64(c, 0x2c9u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[23]);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_10a3a58; }
    g_addi64(c, 0x8709u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d7fu);
    if (COND_CS(c)) { goto L_10a3a00; }
    g_mov64(c, 0x2c9u);
    goto L_10a3a3c;
L_10a3a00:;
    g_addi64(c, 0x154bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_mov64(c, 0x2c9u);
L_10a3a0c:;
    g_ld64_u(c, 0x2acu);
    g_st64_u(c, 0x12cu);
    g_ld64_u(c, 0x6acu);
    g_st64_u(c, 0x52cu);
    g_ld64_u(c, 0xaacu);
    g_st64_u(c, 0x92cu);
    g_ld64_u(c, 0xeacu);
    g_st64_u(c, 0xd2cu);
    g_addi64(c, 0x20129u);
    g_addi64(c, 0x202b5u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a3a0c; }
L_10a3a3c:;
    if (c->x[10] == 0) { goto L_10a3a54; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_10a3a44:;
    g_ldst_s(c, 0x85eabu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84d2bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a3a44; }
L_10a3a54:;
    g_ld64_u(c, 0x275u);
L_10a3a58:;
    g_stp64_d(c, 0x14ec0u);
    g_stp64_d(c, 0x54d09u);
    if (c->x[21] == 0) { goto L_10a3a70; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a3a6cull; f_19935d8(c);
    g_ld64_u(c, 0x676u);
L_10a3a70:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f80ec8u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8508u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_10a3a9c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a3aacull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a3ad0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a3ae4ull; f_1993678(c);
    c->x[30] = 0x10a3ae8ull; f_1993688(c);
    TAIL_CALL(f_10a3ae8(c));
}
void f_10a3ae8(Cpu *c) {
    FN_ENTER(0x10a3ae8ull);
L_10a3ae8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a3afcull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25eca38u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a3b1c(Cpu *c) {
    FN_ENTER(0x10a3b1cull);
L_10a3b1c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a3b34ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25eca38u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x753ffu);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_st64_u(c, 0x1688u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_st64_u(c, 0x1a88u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_st64_u(c, 0x1e88u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0xa908u);
    g_st32_u(c, 0x4288u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0xad08u);
    g_st32_u(c, 0x4688u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a3b90(Cpu *c) {
    FN_ENTER(0x10a3b90ull);
L_10a3b90:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a3bb4u);
    v_st_u(c, 0xae80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a3bc8u);
    v_st_u(c, 0xce80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a3bdcu);
    v_st_u(c, 0xee80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a3bf0u);
    v_st_u(c, 0x20a80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a3c04u);
    v_st_u(c, 0x22a80u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a3c14(Cpu *c) {
    FN_ENTER(0x10a3c14ull);
L_10a3c14:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    v_ld_u(c, 0xae80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a3c3cu);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xce80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a3c50u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xee80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a3c64u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x20a80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x10a3c78u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x22a80u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x2901u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_10a3c94(Cpu *c) {
    FN_ENTER(0x10a3c94ull);
L_10a3c94:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x13d14u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a3cc4; }
    c->x[30] = 0x10a3cc4ull; f_19936d8(c);
L_10a3cc4:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a3cd4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a3ce0; }
    c->x[30] = 0x10a3ce0ull; f_1993698(c);
L_10a3ce0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a3cf0(Cpu *c) {
    FN_ENTER(0x10a3cf0ull);
L_10a3cf0:;
    v_ld_u(c, 0xac00u);
    return;
}
void f_10a3cf8(Cpu *c) {
    FN_ENTER(0x10a3cf8ull);
L_10a3cf8:;
    v_ld_u(c, 0xcc00u);
    return;
}
void f_10a3d00(Cpu *c) {
    FN_ENTER(0x10a3d00ull);
L_10a3d00:;
    v_ld_u(c, 0xec00u);
    return;
}
void f_10a3d08(Cpu *c) {
    FN_ENTER(0x10a3d08ull);
L_10a3d08:;
    v_ld_u(c, 0x20800u);
    return;
}
void f_10a3d10(Cpu *c) {
    FN_ENTER(0x10a3d10ull);
L_10a3d10:;
    v_ld_u(c, 0x22800u);
    return;
}
void f_10a3d18(Cpu *c) {
    FN_ENTER(0x10a3d18ull);
L_10a3d18:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a3d24; }
    TAIL_CALL(f_19936f8(c));
L_10a3d24:;
    return;
}
void f_10a3d28(Cpu *c) {
    FN_ENTER(0x10a3d28ull);
L_10a3d28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a3d44; }
    c->x[30] = 0x10a3d44ull; f_19936f8(c);
L_10a3d44:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a3d54(Cpu *c) {
    FN_ENTER(0x10a3d54ull);
L_10a3d54:;
    c->x[0] = (uint32_t)(0x85u);
    return;
}
void f_10a3d5c(Cpu *c) {
    FN_ENTER(0x10a3d5cull);
L_10a3d5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a3d70ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25eca40u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x28260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13ea640(c));
}
void f_10a3d94(Cpu *c) {
    FN_ENTER(0x10a3d94ull);
L_10a3d94:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a3da0; }
    TAIL_CALL(f_19936f8(c));
L_10a3da0:;
    return;
}
void f_10a3da4(Cpu *c) {
    FN_ENTER(0x10a3da4ull);
L_10a3da4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a3dc0; }
    c->x[30] = 0x10a3dc0ull; f_19936f8(c);
L_10a3dc0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a3dd0(Cpu *c) {
    FN_ENTER(0x10a3dd0ull);
L_10a3dd0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a3de8ull; f_12f8898(c);
    g_stp64_d(c, 0x753ffu);
    g_ld64_r(c, 8, 0x25eca40u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x28280u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x10a3e04ull; f_13ea640(c);
    g_ld32_u(c, 0xa68u);
    g_st32_u(c, 0x3288u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1688u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a3e20(Cpu *c) {
    FN_ENTER(0x10a3e20ull);
L_10a3e20:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4514u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a3e50; }
    c->x[30] = 0x10a3e50ull; f_19936d8(c);
L_10a3e50:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a3e60u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a3e6c; }
    c->x[30] = 0x10a3e6cull; f_1993698(c);
L_10a3e6c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a3e7c(Cpu *c) {
    FN_ENTER(0x10a3e7cull);
L_10a3e7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x10a3e94ull; f_1154264(c);
    g_st64_u(c, 0x1660u);
    g_st32_u(c, 0x3261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a3ea8(Cpu *c) {
    FN_ENTER(0x10a3ea8ull);
L_10a3ea8:;
    g_addi64(c, 0x28008u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_1155354(c));
}
void f_10a3eb8(Cpu *c) {
    FN_ENTER(0x10a3eb8ull);
L_10a3eb8:;
    g_ld64_u(c, 0x1408u);
    g_ld32_u(c, 0x3001u);
    g_mov64(c, 0x100u);
    return;
}
void f_10a3ec8(Cpu *c) {
    FN_ENTER(0x10a3ec8ull);
L_10a3ec8:;
    c->x[0] = (uint32_t)(0xd4u);
    return;
}
void f_10a3ed0(Cpu *c) {
    FN_ENTER(0x10a3ed0ull);
L_10a3ed0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a3ee4ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25eca48u);
    g_st64_u(c, 0x1e7fu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x114fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a3f0c(Cpu *c) {
    FN_ENTER(0x10a3f0cull);
L_10a3f0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eca48u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10a3f34ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a3f48; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_10a3f48:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a3f54(Cpu *c) {
    FN_ENTER(0x10a3f54ull);
L_10a3f54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eca48u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10a3f7cull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a3f88; }
    c->x[30] = 0x10a3f88ull; f_19936f8(c);
L_10a3f88:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a3f98(Cpu *c) {
    FN_ENTER(0x10a3f98ull);
L_10a3f98:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10a3fb8ull; f_12f8898(c);
    g_stp64_d(c, 0x757ffu);
    g_ld64_r(c, 8, 0x25eca48u);
    g_stp64_d(c, 0x1157ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1ebfu);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10a3ff4(c));
}
void f_10a3ff4(Cpu *c) {
    FN_ENTER(0x10a3ff4ull);
L_10a3ff4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2a75u);
    c->x[30] = 0x10a4024ull; f_1135100(c);
    g_addsub_is(c, 0x4abfu);
    if (COND_EQ(c)) { goto L_10a4054; }
    g_addsub_is(c, 0x2abfu);
    if (COND_NE(c)) { goto L_10a4098; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a403cull; f_1135444(c);
    g_st32_u(c, 0x3660u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_10a4074; }
    c->x[30] = 0x10a404cull; f_1191574(c);
    g_st32_u(c, 0x3260u);
    goto L_10a4098;
L_10a4054:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a405cull; f_113546c(c);
    c->x[30] = 0x10a4060ull; f_1191574(c);
    g_st32_u(c, 0x2e60u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_10a4080; }
    c->x[30] = 0x10a4070ull; f_1191574(c);
    goto L_10a4084;
L_10a4074:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x3260u);
    goto L_10a4098;
L_10a4080:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_10a4084:;
    c->x[1] = (uint64_t)(0x1c8c000ull);
    g_st32_u(c, 0x3260u);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x1a0021u);
    c->x[30] = 0x10a4098ull; f_1993748(c);
L_10a4098:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a40a4; }
    c->x[30] = 0x10a40a4ull; f_1993698(c);
L_10a40a4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10a40b8(Cpu *c) {
    FN_ENTER(0x10a40b8ull);
L_10a40b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10a40d8ull; f_12f8898(c);
    g_stp64_d(c, 0x757ffu);
    g_ld64_r(c, 8, 0x25eca48u);
    g_stp64_d(c, 0x1157ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1ebfu);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10a3ff4(c));
}
void f_10a4114(Cpu *c) {
    FN_ENTER(0x10a4114ull);
L_10a4114:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x11914u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a4144; }
    c->x[30] = 0x10a4144ull; f_19936d8(c);
L_10a4144:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a4154u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a4160; }
    c->x[30] = 0x10a4160ull; f_1993698(c);
L_10a4160:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a4170(Cpu *c) {
    FN_ENTER(0x10a4170ull);
L_10a4170:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a4198u);
    g_st32_u(c, 0x2a60u);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_10a41d0; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_10a4258; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a41b4ull; f_11542a4(c);
    g_st32_u(c, 0x3660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a41c8u);
    g_st32_u(c, 0x3260u);
    goto L_10a4258;
L_10a41d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a41d8ull; f_11542a4(c);
    g_st32_u(c, 0x2e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a41ecu);
    g_st32_u(c, 0x3260u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0x7fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a4200ull; f_12f8f54(c);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x38d288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a4218; }
    g_st32_u(c, 0x69fu);
    g_st8_u(c, 0x29fu);
    goto L_10a4224;
L_10a4218:;
    g_ld64_u(c, 0x2668u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x227fu);
L_10a4224:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a4230ull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10a4258ull; f_1993608(c);
L_10a4258:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10a4268(Cpu *c) {
    FN_ENTER(0x10a4268ull);
L_10a4268:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x10a4290u);
    g_ld64_u(c, 0x1688u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_10a42cc; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_10a4300; }
    g_ld32_u(c, 0x3681u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a42b0ull; f_1155390(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x3281u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_10a42cc:;
    c->x[1] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a42d8ull; f_1155390(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x3281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a42ecu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x38280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_12f8f00(c));
L_10a4300:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a430c(Cpu *c) {
    FN_ENTER(0x10a430cull);
L_10a430c:;
    c->x[0] = (uint32_t)(0xd5u);
    return;
}
void f_10a4314(Cpu *c) {
    FN_ENTER(0x10a4314ull);
L_10a4314:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a4328ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25eca50u);
    g_st32_u(c, 0x7a7fu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x194fffu);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x154fffu);
    g_st32_u(c, 0x7268u);
    g_st8_u(c, 0x1227fu);
    g_stp64_d(c, 0xf4fffu);
    g_stp64_d(c, 0xb4fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a4368(Cpu *c) {
    FN_ENTER(0x10a4368ull);
L_10a4368:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x52908u);
    g_ld64_u(c, 0x3260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a43a0; }
L_10a4390:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x10a4398ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a4390; }
L_10a43a0:;
    g_ld64_u(c, 0x2a60u);
    g_st64_u(c, 0x2a7fu);
    if (c->x[0] == 0) { goto L_10a43b0; }
    c->x[30] = 0x10a43b0ull; f_19935d8(c);
L_10a43b0:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a43c4; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19936f8(c));
L_10a43c4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a43d0(Cpu *c) {
    FN_ENTER(0x10a43d0ull);
L_10a43d0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x52908u);
    g_ld64_u(c, 0x3260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a4408; }
L_10a43f8:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x10a4400ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a43f8; }
L_10a4408:;
    g_ld64_u(c, 0x2a60u);
    g_st64_u(c, 0x2a7fu);
    if (c->x[0] == 0) { goto L_10a4418; }
    c->x[30] = 0x10a4418ull; f_19935d8(c);
L_10a4418:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a4424; }
    c->x[30] = 0x10a4424ull; f_19936f8(c);
L_10a4424:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a4434(Cpu *c) {
    FN_ENTER(0x10a4434ull);
L_10a4434:;
    v_st_s(c, 0xd86fecu);
    v_stp_p(c, 0x137d4bu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    v_bin_p(c, 0x39088u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c69u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3884au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800cu | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a446cull; f_12f8898(c);
    g_stp64_d(c, 0x753ffu);
    g_ld64_r(c, 8, 0x25eca50u);
    g_stp64_d(c, 0x1953ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x1553ffu);
    g_st32_u(c, 0x7288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0xae8cu);
    v_st_u(c, 0xce8bu);
    v_st_u(c, 0xee8au);
    v_st_u(c, 0x20a89u);
    v_st_u(c, 0x22a88u);
    g_st32_u(c, 0x7a93u);
    g_st8_u(c, 0x12288u);
    v_ldp_p(c, 0x237d09u);
    v_ldp_p(c, 0x137d4bu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    v_ld_s(c, 0x282fecu);
    return;
}
void f_10a44c8(Cpu *c) {
    FN_ENTER(0x10a44c8ull);
L_10a44c8:;
    v_st_s(c, 0xe06feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a44f4ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25eca50u);
    v_st_u(c, 0xae8au);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1953ffu);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x1553ffu);
    g_st32_u(c, 0x7288u);
    v_st_u(c, 0xce89u);
    v_st_u(c, 0xee88u);
    g_st8_u(c, 0x1229fu);
    g_st64_u(c, 0x229fu);
    g_st32_u(c, 0x7a93u);
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    v_ld_s(c, 0x202feau);
    return;
}
void f_10a4544(Cpu *c) {
    FN_ENTER(0x10a4544ull);
L_10a4544:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xbd14u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a4574; }
    c->x[30] = 0x10a4574ull; f_19936d8(c);
L_10a4574:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a4584u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a4590; }
    c->x[30] = 0x10a4590ull; f_1993698(c);
L_10a4590:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a45a0(Cpu *c) {
    FN_ENTER(0x10a45a0ull);
L_10a45a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a45c4u);
    v_st_u(c, 0xae60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a45d8u);
    v_st_u(c, 0xce60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a45ecu);
    v_st_u(c, 0xee60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a4600u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x12268u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10a4634; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a461cu);
    v_st_u(c, 0x20a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a4630u);
    v_st_u(c, 0x22a60u);
L_10a4634:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a463cull; f_11542a4(c);
    g_st32_u(c, 0x7a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a464c(Cpu *c) {
    FN_ENTER(0x10a464cull);
L_10a464c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    v_ld_u(c, 0xae80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a4674u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xce80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a4688u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xee80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a469cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0x12281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a46b0u);
    g_ld8_u(c, 0x12288u);
    if ((uint32_t)c->x[8] == 0) { goto L_10a46e0; }
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x20a80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x10a46ccu);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x22a80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x10a46e0u);
L_10a46e0:;
    g_ld32_u(c, 0x7a81u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1155390(c));
}
void f_10a46f4(Cpu *c) {
    FN_ENTER(0x10a46f4ull);
L_10a46f4:;
    v_ld_u(c, 0xac00u);
    return;
}
void f_10a46fc(Cpu *c) {
    FN_ENTER(0x10a46fcull);
L_10a46fc:;
    v_ld_u(c, 0xcc00u);
    return;
}
void f_10a4704(Cpu *c) {
    FN_ENTER(0x10a4704ull);
L_10a4704:;
    v_ld_u(c, 0xec00u);
    return;
}
void f_10a470c(Cpu *c) {
    FN_ENTER(0x10a470cull);
L_10a470c:;
    v_ld_u(c, 0x20800u);
    return;
}
void f_10a4714(Cpu *c) {
    FN_ENTER(0x10a4714ull);
L_10a4714:;
    v_ld_u(c, 0x22800u);
    return;
}
void f_10a471c(Cpu *c) {
    FN_ENTER(0x10a471cull);
L_10a471c:;
    g_ld32_u(c, 0x7800u);
    return;
}
void f_10a4724(Cpu *c) {
    FN_ENTER(0x10a4724ull);
L_10a4724:;
    g_ld8_u(c, 0x12000u);
    return;
}
void f_10a472c(Cpu *c) {
    FN_ENTER(0x10a472cull);
L_10a472c:;
    g_addi64(c, 0x50000u);
    return;
}
void f_10a4734(Cpu *c) {
    FN_ENTER(0x10a4734ull);
L_10a4734:;
    c->x[0] = (uint32_t)(0xd6u);
    return;
}
void f_10a473c(Cpu *c) {
    FN_ENTER(0x10a473cull);
L_10a473c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_10a4778; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_10a4774; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x10a476cull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_10a4778;
L_10a4774:;
    g_mov64(c, 0x34u);
L_10a4778:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_10a4790; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_10a47fc;
L_10a4790:;
    if (COND_CS(c)) { goto L_10a480c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_10a47ac; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_10a47b0;
L_10a47ac:;
    c->x[8] = (uint32_t)(0u | 0u);
L_10a47b0:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_10a47e4; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_10a47e8;
L_10a47e4:;
    c->x[30] = 0x10a47e8ull; f_1993728(c);
L_10a47e8:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_10a480c; }
    g_mov64(c, 0x260u);
L_10a47fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10a481c(c));
L_10a480c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a481c(Cpu *c) {
    FN_ENTER(0x10a481cull);
L_10a481c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_10a4878; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_10a4a84; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a4848ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a485c; }
    c->x[30] = 0x10a485cull; f_19935d8(c);
L_10a485c:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_10a4890; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_10a48d4;
L_10a4878:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_10a4888; }
    c->x[30] = 0x10a4888ull; f_19935d8(c);
L_10a4888:;
    g_st64_u(c, 0x67fu);
    goto L_10a4a74;
L_10a4890:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_10a4898:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a4898; }
L_10a48d4:;
    if (c->x[9] == 0) { goto L_10a48f4; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_10a48e0:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a48e0; }
L_10a48f4:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_10a4a74; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_10a4920; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_10a4924; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_10a4924;
L_10a4920:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_10a4924:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_10a4a74; }
    g_mov64(c, 0x14du);
L_10a4938:;
    if (c->x[9] == 0) { goto L_10a49d4; }
    g_mov64(c, 0x14cu);
L_10a4940:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_10a4948:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_10a495c; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_10a495c:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_10a49c4; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_10a4a5c; }
L_10a4978:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10a4994; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_10a4978; }
L_10a4994:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a4948; }
    goto L_10a4a74;
L_10a49c4:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a4940; }
    goto L_10a4a74;
L_10a49d4:;
    g_mov64(c, 0x1ecu);
L_10a49d8:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_10a4a48; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10a4a5c; }
    g_mov64(c, 0x190u);
L_10a49fc:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10a4a18; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_10a49fc; }
L_10a4a18:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a49d8; }
    goto L_10a4a74;
L_10a4a48:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a49d4; }
    goto L_10a4a74;
L_10a4a5c:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a4938; }
L_10a4a74:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_10a4a84:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a4a94ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a4ab8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a4accull; f_1993678(c);
    c->x[30] = 0x10a4ad0ull; f_1993688(c);
    TAIL_CALL(f_10a4ad0(c));
}
void f_10a4ad0(Cpu *c) {
    FN_ENTER(0x10a4ad0ull);
L_10a4ad0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[23] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x10a4af0ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x27fu);
    g_ld64_r(c, 8, 0x25eca58u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10a4b0cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x288u);
    g_ld64_r(c, 8, 0x25eca60u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x10a4b2cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a8u);
    g_ld64_r(c, 8, 0x25eca68u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x115u);
    c->x[30] = 0x10a4b4cull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x2c8u);
    g_ld64_r(c, 8, 0x25eca70u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x116u);
    c->x[30] = 0x10a4b6cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eca78u);
    g_st32_u(c, 0x17u);
    g_ld64_r(c, 9, 0x25eca80u);
    g_st64_u(c, 0x100u);
    g_stp64_d(c, 0x12693u);
    g_st64_u(c, 0x1120u);
    g_stp64_d(c, 0x526d5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_10a4ba4(Cpu *c) {
    FN_ENTER(0x10a4ba4ull);
L_10a4ba4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260add0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10a4bc0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10a4bc8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a4bd0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a4bd8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a4be0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a4be8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a4bf8(Cpu *c) {
    FN_ENTER(0x10a4bf8ull);
L_10a4bf8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260a000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xdd0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a4c28ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a4c38ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a4c54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a4c64ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10a4c80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a4c90ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10a4cacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a4cbcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a4cd4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a4ce4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10a4ba4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10a4d14(Cpu *c) {
    FN_ENTER(0x10a4d14ull);
L_10a4d14:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a4d2cull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25eca88u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x2c260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10a4d48ull; f_13ea640(c);
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x2a7fu);
    c->x[30] = 0x10a4d54ull; f_13ea640(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x3668u);
    g_ld64_u(c, 0x3e8u);
    g_ldst_s(c, 0x2c0e68u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a4d74(Cpu *c) {
    FN_ENTER(0x10a4d74ull);
L_10a4d74:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a4d80; }
    TAIL_CALL(f_19936f8(c));
L_10a4d80:;
    return;
}
void f_10a4d84(Cpu *c) {
    FN_ENTER(0x10a4d84ull);
L_10a4d84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a4da0; }
    c->x[30] = 0x10a4da0ull; f_19936f8(c);
L_10a4da0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a4db0(Cpu *c) {
    FN_ENTER(0x10a4db0ull);
L_10a4db0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10a4dd0ull; f_12f8898(c);
    g_stp64_d(c, 0x757ffu);
    g_ld64_r(c, 8, 0x25eca88u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x2c2a0u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x10a4decull; f_13ea640(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x10a4df4ull; f_1191574(c);
    g_st32_u(c, 0x2aa0u);
    g_ld32_u(c, 0xa68u);
    g_st32_u(c, 0x36a8u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x2c0ea8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a4e18(Cpu *c) {
    FN_ENTER(0x10a4e18ull);
L_10a4e18:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9114u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a4e48; }
    c->x[30] = 0x10a4e48ull; f_19936d8(c);
L_10a4e48:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a4e58u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a4e64; }
    c->x[30] = 0x10a4e64ull; f_1993698(c);
L_10a4e64:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a4e74(Cpu *c) {
    FN_ENTER(0x10a4e74ull);
L_10a4e74:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a4e90ull; f_11542a4(c);
    g_st32_u(c, 0x2a80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a4e9cull; f_1154264(c);
    g_ldst_s(c, 0x2c0e80u);
    g_st32_u(c, 0x3681u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a4eb0(Cpu *c) {
    FN_ENTER(0x10a4eb0ull);
L_10a4eb0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a4ed0ull; f_1155390(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x2c281u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1155354(c));
}
void f_10a4ee4(Cpu *c) {
    FN_ENTER(0x10a4ee4ull);
L_10a4ee4:;
    g_ldst_s(c, 0x2c1c08u);
    g_ld32_u(c, 0x3401u);
    g_mov64(c, 0x100u);
    return;
}
void f_10a4ef4(Cpu *c) {
    FN_ENTER(0x10a4ef4ull);
L_10a4ef4:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_10a4efc(Cpu *c) {
    FN_ENTER(0x10a4efcull);
L_10a4efc:;
    c->x[0] = (uint32_t)(0x11u);
    return;
}
void f_10a4f04(Cpu *c) {
    FN_ENTER(0x10a4f04ull);
L_10a4f04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260ae78ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10a4f20ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10a4f28ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a4f30ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a4f38ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a4f40ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a4f48ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a4f58(Cpu *c) {
    FN_ENTER(0x10a4f58ull);
L_10a4f58:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260a000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xe78273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a4f88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a4f98ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a4fb4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a4fc4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10a4fe0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a4ff0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10a500cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a501cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a5034ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a5044ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10a4f04ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10a5074(Cpu *c) {
    FN_ENTER(0x10a5074ull);
L_10a5074:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld32_u(c, 0x33a8u);
    g_st32_u(c, 0xbe8u);
    g_ld8_u(c, 0xa3a8u);
    g_ld32_u(c, 0x23bbu);
    g_ld8_u(c, 0x63b3u);
    g_ld32_u(c, 0x13bcu);
    g_st32_u(c, 0xfe7u);
    g_mov64(c, 0xd4u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x1au);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x10a50d4ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25eca90u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x76bffu);
    g_st64_u(c, 0x348u);
    g_ldst_s(c, 0x68cf5fu);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x36bffu);
    c->x[30] = 0x10a50fcull; f_1993828(c);
    g_ldst_s(c, 0x1c00f58u);
    g_ldst_s(c, 0x1c80b57u);
    g_ldst_s(c, 0x1cc0356u);
    g_ldst_s(c, 0x1d00b55u);
    g_ldst_s(c, 0x61e88u);
    g_ldst_s(c, 0x1da0f48u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xfe9u);
    g_stp32_d(c, 0xf36b89u);
    g_ldst_s(c, 0x1ec0353u);
    g_ldst_s(c, 0x1f00b5bu);
    g_ldst_s(c, 0x1f4075fu);
    g_ldst_s(c, 0x1d40f48u);
    g_ld32_u(c, 0x7e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldst_s(c, 0x1f60348u);
    g_ld32_u(c, 0xbe8u);
    g_ldst_s(c, 0x1f80b48u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10a5164(Cpu *c) {
    FN_ENTER(0x10a5164ull);
L_10a5164:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x54908u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a5190; }
    c->x[30] = 0x10a5190ull; f_19935c8(c);
L_10a5190:;
    g_addi64(c, 0x68260u);
    c->x[30] = 0x10a5198ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a51ac; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_10a51ac:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a51b8(Cpu *c) {
    FN_ENTER(0x10a51b8ull);
L_10a51b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x54908u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a51e4; }
    c->x[30] = 0x10a51e4ull; f_19935c8(c);
L_10a51e4:;
    g_addi64(c, 0x68260u);
    c->x[30] = 0x10a51ecull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a51f8; }
    c->x[30] = 0x10a51f8ull; f_19936f8(c);
L_10a51f8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a5208(Cpu *c) {
    FN_ENTER(0x10a5208ull);
L_10a5208:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5238u);
    g_st16_u(c, 0xba60u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a524cull; f_12f8f54(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x68d2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a5264; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_10a5270;
L_10a5264:;
    g_ld64_u(c, 0x3e68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x3a7fu);
L_10a5270:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a527cull; f_1993798(c);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10a52a4ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a52b4u);
    g_st8_u(c, 0xd260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a52c8u);
    g_st32_u(c, 0x3a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a52dcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_st32_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_10a53ac; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10a52f4ull; f_19935b8(c);
    g_mov64(c, 0x15u);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_10a52fc:;
    c->x[0] = (uint64_t)(c->x[21] + c->x[23]);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10a5308ull; f_183743c(c);
    g_addi64(c, 0x202f7u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a52fc; }
    g_ld32_u(c, 0x3268u);
    g_st64_u(c, 0x1675u);
    if ((uint32_t)c->x[8] == 0) { goto L_10a53ac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5909u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x10a5334u);
    g_ld8_u(c, 0x63e8u);
    g_st8_u(c, 0x62a8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0xaa8u);
    g_ldp64_d(c, 0x17d09u);
    g_stp64_d(c, 0x15509u);
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_10a53ac; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_10a535c:;
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[22] = (uint64_t)(c->x[8] + (c->x[9] << 5));
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5909u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x10a537cu);
    g_ld8_u(c, 0x63e8u);
    g_st8_u(c, 0x62c8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0xac8u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x6c8u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x2c8u);
    g_ld32_u(c, 0x3268u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_10a535c; }
L_10a53ac:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a53bcu);
    g_ldst_s(c, 0x3cc260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a53d0u);
    g_st8_u(c, 0x660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a53e4u);
    g_st8_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a53f8u);
    g_st8_u(c, 0xe60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a540cu);
    g_st8_u(c, 0x1260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5420u);
    g_st8_u(c, 0x1660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5434u);
    g_st8_u(c, 0x1a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5448u);
    g_st8_u(c, 0x1e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a545cu);
    g_st8_u(c, 0x2260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5470u);
    g_st8_u(c, 0x2660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5484u);
    g_st8_u(c, 0x2a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5498u);
    g_st8_u(c, 0x2e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a54acu);
    g_st8_u(c, 0x3260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a54c0u);
    g_st8_u(c, 0x3660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a54d4u);
    g_st32_u(c, 0x1260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a54e8u);
    g_st32_u(c, 0x1660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a54fcu);
    g_st8_u(c, 0x6260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5510u);
    g_st32_u(c, 0x1e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5524u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x8a68u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x10a553cu);
    g_st32_u(c, 0x2660u);
    g_ld64_r(c, 0, 0x25ec280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a5550ull; f_1592c50(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10a5568(Cpu *c) {
    FN_ENTER(0x10a5568ull);
L_10a5568:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0x54fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5598u);
    g_addi64(c, 0x68280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a55a4ull; f_12f8f00(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0xd281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a55b8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x3a81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a55ccu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld32_u(c, 0x3281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a55e0u);
    g_ld32_u(c, 0x3288u);
    if ((uint32_t)c->x[8] == 0) { goto L_10a563c; }
    c->x[21] = (uint32_t)(0u | 0u);
L_10a55ec:;
    g_ld64_u(c, 0x168au);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 5));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd2au);
    g_st64_u(c, 0xfeau);
    g_ld64_u(c, 0x92au);
    g_st64_u(c, 0xbeau);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x7eau);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x10a562cu);
    g_ld32_u(c, 0x3288u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_10a55ec; }
L_10a563c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0xf281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5650u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0xf681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5664u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0xfa81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5678u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0xfe81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a568cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x10281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a56a0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x10681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a56b4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x10a81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a56c8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x10e81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a56dcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x11281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a56f0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x11681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5704u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x11a81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5718u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x11e81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a572cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x12281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5740u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x12681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5754u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x4e81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5768u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x5281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a577cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x15281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a5790u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x5a81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a57a4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0x17a81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a57b8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x6281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a57ccu);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10a57e0(Cpu *c) {
    FN_ENTER(0x10a57e0ull);
L_10a57e0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xcd14u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a5810; }
    c->x[30] = 0x10a5810ull; f_19936d8(c);
L_10a5810:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a5820u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a582c; }
    c->x[30] = 0x10a582cull; f_1993698(c);
L_10a582c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a583c(Cpu *c) {
    FN_ENTER(0x10a583cull);
L_10a583c:;
    g_ld8_u(c, 0x1a008u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a5850; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x28u);
    return;
L_10a5850:;
    g_ld64_u(c, 0x3808u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x28u);
    return;
}
void f_10a585c(Cpu *c) {
    FN_ENTER(0x10a585cull);
L_10a585c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x10a5878ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a5880ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25eca90u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint64_t)(0x1c8c000ull);
    g_stp64_d(c, 0x1d4fffu);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x1a0021u);
    g_ldst_s(c, 0x68cc1fu);
    c->x[30] = 0x10a58acull; f_1993748(c);
    c->x[8] = (uint32_t)(0u | 0xfu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x167fu);
    g_st32_u(c, 0x327fu);
    g_st8_u(c, 0xd27fu);
    g_st32_u(c, 0x5a7fu);
    g_st16_u(c, 0xba7fu);
    g_st8_u(c, 0x17a7fu);
    g_st16_u(c, 0x927fu);
    g_st8_u(c, 0x1527fu);
    g_ldst_s(c, 0x4c0e7fu);
    g_st32_u(c, 0x6268u);
    g_st64_u(c, 0x2b3u);
    g_stp64_d(c, 0xf4fffu);
    c->x[30] = 0x10a58e8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eca98u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_10a5928; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_10a5928; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_10a5928:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a5930ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a5938ull; f_19936e8(c);
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74e93u);
    if (c->x[0] == 0) { goto L_10a5948; }
    c->x[30] = 0x10a5948ull; f_19936f8(c);
L_10a5948:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_10a595c(Cpu *c) {
    FN_ENTER(0x10a595cull);
L_10a595c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_10a5964(Cpu *c) {
    FN_ENTER(0x10a5964ull);
L_10a5964:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a5978ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a5988(Cpu *c) {
    FN_ENTER(0x10a5988ull);
L_10a5988:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_10a599c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_10a599c:;
    return;
}
void f_10a59a0(Cpu *c) {
    FN_ENTER(0x10a59a0ull);
L_10a59a0:;
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x55129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_10a59bc(Cpu *c) {
    FN_ENTER(0x10a59bcull);
L_10a59bc:;
    TAIL_CALL(f_19935d8(c));
}
void f_10a59c0(Cpu *c) {
    FN_ENTER(0x10a59c0ull);
L_10a59c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a59d8ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25ecaa8u);
    g_addi64(c, 0x10108u);
    c->x[21] = (uint64_t)(0x1c8c000ull);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x1a02b5u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x28ce7fu);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0x34fffu);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a5a14ull; f_1993748(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993748(c));
}
void f_10a5a2c(Cpu *c) {
    FN_ENTER(0x10a5a2cull);
L_10a5a2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ecaa8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x40260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10a5a54ull; f_1993608(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x10a5a5cull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a5a70; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_10a5a70:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a5a7c(Cpu *c) {
    FN_ENTER(0x10a5a7cull);
L_10a5a7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ecaa8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x40260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10a5aa4ull; f_1993608(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x10a5aacull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a5ab8; }
    c->x[30] = 0x10a5ab8ull; f_19936f8(c);
L_10a5ab8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a5ac8(Cpu *c) {
    FN_ENTER(0x10a5ac8ull);
L_10a5ac8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x13114u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a5af8; }
    c->x[30] = 0x10a5af8ull; f_19936d8(c);
L_10a5af8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a5b08u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a5b14; }
    c->x[30] = 0x10a5b14ull; f_1993698(c);
L_10a5b14:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a5b24(Cpu *c) {
    FN_ENTER(0x10a5b24ull);
L_10a5b24:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0x7fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a5b50ull; f_12f8f54(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x28d2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a5b68; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_10a5b74;
L_10a5b68:;
    g_ld64_u(c, 0x1e68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1a7fu);
L_10a5b74:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a5b80ull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10a5ba8ull; f_1993608(c);
    c->x[1] = (uint32_t)(0x28u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a5bb8ull; f_12f8f54(c);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x40d288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a5bd0; }
    g_st32_u(c, 0x69fu);
    g_st8_u(c, 0x29fu);
    goto L_10a5bdc;
L_10a5bd0:;
    g_ld64_u(c, 0x2a68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x267fu);
L_10a5bdc:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a5be8ull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10a5c10ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10a5c24(Cpu *c) {
    FN_ENTER(0x10a5c24ull);
L_10a5c24:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x28280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a5c40ull; f_12f8f00(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_12f8f00(c));
}
void f_10a5c54(Cpu *c) {
    FN_ENTER(0x10a5c54ull);
L_10a5c54:;
    c->x[0] = (uint32_t)(0xd8u);
    return;
}
void f_10a5c5c(Cpu *c) {
    FN_ENTER(0x10a5c5cull);
L_10a5c5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a5c70ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25ecab0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a5c90(Cpu *c) {
    FN_ENTER(0x10a5c90ull);
L_10a5c90:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a5c9c; }
    TAIL_CALL(f_19936f8(c));
L_10a5c9c:;
    return;
}
void f_10a5ca0(Cpu *c) {
    FN_ENTER(0x10a5ca0ull);
L_10a5ca0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a5cbc; }
    c->x[30] = 0x10a5cbcull; f_19936f8(c);
L_10a5cbc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a5ccc(Cpu *c) {
    FN_ENTER(0x10a5cccull);
L_10a5ccc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5cf0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st32_u(c, 0x2a60u);
    g_addsub_is(c, 0xa81fu);
    if (COND_HI(c)) { goto L_10a5e20; }
    c->x[9] = 0x1cff6f4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x10a5d14u: goto L_10a5d14; case 0x10a5d2cu: goto L_10a5d2c; case 0x10a5d64u: goto L_10a5d64; case 0x10a5d90u: goto L_10a5d90; case 0x10a5e04u: goto L_10a5e04; case 0x10a5e14u: goto L_10a5e14; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_10a5d14:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5d24u);
    v_st_u(c, 0x10e60u);
    goto L_10a5e20;
L_10a5d2c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5d3cu);
    v_st_u(c, 0x12e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5d50u);
    g_mov64(c, 0x280u);
    v_st_u(c, 0x10e60u);
    c->x[30] = 0x10a5d5cull; f_1154320(c);
    g_st64_u(c, 0x2a60u);
    goto L_10a5e20;
L_10a5d64:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5d74u);
    v_st_u(c, 0xce60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5d88u);
    v_st_u(c, 0xee60u);
    goto L_10a5e20;
L_10a5d90:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5da0u);
    v_st_u(c, 0xce60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5db4u);
    v_st_u(c, 0xee60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5dc8u);
    v_st_u(c, 0x12e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a5ddcu);
    g_mov64(c, 0x280u);
    v_st_u(c, 0x10e60u);
    c->x[30] = 0x10a5de8ull; f_1154320(c);
    g_st64_u(c, 0x2a60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a5df4ull; f_11542a4(c);
    g_st32_u(c, 0x2e60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a5e00ull; f_11542a4(c);
    g_st32_u(c, 0x5e60u);
L_10a5e04:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a5e0cull; f_11542a4(c);
    g_st32_u(c, 0x5a60u);
    goto L_10a5e20;
L_10a5e14:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a5e1cull; f_11542a4(c);
    g_st32_u(c, 0x5e60u);
L_10a5e20:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a5e2c(Cpu *c) {
    FN_ENTER(0x10a5e2cull);
L_10a5e2c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x10a5e54u);
    g_ld32_u(c, 0x2a88u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_10a5e80; }
    c->x[9] = 0x1cff70cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x10a5e74u: goto L_10a5e74; case 0x10a5e8cu: goto L_10a5e8c; case 0x10a5ec8u: goto L_10a5ec8; case 0x10a5ef8u: goto L_10a5ef8; case 0x10a5f6cu: goto L_10a5f6c; case 0x10a5f74u: goto L_10a5f74; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_10a5e74:;
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x10e80u);
    goto L_10a5ee4;
L_10a5e80:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_10a5e8c:;
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x12e80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a5ea0u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x10e80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a5eb4u);
    g_ld64_u(c, 0x2a81u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11553f0(c));
L_10a5ec8:;
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xce80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a5edcu);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xee80u);
L_10a5ee4:;
    g_ld64_u(c, 0x2501u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_10a5ef8:;
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xce80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a5f0cu);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xee80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a5f20u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x12e80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a5f34u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x10e80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x10a5f48u);
    g_ld64_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a5f54ull; f_11553f0(c);
    g_ld32_u(c, 0x2e81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a5f60ull; f_1155390(c);
    g_ld32_u(c, 0x5e81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a5f6cull; f_1155390(c);
L_10a5f6c:;
    g_ld32_u(c, 0x5a81u);
    goto L_10a5f78;
L_10a5f74:;
    g_ld32_u(c, 0x5e81u);
L_10a5f78:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1155390(c));
}
void f_10a5f88(Cpu *c) {
    FN_ENTER(0x10a5f88ull);
L_10a5f88:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12514u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a5fb8; }
    c->x[30] = 0x10a5fb8ull; f_19936d8(c);
L_10a5fb8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a5fc8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a5fd4; }
    c->x[30] = 0x10a5fd4ull; f_1993698(c);
L_10a5fd4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a5fe4(Cpu *c) {
    FN_ENTER(0x10a5fe4ull);
L_10a5fe4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2a88u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_10a602c; }
    c->x[9] = 0x1cff724ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x10a6018u: goto L_10a6018; case 0x10a6038u: goto L_10a6038; case 0x10a6050u: goto L_10a6050; case 0x10a6064u: goto L_10a6064; case 0x10a6090u: goto L_10a6090; case 0x10a60c8u: goto L_10a60c8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_10a6018:;
    v_ld_u(c, 0x10e80u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_14343d0(c));
L_10a602c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_10a6038:;
    v_ldp_p(c, 0x435001u);
    g_ld64_u(c, 0x2a81u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1434434(c));
L_10a6050:;
    v_ldp_p(c, 0x335020u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_143436c(c));
L_10a6064:;
    v_ldp_p(c, 0x335020u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a6070ull; f_143436c(c);
    v_ld_u(c, 0x10e81u);
    g_ld64_u(c, 0x2a81u);
    g_addsub_is(c, 0x2c3fu);
    if (COND_LT(c)) { goto L_10a60a4; }
    v_ld_u(c, 0x12e80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a608cull; f_1434434(c);
    goto L_10a60b0;
L_10a6090:;
    g_ld32_u(c, 0x5e81u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_143461c(c));
L_10a60a4:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a60b0ull; f_14343d0(c);
L_10a60b0:;
    g_ld32_u(c, 0x2e81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a60bcull; f_14344fc(c);
    g_ld32_u(c, 0x5e81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a60c8ull; f_143461c(c);
L_10a60c8:;
    g_ld32_u(c, 0x5a81u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_14345c4(c));
}
void f_10a60dc(Cpu *c) {
    FN_ENTER(0x10a60dcull);
L_10a60dc:;
    c->x[0] = (uint32_t)(0xd9u);
    return;
}
void f_10a60e4(Cpu *c) {
    FN_ENTER(0x10a60e4ull);
L_10a60e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a60f8ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25ecab8u);
    g_st32_u(c, 0x2a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a611c(Cpu *c) {
    FN_ENTER(0x10a611cull);
L_10a611c:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a6128; }
    TAIL_CALL(f_19936f8(c));
L_10a6128:;
    return;
}
void f_10a612c(Cpu *c) {
    FN_ENTER(0x10a612cull);
L_10a612c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a6148; }
    c->x[30] = 0x10a6148ull; f_19936f8(c);
L_10a6148:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a6158(Cpu *c) {
    FN_ENTER(0x10a6158ull);
L_10a6158:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12114u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a6188; }
    c->x[30] = 0x10a6188ull; f_19936d8(c);
L_10a6188:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a6198u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a61a4; }
    c->x[30] = 0x10a61a4ull; f_1993698(c);
L_10a61a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a61b4(Cpu *c) {
    FN_ENTER(0x10a61b4ull);
L_10a61b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x10a61ccull; f_11542a4(c);
    g_st32_u(c, 0x2a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a61dc(Cpu *c) {
    FN_ENTER(0x10a61dcull);
L_10a61dc:;
    g_ld32_u(c, 0x2808u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_1155390(c));
}
void f_10a61ec(Cpu *c) {
    FN_ENTER(0x10a61ecull);
L_10a61ec:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_10a61f4(Cpu *c) {
    FN_ENTER(0x10a61f4ull);
L_10a61f4:;
    c->x[0] = (uint32_t)(0xdau);
    return;
}
void f_10a61fc(Cpu *c) {
    FN_ENTER(0x10a61fcull);
L_10a61fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a6210ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25ecac0u);
    g_st64_u(c, 0x1a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st32_u(c, 0x3a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a6238(Cpu *c) {
    FN_ENTER(0x10a6238ull);
L_10a6238:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x56108u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a6264; }
    c->x[30] = 0x10a6264ull; f_19935d8(c);
L_10a6264:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a6278; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_10a6278:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a6284(Cpu *c) {
    FN_ENTER(0x10a6284ull);
L_10a6284:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x56108u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a62b0; }
    c->x[30] = 0x10a62b0ull; f_19935d8(c);
L_10a62b0:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a62bc; }
    c->x[30] = 0x10a62bcull; f_19936f8(c);
L_10a62bc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a62cc(Cpu *c) {
    FN_ENTER(0x10a62ccull);
L_10a62cc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a62ecull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25ecac0u);
    g_st64_u(c, 0x1a7fu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st32_u(c, 0x3a7fu);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x10a6310ull; f_1191574(c);
    g_st32_u(c, 0x2a60u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    rt_blr(c, 8, 0x10a6324u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    g_ldp64_d(c, 0x15128u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    if ((uint32_t)c->x[10] == 0) { goto L_10a6404; }
    c->x[10] = (uint32_t)(0u | 0u);
L_10a6344:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_10a6364; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a6360ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_10a6364:;
    c->x[22] = (uint64_t)(c->x[8] + (c->x[21] << 4));
    g_stp64_d(c, 0x37fffu);
    g_ld64_u(c, 0x6c0u);
    if (c->x[0] == 0) { goto L_10a638c; }
    c->x[30] = 0x10a6378ull; f_19936d8(c);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_10a6394; }
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x7e8u);
    goto L_10a6398;
L_10a638c:;
    g_st64_u(c, 0xbffu);
    goto L_10a63e4;
L_10a6394:;
    g_ld64_u(c, 0x7e8u);
L_10a6398:;
    if (c->x[8] == 0) { goto L_10a63d8; }
    g_ldp64_d(c, 0x97d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_10a63cc; }
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_10a63bc; }
    c->x[30] = 0x10a63bcull; f_19936c8(c);
L_10a63bc:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x13e8u);
    goto L_10a63d8;
L_10a63cc:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x10a63d8ull; f_10a65d0(c);
L_10a63d8:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_10a63e4; }
    c->x[30] = 0x10a63e4ull; f_1993698(c);
L_10a63e4:;
    g_ldp64_d(c, 0x15128u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_10a6344; }
    g_ldp64_d(c, 0x77d09u);
    goto L_10a640c;
L_10a6404:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_10a640c:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    if ((uint32_t)c->x[22] == 0) { goto L_10a6440; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[20] = (uint64_t)(c->x[8] & 0x3fffffffcull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a6428ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x15u);
    hle_memset(c);
    g_st64_u(c, 0x1a75u);
    g_st32_u(c, 0x3a76u);
L_10a6440:;
    g_ldp64_d(c, 0x77d14u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    if ((uint32_t)c->x[9] == 0) { goto L_10a6498; }
    c->x[10] = (uint32_t)(0u | 0u);
L_10a6454:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_10a646c; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10a6468ull; f_19936b8(c);
    g_ld64_u(c, 0xff4u);
L_10a646c:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba280u);
    c->x[30] = 0x10a6478ull; f_1191574(c);
    g_ld64_u(c, 0x1a68u);
    g_ldst_x(c, 0x595500u);
    g_ldp64_d(c, 0x77d14u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1255fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_10a6454; }
L_10a6498:;
    if (c->x[20] == 0) { goto L_10a64d4; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_10a64cc; }
L_10a64a4:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x13e9u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_10a64bc; }
    c->x[30] = 0x10a64b8ull; f_1993698(c);
    g_ld64_u(c, 0x13e9u);
L_10a64bc:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a64a4; }
    g_ld64_u(c, 0xff4u);
L_10a64cc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a64d4ull; f_19935d8(c);
L_10a64d4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10a64e8(Cpu *c) {
    FN_ENTER(0x10a64e8ull);
L_10a64e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a6504ull; f_11542a4(c);
    g_st32_u(c, 0x2a80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a6510ull; f_11545a4(c);
    g_st64_u(c, 0x1a80u);
    g_st32_u(c, 0x3a81u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a6524(Cpu *c) {
    FN_ENTER(0x10a6524ull);
L_10a6524:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a6544ull; f_1155390(c);
    g_ldp64_d(c, 0xd5041u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11555e8(c));
}
void f_10a6558(Cpu *c) {
    FN_ENTER(0x10a6558ull);
L_10a6558:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d14u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a6588; }
    c->x[30] = 0x10a6588ull; f_19936d8(c);
L_10a6588:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a6598u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a65a4; }
    c->x[30] = 0x10a65a4ull; f_1993698(c);
L_10a65a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a65b4(Cpu *c) {
    FN_ENTER(0x10a65b4ull);
L_10a65b4:;
    g_ldp64_d(c, 0xd0028u);
    g_mov64(c, 0x100u);
    return;
}
void f_10a65c0(Cpu *c) {
    FN_ENTER(0x10a65c0ull);
L_10a65c0:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_10a65c8(Cpu *c) {
    FN_ENTER(0x10a65c8ull);
L_10a65c8:;
    c->x[0] = (uint32_t)(0x86u);
    return;
}
void f_10a65d0(Cpu *c) {
    FN_ENTER(0x10a65d0ull);
L_10a65d0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_10a6618; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a6614ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_10a6618:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_10a66a0; }
    g_ld64_u(c, 0x677u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d9u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[25] == 0) { goto L_10a67d0; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_10a66b0; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a6664ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10a6688ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10a669cull; f_1993678(c);
    c->x[30] = 0x10a66a0ull; f_1993688(c);
L_10a66a0:;
    g_ld64_u(c, 0x677u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[25] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_10a66b0:;
    c->x[0] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x10a66b8ull; f_19935a8(c);
    g_mov64(c, 0x16u);
L_10a66bc:;
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(c->x[22] + (c->x[24] << 4));
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x700u);
    if (c->x[0] == 0) { goto L_10a66dc; }
    c->x[30] = 0x10a66d8ull; f_19936c8(c);
    g_ldp64_d(c, 0x14ef4u);
L_10a66dc:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[25] << 4));
    g_addi64(c, 0x10309u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_10a6764; }
    g_addi64(c, 0x106eau);
    c->x[10] = (uint64_t)(c->x[10] - c->x[20]);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[12] == 0) { goto L_10a6744; }
    g_addi64(c, 0x154du);
    g_addi64(c, 0x206ebu);
    c->x[12] = (uint64_t)(c->x[13] - c->x[12]);
L_10a6710:;
    g_ld64_u(c, 0x96du);
    g_ldst_s(c, 0x1f00f0du);
    g_ld64_u(c, 0xd6du);
    g_ldst_s(c, 0x1f80f0du);
    g_ld64_u(c, 0x16du);
    g_addi64(c, 0x218cu);
    g_stp64_d(c, 0x52fffu);
    g_ldst_s(c, 0x1e0cf0du);
    g_ld64_u(c, 0x56du);
    g_st64_u(c, 0x70du);
    g_stp64_d(c, 0xf8afffu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a6710; }
    g_addi64(c, 0x20177u);
L_10a6744:;
    if (c->x[10] == 0) { goto L_10a6760; }
    g_ldst_s(c, 0x1f01eeau);
    g_ldst_s(c, 0x1f00f0au);
    g_ldst_s(c, 0x1f81eeau);
    g_ldst_s(c, 0x1f80f0au);
    g_addi64(c, 0x10718u);
    g_stp64_d(c, 0xfd5fffu);
L_10a6760:;
    g_ldp64_d(c, 0x14ef4u);
L_10a6764:;
    g_stp64_d(c, 0x14d38u);
    g_addsub_rs(c, 0x1d2ffu);
    g_st64_u(c, 0xa68u);
    if (COND_EQ(c)) { goto L_10a6790; }
L_10a6774:;
    g_ldst_s(c, 0x1f81ee0u);
    g_addi64(c, 0x106f3u);
    if (c->x[0] == 0) { goto L_10a6784; }
    c->x[30] = 0x10a6784ull; f_1993698(c);
L_10a6784:;
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x277u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a6774; }
L_10a6790:;
    if (c->x[20] == 0) { goto L_10a67b4; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_19935d8(c));
L_10a67b4:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_10a67d0:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_10a66bc;
}
void f_10a67d8(Cpu *c) {
    FN_ENTER(0x10a67d8ull);
L_10a67d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a67ecull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25ecac8u);
    g_st64_u(c, 0x1a7fu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xf4fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a6814(Cpu *c) {
    FN_ENTER(0x10a6814ull);
L_10a6814:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a6840u);
    g_st32_u(c, 0x2a60u);
    g_addsub_is(c, 0x281fu);
    if (COND_HI(c)) { goto L_10a68b8; }
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0x7fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a685cull; f_12f8f54(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x30d2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a6874; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_10a6880;
L_10a6874:;
    g_ld64_u(c, 0x2268u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1e7fu);
L_10a6880:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a688cull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10a68b4ull; f_1993608(c);
    g_ld32_u(c, 0x2a60u);
L_10a68b8:;
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_10a68fc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a68d0u);
    g_st32_u(c, 0x4a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a68e4u);
    g_st32_u(c, 0x4e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a68f8u);
    g_st32_u(c, 0x5260u);
L_10a68fc:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10a6910(Cpu *c) {
    FN_ENTER(0x10a6910ull);
L_10a6910:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x10a6938u);
    g_ld32_u(c, 0x2a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_10a6954; }
    g_addi64(c, 0x30280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a6950ull; f_12f8f00(c);
    g_ld32_u(c, 0x2a88u);
L_10a6954:;
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_10a69a0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x4a81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a6970u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x4e81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a6984u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x5281u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_10a69a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a69ac(Cpu *c) {
    FN_ENTER(0x10a69acull);
L_10a69ac:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12914u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_10a69dc; }
    c->x[30] = 0x10a69dcull; f_19936d8(c);
L_10a69dc:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a69ecu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a69f8; }
    c->x[30] = 0x10a69f8ull; f_1993698(c);
L_10a69f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a6a08(Cpu *c) {
    FN_ENTER(0x10a6a08ull);
L_10a6a08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ecac8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10a6a30ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a6a44; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_10a6a44:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a6a50(Cpu *c) {
    FN_ENTER(0x10a6a50ull);
L_10a6a50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ecac8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10a6a78ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a6a84; }
    c->x[30] = 0x10a6a84ull; f_19936f8(c);
L_10a6a84:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a6a94(Cpu *c) {
    FN_ENTER(0x10a6a94ull);
L_10a6a94:;
    c->x[0] = (uint32_t)(0xdbu);
    return;
}
void f_10a6a9c(Cpu *c) {
    FN_ENTER(0x10a6a9cull);
L_10a6a9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a6ab0ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25ecad0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0x134fffu);
    g_stp64_d(c, 0xf4fffu);
    g_stp64_d(c, 0xb4fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a6adc(Cpu *c) {
    FN_ENTER(0x10a6adcull);
L_10a6adc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ecad0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x40260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10a6b04ull; f_1993608(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x10a6b0cull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a6b20; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_10a6b20:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a6b2c(Cpu *c) {
    FN_ENTER(0x10a6b2cull);
L_10a6b2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ecad0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x40260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10a6b54ull; f_1993608(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x10a6b5cull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_10a6b68; }
    c->x[30] = 0x10a6b68ull; f_19936f8(c);
L_10a6b68:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a6b78(Cpu *c) {
    FN_ENTER(0x10a6b78ull);
L_10a6b78:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0x7fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a6ba4ull; f_12f8f54(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x28d2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a6bbc; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_10a6bc8;
L_10a6bbc:;
    g_ld64_u(c, 0x1e68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1a7fu);
L_10a6bc8:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a6bd4ull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10a6bfcull; f_1993608(c);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0x7fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a6c0cull; f_12f8f54(c);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x40d288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a6c24; }
    g_st32_u(c, 0x69fu);
    g_st8_u(c, 0x29fu);
    goto L_10a6c30;
L_10a6c24:;
    g_ld64_u(c, 0x2a68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x267fu);
L_10a6c30:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a6c3cull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10a6c64ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10a6c78(Cpu *c) {
    FN_ENTER(0x10a6c78ull);
L_10a6c78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x28280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a6c94ull; f_12f8f00(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_12f8f00(c));
}
void f_10a6ca8(Cpu *c) {
    FN_ENTER(0x10a6ca8ull);
L_10a6ca8:;
    return;
}
void f_10a6cac(Cpu *c) {
    FN_ENTER(0x10a6cacull);
L_10a6cac:;
    c->x[0] = (uint32_t)(0xdcu);
    return;
}
void f_10a6cb4(Cpu *c) {
    FN_ENTER(0x10a6cb4ull);
L_10a6cb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260af20ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10a6cd0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10a6cd8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a6ce0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a6ce8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a6cf0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a6cf8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a6d08(Cpu *c) {
    FN_ENTER(0x10a6d08ull);
L_10a6d08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260a000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xf20273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a6d38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a6d48ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a6d64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a6d74ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10a6d90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a6da0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10a6dbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a6dccull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a6de4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a6df4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10a6cb4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10a6e24(Cpu *c) {
    FN_ENTER(0x10a6e24ull);
L_10a6e24:;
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
    if (c->x[0] == 0) { goto L_10a6e58; }
    c->x[30] = 0x10a6e58ull; f_19936c8(c);
L_10a6e58:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a6e64u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a6e70; }
    c->x[30] = 0x10a6e70ull; f_1993698(c);
L_10a6e70:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a6e80(Cpu *c) {
    FN_ENTER(0x10a6e80ull);
L_10a6e80:;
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
    if (c->x[0] == 0) { goto L_10a6eb4; }
    c->x[30] = 0x10a6eb4ull; f_19936c8(c);
L_10a6eb4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a6ec0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a6ecc; }
    c->x[30] = 0x10a6eccull; f_1993698(c);
L_10a6ecc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a6edc(Cpu *c) {
    FN_ENTER(0x10a6edcull);
L_10a6edc:;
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
    if (c->x[0] == 0) { goto L_10a6f10; }
    c->x[30] = 0x10a6f10ull; f_19936c8(c);
L_10a6f10:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10a6f1cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10a6f28; }
    c->x[30] = 0x10a6f28ull; f_1993698(c);
L_10a6f28:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10a6f38(Cpu *c) {
    FN_ENTER(0x10a6f38ull);
L_10a6f38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260afc8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10a6f54ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10a6f5cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a6f64ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a6f6cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a6f74ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a6f7cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a6f8c(Cpu *c) {
    FN_ENTER(0x10a6f8cull);
L_10a6f8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecad8u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a6fa8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a6fb0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a6fb8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a6fc8(Cpu *c) {
    FN_ENTER(0x10a6fc8ull);
L_10a6fc8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260a000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xfc8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a6ff8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a7008ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a7024ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7034ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10a7050ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7060ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10a707cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a708cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a70a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a70b4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x10a6000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0xf38000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10a70dcull; f_100019c(c);
    g_ld64_r(c, 20, 0x25ecad8u);
    c->x[21] = 0x1c93f34ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x10a70fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a710cull; f_19935f8(c);
    c->x[22] = 0x1c93f54ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x953ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18cebfu);
    c->x[30] = 0x10a7128ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10a7138ull; f_19935f8(c);
    c->x[22] = 0x1c93f74ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0xf53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30cebfu);
    c->x[30] = 0x10a7154ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10a7164ull; f_19935f8(c);
    c->x[21] = 0x1c93f94ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x10a717cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a718cull; f_19935f8(c);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x10a6f8cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_100019c(c));
}
void f_10a71ac(Cpu *c) {
    FN_ENTER(0x10a71acull);
L_10a71ac:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a71c4ull; f_121b0ac(c);
    g_ld64_r(c, 8, 0x25ecae0u);
    c->x[20] = 0x1c93fb4ull;
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x427fu);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x10a71f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a7200ull; f_19935f8(c);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x10a720cull; f_1723274(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x10a7214ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x260u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_stp64_d(c, 0x523ffu);
    g_ld64_u(c, 0x57529u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x102u);
    g_stp64_d(c, 0x123e9u);
    c->x[30] = 0x10a723cull; f_120a688(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x10a7244ull; f_17236c8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10a724cull; f_1993608(c);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_10a725c(Cpu *c) {
    FN_ENTER(0x10a725cull);
L_10a725c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a7278ull; f_121b9c0(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a7280ull; f_16e7504(c);
    if ((uint32_t)c->x[21] != 0) { goto L_10a7298; }
    g_ld64_u(c, 0x2c08u);
    if (c->x[8] == 0) { goto L_10a7298; }
    g_lds_u(c, 0x187c108u);
    g_ld64_u(c, 0x4269u);
    g_ldst_x(c, 0x5ba134u);
L_10a7298:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a72ac(Cpu *c) {
    FN_ENTER(0x10a72acull);
L_10a72ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a72c8ull; f_121b96c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x10a72d0ull; f_19935b8(c);
    g_st64_u(c, 0x4280u);
    g_ld64_u(c, 0x268u);
    c->x[21] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x56eb5u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x10a72f0u);
    g_ld64_u(c, 0x4288u);
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x182a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a730cu);
    g_ld64_u(c, 0x4288u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x302a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a7328u);
    g_ld64_u(c, 0x4288u);
    g_st64_u(c, 0x900u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x482a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a7344u);
    g_ld64_u(c, 0x4288u);
    g_st64_u(c, 0xd00u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a735c(Cpu *c) {
    FN_ENTER(0x10a735cull);
L_10a735c:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_10a739c; }
    g_ld64_u(c, 0x474u);
    if (c->x[20] == 0) { goto L_10a73e0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a7398ull; f_19936c8(c);
    goto L_10a73e0;
L_10a739c:;
    g_ld64_u(c, 0x20u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x3f7u);
    c->x[30] = 0x10a73acull; f_122b488(c);
    g_ld64_u(c, 0x3f6u);
    if (c->x[22] == 0) { goto L_10a73cc; }
    g_ld64_u(c, 0x7f4u);
    g_addi64(c, 0x82f7u);
    if (c->x[20] == 0) { goto L_10a73d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a73c8ull; f_19936c8(c);
    goto L_10a73d4;
L_10a73cc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x82f7u);
L_10a73d4:;
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_10a73e0; }
    c->x[30] = 0x10a73e0ull; f_1993698(c);
L_10a73e0:;
    if (c->x[21] != 0) { goto L_10a73f4; }
    fp_imm_s(c, 8, 0u);
    if (c->x[22] == 0) { goto L_10a74a0; }
    g_ld64_u(c, 0x2ed5u);
    if (c->x[21] == 0) { goto L_10a74a0; }
L_10a73f4:;
    g_ld64_u(c, 0xc2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x10a7404u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10a741c; }
    fp_imm_s(c, 0, 0x3f800000u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a7414ull; f_123dc94(c);
    fp_dp1_p(c, 0x1008u);
    goto L_10a7424;
L_10a741c:;
    c->x[30] = 0x10a7420ull; f_122bebc(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
L_10a7424:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a742cull; f_1245634(c);
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_10a7440; }
    v_ld_u(c, 0x2e60u);
    goto L_10a7490;
L_10a7440:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a7448ull; f_1245634(c);
    v_ldp_p(c, 0xb4c20u);
    fp_op_p(c, 0x100102u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 3, 0xbfe0000000000000ull);
    fp_cmp_p(c, 0x862u);
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_csel_d(c, COND_MI(c), 2, 3, 2);
    v_ld_u(c, 0x2d4d03u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x33cd02u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    g_st64_u(c, 0xe60u);
    v_st_u(c, 0x4e61u);
    v_st_u(c, 0x2e60u);
L_10a7490:;
    fp_dp1_p(c, 0x5000u);
    fp_imm_s(c, 1, 0x3f800000u);
    c->x[30] = 0x10a749cull; f_12d48e4(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
L_10a74a0:;
    if (c->x[20] == 0) { goto L_10a74ac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a74acull; f_1993698(c);
L_10a74ac:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x4fe8u);
    g_ld64_u(c, 0xff7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10a74cc(Cpu *c) {
    FN_ENTER(0x10a74ccull);
L_10a74cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x10a74f8ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a7500ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a7510(Cpu *c) {
    FN_ENTER(0x10a7510ull);
L_10a7510:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260b0d0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10a752cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10a7534ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a753cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a7544ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a754cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a7554ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a7564(Cpu *c) {
    FN_ENTER(0x10a7564ull);
L_10a7564:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a7594ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a75a4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a75c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a75d0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10a75ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a75fcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10a7618ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7628ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a7640ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a7650ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10a7510ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10a7680(Cpu *c) {
    FN_ENTER(0x10a7680ull);
L_10a7680:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 0, 0x3e800000u);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x40000000u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c902u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x41a00000u);
    c->x[30] = 0x10a76bcull; f_12d469c(c);
    fp_imm_s(c, 1, 0xc1c80000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    g_ldp64_d(c, 0x57fddu);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_10a76dc(Cpu *c) {
    FN_ENTER(0x10a76dcull);
L_10a76dc:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    fp_imm_s(c, 3, 0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 2, 0x41a00000u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c61u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x10a7700ull; f_12d469c(c);
    fp_imm_s(c, 1, 0xc1c80000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    g_ldp64_d(c, 0x57fddu);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_10a7720(Cpu *c) {
    FN_ENTER(0x10a7720ull);
L_10a7720:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecaf0u);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a773cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a7744ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a774cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a7754ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a7764(Cpu *c) {
    FN_ENTER(0x10a7764ull);
L_10a7764:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecaf8u);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a7780ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a7788ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a7790ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a7798ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a77a8(Cpu *c) {
    FN_ENTER(0x10a77a8ull);
L_10a77a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25ecaf0u);
    c->x[20] = 0x1c93fc8ull;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a77d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a77e8ull; f_19935f8(c);
    c->x[21] = 0x1c93ffcull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a7804ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7814ull; f_19935f8(c);
    c->x[21] = 0x1c94038ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10a7830ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7840ull; f_19935f8(c);
    c->x[21] = 0x1c9407cull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10a785cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a786cull; f_19935f8(c);
    c->x[20] = 0x1c940b4ull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a7884ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a7894ull; f_19935f8(c);
    g_ld64_r(c, 19, 0x25ea148u);
    c->x[0] = 0x10a7720ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10a78b0ull; f_100019c(c);
    g_ld64_r(c, 0, 0x25ecaf8u);
    c->x[2] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x10a7764ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10a78e4(Cpu *c) {
    FN_ENTER(0x10a78e4ull);
L_10a78e4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_stp64_d(c, 0x103ffu);
    c->x[19] = (uint64_t)(0x25ec000ull);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x57e73u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a791c; }
    g_st32_u(c, 0x67fu);
    g_st8_u(c, 0x27fu);
    goto L_10a7928;
L_10a791c:;
    g_ld64_u(c, 0xa68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x67fu);
L_10a7928:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a7934ull; f_1993798(c);
    g_ldp64_d(c, 0x57d09u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x14d28u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x10a7954ull; f_1993608(c);
    g_ld8_u(c, 0x6268u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a7970; }
    g_st32_u(c, 0x1e7fu);
    g_st8_u(c, 0x627fu);
    goto L_10a797c;
L_10a7970:;
    g_ld64_u(c, 0x1668u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x127fu);
L_10a797c:;
    g_addi64(c, 0x18260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a7988ull; f_1993798(c);
    g_ldp64_d(c, 0x57d09u);
    g_st64_u(c, 0x1668u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x74d28u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x10a79a8ull; f_1993608(c);
    g_ld8_u(c, 0xc268u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a79c4; }
    g_st32_u(c, 0x367fu);
    g_st8_u(c, 0xc27fu);
    goto L_10a79d0;
L_10a79c4:;
    g_ld64_u(c, 0x2268u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1e7fu);
L_10a79d0:;
    g_addi64(c, 0x30260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a79dcull; f_1993798(c);
    g_ldp64_d(c, 0x57d09u);
    g_st64_u(c, 0x2268u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0xd4d28u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x10a79fcull; f_1993608(c);
    g_ld8_u(c, 0x12268u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a7a18; }
    g_st32_u(c, 0x4e7fu);
    g_st8_u(c, 0x1227fu);
    goto L_10a7a24;
L_10a7a18:;
    g_ld64_u(c, 0x2e68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x2a7fu);
L_10a7a24:;
    g_addi64(c, 0x48260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a7a30ull; f_1993798(c);
    g_ldp64_d(c, 0x57d09u);
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x134d28u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x10a7a50ull; f_1993608(c);
    g_ld8_u(c, 0x18268u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a7a6c; }
    g_st32_u(c, 0x667fu);
    g_st8_u(c, 0x1827fu);
    goto L_10a7a78;
L_10a7a6c:;
    g_ld64_u(c, 0x3a68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x367fu);
L_10a7a78:;
    g_addi64(c, 0x60260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a7a84ull; f_1993798(c);
    g_ldp64_d(c, 0x57d09u);
    g_st64_u(c, 0x3a68u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x194d28u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x10a7aa4ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10a7ab4(Cpu *c) {
    FN_ENTER(0x10a7ab4ull);
L_10a7ab4:;
    return;
}
void f_10a7ab8(Cpu *c) {
    FN_ENTER(0x10a7ab8ull);
L_10a7ab8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x453u);
    if (c->x[19] == 0) { goto L_10a7ae4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a7ad4ull; f_19936c8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993698(c));
L_10a7ae4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a7af0(Cpu *c) {
    FN_ENTER(0x10a7af0ull);
L_10a7af0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260b268ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10a7b0cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10a7b14ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a7b1cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a7b24ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a7b2cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a7b34ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a7b44(Cpu *c) {
    FN_ENTER(0x10a7b44ull);
L_10a7b44:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x268273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a7b74ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a7b84ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a7ba0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7bb0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10a7bccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7bdcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10a7bf8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7c08ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a7c20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a7c30ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10a7af0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10a7c60(Cpu *c) {
    FN_ENTER(0x10a7c60ull);
L_10a7c60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260b310ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10a7c7cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10a7c84ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10a7c8cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a7c94ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a7c9cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a7ca4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a7cb4(Cpu *c) {
    FN_ENTER(0x10a7cb4ull);
L_10a7cb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecb00u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10a7cd0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10a7cd8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10a7ce0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10a7cf0(Cpu *c) {
    FN_ENTER(0x10a7cf0ull);
L_10a7cf0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x310273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a7d20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a7d30ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10a7d4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7d5cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10a7d78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7d88ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10a7da4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7db4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10a7dccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a7ddcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x10a7000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0xc60000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10a7e04ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25ecb00u);
    c->x[21] = 0x1c94154ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x10a7e24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7e34ull; f_19935f8(c);
    c->x[22] = 0x1c9417cull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x953ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18cebfu);
    c->x[30] = 0x10a7e50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10a7e60ull; f_19935f8(c);
    c->x[22] = 0x1c941a4ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0xf53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30cebfu);
    c->x[30] = 0x10a7e7cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10a7e8cull; f_19935f8(c);
    c->x[21] = 0x1c941ccull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x10a7ea4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a7eb4ull; f_19935f8(c);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x10a7cb4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_100019c(c));
}
void f_10a7ed4(Cpu *c) {
    FN_ENTER(0x10a7ed4ull);
L_10a7ed4:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a7eecull; f_121b0ac(c);
    g_ld64_r(c, 8, 0x25ecb08u);
    c->x[20] = 0x1c941f4ull;
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x427fu);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x10a7f18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a7f28ull; f_19935f8(c);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x10a7f34ull; f_1723274(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x10a7f3cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x260u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_stp64_d(c, 0x523ffu);
    g_ld64_u(c, 0x58929u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x102u);
    g_stp64_d(c, 0x123e9u);
    c->x[30] = 0x10a7f64ull; f_120a688(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x10a7f6cull; f_17236c8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10a7f74ull; f_1993608(c);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_10a7f84(Cpu *c) {
    FN_ENTER(0x10a7f84ull);
L_10a7f84:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a7fa0ull; f_121b9c0(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a7fa8ull; f_16e7504(c);
    if ((uint32_t)c->x[21] != 0) { goto L_10a7fc0; }
    g_ld64_u(c, 0x2c08u);
    if (c->x[8] == 0) { goto L_10a7fc0; }
    g_lds_u(c, 0x187c108u);
    g_ld64_u(c, 0x4269u);
    g_ldst_x(c, 0x5ba134u);
L_10a7fc0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a7fd4(Cpu *c) {
    FN_ENTER(0x10a7fd4ull);
L_10a7fd4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a7ff0ull; f_121b96c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x10a7ff8ull; f_19935b8(c);
    g_st64_u(c, 0x4280u);
    g_ld64_u(c, 0x268u);
    c->x[21] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x582b5u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x10a8018u);
    g_ld64_u(c, 0x4288u);
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x182a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a8034u);
    g_ld64_u(c, 0x4288u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x302a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a8050u);
    g_ld64_u(c, 0x4288u);
    g_st64_u(c, 0x900u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x482a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a806cu);
    g_ld64_u(c, 0x4288u);
    g_st64_u(c, 0xd00u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a8084(Cpu *c) {
    FN_ENTER(0x10a8084ull);
L_10a8084:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x74u);
    g_ld64_u(c, 0x296u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (c->x[22] != 0) { goto L_10a80d0; }
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x10a80c4ull; f_122b418(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10a82a4; }
    g_ld64_u(c, 0x296u);
    if (c->x[22] == 0) { goto L_10a82cc; }
L_10a80d0:;
    g_ld64_u(c, 0x694u);
    if (c->x[20] == 0) { goto L_10a80e0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a80e0ull; f_19936c8(c);
L_10a80e0:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_10a80e4:;
    if (c->x[21] != 0) { goto L_10a80ec; }
    g_ld64_u(c, 0x2ed5u);
L_10a80ec:;
    g_ld64_u(c, 0xc2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x10a80fcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10a8110; }
    if (((c->x[25] >> 0) & 1) == 0) { goto L_10a8124; }
    v_ld_u(c, 0x54ac0u);
    fp_dp1_p(c, 0x1008u);
    goto L_10a8180;
L_10a8110:;
    c->x[30] = 0x10a8114ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x33ed01u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_MUL << 15));
    goto L_10a8204;
L_10a8124:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x58c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10a8140ull; f_1993708(c);
    g_mov64(c, 0x18u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_10a8158; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a8154ull; f_19936c8(c);
    g_mov64(c, 0x297u);
L_10a8158:;
    g_ld64_u(c, 0x14f00u);
    c->x[30] = 0x10a8160ull; f_11602f8(c);
    c->x[8] = (uint32_t)(0x5au);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xb4u);
    c->x[30] = 0x10a8170ull; f_12d487c(c);
    fp_fromint_d(c, 8, (uint32_t)c->x[0], 32, 0, 0);
    if (c->x[23] == 0) { goto L_10a8180; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x10a8180ull; f_1993698(c);
L_10a8180:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x340d01u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x10a8190ull; f_1993988(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[20] == 0) { goto L_10a81a0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a81a0ull; f_19936c8(c);
L_10a81a0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a81a8ull; f_1245768(c);
    fp_fromint_d(c, 1, (uint32_t)c->x[1], 32, 0, 0);
    v_ld_u(c, 0x22ec0u);
    fp_fromint_d(c, 2, (uint32_t)c->x[0], 32, 0, 0);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x1eec1u);
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x10a81c4ull; f_19938f8(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    if (c->x[20] == 0) { goto L_10a81d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a81d4ull; f_1993698(c);
L_10a81d4:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x342d00u);
    g_ld64_r(c, 8, 0x25ebcb8u);
    v_ld_u(c, 0x901u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x344d01u);
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100028u | ((uint32_t)FOP_SUB << 15));
L_10a8204:;
    if ((uint32_t)c->x[25] == 0) { goto L_10a8278; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a8210ull; f_1245634(c);
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_10a8224; }
    v_ld_u(c, 0x2e68u);
    goto L_10a8278;
L_10a8224:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10a822cull; f_1245634(c);
    v_ld_u(c, 0x2e60u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x33ed01u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_SUB << 15));
    g_st64_u(c, 0xe60u);
    c->x[30] = 0x10a8244ull; f_1993988(c);
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    fp_imm_d(c, 2, 0x3ff0000000000000ull);
    c->x[30] = 0x10a8250ull; f_12d46b0(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0xb4c41u);
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x346d02u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100028u | ((uint32_t)FOP_ADD << 15));
    v_stp_p(c, 0xb4c08u);
L_10a8278:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x33ed00u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x5000u);
    fp_imm_s(c, 1, 0x3f800000u);
    c->x[30] = 0x10a8290ull; f_12d48e4(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[20] == 0) { goto L_10a82a8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a82a0ull; f_1993698(c);
    goto L_10a82a8;
L_10a82a4:;
    fp_imm_s(c, 8, 0u);
L_10a82a8:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_10a82cc:;
    g_ld64_u(c, 0x2e0u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x3f7u);
    c->x[30] = 0x10a82dcull; f_122b488(c);
    g_ld64_u(c, 0x3f6u);
    if (c->x[22] == 0) { goto L_10a82fc; }
    g_ld64_u(c, 0x7f4u);
    g_addi64(c, 0x82f7u);
    if (c->x[20] == 0) { goto L_10a8304; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a82f8ull; f_19936c8(c);
    goto L_10a8304;
L_10a82fc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x82f7u);
L_10a8304:;
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_10a8310; }
    c->x[30] = 0x10a8310ull; f_1993698(c);
L_10a8310:;
    c->x[25] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_10a80e4;
}
void f_10a8318(Cpu *c) {
    FN_ENTER(0x10a8318ull);
L_10a8318:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x10a8344ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a834cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a835c(Cpu *c) {
    FN_ENTER(0x10a835cull);
L_10a835c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a8370ull; f_13ba1b8(c);
    g_st64_u(c, 0x127fu);
    g_ld64_r(c, 8, 0x25ecb20u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a839c(Cpu *c) {
    FN_ENTER(0x10a839cull);
L_10a839c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc15u);
    g_mov64(c, 0x33u);
    if (c->x[21] == 0) { goto L_10a8428; }
L_10a83b8:;
    g_ld64_u(c, 0x16b4u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x1916u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a83d4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x10a83e0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a83f0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_10a8420; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x102a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a840cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x10a8420u);
L_10a8420:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a83b8; }
L_10a8428:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1902u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 2));
}
void f_10a8448(Cpu *c) {
    FN_ENTER(0x10a8448ull);
L_10a8448:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x400abfu);
    if (COND_GT(c)) { goto L_10a85b8; }
    g_ld64_u(c, 0x12c8u);
    g_addi64(c, 0x82d4u);
    if (c->x[8] == 0) { goto L_10a8530; }
    g_ld64_u(c, 0xed7u);
    if (c->x[23] == 0) { goto L_10a84a4; }
L_10a8488:;
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x105c18u);
    c->x[30] = 0x10a8494ull; f_1993608(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x10a849cull; f_19935d8(c);
    g_mov64(c, 0x317u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a8488; }
L_10a84a4:;
    g_ld64_u(c, 0xacau);
    g_st64_u(c, 0xedfu);
    if (c->x[10] == 0) { goto L_10a852c; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_10a84c8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_10a850c;
L_10a84c8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_10a84d0:;
    g_ld64_u(c, 0x28bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x28bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x28bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x28bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a84d0; }
L_10a850c:;
    if (c->x[8] == 0) { goto L_10a852c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_10a8518:;
    g_ld64_u(c, 0x28au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a8518; }
L_10a852c:;
    g_st64_u(c, 0x12dfu);
L_10a8530:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a8540u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_10a85b8; }
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_10a8550:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4109u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x10a8564u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x10a856cull; f_13ba43c(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x10a8584u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a8590ull; f_10a85d0(c);
    g_st64_u(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10a859cull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10a85acu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a8550; }
L_10a85b8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10a85d0(Cpu *c) {
    FN_ENTER(0x10a85d0ull);
L_10a85d0:;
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
    c->x[30] = 0x10a861cull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_10a8768; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_10a864c; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_10a8650; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_10a8650;
L_10a864c:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_10a8650:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_10a8768; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_10a8768; }
    if (c->x[8] == 0) { goto L_10a86f0; }
L_10a8668:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_10a867c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_10a867c:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_10a8768; }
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
    if (COND_NE(c)) { goto L_10a86e4; }
    if (c->x[2] == 0) { goto L_10a8890; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10a86e0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10a8890; }
L_10a86e4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a8668; }
    goto L_10a8768;
L_10a86f0:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_10a8768; }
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
    if (COND_NE(c)) { goto L_10a8760; }
    if (c->x[2] == 0) { goto L_10a8890; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10a875cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10a8890; }
L_10a8760:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a86f0; }
L_10a8768:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10a8770ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10a8780ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_10a87ac; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10a881c; }
L_10a87ac:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_10a87c8; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_10a87cc;
L_10a87c8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10a87cc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a87ecull; f_10a9cc0(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_10a880c; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_10a8814; }
    g_mov64(c, 0x2b8u);
    goto L_10a881c;
L_10a880c:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_10a881c;
L_10a8814:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_10a881c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_10a8838; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_10a8884;
L_10a8838:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_10a8884; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_10a8878; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_10a887c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_10a887c;
L_10a8878:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10a887c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_10a8884:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_10a8890:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10a88b0(Cpu *c) {
    FN_ENTER(0x10a88b0ull);
L_10a88b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10a88c8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0xe94u);
    if (c->x[20] == 0) { goto L_10a891c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_10a88ec;
L_10a88e8:;
    g_ldp64_d(c, 0x34d00u);
L_10a88ec:;
    g_addi64(c, 0x10281u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_10a890c; }
    c->x[30] = 0x10a88fcull; f_1993638(c);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x668u);
    goto L_10a8914;
L_10a890c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a8914ull; f_1002f70(c);
L_10a8914:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a88e8; }
L_10a891c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a892c(Cpu *c) {
    FN_ENTER(0x10a892cull);
L_10a892c:;
    g_addi64(c, 0x8000u);
    return;
}
void f_10a8934(Cpu *c) {
    FN_ENTER(0x10a8934ull);
L_10a8934:;
    c->x[0] = (uint32_t)(0xau);
    return;
}
void f_10a893c(Cpu *c) {
    FN_ENTER(0x10a893cull);
L_10a893c:;
    g_ld32_u(c, 0x2000u);
    return;
}
void f_10a8944(Cpu *c) {
    FN_ENTER(0x10a8944ull);
L_10a8944:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8015u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x10a8968ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8988; }
    g_ld64_u(c, 0x1400u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_10a8988; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8988u);
L_10a8988:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a8994ull; f_10a85d0(c);
    g_st64_u(c, 0x13u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a89a8(Cpu *c) {
    FN_ENTER(0x10a89a8ull);
L_10a89a8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8014u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a89ccull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a89e4; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a89e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a89e4u);
L_10a89e4:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10a89ecull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x10a89f8ull; f_104bda8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8a04ull; f_10a85d0(c);
    g_st64_u(c, 0x16u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10a8a18(Cpu *c) {
    FN_ENTER(0x10a8a18ull);
L_10a8a18:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8014u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8a3cull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8a54; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a8a54; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8a54u);
L_10a8a54:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10a8a5cull; f_19935a8(c);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[21] & 0xffffu));
    g_mov64(c, 0x16u);
    c->x[30] = 0x10a8a68ull; f_1262604(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8a74ull; f_10a85d0(c);
    g_st64_u(c, 0x16u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10a8a88(Cpu *c) {
    FN_ENTER(0x10a8a88ull);
L_10a8a88:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8014u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8aacull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8ac4; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a8ac4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8ac4u);
L_10a8ac4:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10a8accull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x10a8ad8ull; f_10d6b50(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8ae4ull; f_10a85d0(c);
    g_st64_u(c, 0x16u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10a8af8(Cpu *c) {
    FN_ENTER(0x10a8af8ull);
L_10a8af8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8014u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8b1cull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8b34; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a8b34; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8b34u);
L_10a8b34:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10a8b3cull; f_19935a8(c);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x10a8b48ull; f_10e41cc(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8b54ull; f_10a85d0(c);
    g_st64_u(c, 0x16u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10a8b68(Cpu *c) {
    FN_ENTER(0x10a8b68ull);
L_10a8b68:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8014u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8b90ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8ba8; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a8ba8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8ba8u);
L_10a8ba8:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10a8bb0ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x15u);
    c->x[30] = 0x10a8bbcull; f_10c91f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8bc8ull; f_10a85d0(c);
    g_st64_u(c, 0x15u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0x7f5u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_10a8be0(Cpu *c) {
    FN_ENTER(0x10a8be0ull);
L_10a8be0:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8014u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8c08ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8c20; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a8c20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8c20u);
L_10a8c20:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10a8c28ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x15u);
    c->x[30] = 0x10a8c34ull; f_10b51d8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8c40ull; f_10a85d0(c);
    g_st64_u(c, 0x15u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0x7f5u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_10a8c58(Cpu *c) {
    FN_ENTER(0x10a8c58ull);
L_10a8c58:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8014u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8c7cull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8c94; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a8c94; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8c94u);
L_10a8c94:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x10a8c9cull; f_19935a8(c);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x10a8ca8ull; f_13a0718(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8cb4ull; f_10a85d0(c);
    g_st64_u(c, 0x16u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10a8cc8(Cpu *c) {
    FN_ENTER(0x10a8cc8ull);
L_10a8cc8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x8015u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8cf4ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8d0c; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a8d0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8d0cu);
L_10a8d0c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x10a8d14ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x10a8d28ull; f_104ba40(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8d34ull; f_10a85d0(c);
    g_st64_u(c, 0x17u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_10a8d4c(Cpu *c) {
    FN_ENTER(0x10a8d4cull);
L_10a8d4c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x8015u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8d78ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8d90; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a8d90; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8d90u);
L_10a8d90:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10a8d98ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x10a8da8ull; f_10d5f5c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8db4ull; f_10a85d0(c);
    g_st64_u(c, 0x17u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_10a8dcc(Cpu *c) {
    FN_ENTER(0x10a8dccull);
L_10a8dcc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8014u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[21] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[30] = 0x10a8df0ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8e08; }
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_10a8e08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a8e08u);
L_10a8e08:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10a8e10ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x10a8e1cull; f_104bda8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8e28ull; f_10a85d0(c);
    g_st64_u(c, 0x16u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10a8e3c(Cpu *c) {
    FN_ENTER(0x10a8e3cull);
L_10a8e3c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[30] = 0x10a8e4cull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8e54; }
    g_ld64_u(c, 0x1400u);
L_10a8e54:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_10a8e5c(Cpu *c) {
    FN_ENTER(0x10a8e5cull);
L_10a8e5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[30] = 0x10a8e6cull; f_10aa280(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_10a8e7c(Cpu *c) {
    FN_ENTER(0x10a8e7cull);
L_10a8e7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8000u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x10a8e94ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8ea8; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a8ea8u);
L_10a8ea8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xc95fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0xc6a7fu);
    g_csel(c, 0xabeau);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x2920u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10a8edc(Cpu *c) {
    FN_ENTER(0x10a8edcull);
L_10a8edc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8ef8ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8f48; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a8f0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc93fu);
    if (COND_CC(c)) { goto L_10a8f24; }
    g_addsub_is(c, 0xc691fu);
    if (COND_NE(c)) { goto L_10a8f48; }
L_10a8f24:;
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8f30ull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d01u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_10a8f48:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a8f58(Cpu *c) {
    FN_ENTER(0x10a8f58ull);
L_10a8f58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8f74ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a8fc4; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a8f88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc93fu);
    if (COND_CC(c)) { goto L_10a8fa0; }
    g_addsub_is(c, 0xc691fu);
    if (COND_NE(c)) { goto L_10a8fc4; }
L_10a8fa0:;
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a8facull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3901u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_10a8fc4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a8fd4(Cpu *c) {
    FN_ENTER(0x10a8fd4ull);
L_10a8fd4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a8ff0ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9040; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a9004u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc93fu);
    if (COND_CC(c)) { goto L_10a901c; }
    g_addsub_is(c, 0xc691fu);
    if (COND_NE(c)) { goto L_10a9040; }
L_10a901c:;
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a9028ull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_10a9040:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a9050(Cpu *c) {
    FN_ENTER(0x10a9050ull);
L_10a9050:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a906cull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a90bc; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a9080u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc93fu);
    if (COND_CC(c)) { goto L_10a9098; }
    g_addsub_is(c, 0xc691fu);
    if (COND_NE(c)) { goto L_10a90bc; }
L_10a9098:;
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a90a4ull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3101u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_10a90bc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a90cc(Cpu *c) {
    FN_ENTER(0x10a90ccull);
L_10a90cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a90e8ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9138; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a90fcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc93fu);
    if (COND_CC(c)) { goto L_10a9114; }
    g_addsub_is(c, 0xc691fu);
    if (COND_NE(c)) { goto L_10a9138; }
L_10a9114:;
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a9120ull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_10a9138:;
    g_ldp64_d(c, 0x57fddu);
    fp_imm_s(c, 0, 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a9148(Cpu *c) {
    FN_ENTER(0x10a9148ull);
L_10a9148:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a9164ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a91b4; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a9178u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc93fu);
    if (COND_CC(c)) { goto L_10a9190; }
    g_addsub_is(c, 0xc691fu);
    if (COND_NE(c)) { goto L_10a91b4; }
L_10a9190:;
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a919cull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4101u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_10a91b4:;
    g_ldp64_d(c, 0x57fddu);
    fp_imm_d(c, 0, 0ull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a91c4(Cpu *c) {
    FN_ENTER(0x10a91c4ull);
L_10a91c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x82a0u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x10a91e8ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9234; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a91fcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_10a9234; }
    g_addi64(c, 0x82a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a9214ull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d01u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_10a9234:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a924cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935f8(c));
}
void f_10a9268(Cpu *c) {
    FN_ENTER(0x10a9268ull);
L_10a9268:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a9284ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a92bc; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a9298u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0xe91fu);
    if (COND_NE(c)) { goto L_10a92c4; }
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a92b0ull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x10a92b8ull; f_104bd30(c);
    goto L_10a92cc;
L_10a92bc:;
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_10a92cc;
L_10a92c4:;
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_10a92cc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a92d8(Cpu *c) {
    FN_ENTER(0x10a92d8ull);
L_10a92d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a92f4ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a932c; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a9308u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x1691fu);
    if (COND_NE(c)) { goto L_10a9334; }
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a9320ull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x10a9328ull; f_10d6274(c);
    goto L_10a933c;
L_10a932c:;
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_10a933c;
L_10a9334:;
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_10a933c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a9348(Cpu *c) {
    FN_ENTER(0x10a9348ull);
L_10a9348:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a9364ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9398; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a9378u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_10a9398; }
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a9390ull; f_10a85d0(c);
    g_ld64_u(c, 0x13u);
    goto L_10a93c8;
L_10a9398:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10a93a0ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a93a8ull; f_13ba1b8(c);
    g_st64_u(c, 0x127fu);
    g_ld64_r(c, 8, 0x25ecb20u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2a68u);
L_10a93c8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a93d8(Cpu *c) {
    FN_ENTER(0x10a93d8ull);
L_10a93d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x82a0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x10a93fcull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9450; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a9410u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x1291fu);
    if (COND_NE(c)) { goto L_10a9450; }
    g_addi64(c, 0x82a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a9428ull; f_10a85d0(c);
    g_ld64_u(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a943cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_10a9464; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a9448ull; f_10e3a90(c);
    g_addsub_rs(c, 0x14c1fu);
    if (COND_EQ(c)) { goto L_10a9464; }
L_10a9450:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x10a9458ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a9464ull; f_10e2cbc(c);
L_10a9464:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a9478(Cpu *c) {
    FN_ENTER(0x10a9478ull);
L_10a9478:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10a9494ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a94e8; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a94a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc93fu);
    if (COND_CC(c)) { goto L_10a94c4; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0xc691fu);
    if (COND_NE(c)) { goto L_10a94e8; }
L_10a94c4:;
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10a94d0ull; f_10a85d0(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x10a94e0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0xffu));
    g_csel(c, 0x207fe0u);
L_10a94e8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10a94f4(Cpu *c) {
    FN_ENTER(0x10a94f4ull);
L_10a94f4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x8013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a9510ull; f_10aa280(c);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_10a954c; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x10a9528ull; f_10aa460(c);
    g_ld64_u(c, 0x7f3u);
    g_st64_u(c, 0x7ffu);
    if (c->x[19] == 0) { goto L_10a954c; }
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_10a9544; }
    g_addi64(c, 0x10260u);
    c->x[30] = 0x10a9544ull; f_1993608(c);
L_10a9544:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a954cull; f_19935d8(c);
L_10a954c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10a955c(Cpu *c) {
    FN_ENTER(0x10a955cull);
L_10a955c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0xc14u);
    if (c->x[20] == 0) { goto L_10a95f0; }
    g_addi64(c, 0x8013u);
L_10a957c:;
    g_ld64_u(c, 0x1695u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x10a9590u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x10a95a0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10a95e8; }
    g_ld64_u(c, 0x295u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a95b8ull; f_10aa460(c);
    g_ld64_u(c, 0x7f4u);
    g_st64_u(c, 0x7ffu);
    if (c->x[20] == 0) { goto L_10a95dc; }
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_10a95d4; }
    g_addi64(c, 0x10280u);
    c->x[30] = 0x10a95d4ull; f_1993608(c);
L_10a95d4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a95dcull; f_19935d8(c);
L_10a95dc:;
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a957c; }
    goto L_10a95f0;
L_10a95e8:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a957c; }
L_10a95f0:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10a9604(Cpu *c) {
    FN_ENTER(0x10a9604ull);
L_10a9604:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x1003u);
    c->x[20] = 0x260b420ull;
    c->x[2] = 0x1c9420cull;
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x10a9634ull; f_19938c8(c);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x10a9644ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_10a965c(Cpu *c) {
    FN_ENTER(0x10a965cull);
L_10a965c:;
    return;
}
void f_10a9660(Cpu *c) {
    FN_ENTER(0x10a9660ull);
L_10a9660:;
    g_ld64_u(c, 0x1008u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_10a9670(Cpu *c) {
    FN_ENTER(0x10a9670ull);
L_10a9670:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x59108u);
    g_ld64_u(c, 0xe74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_10a96bc; }
L_10a969c:;
    g_ld64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_10a96b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a96b0u);
L_10a96b0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a969c; }
    g_ld64_u(c, 0xe74u);
L_10a96bc:;
    if (c->x[20] == 0) { goto L_10a96dc; }
L_10a96c0:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x10a96ccull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a96d4ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a96c0; }
L_10a96dc:;
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x67fu);
    if (c->x[0] == 0) { goto L_10a96f8; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_10a96f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a9708(Cpu *c) {
    FN_ENTER(0x10a9708ull);
L_10a9708:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x59108u);
    g_ld64_u(c, 0xe74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_10a9754; }
L_10a9734:;
    g_ld64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_10a9748; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a9748u);
L_10a9748:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9734; }
    g_ld64_u(c, 0xe74u);
L_10a9754:;
    if (c->x[20] == 0) { goto L_10a9774; }
L_10a9758:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x10a9764ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a976cull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9758; }
L_10a9774:;
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x67fu);
    if (c->x[0] == 0) { goto L_10a9784; }
    c->x[30] = 0x10a9784ull; f_19935d8(c);
L_10a9784:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
}
void f_10a9798(Cpu *c) {
    FN_ENTER(0x10a9798ull);
L_10a9798:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10a97b8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10a97c0ull; f_13ba1b8(c);
    g_ld64_r(c, 8, 0x25ecb20u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x8ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0xa7fu);
    g_st32_u(c, 0x2a68u);
    g_ld64_u(c, 0xeb6u);
    if (c->x[22] == 0) { goto L_10a9888; }
L_10a97f0:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_10a9804; }
    g_addi64(c, 0x4115u);
    goto L_10a9808;
L_10a9804:;
    g_ld64_u(c, 0x12d5u);
L_10a9808:;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10a9818ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a9828ull; f_19935f8(c);
    g_ld64_u(c, 0x16c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x10a9838u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a9848ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9868; }
    g_ld64_u(c, 0x1400u);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_10a9868; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a9868u);
L_10a9868:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10a9874ull; f_10a85d0(c);
    g_st64_u(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10a9880ull; f_1993608(c);
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a97f0; }
L_10a9888:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10a98a0(Cpu *c) {
    FN_ENTER(0x10a98a0ull);
L_10a98a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10a98bcull; f_13ba1cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10a991c; }
    g_ld64_u(c, 0x1288u);
    g_ld64_u(c, 0x1269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10a991c; }
    g_ld64_u(c, 0xe95u);
    if (c->x[21] == 0) { goto L_10a9934; }
    g_addi64(c, 0x8273u);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_10a98e0:;
    g_addi64(c, 0x102a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a98ecull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a991c; }
    g_ld64_u(c, 0x16a8u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1d29u);
    g_ld64_u(c, 0x1401u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x10a9908u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[0]);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10a9920; }
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a98e0; }
    goto L_10a9920;
L_10a991c:;
    c->x[20] = (uint32_t)(0u | 0u);
L_10a9920:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_10a9934:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_10a9920;
}
void f_10a993c(Cpu *c) {
    FN_ENTER(0x10a993cull);
L_10a993c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10a996cull; f_13ba1cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10a9ae8; }
    g_ld64_u(c, 0xeb7u);
    if (c->x[23] == 0) { goto L_10a9aa0; }
    g_addi64(c, 0x8268u);
    g_st64_u(c, 0x3e8u);
    if (c->x[20] == 0) { goto L_10a9aa8; }
    g_addi64(c, 0x83e8u);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint64_t)(c->x[8] | 0x4ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
L_10a9998:;
    g_addi64(c, 0x102f5u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a99a8ull; f_1993638(c);
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_10a9a50; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
L_10a99bc:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    g_csel(c, 0x8297cu);
    g_ld8_u(c, 0x10au);
    g_ld64_u(c, 0x50bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d93u);
    g_addsub_rs(c, 0x1f27fu);
    g_csel(c, 0x9f262u);
    if (c->x[2] == 0) { goto L_10a9a1c; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_ld64_u(c, 0xfeau);
    g_csel(c, 0x82b00u);
    g_addi64(c, 0x410au);
    g_ld64_u(c, 0x908u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82141u);
    c->x[30] = 0x10a9a18ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10a9a30; }
L_10a9a1c:;
    g_addsub_rs(c, 0x1f27fu);
    g_csel(c, 0x21ffe8u);
    g_addsub_rs(c, 0x1cf9fu);
    if (COND_CC(c)) { goto L_10a9a30; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10a9a8c; }
L_10a9a30:;
    g_ldp64_d(c, 0x15128u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    g_addi64(c, 0x137bu);
    g_addi64(c, 0x1835au);
    g_addsub_rs(c, 0x1a77fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_10a99bc; }
L_10a9a50:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10a9a58ull; f_1993608(c);
    g_ld64_u(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10a9a64ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9ae8; }
    g_ld64_u(c, 0x16e8u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1d29u);
    g_ld64_u(c, 0x1401u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x10a9a80u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] & (uint32_t)c->x[0]);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_10a9a94; }
    goto L_10a9aec;
L_10a9a8c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10a9a94ull; f_1993608(c);
L_10a9a94:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9998; }
    goto L_10a9aec;
L_10a9aa0:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_10a9aec;
L_10a9aa8:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_10a9aac:;
    g_ld64_u(c, 0x3e0u);
    g_addi64(c, 0x102e1u);
    c->x[30] = 0x10a9ab8ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9ae8; }
    g_ld64_u(c, 0x16e8u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1d29u);
    g_ld64_u(c, 0x1401u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x10a9ad4u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] & (uint32_t)c->x[0]);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10a9aec; }
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9aac; }
    goto L_10a9aec;
L_10a9ae8:;
    c->x[22] = (uint32_t)(0u | 0u);
L_10a9aec:;
    c->x[0] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_10a9b10(Cpu *c) {
    FN_ENTER(0x10a9b10ull);
L_10a9b10:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0xc36u);
    if (c->x[22] == 0) { goto L_10a9ca8; }
    g_ld64_r(c, 8, 0x25ecb20u);
    g_addi64(c, 0x8013u);
    g_addi64(c, 0x10117u);
    c->x[24] = (uint32_t)(0u | 0x3f800000u);
    goto L_10a9b78;
L_10a9b48:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10a9b50ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10a9b58ull; f_13ba1b8(c);
    g_stp64_d(c, 0x757ffu);
    g_st64_u(c, 0x2b7u);
    g_st32_u(c, 0x2ab8u);
    g_stp64_d(c, 0x357ffu);
L_10a9b68:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10a9b74ull; f_10a9b10(c);
    goto L_10a9c98;
L_10a9b78:;
    g_addi64(c, 0x102c1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10a9b84ull; f_1993638(c);
    g_ld64_u(c, 0x16d4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a9b98u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_10a9c10; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a9bb0ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9c48; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a9bc4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_10a9c48; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a9bdcull; f_10aa280(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_10a9b48; }
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x10a9bf0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a9b48; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a9c08ull; f_10a85d0(c);
    g_ld64_u(c, 0x15u);
    __asm__ volatile("" ::: "memory"); goto L_10a9b68;
L_10a9c10:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a9c20u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a9c30ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9c88; }
    g_ld64_u(c, 0x1400u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10a9c7c; }
    goto L_10a9c88;
L_10a9c48:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10a9c58u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a9c68ull; f_10aa280(c);
    if (c->x[0] == 0) { goto L_10a9c88; }
    g_ld64_u(c, 0x1400u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_10a9c88; }
    if (c->x[0] == 0) { goto L_10a9c88; }
L_10a9c7c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x10a9c88u);
L_10a9c88:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10a9c94ull; f_10a85d0(c);
    g_st64_u(c, 0x14u);
L_10a9c98:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10a9ca0ull; f_1993608(c);
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9b78; }
L_10a9ca8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10a9cc0(Cpu *c) {
    FN_ENTER(0x10a9cc0ull);
L_10a9cc0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_10a9cfc; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_10a9cf8; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x10a9cf0ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_10a9cfc;
L_10a9cf8:;
    g_mov64(c, 0x34u);
L_10a9cfc:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_10a9d14; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_10a9d80;
L_10a9d14:;
    if (COND_CS(c)) { goto L_10a9d90; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_10a9d30; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_10a9d34;
L_10a9d30:;
    c->x[8] = (uint32_t)(0u | 0u);
L_10a9d34:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_10a9d68; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_10a9d6c;
L_10a9d68:;
    c->x[30] = 0x10a9d6cull; f_1993728(c);
L_10a9d6c:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_10a9d90; }
    g_mov64(c, 0x260u);
L_10a9d80:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10a9da0(c));
L_10a9d90:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10a9da0(Cpu *c) {
    FN_ENTER(0x10a9da0ull);
L_10a9da0:;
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
    if (c->x[20] == 0) { goto L_10a9e0c; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_10aa0d8; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10a9ddcull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10a9df0; }
    c->x[30] = 0x10a9df0ull; f_19935d8(c);
L_10a9df0:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_10a9e24; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_10a9e68;
L_10a9e0c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_10a9e1c; }
    c->x[30] = 0x10a9e1cull; f_19935d8(c);
L_10a9e1c:;
    g_st64_u(c, 0x67fu);
    goto L_10aa0b8;
L_10a9e24:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_10a9e2c:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10a9e2c; }
L_10a9e68:;
    if (c->x[8] == 0) { goto L_10a9e88; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_10a9e74:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9e74; }
L_10a9e88:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_10aa0b8; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_10a9eb4; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_10a9eb8; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_10a9eb8;
L_10a9eb4:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_10a9eb8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_10aa0b8; }
L_10a9ec8:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_10a9ed0:;
    if (c->x[22] == 0) { goto L_10a9fbc; }
L_10a9ed4:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_10a9ee8; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_10a9ee8:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_10aa098; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_10aa0a8; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_10a9f88; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_10a9f18:;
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
    if (COND_NE(c)) { goto L_10a9f88; }
    if (c->x[2] == 0) { goto L_10a9f7c; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x10a9f74ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10a9f88; }
    g_ld64_u(c, 0x368u);
L_10a9f7c:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9f18; }
L_10a9f88:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9ed4; }
    goto L_10aa0b8;
L_10a9fbc:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_10aa098; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_10aa0a8; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_10aa064; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_10a9ff4:;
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
    if (COND_NE(c)) { goto L_10aa064; }
    if (c->x[2] == 0) { goto L_10aa058; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x10aa050ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10aa064; }
    g_ld64_u(c, 0x368u);
L_10aa058:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9ff4; }
L_10aa064:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9fbc; }
    goto L_10aa0b8;
L_10aa098:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9ed0; }
    goto L_10aa0b8;
L_10aa0a8:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10a9ec8; }
L_10aa0b8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_10aa0d8:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10aa0e8ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10aa10cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10aa120ull; f_1993678(c);
    c->x[30] = 0x10aa124ull; f_1993688(c);
    TAIL_CALL(f_10aa124(c));
}
void f_10aa124(Cpu *c) {
    FN_ENTER(0x10aa124ull);
L_10aa124:;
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
    if (c->x[8] == 0) { goto L_10aa168; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10aa164ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_10aa168:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_10aa1f0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_10aa278; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_10aa200; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10aa1b4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10aa1d8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10aa1ecull; f_1993678(c);
    c->x[30] = 0x10aa1f0ull; f_1993688(c);
L_10aa1f0:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_10aa200:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10aa208ull; f_19935a8(c);
L_10aa208:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_10aa238; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_10aa238:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_10aa260; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_10aa260:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_10aa278:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_10aa208;
}
void f_10aa280(Cpu *c) {
    FN_ENTER(0x10aa280ull);
L_10aa280:;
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
    c->x[30] = 0x10aa2c8ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_10aa43c; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_10aa2f8; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_10aa2fc; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_10aa2fc;
L_10aa2f8:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_10aa2fc:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_10aa43c; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_10aa43c; }
    if (c->x[8] == 0) { goto L_10aa3b0; }
L_10aa314:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_10aa344; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_10aa334; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_10aa334:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_10aa43c; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_10aa3a4; }
L_10aa344:;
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
    if (COND_NE(c)) { goto L_10aa3a4; }
    if (c->x[2] == 0) { goto L_10aa458; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10aa3a0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10aa458; }
L_10aa3a4:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10aa314; }
    goto L_10aa43c;
L_10aa3b0:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10aa43c; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_10aa42c; }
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
    if (COND_NE(c)) { goto L_10aa42c; }
    if (c->x[2] == 0) { goto L_10aa458; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10aa428ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10aa458; }
L_10aa42c:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10aa3b0; }
    goto L_10aa440;
L_10aa43c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_10aa440:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_10aa458:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_10aa440;
}
void f_10aa460(Cpu *c) {
    FN_ENTER(0x10aa460ull);
L_10aa460:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_10aa488; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_10aa48c; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_10aa48c;
L_10aa488:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_10aa48c:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_10aa494:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10aa494; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_10aa4d8; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_10aa4cc; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_10aa4d0; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_10aa4d0;
L_10aa4cc:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_10aa4d0:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_10aa50c; }
L_10aa4d8:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_10aa508; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_10aa4fc; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_10aa500; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_10aa500;
L_10aa4fc:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_10aa500:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_10aa50c; }
L_10aa508:;
    g_ldst_x(c, 0x59a5ffu);
L_10aa50c:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_10aa544; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_10aa530; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_10aa534; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_10aa534;
L_10aa530:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_10aa534:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_10aa544; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_10aa544:;
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x1a9u);
    g_st64_u(c, 0x3fu);
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0xc09u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x121c1u);
    g_st64_u(c, 0x909u);
    return;
}
void f_10aa56c(Cpu *c) {
    FN_ENTER(0x10aa56cull);
L_10aa56c:;
    g_ld64_r(c, 8, 0x25eb8d0u);
    g_ld64_r(c, 9, 0x25eb8d8u);
    g_ld64_r(c, 10, 0x25eb8e0u);
    g_ld32_u(c, 0x108u);
    g_ld32_u(c, 0x129u);
    g_ld64_r(c, 11, 0x25ecb28u);
    g_ld32_u(c, 0x14au);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 1));
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x80u);
    g_st32_u(c, 0x169u);
    g_ld64_r(c, 9, 0x25ecb30u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x20u);
    g_st32_u(c, 0x128u);
    return;
}
void f_10aa5c8(Cpu *c) {
    FN_ENTER(0x10aa5c8ull);
L_10aa5c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260b4a0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10aa5e4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10aa5ecull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10aa5f4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10aa5fcull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10aa604ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10aa60cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10aa61c(Cpu *c) {
    FN_ENTER(0x10aa61cull);
L_10aa61c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x4a0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10aa64cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10aa65cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10aa678ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aa688ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10aa6a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aa6b4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10aa6d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aa6e0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10aa6f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10aa708ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10aa5c8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10aa738(Cpu *c) {
    FN_ENTER(0x10aa738ull);
L_10aa738:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_addsub_rs(c, 0x1083fu);
    if (COND_LS(c)) { goto L_10aa7ac; }
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if ((uint32_t)c->x[3] == 0) { goto L_10aa7ac; }
    c->x[22] = (uint64_t)(c->x[20] + ((uint64_t)(uint32_t)c->x[2] << 4));
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_10aa7ac; }
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x10aa77cull; f_1225ee8(c);
    g_ld64_u(c, 0x2c8u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] != 0) { goto L_10aa7a0; }
    c->x[8] = (uint64_t)(c->x[20] + (c->x[21] << 4));
    g_st64_u(c, 0x2dfu);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x51fu);
    if (c->x[0] == 0) { goto L_10aa7a0; }
    c->x[30] = 0x10aa7a0ull; f_1993698(c);
L_10aa7a0:;
    g_ldp64_d(c, 0x17d28u);
    g_stp64_d(c, 0x14d28u);
    goto L_10aa7b0;
L_10aa7ac:;
    g_stp64_d(c, 0x14fffu);
L_10aa7b0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10aa7c4(Cpu *c) {
    FN_ENTER(0x10aa7c4ull);
L_10aa7c4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_addsub_rs(c, 0x1083fu);
    if (COND_LS(c)) { goto L_10aa814; }
    c->x[22] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[2] << 4));
    g_mov64(c, 0x2d7u);
    g_ld64_u(c, 0x2d5u);
    g_ldst_s(c, 0x8def4u);
    if (c->x[20] == 0) { goto L_10aa81c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aa800ull; f_19936c8(c);
    g_ld64_u(c, 0x2e0u);
    g_stp64_d(c, 0x15bffu);
    if (c->x[0] == 0) { goto L_10aa820; }
    c->x[30] = 0x10aa810ull; f_1993698(c);
    goto L_10aa820;
L_10aa814:;
    g_stp64_d(c, 0x14fffu);
    goto L_10aa824;
L_10aa81c:;
    g_stp64_d(c, 0x15bffu);
L_10aa820:;
    g_stp64_d(c, 0x14e95u);
L_10aa824:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_10aa838(Cpu *c) {
    FN_ENTER(0x10aa838ull);
L_10aa838:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260b548ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10aa854ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10aa85cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10aa864ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10aa86cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10aa874ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10aa87cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10aa88c(Cpu *c) {
    FN_ENTER(0x10aa88cull);
L_10aa88c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x548273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10aa8bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10aa8ccull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10aa8e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aa8f8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10aa914ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aa924ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10aa940ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aa950ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10aa968ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10aa978ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10aa838ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x10aa99cull; f_100019c(c);
    g_ld64_r(c, 0, 0x25ecb38u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_132e474(c));
}
void f_10aa9b4(Cpu *c) {
    FN_ENTER(0x10aa9b4ull);
L_10aa9b4:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_ldp_p(c, 0x10420u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 8, 0);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 9, 0);
    v_ld_u(c, 0x4820u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 10, 0);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x454u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_10aaa40; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aaa0cull; f_19936c8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10aaa24ull; f_10aaa70(c);
    v_ldp_p(c, 0x237d09u);
    v_ld_u(c, 0x4feau);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_1993698(c));
L_10aaa40:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10aaa58ull; f_10aaa70(c);
    v_ldp_p(c, 0x237d09u);
    v_ld_u(c, 0x4feau);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10aaa70(Cpu *c) {
    FN_ENTER(0x10aaa70ull);
L_10aaa70:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0xcfeau);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x10aaab0u);
    if ((uint32_t)c->x[0] == 0) { goto L_10aab78; }
    c->x[21] = (uint32_t)(0u | 0u);
L_10aaab8:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x203e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x10aaad0u);
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_10aab50; }
    g_ld64_u(c, 0x17f6u);
    g_stp64_d(c, 0x57ec8u);
    if (c->x[22] == 0) { goto L_10aab10; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10aaaecull; f_19936c8(c);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aab04ull; f_10aac3c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10aab0cull; f_1993698(c);
    goto L_10aab28;
L_10aab10:;
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aab28ull; f_10aac3c(c);
L_10aab28:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x17fffu);
    rt_blr(c, 8, 0x10aab44u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10aab50; }
    c->x[30] = 0x10aab50ull; f_1993698(c);
L_10aab50:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10aab5c; }
    c->x[30] = 0x10aab5cull; f_1993698(c);
L_10aab5c:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    rt_blr(c, 8, 0x10aab70u);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_10aaab8; }
L_10aab78:;
    v_ldp_p(c, 0x437d09u);
    v_ld_u(c, 0xcfeau);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_10aab94(Cpu *c) {
    FN_ENTER(0x10aab94ull);
L_10aab94:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x28u);
    v_ldp_p(c, 0x7b2128u);
    v_ld_u(c, 0x22d0au);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x454u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_10aac0c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aabd8ull; f_19936c8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10aabf0ull; f_10aaa70(c);
    v_ldp_p(c, 0x237d09u);
    v_ld_u(c, 0x4feau);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_1993698(c));
L_10aac0c:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10aac24ull; f_10aaa70(c);
    v_ldp_p(c, 0x237d09u);
    v_ld_u(c, 0x4feau);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10aac3c(Cpu *c) {
    FN_ENTER(0x10aac3cull);
L_10aac3c:;
    g_addi64(c, 0xc07ffu);
    v_st_u(c, 0xcfecu);
    v_stp_p(c, 0x437d4bu);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_r(c, 21, 0x25ecb38u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    v_bin_p(c, 0x3884au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x10aac8cull; f_132e720(c);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x10aac98ull; f_132e720(c);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x3800cu | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x10aaca4ull; f_132e720(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_10aaf58; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x162902u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x583u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x561u | ((uint32_t)FOP_MUL << 15));
    g_ld64_r(c, 21, 0x25ecb38u);
    g_ld64_u(c, 0xcd08u);
    g_addi64(c, 0x1011cu);
    g_ld64_r(c, 8, 0x25ecb40u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x10116u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d290bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c90cu);
    fp_dp1_p(c, 0x1021u);
    fp_dp1_p(c, 0x1062u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x102028u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102449u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10280au | ((uint32_t)FOP_ADD << 15));
    c->x[23] = (uint32_t)(0x2c8u);
L_10aad28:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0x15u);
    c->x[30] = 0x10aad34ull; f_132e6a0(c);
    g_ld64_u(c, 0x269u);
    g_ld32_u(c, 0x112au);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0xau);
    g_addsub_rs(c, 0x1291fu);
    g_csel(c, 0x62158u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[24]);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st32_u(c, 0x1128u);
    c->x[30] = 0x10aad58ull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x10aad64ull; f_1225e70(c);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x10aad70ull; f_122686c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x321u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x10aad84ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x10aad8cull; f_19935a8(c);
    g_ld64_u(c, 0x748u);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x163fcu);
    g_stp64_d(c, 0x5635fu);
    if (c->x[8] == 0) { goto L_10aadac; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_10aadd4; }
L_10aadac:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x10aadb4ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x10aadbcull; f_19936e8(c);
    g_ld64_u(c, 0x740u);
    g_stp64_d(c, 0x16b1au);
    if (c->x[0] == 0) { goto L_10aadcc; }
    c->x[30] = 0x10aadccull; f_19936f8(c);
L_10aadcc:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x10aadd4ull; f_1993698(c);
L_10aadd4:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x10aaddcull; f_122b8d4(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[30] = 0x10aade8ull; f_122b780(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x10aadf0ull; f_19935a8(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x97f1au);
    c->x[30] = 0x10aae00ull; f_19936c8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10aae1cull; f_1221890(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x10aae24ull; f_19935a8(c);
    g_ld64_u(c, 0xb28u);
    g_mov64(c, 0x1au);
    g_stp64_d(c, 0x16bf6u);
    g_stp64_d(c, 0x56b3fu);
    if (c->x[8] == 0) { goto L_10aae44; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_10aae6c; }
L_10aae44:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x10aae4cull; f_19936c8(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x10aae54ull; f_19936e8(c);
    g_ld64_u(c, 0xb20u);
    g_stp64_d(c, 0x36759u);
    if (c->x[0] == 0) { goto L_10aae64; }
    c->x[30] = 0x10aae64ull; f_19936f8(c);
L_10aae64:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x10aae6cull; f_1993698(c);
L_10aae6c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10aae78; }
    c->x[30] = 0x10aae78ull; f_1993698(c);
L_10aae78:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10aae80ull; f_132e554(c);
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    g_mov64(c, 0x2a0u);
    v_st_u(c, 0x24f20u);
    c->x[30] = 0x10aae98ull; f_132e554(c);
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x2c01u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3020u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    g_mov64(c, 0x2a0u);
    v_st_u(c, 0x26f20u);
    c->x[30] = 0x10aaeb4ull; f_132e554(c);
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x28f20u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x10aaeccull; f_122683c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10aaf0c; }
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x10aaedcull; f_12220cc(c);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0xbfbu);
    c->x[30] = 0x10aaee8ull; f_122684c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x10aaef4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x10aaf00ull; f_1228158(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10aaf0c; }
    c->x[30] = 0x10aaf0cull; f_1993698(c);
L_10aaf0c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x991bu);
    g_mov64(c, 0x340u);
    g_stp64_d(c, 0x17f59u);
    c->x[30] = 0x10aaf20ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 27, 0x10aaf2cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10aaf38; }
    c->x[30] = 0x10aaf38ull; f_1993698(c);
L_10aaf38:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x10aaf40ull; f_1993698(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x10aaf48ull; f_1993698(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_10aad28; }
L_10aaf58:;
    v_ldp_p(c, 0x537d09u);
    v_ld_u(c, 0xcfecu);
    v_ldp_p(c, 0x437d4bu);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_10aaf84(Cpu *c) {
    FN_ENTER(0x10aaf84ull);
L_10aaf84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10aaf98ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10aafa8(Cpu *c) {
    FN_ENTER(0x10aafa8ull);
L_10aafa8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_10aafbc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_10aafbc:;
    return;
}
void f_10aafc0(Cpu *c) {
    FN_ENTER(0x10aafc0ull);
L_10aafc0:;
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5a529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_10aafdc(Cpu *c) {
    FN_ENTER(0x10aafdcull);
L_10aafdc:;
    TAIL_CALL(f_19935d8(c));
}
void f_10aafe0(Cpu *c) {
    FN_ENTER(0x10aafe0ull);
L_10aafe0:;
    g_ld32_u(c, 0x28u);
    g_st32_u(c, 0x8u);
    g_ld32_u(c, 0x428u);
    g_st32_u(c, 0x408u);
    g_ld32_u(c, 0x828u);
    g_st32_u(c, 0x808u);
    g_ld32_u(c, 0xc28u);
    g_st32_u(c, 0xc08u);
    g_ld32_u(c, 0x1028u);
    g_st32_u(c, 0x1008u);
    g_ld32_u(c, 0x1428u);
    g_st32_u(c, 0x1408u);
    g_ld32_u(c, 0x1828u);
    g_st32_u(c, 0x1808u);
    g_ld32_u(c, 0x1c28u);
    g_st32_u(c, 0x1c08u);
    g_ld32_u(c, 0x2028u);
    g_st32_u(c, 0x2008u);
    g_ld32_u(c, 0x2428u);
    g_st32_u(c, 0x2408u);
    g_ld32_u(c, 0x2828u);
    g_st32_u(c, 0x2808u);
    g_ld32_u(c, 0x2c28u);
    g_st32_u(c, 0x2c08u);
    g_ld32_u(c, 0x3028u);
    g_st32_u(c, 0x3008u);
    g_ld32_u(c, 0x3428u);
    g_st32_u(c, 0x3408u);
    g_ld32_u(c, 0x3828u);
    g_st32_u(c, 0x3808u);
    g_ld32_u(c, 0x3c28u);
    g_st32_u(c, 0x3c08u);
    g_ld32_u(c, 0x4028u);
    g_st32_u(c, 0x4008u);
    g_ld8_u(c, 0x11028u);
    g_st8_u(c, 0x11008u);
    g_ld8_u(c, 0x11428u);
    g_st8_u(c, 0x11408u);
    g_ld32_u(c, 0x4828u);
    g_st32_u(c, 0x4808u);
    g_ld8_u(c, 0x13028u);
    g_st8_u(c, 0x13008u);
    g_ld8_u(c, 0x13428u);
    g_st8_u(c, 0x13408u);
    g_ld8_u(c, 0x13828u);
    g_st8_u(c, 0x13808u);
    g_ld8_u(c, 0x13c28u);
    g_st8_u(c, 0x13c08u);
    g_ld8_u(c, 0x14028u);
    g_st8_u(c, 0x14008u);
    g_ld8_u(c, 0x14428u);
    g_st8_u(c, 0x14408u);
    g_ld8_u(c, 0x14828u);
    g_st8_u(c, 0x14808u);
    g_ld32_u(c, 0x5428u);
    g_st32_u(c, 0x5408u);
    g_ld8_u(c, 0x16028u);
    g_st8_u(c, 0x16008u);
    g_ld32_u(c, 0x5c28u);
    g_st32_u(c, 0x5c08u);
    g_ld8_u(c, 0x18028u);
    g_st8_u(c, 0x18008u);
    g_ld32_u(c, 0x6428u);
    g_st32_u(c, 0x6408u);
    g_ld32_u(c, 0x6828u);
    g_st32_u(c, 0x6808u);
    g_ld32_u(c, 0x6c28u);
    g_st32_u(c, 0x6c08u);
    g_ld32_u(c, 0x7028u);
    g_st32_u(c, 0x7008u);
    g_ld32_u(c, 0x7428u);
    g_st32_u(c, 0x7408u);
    g_ld32_u(c, 0x7828u);
    g_st32_u(c, 0x7808u);
    g_ld32_u(c, 0x7c28u);
    g_st32_u(c, 0x7c08u);
    g_ld32_u(c, 0x8028u);
    g_st32_u(c, 0x8008u);
    g_ld32_u(c, 0x8428u);
    g_st32_u(c, 0x8408u);
    g_ld32_u(c, 0x8828u);
    g_st32_u(c, 0x8808u);
    g_ld32_u(c, 0x8c28u);
    g_st32_u(c, 0x8c08u);
    g_ld32_u(c, 0x9028u);
    g_st32_u(c, 0x9008u);
    g_ld32_u(c, 0x9428u);
    g_st32_u(c, 0x9408u);
    g_ld32_u(c, 0x9828u);
    g_st32_u(c, 0x9808u);
    g_ld32_u(c, 0x9c28u);
    g_st32_u(c, 0x9c08u);
    g_ld32_u(c, 0xa028u);
    g_st32_u(c, 0xa008u);
    g_ld32_u(c, 0xa428u);
    g_st32_u(c, 0xa408u);
    g_ld32_u(c, 0xa828u);
    g_st32_u(c, 0xa808u);
    g_ld32_u(c, 0xac28u);
    g_st32_u(c, 0xac08u);
    g_ld32_u(c, 0xb028u);
    g_st32_u(c, 0xb008u);
    g_ld32_u(c, 0xb428u);
    g_st32_u(c, 0xb408u);
    g_ld32_u(c, 0xb828u);
    g_st32_u(c, 0xb808u);
    g_ld32_u(c, 0xbc28u);
    g_st32_u(c, 0xbc08u);
    g_ld32_u(c, 0xc028u);
    g_st32_u(c, 0xc008u);
    g_ld32_u(c, 0xc428u);
    g_st32_u(c, 0xc408u);
    g_ld32_u(c, 0xc828u);
    g_st32_u(c, 0xc808u);
    g_ld32_u(c, 0xcc28u);
    g_st32_u(c, 0xcc08u);
    g_ld32_u(c, 0xd028u);
    g_st32_u(c, 0xd008u);
    g_ld32_u(c, 0xd428u);
    g_st32_u(c, 0xd408u);
    g_ld32_u(c, 0xd828u);
    g_st32_u(c, 0xd808u);
    g_ld32_u(c, 0xdc28u);
    g_st32_u(c, 0xdc08u);
    g_ld32_u(c, 0xe028u);
    g_st32_u(c, 0xe008u);
    g_ld32_u(c, 0xe428u);
    g_st32_u(c, 0xe408u);
    g_ld32_u(c, 0xe828u);
    g_st32_u(c, 0xe808u);
    g_ld32_u(c, 0xec28u);
    g_st32_u(c, 0xec08u);
    g_ld32_u(c, 0xf028u);
    g_st32_u(c, 0xf008u);
    g_ld32_u(c, 0xf428u);
    g_st32_u(c, 0xf408u);
    g_ld32_u(c, 0xf828u);
    g_st32_u(c, 0xf808u);
    g_ld32_u(c, 0xfc28u);
    g_st32_u(c, 0xfc08u);
    g_ld32_u(c, 0x10028u);
    g_st32_u(c, 0x10008u);
    g_ld32_u(c, 0x10428u);
    g_st32_u(c, 0x10408u);
    g_ld32_u(c, 0x10828u);
    g_st32_u(c, 0x10808u);
    g_ld32_u(c, 0x10c28u);
    g_st32_u(c, 0x10c08u);
    g_ld32_u(c, 0x11028u);
    g_st32_u(c, 0x11008u);
    g_ld32_u(c, 0x11428u);
    g_st32_u(c, 0x11408u);
    g_ld32_u(c, 0x11828u);
    g_st32_u(c, 0x11808u);
    g_ld32_u(c, 0x11c28u);
    g_st32_u(c, 0x11c08u);
    return;
}
void f_10ab254(Cpu *c) {
    FN_ENTER(0x10ab254ull);
L_10ab254:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0x120u);
    c->x[30] = 0x10ab264ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0x442b0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1a5eu);
    c->x[9] = (uint32_t)(0x44000000u);
    g_stp32_d(c, 0x50129u);
    c->x[9] = (uint32_t)(0x42a00000u);
    c->x[10] = (uint32_t)(0x101u);
    g_stp32_d(c, 0x10108u);
    c->x[8] = (uint32_t)(0x43480000u);
    g_stp32_d(c, 0x90108u);
    c->x[8] = (uint32_t)(0u | 0x3f000000u);
    g_stp32_d(c, 0xd0128u);
    c->x[8] = (uint32_t)(0x43200000u);
    g_stp32_d(c, 0x110128u);
    c->x[8] = (uint32_t)(0x41080000u);
    c->x[9] = (uint32_t)(0x41400000u);
    g_stp32_d(c, 0x150128u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st16_u(c, 0xa00au);
    c->x[10] = (uint32_t)(0u | 0x1010101u);
    g_stp32_d(c, 0x250149u);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x540au);
    c->x[10] = (uint32_t)(0x50u);
    g_st32_u(c, 0x5c0au);
    c->x[10] = (uint64_t)(0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x400000000ull);
    g_ldst_s(c, 0x640c0au);
    c->x[10] = (uint64_t)(0ull | 0x400000004ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x2100000000ull);
    g_ldst_s(c, 0x6c0c0au);
    c->x[10] = (uint32_t)(0xau);
    g_ldst_s(c, 0x740c0au);
    g_ldst_s(c, 0x940c0au);
    g_ldst_s(c, 0xa40c0au);
    g_ldst_s(c, 0xb40c0au);
    c->x[10] = (uint64_t)(0x1100000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x50ull);
    c->x[11] = (uint64_t)(0ull | 0x8000000080ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0x2100000000ull);
    g_ldst_s(c, 0x7c0c0bu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x8c0c0bu);
    c->x[11] = (uint64_t)(0x2100000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x50ull);
    g_ldst_s(c, 0x840c09u);
    g_ldst_s(c, 0xf40c09u);
    c->x[9] = (uint64_t)(0ull | 0x800000008ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x10ull);
    g_ldst_s(c, 0xbc0c0au);
    c->x[10] = (uint32_t)(0x14u);
    g_ldst_s(c, 0xc40c0au);
    g_ldst_s(c, 0xd40c0au);
    c->x[10] = (uint64_t)(0ull | 0x4000000040ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x900000000ull);
    g_ldst_s(c, 0xdc0c0au);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_stp32_d(c, 0x1903e8u);
    g_stp32_d(c, 0x1d03e8u);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_ldst_s(c, 0x9c0c0bu);
    g_ldst_s(c, 0xac0c0bu);
    c->x[11] = (uint64_t)(0ull | 0x8000000080ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0x900000000ull);
    g_ldst_s(c, 0xe40c0au);
    c->x[10] = (uint64_t)(0ull | 0x800000008ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x20ull);
    g_st32_u(c, 0x4008u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0xfc0c09u);
    g_addi64(c, 0x104009u);
    g_st8_u(c, 0x11008u);
    g_st8_u(c, 0x11408u);
    g_st8_u(c, 0x14808u);
    g_st8_u(c, 0x16008u);
    g_st8_u(c, 0x1801fu);
    g_ldst_s(c, 0xcc0c0bu);
    g_ldst_s(c, 0xec0c0au);
    g_st64_u(c, 0x128u);
    c->x[9] = (uint64_t)(0ull | 0x700000007ull);
    g_addi64(c, 0x10c008u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x10ull);
    g_st64_u(c, 0x109u);
    c->x[9] = (uint64_t)(0ull | 0x1000000010ull);
    g_addi64(c, 0x114008u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x1ull);
    g_st64_u(c, 0x109u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x11c08u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_10ab3cc(Cpu *c) {
    FN_ENTER(0x10ab3ccull);
L_10ab3cc:;
    c->x[8] = (uint32_t)(0x442b0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1a5eu);
    c->x[9] = (uint32_t)(0x44000000u);
    g_stp32_d(c, 0x50129u);
    c->x[9] = (uint32_t)(0x42a00000u);
    c->x[10] = (uint32_t)(0x101u);
    g_stp32_d(c, 0x10108u);
    c->x[8] = (uint32_t)(0x43480000u);
    g_stp32_d(c, 0x90108u);
    c->x[8] = (uint32_t)(0u | 0x3f000000u);
    g_stp32_d(c, 0xd0128u);
    c->x[8] = (uint32_t)(0x43200000u);
    g_stp32_d(c, 0x110128u);
    c->x[8] = (uint32_t)(0x41080000u);
    c->x[9] = (uint32_t)(0x41400000u);
    g_stp32_d(c, 0x150128u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st16_u(c, 0xa00au);
    c->x[10] = (uint32_t)(0u | 0x1010101u);
    g_stp32_d(c, 0x250149u);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x540au);
    c->x[10] = (uint32_t)(0x50u);
    g_st32_u(c, 0x5c0au);
    c->x[10] = (uint64_t)(0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x400000000ull);
    g_ldst_s(c, 0x640c0au);
    c->x[10] = (uint64_t)(0ull | 0x400000004ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x2100000000ull);
    g_ldst_s(c, 0x6c0c0au);
    c->x[10] = (uint32_t)(0xau);
    g_ldst_s(c, 0x740c0au);
    g_ldst_s(c, 0x940c0au);
    g_ldst_s(c, 0xa40c0au);
    g_ldst_s(c, 0xb40c0au);
    c->x[10] = (uint64_t)(0x1100000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x50ull);
    c->x[11] = (uint64_t)(0ull | 0x8000000080ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0x2100000000ull);
    g_ldst_s(c, 0x7c0c0bu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x8c0c0bu);
    c->x[11] = (uint64_t)(0x2100000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x50ull);
    g_ldst_s(c, 0x840c09u);
    g_ldst_s(c, 0xf40c09u);
    c->x[9] = (uint64_t)(0ull | 0x800000008ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x10ull);
    g_ldst_s(c, 0xbc0c0au);
    c->x[10] = (uint32_t)(0x14u);
    g_ldst_s(c, 0xc40c0au);
    g_ldst_s(c, 0xd40c0au);
    c->x[10] = (uint64_t)(0ull | 0x4000000040ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x900000000ull);
    g_ldst_s(c, 0xdc0c0au);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_stp32_d(c, 0x1903e8u);
    g_stp32_d(c, 0x1d03e8u);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_ldst_s(c, 0x9c0c0bu);
    g_ldst_s(c, 0xac0c0bu);
    c->x[11] = (uint64_t)(0ull | 0x8000000080ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0x900000000ull);
    g_ldst_s(c, 0xe40c0au);
    c->x[10] = (uint64_t)(0ull | 0x800000008ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x20ull);
    g_st32_u(c, 0x4008u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0xfc0c09u);
    g_addi64(c, 0x104009u);
    g_st8_u(c, 0x11008u);
    g_st8_u(c, 0x11408u);
    g_st8_u(c, 0x14808u);
    g_st8_u(c, 0x16008u);
    g_st8_u(c, 0x1801fu);
    g_ldst_s(c, 0xcc0c0bu);
    g_ldst_s(c, 0xec0c0au);
    g_st64_u(c, 0x128u);
    c->x[9] = (uint64_t)(0ull | 0x700000007ull);
    g_addi64(c, 0x10c008u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x10ull);
    g_st64_u(c, 0x109u);
    c->x[9] = (uint64_t)(0ull | 0x1000000010ull);
    g_addi64(c, 0x114008u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x1ull);
    g_st64_u(c, 0x109u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x11c08u);
    return;
}
void f_10ab530(Cpu *c) {
    FN_ENTER(0x10ab530ull);
L_10ab530:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x120u);
    c->x[30] = 0x10ab548ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10ab554ull; f_10aafe0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10ab564(Cpu *c) {
    FN_ENTER(0x10ab564ull);
L_10ab564:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260b608ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10ab580ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10ab588ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10ab590ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10ab598ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10ab5a0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10ab5a8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10ab5b8(Cpu *c) {
    FN_ENTER(0x10ab5b8ull);
L_10ab5b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x608273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10ab5e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10ab5f8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10ab614ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10ab624ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10ab640ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10ab650ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10ab66cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10ab67cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10ab694ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10ab6a4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10ab564ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10ab6d4(Cpu *c) {
    FN_ENTER(0x10ab6d4ull);
L_10ab6d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x2d08u);
    g_ld8_u(c, 0x7a108u);
    g_mov64(c, 0x73u);
    if ((uint32_t)c->x[8] == 0) { goto L_10ab6fc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10ab7a0;
L_10ab6fc:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x10ab70cu);
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_10ab758; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_10ab760; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x33421u);
    g_ld64_u(c, 0x60042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10ab73cull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_10ab76c; }
    g_ld64_u(c, 0x673u);
    if (c->x[19] == 0) { goto L_10ab770; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10ab754ull; f_19936c8(c);
    goto L_10ab770;
L_10ab758:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10ab7a0;
L_10ab760:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_10ab770;
L_10ab76c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_10ab770:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5b108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10ab780u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[30] = 0x10ab790ull; f_12c231c(c);
    if (c->x[19] == 0) { goto L_10ab79c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10ab79cull; f_1993698(c);
L_10ab79c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_10ab7a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10ab7ac(Cpu *c) {
    FN_ENTER(0x10ab7acull);
L_10ab7ac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x10ab7d8ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10ab7e0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_10ab7f0(Cpu *c) {
    FN_ENTER(0x10ab7f0ull);
L_10ab7f0:;
    v_st_s(c, 0xc86feeu);
    v_stp_p(c, 0x137d8du);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ecb50u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x274u);
    g_ld64_u(c, 0x108u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x75u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_10ab8f8; }
    g_ld64_r(c, 8, 0x25ec548u);
    fp_imm_s(c, 9, 0u);
    fp_fromint_s(c, 0, c->x[2], 64, 0, 0);
    g_ld64_u(c, 0x116u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d8901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1da901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 10, 0x3f800000u);
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x10ab874ull; f_12d469c(c);
    fp_imm_s(c, 12, 0x3e800000u);
    fp_op_p(c, 0x300bu | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_fromint_s(c, 0, c->x[21], 64, 0, 0);
    v_ld_u(c, 0x1dc901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 13, 0x3f400000u);
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x356eu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x10ab8a0ull; f_12d469c(c);
    g_addsub_rs(c, 0x1d2dfu);
    fp_csel_s(c, COND_EQ(c), 1, 10, 13);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x240au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x3100u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x10ab8c0ull; f_12d469c(c);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    g_ld64_r(c, 8, 0x25ecb58u);
    fp_imm_s(c, 1, 0x3f000000u);
    g_ld64_u(c, 0x108u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    g_addsub_rs(c, 0x1d11fu);
    fp_csel_s(c, COND_EQ(c), 0, 1, 0);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x1c8u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x10ab8ecull; f_115cca8(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    goto L_10ab8fc;
L_10ab8f8:;
    fp_imm_s(c, 0, 0u);
L_10ab8fc:;
    v_st_u(c, 0x4a60u);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    v_ld_s(c, 0x382feeu);
    return;
}
void f_10ab920(Cpu *c) {
    FN_ENTER(0x10ab920ull);
L_10ab920:;
    return;
}
void f_10ab924(Cpu *c) {
    FN_ENTER(0x10ab924ull);
L_10ab924:;
    v_ld_u(c, 0x4800u);
    return;
}
void f_10ab92c(Cpu *c) {
    FN_ENTER(0x10ab92cull);
L_10ab92c:;
    v_ld_u(c, 0x4800u);
    fp_imm_s(c, 1, 0x40000000u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_10ab944; }
    fp_imm_s(c, 0, 0u);
    return;
L_10ab944:;
    fp_imm_s(c, 1, 0x40800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_10ab958; }
    fp_imm_s(c, 0, 0x3f800000u);
    return;
L_10ab958:;
    fp_imm_s(c, 1, 0xc0000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_10ab96c(Cpu *c) {
    FN_ENTER(0x10ab96cull);
L_10ab96c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260b6b0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10ab988ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10ab990ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10ab998ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10ab9a0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10ab9a8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10ab9b0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10ab9c0(Cpu *c) {
    FN_ENTER(0x10ab9c0ull);
L_10ab9c0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x6b0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10ab9f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10aba04ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10aba20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aba30ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10aba4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aba5cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10aba78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aba88ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10abaa0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10abab0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10ab96cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x10abad4ull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x10abadcull; f_19935a8(c);
    c->x[20] = 0x1c9423cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x10abaf8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10abb08ull; f_19935f8(c);
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10abb20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10abb30ull; f_19935f8(c);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x183e1u);
    g_stp64_d(c, 0xb4fffu);
    g_stp64_d(c, 0x54fffu);
    g_ldst_s(c, 0x20ce9fu);
    g_ldst_s(c, 0x8cc1fu);
    g_st32_u(c, 0x27fu);
    c->x[30] = 0x10abb54ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10abb60ull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10abb68ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10abb70ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ec3e0u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10abb84ull; f_19935a8(c);
    c->x[20] = 0x1c94264ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x10abba0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10abbb0ull; f_19935f8(c);
    c->x[20] = 0x1c94280ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10abbc8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10abbd8ull; f_19935f8(c);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x183e1u);
    g_stp64_d(c, 0x54fffu);
    g_ldst_s(c, 0x20ce9fu);
    g_ldst_s(c, 0x8cc1fu);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x10abc00ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10abc0cull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10abc14ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10abc1cull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ec3e8u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10abc30ull; f_19935a8(c);
    c->x[20] = 0x1c9297cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x10abc4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10abc5cull; f_19935f8(c);
    c->x[20] = 0x1c942a0ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10abc74ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10abc84ull; f_19935f8(c);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x183e1u);
    g_stp64_d(c, 0x54fffu);
    g_ldst_s(c, 0x20ce9fu);
    g_ldst_s(c, 0x8cc1fu);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x10abcacull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10abcb8ull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10abcc0ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10abcc8ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ecb60u);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x157fddu);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10abce8(Cpu *c) {
    FN_ENTER(0x10abce8ull);
L_10abce8:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_10abcf0(Cpu *c) {
    FN_ENTER(0x10abcf0ull);
L_10abcf0:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_10abcfc(Cpu *c) {
    FN_ENTER(0x10abcfcull);
L_10abcfc:;
    g_addi64(c, 0x20001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_10abd08(Cpu *c) {
    FN_ENTER(0x10abd08ull);
L_10abd08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_10abd58; }
    c->x[20] = (uint32_t)(0x50u);
    g_mov64(c, 0x280u);
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_10abd6c; }
    c->x[30] = 0x10abd34ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x13u);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10abd4cull; f_115dc9c(c);
    g_ld64_r(c, 8, 0x25ecb68u);
    goto L_10abd90;
L_10abd58:;
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x10abd60ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10abd68ull; f_13c4064(c);
    goto L_10abd98;
L_10abd6c:;
    c->x[30] = 0x10abd70ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x13u);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10abd88ull; f_115dc9c(c);
    g_ld64_r(c, 8, 0x25ecb70u);
L_10abd90:;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_10abd98:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10abda8(Cpu *c) {
    FN_ENTER(0x10abda8ull);
L_10abda8:;
    c->x[8] = (uint64_t)(0x25ec000ull);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x1f108u);
    g_ld64_u(c, 0x5b129u);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x82128u);
    g_ld64_r(c, 9, 0x25ec3e8u);
    g_addsub_is(c, 0x201fu);
    g_csel(c, 0x82128u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_10abdd8(Cpu *c) {
    FN_ENTER(0x10abdd8ull);
L_10abdd8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ec3e0u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x8101u);
    c->x[30] = 0x10abe04ull; f_1993638(c);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82542u);
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a85fu);
    if (COND_NE(c)) { goto L_10abe78; }
    if (c->x[2] == 0) { goto L_10abfa0; }
    g_ld64_u(c, 0xfeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x4ull);
    g_csel(c, 0x82921u);
    g_ld64_u(c, 0xa6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addi64(c, 0x4269u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82920u);
    c->x[30] = 0x10abe64ull; f_1993868(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abe70ull; f_1993608(c);
    if ((uint32_t)c->x[20] != 0) { goto L_10abe80; }
    goto L_10abfa8;
L_10abe78:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abe80ull; f_1993608(c);
L_10abe80:;
    g_ld64_r(c, 8, 0x25ec3e8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x8101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abe98ull; f_1993638(c);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82542u);
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a85fu);
    if (COND_NE(c)) { goto L_10abf0c; }
    if (c->x[2] == 0) { goto L_10abfb4; }
    g_ld64_u(c, 0xfeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x4ull);
    g_csel(c, 0x82921u);
    g_ld64_u(c, 0xa6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addi64(c, 0x4269u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82920u);
    c->x[30] = 0x10abef8ull; f_1993868(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abf04ull; f_1993608(c);
    if ((uint32_t)c->x[20] != 0) { goto L_10abf14; }
    goto L_10abfbc;
L_10abf0c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abf14ull; f_1993608(c);
L_10abf14:;
    g_ld64_r(c, 8, 0x25ecb60u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x8101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abf2cull; f_1993638(c);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82542u);
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a85fu);
    if (COND_NE(c)) { goto L_10abfa0; }
    if (c->x[2] == 0) { goto L_10abfc8; }
    g_ld64_u(c, 0xfeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x4ull);
    g_csel(c, 0x82921u);
    g_ld64_u(c, 0xa6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addi64(c, 0x4269u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82920u);
    c->x[30] = 0x10abf8cull; f_1993868(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abf98ull; f_1993608(c);
    if ((uint32_t)c->x[19] != 0) { goto L_10abfa8; }
    goto L_10abfd0;
L_10abfa0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abfa8ull; f_1993608(c);
L_10abfa8:;
    g_ld64_r(c, 8, 0x25ec3e0u);
    goto L_10abfd8;
L_10abfb4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abfbcull; f_1993608(c);
L_10abfbc:;
    g_ld64_r(c, 8, 0x25ec3e8u);
    goto L_10abfd8;
L_10abfc8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10abfd0ull; f_1993608(c);
L_10abfd0:;
    g_ld64_r(c, 8, 0x25ecb60u);
L_10abfd8:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10abfec(Cpu *c) {
    FN_ENTER(0x10abfecull);
L_10abfec:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ecb78u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10ac02cull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ecb80u);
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
    if (c->x[24] == 0) { goto L_10ac110; }
    c->x[22] = (uint64_t)(0x25ea000ull);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xeed6u);
    g_ld64_u(c, 0x44908u);
    g_addi64(c, 0x10119u);
L_10ac07c:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x10ac090u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10ac09cull; f_10ad0b0(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10ac0acull; f_10acca8(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10ac0b8ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x10ac0c4ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10ac0f4; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_10ac100;
L_10ac0f4:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10ac100ull; f_1033a98(c);
L_10ac100:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10ac108ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ac07c; }
L_10ac110:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x10ac118ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10ac134(Cpu *c) {
    FN_ENTER(0x10ac134ull);
L_10ac134:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25ecb88u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x10ac14cull; f_10ac154(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_10ac154(Cpu *c) {
    FN_ENTER(0x10ac154ull);
L_10ac154:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_r(c, 8, 0x25ead28u);
    g_mov64(c, 0x34u);
    g_ldp64_d(c, 0x12041u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x10ac190ull; f_10ac464(c);
    g_ld64_u(c, 0x1ff6u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x23e8u);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    if (c->x[22] == 0) { goto L_10ac3c0; }
    c->x[24] = (uint64_t)(0x9ddf000000000000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x10117u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0x2d69ull);
L_10ac1c0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xac1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10ac1d4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10ac3b8; }
    g_ld64_u(c, 0xadcu);
    c->x[9] = (uint64_t)(ROR64(c->x[28], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[28], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[26] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x7f9u);
    if (c->x[25] == 0) { goto L_10ac2a0; }
    g_addi64(c, 0x1729u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[25]);
    if (c->x[10] == 0) { goto L_10ac230; }
    g_addsub_rs(c, 0x1e75fu);
    g_mov64(c, 0x35bu);
    if (COND_CC(c)) { goto L_10ac234; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[25]));
    c->x[27] = (uint64_t)(c->x[26] - c->x[8] * c->x[25]);
    goto L_10ac234;
L_10ac230:;
    c->x[27] = (uint64_t)(c->x[26] & c->x[9]);
L_10ac234:;
    g_ld64_u(c, 0x3e8u);
    g_ldst_x(c, 0x5bed08u);
    if (c->x[8] == 0) { goto L_10ac2a0; }
    if (c->x[10] == 0) { goto L_10ac278; }
L_10ac244:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10ac2a0; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CC(c)) { goto L_10ac260; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[25]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[25]);
L_10ac260:;
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { goto L_10ac2a0; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ac244; }
    goto L_10ac3b8;
L_10ac278:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10ac2a0; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { goto L_10ac2a0; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ac278; }
    goto L_10ac3b8;
L_10ac2a0:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10ac2a8ull; f_19935a8(c);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x3579au);
    g_st64_u(c, 0x2bfu);
    if (c->x[25] == 0) { goto L_10ac2d8; }
    fp_fromint_s(c, 2, c->x[25], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10ac348; }
L_10ac2d8:;
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f3fu);
    if (COND_CC(c)) { goto L_10ac2f4; }
    g_addi64(c, 0x1729u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[25])));
    g_csel(c, 0x20ffe9u);
    goto L_10ac2f8;
L_10ac2f4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10ac2f8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10ac318ull; f_10ad740(c);
    g_ld64_u(c, 0x7f9u);
    g_addi64(c, 0x1728u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    if (c->x[9] == 0) { goto L_10ac338; }
    g_addsub_rs(c, 0x1e75fu);
    if (COND_CS(c)) { goto L_10ac340; }
    g_mov64(c, 0x35bu);
    goto L_10ac348;
L_10ac338:;
    c->x[27] = (uint64_t)(c->x[8] & c->x[26]);
    goto L_10ac348;
L_10ac340:;
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[25]));
    c->x[27] = (uint64_t)(c->x[26] - c->x[8] * c->x[25]);
L_10ac348:;
    g_ld64_u(c, 0x3e8u);
    g_ldst_x(c, 0x5bed09u);
    if (c->x[9] == 0) { goto L_10ac364; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x135u);
    goto L_10ac3ac;
L_10ac364:;
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0xbf5u);
    g_st64_u(c, 0x2a9u);
    g_ldst_x(c, 0x59ed17u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_10ac3ac; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1729u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[25]);
    if (c->x[10] == 0) { goto L_10ac3a0; }
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CC(c)) { goto L_10ac3a4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[25]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[25]);
    goto L_10ac3a4;
L_10ac3a0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10ac3a4:;
    g_ld64_u(c, 0x3e9u);
    g_ldst_x(c, 0x59a135u);
L_10ac3ac:;
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xfe8u);
L_10ac3b8:;
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ac1c0; }
L_10ac3c0:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x10ac3c8ull; f_19935a8(c);
    g_ld64_r(c, 2, 0x25ecb90u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10ac3e0ull; f_10abfec(c);
    g_ld64_r(c, 8, 0x25ecb98u);
    g_ld64_u(c, 0xbe0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    if (c->x[0] == 0) { goto L_10ac408; }
L_10ac3f8:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x10ac400ull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ac3f8; }
L_10ac408:;
    g_ld64_u(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    if (c->x[0] == 0) { goto L_10ac418; }
    c->x[30] = 0x10ac418ull; f_19935d8(c);
L_10ac418:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_10ac430; }
L_10ac420:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x10ac428ull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ac420; }
L_10ac430:;
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0x17ffu);
    if (c->x[0] == 0) { goto L_10ac440; }
    c->x[30] = 0x10ac440ull; f_19935d8(c);
L_10ac440:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_10ac464(Cpu *c) {
    FN_ENTER(0x10ac464ull);
L_10ac464:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x557ffu);
    g_stp64_d(c, 0x157ffu);
    g_addsub_rs(c, 0x1ce9fu);
    g_st32_u(c, 0x22a8u);
    if (COND_EQ(c)) { goto L_10ac6b8; }
    c->x[24] = (uint64_t)(0x9ddf000000000000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x102a8u);
    g_st64_u(c, 0x7e8u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0x2d69ull);
    goto L_10ac4d0;
L_10ac4cc:;
    g_ld64_u(c, 0x6b9u);
L_10ac4d0:;
    g_ld64_u(c, 0x297u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[26] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    if (c->x[25] == 0) { goto L_10ac594; }
    g_addi64(c, 0x1729u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[25]);
    if (c->x[10] == 0) { goto L_10ac524; }
    g_addsub_rs(c, 0x1e75fu);
    g_mov64(c, 0x35cu);
    if (COND_CC(c)) { goto L_10ac528; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[25]));
    c->x[28] = (uint64_t)(c->x[26] - c->x[8] * c->x[25]);
    goto L_10ac528;
L_10ac524:;
    c->x[28] = (uint64_t)(c->x[26] & c->x[9]);
L_10ac528:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_10ac594; }
    if (c->x[10] == 0) { goto L_10ac56c; }
L_10ac538:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10ac594; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CC(c)) { goto L_10ac554; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[25]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[25]);
L_10ac554:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_10ac594; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ac538; }
    goto L_10ac6ac;
L_10ac56c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10ac594; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_10ac594; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1dd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ac56c; }
    goto L_10ac6ac;
L_10ac594:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10ac59cull; f_19935a8(c);
    g_addi64(c, 0x1368u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35afau);
    g_st64_u(c, 0x2dfu);
    v_ld_u(c, 0x10aa1u);
    if (c->x[25] == 0) { goto L_10ac5c8; }
    fp_fromint_s(c, 2, c->x[25], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10ac638; }
L_10ac5c8:;
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f3fu);
    if (COND_CC(c)) { goto L_10ac5e4; }
    g_addi64(c, 0x1729u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[25])));
    g_csel(c, 0x20ffe9u);
    goto L_10ac5e8;
L_10ac5e4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10ac5e8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10ac608ull; f_10ad740(c);
    g_ld64_u(c, 0x6b9u);
    g_addi64(c, 0x1728u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    if (c->x[9] == 0) { goto L_10ac628; }
    g_addsub_rs(c, 0x1e75fu);
    if (COND_CS(c)) { goto L_10ac630; }
    g_mov64(c, 0x35cu);
    goto L_10ac638;
L_10ac628:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[26]);
    goto L_10ac638;
L_10ac630:;
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[25]));
    c->x[28] = (uint64_t)(c->x[26] - c->x[8] * c->x[25]);
L_10ac638:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_10ac654; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_10ac6a0;
L_10ac654:;
    g_ld64_u(c, 0x7eau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x156u);
    g_ldst_x(c, 0x59f10au);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_10ac6a0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1729u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[25]);
    if (c->x[10] == 0) { goto L_10ac694; }
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CC(c)) { goto L_10ac698; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[25]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[25]);
    goto L_10ac698;
L_10ac694:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10ac698:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x59a136u);
L_10ac6a0:;
    g_ld64_u(c, 0xea8u);
    g_addi64(c, 0x111bu);
    g_st64_u(c, 0xebbu);
L_10ac6ac:;
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ac4cc; }
L_10ac6b8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10ac6d8(Cpu *c) {
    FN_ENTER(0x10ac6d8ull);
L_10ac6d8:;
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_10ac6f0(Cpu *c) {
    FN_ENTER(0x10ac6f0ull);
L_10ac6f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecba0u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10ac73c; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10ac714ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecba8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ecb88u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_10ac73c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10ac748(Cpu *c) {
    FN_ENTER(0x10ac748ull);
L_10ac748:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_10ac754(Cpu *c) {
    FN_ENTER(0x10ac754ull);
L_10ac754:;
    g_addi64(c, 0x30000u);
    return;
}
void f_10ac75c(Cpu *c) {
    FN_ENTER(0x10ac75cull);
L_10ac75c:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_10ac764(Cpu *c) {
    FN_ENTER(0x10ac764ull);
L_10ac764:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10ac784ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x10ac79cu);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10ac7b0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10ac7d8(Cpu *c) {
    FN_ENTER(0x10ac7d8ull);
L_10ac7d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10ac818u);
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
void f_10ac840(Cpu *c) {
    FN_ENTER(0x10ac840ull);
L_10ac840:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10ac868ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_10ac880(Cpu *c) {
    FN_ENTER(0x10ac880ull);
L_10ac880:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_10ac9bc; }
    if (c->x[21] == 0) { goto L_10ac9b4; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x5d842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10ac8c0ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_10ac9b4; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x5dc42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10ac8e4ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_10ac9c0; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10ac9b4; }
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
    if (COND_NE(c)) { goto L_10ac9b4; }
    if (c->x[2] == 0) { goto L_10ac95c; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10ac958ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10ac9b4; }
L_10ac95c:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_10ac9b4; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10ac99c; }
L_10ac97c:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_10ac9b4; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ac97c; }
L_10ac99c:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10adad4(c));
L_10ac9b4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10ac9c0;
L_10ac9bc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_10ac9c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10ac9d0(Cpu *c) {
    FN_ENTER(0x10ac9d0ull);
L_10ac9d0:;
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
    c->x[30] = 0x10aca00ull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_10aca94; }
    c->x[20] = (uint64_t)(0x25ea000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0xee94u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_10aca34:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x10aca4cu);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10aca34; }
    goto L_10aca98;
L_10aca94:;
    c->x[24] = (uint32_t)(0u | 0u);
L_10aca98:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_10acab4(Cpu *c) {
    FN_ENTER(0x10acab4ull);
L_10acab4:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_10acac4(Cpu *c) {
    FN_ENTER(0x10acac4ull);
L_10acac4:;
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
    if (COND_HI(c)) { goto L_10acafc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10acaf8ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_10acafc:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10acb0c(Cpu *c) {
    FN_ENTER(0x10acb0cull);
L_10acb0c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_10acb60; }
    c->x[21] = (uint32_t)(0u | 0u);
L_10acb34:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10acb48u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_10acb64; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10acb34; }
L_10acb60:;
    c->x[21] = (uint32_t)(0u | 0u);
L_10acb64:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10acb78(Cpu *c) {
    FN_ENTER(0x10acb78ull);
L_10acb78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x10acb88ull; f_10adbb0(c);
    if (c->x[0] == 0) { goto L_10acb90; }
    g_ld64_u(c, 0x1400u);
L_10acb90:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_10acb98(Cpu *c) {
    FN_ENTER(0x10acb98ull);
L_10acb98:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_10acba8(Cpu *c) {
    FN_ENTER(0x10acba8ull);
L_10acba8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ecb80u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_10acbd8;
L_10acbd4:;
    g_addi64(c, 0x8294u);
L_10acbd8:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_10acbfc; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_10acbd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x10acbf4u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_10acbd4;
L_10acbfc:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_10acc20; }
L_10acc04:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x10acc10ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10acc18ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10acc04; }
L_10acc20:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_10acc30; }
    c->x[30] = 0x10acc30ull; f_19935d8(c);
L_10acc30:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_10acc60; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_10acc5c; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_10acc5c:;
    c->x[30] = 0x10acc60ull; f_19935d8(c);
L_10acc60:;
    g_ld64_r(c, 8, 0x25ecb78u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_10acc84(Cpu *c) {
    FN_ENTER(0x10acc84ull);
L_10acc84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10acc98ull; f_10acba8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10acca8(Cpu *c) {
    FN_ENTER(0x10acca8ull);
L_10acca8:;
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
    c->x[30] = 0x10accf4ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_10ace40; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_10acd24; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_10acd28; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_10acd28;
L_10acd24:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_10acd28:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_10ace40; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_10ace40; }
    if (c->x[8] == 0) { goto L_10acdc8; }
L_10acd40:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_10acd54; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_10acd54:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_10ace40; }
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
    if (COND_NE(c)) { goto L_10acdbc; }
    if (c->x[2] == 0) { goto L_10acf68; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10acdb8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10acf68; }
L_10acdbc:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10acd40; }
    goto L_10ace40;
L_10acdc8:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_10ace40; }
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
    if (COND_NE(c)) { goto L_10ace38; }
    if (c->x[2] == 0) { goto L_10acf68; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10ace34ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10acf68; }
L_10ace38:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10acdc8; }
L_10ace40:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10ace48ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10ace58ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_10ace84; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10acef4; }
L_10ace84:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_10acea0; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_10acea4;
L_10acea0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10acea4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10acec4ull; f_10ad290(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_10acee4; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_10aceec; }
    g_mov64(c, 0x2b8u);
    goto L_10acef4;
L_10acee4:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_10acef4;
L_10aceec:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_10acef4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_10acf10; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_10acf5c;
L_10acf10:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_10acf5c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_10acf50; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_10acf54; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_10acf54;
L_10acf50:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10acf54:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_10acf5c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_10acf68:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10acf88(Cpu *c) {
    FN_ENTER(0x10acf88ull);
L_10acf88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10acf9cull; f_10acba8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10acfac(Cpu *c) {
    FN_ENTER(0x10acfacull);
L_10acfac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_10ad070; }
    if (c->x[1] == 0) { goto L_10ad068; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ecbb8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10acfe8ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_10ad074; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10ad068; }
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
    if (COND_NE(c)) { goto L_10ad068; }
    if (c->x[2] == 0) { goto L_10ad070; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10ad05cull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_10ad074;
L_10ad068:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10ad074;
L_10ad070:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_10ad074:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10ad080(Cpu *c) {
    FN_ENTER(0x10ad080ull);
L_10ad080:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x10ad0a0ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10ad0b0(Cpu *c) {
    FN_ENTER(0x10ad0b0ull);
L_10ad0b0:;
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
    c->x[30] = 0x10ad0f8ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_10ad26c; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_10ad128; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_10ad12c; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_10ad12c;
L_10ad128:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_10ad12c:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_10ad26c; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_10ad26c; }
    if (c->x[8] == 0) { goto L_10ad1e0; }
L_10ad144:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_10ad174; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_10ad164; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_10ad164:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_10ad26c; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_10ad1d4; }
L_10ad174:;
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
    if (COND_NE(c)) { goto L_10ad1d4; }
    if (c->x[2] == 0) { goto L_10ad288; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10ad1d0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10ad288; }
L_10ad1d4:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad144; }
    goto L_10ad26c;
L_10ad1e0:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10ad26c; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_10ad25c; }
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
    if (COND_NE(c)) { goto L_10ad25c; }
    if (c->x[2] == 0) { goto L_10ad288; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10ad258ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10ad288; }
L_10ad25c:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad1e0; }
    goto L_10ad270;
L_10ad26c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_10ad270:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_10ad288:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_10ad270;
}
void f_10ad290(Cpu *c) {
    FN_ENTER(0x10ad290ull);
L_10ad290:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_10ad2cc; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_10ad2c8; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x10ad2c0ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_10ad2cc;
L_10ad2c8:;
    g_mov64(c, 0x34u);
L_10ad2cc:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_10ad2e4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_10ad350;
L_10ad2e4:;
    if (COND_CS(c)) { goto L_10ad360; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_10ad300; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_10ad304;
L_10ad300:;
    c->x[8] = (uint32_t)(0u | 0u);
L_10ad304:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_10ad338; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_10ad33c;
L_10ad338:;
    c->x[30] = 0x10ad33cull; f_1993728(c);
L_10ad33c:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_10ad360; }
    g_mov64(c, 0x260u);
L_10ad350:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10ad370(c));
L_10ad360:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10ad370(Cpu *c) {
    FN_ENTER(0x10ad370ull);
L_10ad370:;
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
    if (c->x[20] == 0) { goto L_10ad3dc; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_10ad6a8; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10ad3acull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10ad3c0; }
    c->x[30] = 0x10ad3c0ull; f_19935d8(c);
L_10ad3c0:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_10ad3f4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_10ad438;
L_10ad3dc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_10ad3ec; }
    c->x[30] = 0x10ad3ecull; f_19935d8(c);
L_10ad3ec:;
    g_st64_u(c, 0x67fu);
    goto L_10ad688;
L_10ad3f4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_10ad3fc:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ad3fc; }
L_10ad438:;
    if (c->x[8] == 0) { goto L_10ad458; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_10ad444:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad444; }
L_10ad458:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_10ad688; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_10ad484; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_10ad488; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_10ad488;
L_10ad484:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_10ad488:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_10ad688; }
L_10ad498:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_10ad4a0:;
    if (c->x[22] == 0) { goto L_10ad58c; }
L_10ad4a4:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_10ad4b8; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_10ad4b8:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_10ad668; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_10ad678; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_10ad558; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_10ad4e8:;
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
    if (COND_NE(c)) { goto L_10ad558; }
    if (c->x[2] == 0) { goto L_10ad54c; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x10ad544ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10ad558; }
    g_ld64_u(c, 0x368u);
L_10ad54c:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad4e8; }
L_10ad558:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad4a4; }
    goto L_10ad688;
L_10ad58c:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_10ad668; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_10ad678; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_10ad634; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_10ad5c4:;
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
    if (COND_NE(c)) { goto L_10ad634; }
    if (c->x[2] == 0) { goto L_10ad628; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x10ad620ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10ad634; }
    g_ld64_u(c, 0x368u);
L_10ad628:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad5c4; }
L_10ad634:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad58c; }
    goto L_10ad688;
L_10ad668:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad4a0; }
    goto L_10ad688;
L_10ad678:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad498; }
L_10ad688:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_10ad6a8:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10ad6b8ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10ad6dcull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10ad6f0ull; f_1993678(c);
    c->x[30] = 0x10ad6f4ull; f_1993688(c);
    TAIL_CALL(f_10ad6f4(c));
}
void f_10ad6f4(Cpu *c) {
    FN_ENTER(0x10ad6f4ull);
L_10ad6f4:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_10ad6fc(Cpu *c) {
    FN_ENTER(0x10ad6fcull);
L_10ad6fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10ad714ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x5d529u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10ad738(Cpu *c) {
    FN_ENTER(0x10ad738ull);
L_10ad738:;
    return;
}
void f_10ad73c(Cpu *c) {
    FN_ENTER(0x10ad73cull);
L_10ad73c:;
    TAIL_CALL(f_19935d8(c));
}
void f_10ad740(Cpu *c) {
    FN_ENTER(0x10ad740ull);
L_10ad740:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_10ad77c; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_10ad778; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x10ad770ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_10ad77c;
L_10ad778:;
    g_mov64(c, 0x34u);
L_10ad77c:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_10ad794; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_10ad800;
L_10ad794:;
    if (COND_CS(c)) { goto L_10ad810; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_10ad7b0; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_10ad7b4;
L_10ad7b0:;
    c->x[8] = (uint32_t)(0u | 0u);
L_10ad7b4:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_10ad7e8; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_10ad7ec;
L_10ad7e8:;
    c->x[30] = 0x10ad7ecull; f_1993728(c);
L_10ad7ec:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_10ad810; }
    g_mov64(c, 0x260u);
L_10ad800:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10ad820(c));
L_10ad810:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10ad820(Cpu *c) {
    FN_ENTER(0x10ad820ull);
L_10ad820:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_10ad87c; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_10ada88; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10ad84cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10ad860; }
    c->x[30] = 0x10ad860ull; f_19935d8(c);
L_10ad860:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_10ad894; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_10ad8d8;
L_10ad87c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_10ad88c; }
    c->x[30] = 0x10ad88cull; f_19935d8(c);
L_10ad88c:;
    g_st64_u(c, 0x67fu);
    goto L_10ada78;
L_10ad894:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_10ad89c:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ad89c; }
L_10ad8d8:;
    if (c->x[9] == 0) { goto L_10ad8f8; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_10ad8e4:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad8e4; }
L_10ad8f8:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_10ada78; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_10ad924; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_10ad928; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_10ad928;
L_10ad924:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_10ad928:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_10ada78; }
    g_mov64(c, 0x14du);
L_10ad93c:;
    if (c->x[9] == 0) { goto L_10ad9d8; }
    g_mov64(c, 0x14cu);
L_10ad944:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_10ad94c:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_10ad960; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_10ad960:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_10ad9c8; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_10ada60; }
L_10ad97c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10ad998; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_10ad97c; }
L_10ad998:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad94c; }
    goto L_10ada78;
L_10ad9c8:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad944; }
    goto L_10ada78;
L_10ad9d8:;
    g_mov64(c, 0x1ecu);
L_10ad9dc:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_10ada4c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10ada60; }
    g_mov64(c, 0x190u);
L_10ada00:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10ada1c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_10ada00; }
L_10ada1c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad9dc; }
    goto L_10ada78;
L_10ada4c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad9d8; }
    goto L_10ada78;
L_10ada60:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10ad93c; }
L_10ada78:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_10ada88:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10ada98ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10adabcull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10adad0ull; f_1993678(c);
    c->x[30] = 0x10adad4ull; f_1993688(c);
    TAIL_CALL(f_10adad4(c));
}
void f_10adad4(Cpu *c) {
    FN_ENTER(0x10adad4ull);
L_10adad4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10adb9c; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_10adb94; }
L_10adb00:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10adb10ull; f_10adbb0(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_10adb9c; }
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
    if (COND_NE(c)) { goto L_10adb9c; }
    if (c->x[2] == 0) { goto L_10adb7c; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x10adb78ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10adb9c; }
L_10adb7c:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10adb9c; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_10adb00; }
L_10adb94:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_10adba0;
L_10adb9c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10adba0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10adbb0(Cpu *c) {
    FN_ENTER(0x10adbb0ull);
L_10adbb0:;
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
    c->x[30] = 0x10adbf8ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_10add6c; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_10adc28; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_10adc2c; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_10adc2c;
L_10adc28:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_10adc2c:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_10add6c; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_10add6c; }
    if (c->x[8] == 0) { goto L_10adce0; }
L_10adc44:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_10adc74; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_10adc64; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_10adc64:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_10add6c; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_10adcd4; }
L_10adc74:;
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
    if (COND_NE(c)) { goto L_10adcd4; }
    if (c->x[2] == 0) { goto L_10add88; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10adcd0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10add88; }
L_10adcd4:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10adc44; }
    goto L_10add6c;
L_10adce0:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10add6c; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_10add5c; }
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
    if (COND_NE(c)) { goto L_10add5c; }
    if (c->x[2] == 0) { goto L_10add88; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10add58ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10add88; }
L_10add5c:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10adce0; }
    goto L_10add70;
L_10add6c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_10add70:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_10add88:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_10add70;
}
void f_10add90(Cpu *c) {
    FN_ENTER(0x10add90ull);
L_10add90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260b780ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10addacull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10addb4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10addbcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10addc4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10addccull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10addd4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10adde4(Cpu *c) {
    FN_ENTER(0x10adde4ull);
L_10adde4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x780273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10ade14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10ade24ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10ade40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10ade50ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10ade6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10ade7cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10ade98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10adea8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10adec0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10aded0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10add90ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10adf00(Cpu *c) {
    FN_ENTER(0x10adf00ull);
L_10adf00:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x1bfbu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10adf30ull; f_10032b0(c);
    g_ld64_r(c, 8, 0x25ecbc0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x3b53ffu);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x156d7u);
    if (c->x[22] == 0) { goto L_10adf68; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10adf54ull; f_19936c8(c);
    g_ld64_u(c, 0x7a80u);
    g_stp64_d(c, 0x3b52d7u);
    if (c->x[0] == 0) { goto L_10adf6c; }
    c->x[30] = 0x10adf64ull; f_1993698(c);
    goto L_10adf6c;
L_10adf68:;
    g_stp64_d(c, 0x3b52d7u);
L_10adf6c:;
    c->x[22] = (uint32_t)(0u | 0x2u);
    c->x[23] = (uint32_t)(0x11u);
    c->x[24] = (uint32_t)(0x50u);
    c->x[25] = (uint32_t)(0x62u);
L_10adf7c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[26] = (uint32_t)((uint32_t)c->x[22] - 0x2u);
    c->x[30] = 0x10adf88ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10adfa4; }
    c->x[30] = 0x10adfa4ull; f_19936c8(c);
L_10adfa4:;
    g_addi64(c, 0x203e1u);
    c->x[3] = (uint32_t)(0u | 0x3eu);
    g_mov64(c, 0x360u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x10adfbcull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x10adfc8ull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10adfd4; }
    c->x[30] = 0x10adfd4ull; f_1993698(c);
L_10adfd4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10adfdcull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10adff8; }
    c->x[30] = 0x10adff8ull; f_19936c8(c);
L_10adff8:;
    c->x[2] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x340u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x10ae010ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x10ae01cull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10ae028; }
    c->x[30] = 0x10ae028ull; f_1993698(c);
L_10ae028:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10ae030ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10ae04c; }
    c->x[30] = 0x10ae04cull; f_19936c8(c);
L_10ae04c:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x340u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x10ae064ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x10ae070ull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10ae07c; }
    c->x[30] = 0x10ae07cull; f_1993698(c);
L_10ae07c:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x3u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x12u);
    g_addsub_is(c, 0x16adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10adf7c; }
    c->x[21] = (uint32_t)(0x9u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x54u);
L_10ae098:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10ae0a0ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10ae0bc; }
    c->x[30] = 0x10ae0bcull; f_19936c8(c);
L_10ae0bc:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x10ae0d4ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10ae0e0ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10ae0ec; }
    c->x[30] = 0x10ae0ecull; f_1993698(c);
L_10ae0ec:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x24abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ae098; }
    c->x[21] = (uint32_t)(0x12u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x66u);
L_10ae108:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10ae110ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10ae12c; }
    c->x[30] = 0x10ae12cull; f_19936c8(c);
L_10ae12c:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x10ae144ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10ae150ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10ae15c; }
    c->x[30] = 0x10ae15cull; f_1993698(c);
L_10ae15c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x36abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ae108; }
    c->x[21] = (uint32_t)(0x1bu);
    c->x[22] = (uint32_t)(0u | 0x8u);
L_10ae174:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10ae17cull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10ae198; }
    c->x[30] = 0x10ae198ull; f_19936c8(c);
L_10ae198:;
    g_addi64(c, 0x103e1u);
    c->x[4] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x10ae1b0ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x10ae1bcull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10ae1c8; }
    c->x[30] = 0x10ae1c8ull; f_1993698(c);
L_10ae1c8:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x48abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ae174; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x8eu);
L_10ae1e4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10ae1ecull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10ae208; }
    c->x[30] = 0x10ae208ull; f_19936c8(c);
L_10ae208:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x10ae220ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10ae22cull; f_10034ec(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10ae238; }
    c->x[30] = 0x10ae238ull; f_1993698(c);
L_10ae238:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x12abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10ae1e4; }
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x1bfbu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_10ae268(Cpu *c) {
    FN_ENTER(0x10ae268ull);
L_10ae268:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5e108u);
    g_ld64_u(c, 0x7a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10ae294; }
    c->x[30] = 0x10ae294ull; f_1993698(c);
L_10ae294:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100331c(c));
}
void f_10ae2a4(Cpu *c) {
    FN_ENTER(0x10ae2a4ull);
L_10ae2a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5e108u);
    g_ld64_u(c, 0x7a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10ae2d0; }
    c->x[30] = 0x10ae2d0ull; f_1993698(c);
L_10ae2d0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x10ae2d8ull; f_100331c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10ae2e8(Cpu *c) {
    FN_ENTER(0x10ae2e8ull);
L_10ae2e8:;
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
    if (c->x[0] == 0) { goto L_10ae31c; }
    c->x[30] = 0x10ae31cull; f_19936c8(c);
L_10ae31c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x10ae328u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10ae338; }
    c->x[30] = 0x10ae338ull; f_1993698(c);
L_10ae338:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_10ae34c(Cpu *c) {
    FN_ENTER(0x10ae34cull);
L_10ae34c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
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
    if (COND_HI(c)) { goto L_10ae3a4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10ae3a0ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_10ae3a4:;
    g_ldst_x(c, 0x5bd515u);
    if (c->x[21] == 0) { goto L_10ae464; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x10ae3bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10ae464; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x507a8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x10ae3d4u);
    g_ldst_s(c, 0x1b01fa0u);
    g_addi64(c, 0x503e8u);
    c->x[30] = 0x10ae3e0ull; f_1226de4(c);
    g_ldp64_d(c, 0x157e9au);
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x10ae3ecull; f_16e9460(c);
    c->x[25] = (uint32_t)(0x9u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10ae40c; }
    c->x[30] = 0x10ae3f8ull; f_16e7504(c);
    c->x[30] = 0x10ae3fcull; f_16eefa8(c);
    c->x[30] = 0x10ae400ull; f_14ffccc(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0x24u);
    g_csel(c, 0xe519u);
L_10ae40c:;
    g_ldst_s(c, 0x1b01fa8u);
    g_addsub_is(c, 0x10b1fu);
    if (COND_GT(c)) { goto L_10ae48c; }
    g_ldst_s(c, 0x1b81fa0u);
    g_st64_u(c, 0x23e8u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_10ae42c; }
    c->x[30] = 0x10ae42cull; f_19936c8(c);
L_10ae42c:;
    c->x[3] = (uint32_t)(0x2du);
    g_addi64(c, 0x403e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x10ae44cull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_10ae45c; }
    c->x[30] = 0x10ae45cull; f_1993698(c);
L_10ae45c:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_10ae4d4; }
    goto L_10ae52c;
L_10ae464:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
L_10ae46c:;
    g_stp64_d(c, 0x14e9au);
L_10ae470:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_10ae48c:;
    g_ldst_s(c, 0x1b81fa0u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_10ae4a0; }
    c->x[30] = 0x10ae4a0ull; f_19936c8(c);
L_10ae4a0:;
    c->x[3] = (uint32_t)(0x9u);
    g_addi64(c, 0x303e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10ae4c0ull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_10ae4d0; }
    c->x[30] = 0x10ae4d0ull; f_1993698(c);
L_10ae4d0:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_10ae52c; }
L_10ae4d4:;
    g_ldst_s(c, 0x1b01fa8u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_10ae4f4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x10ae4f0u);
    goto L_10ae518;
L_10ae4f4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x97fffu);
    rt_blr(c, 8, 0x10ae50cu);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10ae518; }
    c->x[30] = 0x10ae518ull; f_1993698(c);
L_10ae518:;
    g_ldst_s(c, 0x1b01fa8u);
    g_ld32_u(c, 0x1109u);
    g_ld32_u(c, 0x134au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_10ae54c; }
L_10ae52c:;
    g_ldst_s(c, 0x1b81fa0u);
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { goto L_10ae53c; }
    c->x[30] = 0x10ae53cull; f_1993698(c);
L_10ae53c:;
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_10ae470; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10ae548ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_10ae470;
L_10ae54c:;
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x1137u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10ae570; }
    c->x[30] = 0x10ae56cull; f_19936c8(c);
    g_ldst_s(c, 0x1b01fa8u);
L_10ae570:;
    g_ldst_s(c, 0x1b81fa0u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10ae584; }
    c->x[30] = 0x10ae584ull; f_19936c8(c);
L_10ae584:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x10ae594u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10ae5a0; }
    c->x[30] = 0x10ae5a0ull; f_1993698(c);
L_10ae5a0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10ae5ac; }
    c->x[30] = 0x10ae5acull; f_1993698(c);
L_10ae5ac:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_10ae46c; }
    c->x[30] = 0x10ae5b8ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_10ae46c;
}
void f_10ae5bc(Cpu *c) {
    FN_ENTER(0x10ae5bcull);
L_10ae5bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260b828ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10ae5d8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10ae5e0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10ae5e8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10ae5f0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10ae5f8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10ae600ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10ae610(Cpu *c) {
    FN_ENTER(0x10ae610ull);
L_10ae610:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecbc8u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10ae62cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10ae634ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10ae63cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10ae64c(Cpu *c) {
    FN_ENTER(0x10ae64cull);
L_10ae64c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecbd0u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10ae668ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10ae670ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10ae678ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10ae688(Cpu *c) {
    FN_ENTER(0x10ae688ull);
L_10ae688:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecbd8u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10ae6a4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10ae6acull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10ae6b4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10ae6c4(Cpu *c) {
    FN_ENTER(0x10ae6c4ull);
L_10ae6c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecbe0u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10ae6e0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10ae6e8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10ae6f0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10ae700(Cpu *c) {
    FN_ENTER(0x10ae700ull);
L_10ae700:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecbe8u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10ae71cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10ae724ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10ae72cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10ae73c(Cpu *c) {
    FN_ENTER(0x10ae73cull);
L_10ae73c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecbf0u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10ae758ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10ae760ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10ae768ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10ae778(Cpu *c) {
    FN_ENTER(0x10ae778ull);
L_10ae778:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x828273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10ae7b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10ae7c8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10ae7e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10ae7f4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10ae810ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10ae820ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10ae83cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10ae84cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10ae864ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10ae874ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x10ae000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x5bc000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10ae89cull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10ae8a4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecbf8u);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0xa9fu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x10115u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_st64_u(c, 0x295u);
    g_ld64_u(c, 0x60108u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x10ae8d0ull; f_19935a8(c);
    g_st64_u(c, 0x15u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x60508u);
    g_ld64_u(c, 0x60929u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x819u);
    g_ld64_r(c, 21, 0x25ecbc8u);
    g_stp64_d(c, 0x12414u);
    c->x[20] = 0x1c942e4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x357ffu);
    g_st64_u(c, 0x2bfu);
    c->x[30] = 0x10ae914ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10ae924ull; f_19935f8(c);
    c->x[22] = 0x1c94350ull;
    g_mov64(c, 0x2b4u);
    g_stp64_d(c, 0x957ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10ae940ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10ae950ull; f_19935f8(c);
    c->x[22] = 0x1c943c8ull;
    g_mov64(c, 0x2b4u);
    g_stp64_d(c, 0xf57ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10ae96cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10ae97cull; f_19935f8(c);
    c->x[22] = 0x1c9443cull;
    g_mov64(c, 0x2b4u);
    g_stp64_d(c, 0x1557ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10ae998ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10ae9a8ull; f_19935f8(c);
    c->x[0] = 0x10ae610ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10ae9bcull; f_100019c(c);
    c->x[20] = (uint32_t)(0x58u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10ae9c8ull; f_19935a8(c);
    c->x[23] = 0x1c944acull;
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10ae9e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x10ae9f4ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ecc18u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x75bffu);
    g_addi64(c, 0x1011au);
    g_st64_u(c, 0x2dau);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xadfu);
    c->x[30] = 0x10aea1cull; f_1993828(c);
    c->x[8] = (uint32_t)(0xfb640000u);
    c->x[9] = (uint32_t)(0xb2000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbb7fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x16aau);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x1ad5u);
    g_stp32_d(c, 0x155928u);
    c->x[30] = 0x10aea3cull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ecc20u);
    g_st64_u(c, 0x116u);
    g_ld64_r(c, 22, 0x25ecbd0u);
    c->x[21] = 0x1c944d4ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2dfu);
    g_stp64_d(c, 0x35bffu);
    c->x[30] = 0x10aea68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aea78ull; f_19935f8(c);
    c->x[23] = 0x1c94538ull;
    g_mov64(c, 0x2d5u);
    g_stp64_d(c, 0x95bffu);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x18cebfu);
    c->x[30] = 0x10aea94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x10aeaa4ull; f_19935f8(c);
    c->x[21] = 0x1c8c1a0ull;
    g_mov64(c, 0x2d7u);
    g_stp64_d(c, 0xf5bffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ceffu);
    c->x[30] = 0x10aeac0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aead0ull; f_19935f8(c);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x155bffu);
    g_ldst_s(c, 0x48ceffu);
    c->x[30] = 0x10aeae4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aeaf4ull; f_19935f8(c);
    c->x[0] = 0x10ae64cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10aeb08ull; f_100019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aeb10ull; f_19935a8(c);
    c->x[24] = 0x1c945a8ull;
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10aeb2cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10aeb3cull; f_19935f8(c);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2fau);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x75fffu);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xaf9u);
    c->x[30] = 0x10aeb58ull; f_1993828(c);
    c->x[8] = (uint32_t)(0xdf180000u);
    c->x[9] = (uint32_t)(0x6a2e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc061u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3664u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x1af6u);
    g_stp32_d(c, 0x155d28u);
    c->x[30] = 0x10aeb78ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ecc28u);
    g_st64_u(c, 0x117u);
    g_ld64_r(c, 22, 0x25ecbd8u);
    c->x[23] = 0x1c945c8ull;
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2dfu);
    g_stp64_d(c, 0x35bffu);
    c->x[30] = 0x10aeba4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x10aebb4ull; f_19935f8(c);
    c->x[24] = 0x1c94624ull;
    g_mov64(c, 0x2d7u);
    g_stp64_d(c, 0x95bffu);
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x18ceffu);
    c->x[30] = 0x10aebd0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10aebe0ull; f_19935f8(c);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0xf5bffu);
    g_ldst_s(c, 0x30ceffu);
    c->x[30] = 0x10aebf4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aec04ull; f_19935f8(c);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x155bffu);
    g_ldst_s(c, 0x48ceffu);
    c->x[30] = 0x10aec18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aec28ull; f_19935f8(c);
    c->x[0] = 0x10ae688ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10aec3cull; f_100019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aec44ull; f_19935a8(c);
    c->x[24] = 0x1c9468cull;
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10aec60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10aec70ull; f_19935f8(c);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2fau);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x75fffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xae8u);
    c->x[30] = 0x10aec90ull; f_1993828(c);
    c->x[8] = (uint32_t)(0xd460000u);
    c->x[9] = (uint32_t)(0xf8380000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6cceu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x268bu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x1af6u);
    g_stp32_d(c, 0x155d28u);
    c->x[30] = 0x10aecb0ull; f_1993608(c);
    g_ld64_r(c, 28, 0x25ecc30u);
    g_st64_u(c, 0x397u);
    g_ld64_r(c, 22, 0x25ecbe0u);
    c->x[23] = 0x1c946c0ull;
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2dfu);
    g_stp64_d(c, 0x35bffu);
    c->x[30] = 0x10aecdcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x10aececull; f_19935f8(c);
    c->x[24] = 0x1c94718ull;
    g_mov64(c, 0x2d7u);
    g_stp64_d(c, 0x95bffu);
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x18ceffu);
    c->x[30] = 0x10aed08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10aed18ull; f_19935f8(c);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0xf5bffu);
    g_ldst_s(c, 0x30ceffu);
    c->x[30] = 0x10aed2cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aed3cull; f_19935f8(c);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x155bffu);
    g_ldst_s(c, 0x48ceffu);
    c->x[30] = 0x10aed50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aed60ull; f_19935f8(c);
    c->x[0] = 0x10ae6c4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10aed74ull; f_100019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aed7cull; f_19935a8(c);
    c->x[24] = 0x1c9477cull;
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10aed98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10aeda8ull; f_19935f8(c);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2fau);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x75fffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xae8u);
    c->x[30] = 0x10aedc8ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x6fd60000u);
    c->x[9] = (uint32_t)(0xf5da0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfd9fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb722u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x1af6u);
    g_stp32_d(c, 0x155d28u);
    c->x[30] = 0x10aede8ull; f_1993608(c);
    g_ld64_r(c, 25, 0x25ecc38u);
    g_st64_u(c, 0x337u);
    g_ld64_r(c, 22, 0x25ecbe8u);
    c->x[23] = 0x1c947acull;
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2dfu);
    g_stp64_d(c, 0x35bffu);
    c->x[30] = 0x10aee14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x10aee24ull; f_19935f8(c);
    c->x[24] = 0x1c94804ull;
    g_mov64(c, 0x2d7u);
    g_stp64_d(c, 0x95bffu);
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x18ceffu);
    c->x[30] = 0x10aee40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10aee50ull; f_19935f8(c);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0xf5bffu);
    g_ldst_s(c, 0x30ceffu);
    c->x[30] = 0x10aee64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aee74ull; f_19935f8(c);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x155bffu);
    g_ldst_s(c, 0x48ceffu);
    c->x[30] = 0x10aee88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aee98ull; f_19935f8(c);
    c->x[0] = 0x10ae700ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10aeeacull; f_100019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aeeb4ull; f_19935a8(c);
    c->x[24] = 0x1c94868ull;
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10aeed0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10aeee0ull; f_19935f8(c);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2fau);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0x75fffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xae8u);
    c->x[30] = 0x10aef00ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x44470000u);
    c->x[9] = (uint32_t)(0xb6fa0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc4d2u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7db7u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x1af6u);
    g_stp32_d(c, 0x155d28u);
    c->x[30] = 0x10aef20ull; f_1993608(c);
    g_ld64_r(c, 27, 0x25ecc40u);
    g_st64_u(c, 0x377u);
    g_ld64_r(c, 22, 0x25ecbf0u);
    c->x[23] = 0x1c94898ull;
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2dfu);
    g_stp64_d(c, 0x35bffu);
    c->x[30] = 0x10aef4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x10aef5cull; f_19935f8(c);
    c->x[24] = 0x1c948fcull;
    g_mov64(c, 0x2d7u);
    g_stp64_d(c, 0x95bffu);
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x18ceffu);
    c->x[30] = 0x10aef78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x10aef88ull; f_19935f8(c);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0xf5bffu);
    g_ldst_s(c, 0x30ceffu);
    c->x[30] = 0x10aef9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aefacull; f_19935f8(c);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x155bffu);
    g_ldst_s(c, 0x48ceffu);
    c->x[30] = 0x10aefc0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10aefd0ull; f_19935f8(c);
    c->x[0] = 0x10ae73cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10aefe4ull; f_100019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10aefecull; f_19935a8(c);
    c->x[20] = 0x1c9496cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x10af008ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10af018ull; f_19935f8(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x27au);
    c->x[8] = (uint32_t)(0x5u);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa68u);
    c->x[30] = 0x10af038ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x62090000u);
    c->x[9] = (uint32_t)(0x6a490000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa77fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x364au);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x1a76u);
    g_stp32_d(c, 0x154d28u);
    c->x[30] = 0x10af058ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ecc48u);
    g_ld64_r(c, 9, 0x25ecc50u);
    g_st64_u(c, 0x113u);
    g_ld64_r(c, 8, 0x25ecc20u);
    c->x[10] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x6154au);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x157eb6u);
    g_ld64_u(c, 0x14au);
    g_ldp64_d(c, 0x117ef8u);
    g_ld64_u(c, 0x38bu);
    g_stp64_d(c, 0x12548u);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x32cu);
    g_ldp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x5258bu);
    g_stp64_d(c, 0x92668u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_10af0bc(Cpu *c) {
    FN_ENTER(0x10af0bcull);
L_10af0bc:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_10af0c8(Cpu *c) {
    FN_ENTER(0x10af0c8ull);
L_10af0c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_st64_u(c, 0xa7fu);
    g_ld64_u(c, 0x60108u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint64_t)(0x1c94000ull);
    c->x[10] = (uint64_t)(0x1c94000ull);
    g_addi64(c, 0x2cc129u);
    g_addi64(c, 0x2b414au);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x82554u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x10af10cull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_10af124(Cpu *c) {
    FN_ENTER(0x10af124ull);
L_10af124:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_10af12c(Cpu *c) {
    FN_ENTER(0x10af12cull);
L_10af12c:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_10af138(Cpu *c) {
    FN_ENTER(0x10af138ull);
L_10af138:;
    g_ld64_r(c, 9, 0x25ecc50u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_is(c, 0xa81fu);
    g_csel(c, 0xc23e8u);
    g_ldst_x(c, 0x5ba120u);
    return;
}
void f_10af154(Cpu *c) {
    FN_ENTER(0x10af154ull);
L_10af154:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_10af160(Cpu *c) {
    FN_ENTER(0x10af160ull);
L_10af160:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_10af168(Cpu *c) {
    FN_ENTER(0x10af168ull);
L_10af168:;
    g_ld32_u(c, 0x2c00u);
    return;
}
void f_10af170(Cpu *c) {
    FN_ENTER(0x10af170ull);
L_10af170:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e7fu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x1c9498cull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x10af194ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10af1a4ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ecc58u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x63021u);
    g_ld64_u(c, 0x62842u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af1c8ull; f_10af264(c);
    g_ld64_r(c, 8, 0x25ecc68u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af1dcull; f_1993608(c);
    c->x[19] = 0x1c949acull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10af1f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10af204ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ecc70u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x63c21u);
    g_ld64_u(c, 0x60842u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af228ull; f_10af510(c);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af23cull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ea848u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x64529u);
    g_ld64_u(c, 0x13f3u);
    g_ldp64_d(c, 0xd7fddu);
    g_st64_u(c, 0x128u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10af264(Cpu *c) {
    FN_ENTER(0x10af264ull);
L_10af264:;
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
    goto L_10af2cc;
L_10af2c8:;
    g_ld64_u(c, 0x13fbu);
L_10af2cc:;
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
    if (c->x[27] == 0) { goto L_10af390; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_10af320; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_10af324; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_10af324;
L_10af320:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_10af324:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_10af390; }
    if (c->x[10] == 0) { goto L_10af368; }
L_10af334:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10af390; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_10af350; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_10af350:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_10af390; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10af334; }
    goto L_10af4a4;
L_10af368:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10af390; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_10af390; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10af368; }
    goto L_10af4a4;
L_10af390:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10af398ull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_10af3c4; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10af434; }
L_10af3c4:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_10af3e0; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_10af3e4;
L_10af3e0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10af3e4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10af404ull; f_10b1a10(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_10af424; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_10af42c; }
    g_mov64(c, 0x293u);
    goto L_10af434;
L_10af424:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_10af434;
L_10af42c:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_10af434:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_10af450; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_10af498;
L_10af450:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_10af498; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_10af48c; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_10af490; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_10af490;
L_10af48c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10af490:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_10af498:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_10af4a4:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0xcf1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10af2c8; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x10af4c0ull; f_10b174c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10af4dc; }
L_10af4cc:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x10af4d4ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10af4cc; }
L_10af4dc:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_10af4ec; }
    c->x[30] = 0x10af4ecull; f_19935d8(c);
L_10af4ec:;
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
void f_10af510(Cpu *c) {
    FN_ENTER(0x10af510ull);
L_10af510:;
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
    goto L_10af578;
L_10af574:;
    g_ld64_u(c, 0x13fbu);
L_10af578:;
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
    if (c->x[27] == 0) { goto L_10af63c; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_10af5cc; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_10af5d0; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_10af5d0;
L_10af5cc:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_10af5d0:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_10af63c; }
    if (c->x[10] == 0) { goto L_10af614; }
L_10af5e0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10af63c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_10af5fc; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_10af5fc:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_10af63c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10af5e0; }
    goto L_10af750;
L_10af614:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10af63c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_10af63c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10af614; }
    goto L_10af750;
L_10af63c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10af644ull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_10af670; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10af6e0; }
L_10af670:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_10af68c; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_10af690;
L_10af68c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10af690:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10af6b0ull; f_10b35bc(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_10af6d0; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_10af6d8; }
    g_mov64(c, 0x293u);
    goto L_10af6e0;
L_10af6d0:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_10af6e0;
L_10af6d8:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_10af6e0:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_10af6fc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_10af744;
L_10af6fc:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_10af744; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_10af738; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_10af73c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_10af73c;
L_10af738:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10af73c:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_10af744:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_10af750:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x4f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10af574; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x10af76cull; f_10b32f8(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10af788; }
L_10af778:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x10af780ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10af778; }
L_10af788:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_10af798; }
    c->x[30] = 0x10af798ull; f_19935d8(c);
L_10af798:;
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
void f_10af7bc(Cpu *c) {
    FN_ENTER(0x10af7bcull);
L_10af7bc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ecc90u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10af7e4ull; f_109031c(c);
    g_ld64_r(c, 8, 0x25ecc98u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x440108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x5268u);
    c->x[30] = 0x10af804ull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x10af80cull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ecc20u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x65021u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af838ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ecca8u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x10af864u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af870ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ecc08u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x65821u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af898ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eccb8u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x10af8c4u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af8d0ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ecc88u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ea138u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0xec21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af8f8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x10af924u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10af930ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10af93cull; f_13cf080(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10af950u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x66129u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10af96cu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10af980(Cpu *c) {
    FN_ENTER(0x10af980ull);
L_10af980:;
    g_ld64_r(c, 8, 0x25ebe80u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_10af990(Cpu *c) {
    FN_ENTER(0x10af990ull);
L_10af990:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10af9b0ull; f_109038c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10af9dc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10af9c4ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x10af9d8u);
    goto L_10af9e0;
L_10af9dc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10af9e0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10af9f8(Cpu *c) {
    FN_ENTER(0x10af9f8ull);
L_10af9f8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x10afa28u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x10afa38u);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_10afa48; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_10afac8;
L_10afa48:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x10afa60u);
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10afa78u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10afa90u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x61d29u);
    c->x[10] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x6194au);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
L_10afac8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10afad8(Cpu *c) {
    FN_ENTER(0x10afad8ull);
L_10afad8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x20108u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x10afb10u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_10afc98; }
    g_ld64_r(c, 8, 0x25ecc80u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10afb30u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10afb48u);
    g_ld64_r(c, 9, 0x25ecc00u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x918u);
    g_ld64_u(c, 0x139u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_10afbc0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10afb70ull; f_13ea874(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld32_u(c, 0xac8u);
    g_st32_u(c, 0xbe8u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10afb9cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x10afba8u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_EQ(c)) { goto L_10afc08; }
    g_mov64(c, 0x2b6u);
    goto L_10afc40;
L_10afbc0:;
    g_ld32_u(c, 0xac8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x10afbd8ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x10afbf4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x10afc00u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2b6u);
L_10afc08:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x611au);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x10afc20ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 26, 0x10afc38u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { goto L_10afc98; }
L_10afc40:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6117u);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x10afc58ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x10afc70u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_10afc98; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe108u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x10afc98u);
L_10afc98:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10afcb4(Cpu *c) {
    FN_ENTER(0x10afcb4ull);
L_10afcb4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x60u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x10afcf0u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10afd08u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x60129u);
    g_ld64_u(c, 0x28au);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x1556u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10afd6c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10afd38ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x10afd4cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x10afd5cu);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_10afda0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10afdb4;
L_10afd6c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10afd74ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x10afd88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x10afd94u);
    g_addsub_rs(c, 0x1cc1fu);
    g_csel(c, 0x20ffe0u);
    goto L_10afdb4;
L_10afda0:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x10afdb4ull; f_10905ac(c);
L_10afdb4:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_10afdcc(Cpu *c) {
    FN_ENTER(0x10afdccull);
L_10afdcc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x10afe04u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10afe1cu);
    g_ld64_r(c, 9, 0x25ecc00u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10afeb8; }
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x10afe58u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10afe70u);
    g_ld64_r(c, 9, 0x25ecc38u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10afeb8; }
    g_ld64_r(c, 9, 0x25ecc30u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10afec0; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_120a484(c));
L_10afeb8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_10afee0;
L_10afec0:;
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10afeccull; f_132e6a0(c);
    g_ld64_r(c, 8, 0x25ec990u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x87d00u);
L_10afee0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10afef0(Cpu *c) {
    FN_ENTER(0x10afef0ull);
L_10afef0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10aff20u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10aff38u);
    g_ld64_r(c, 9, 0x25ecc00u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10affec; }
    g_ld64_r(c, 21, 0x25ecc68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10aff74u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10aff8cu);
    g_ld64_r(c, 9, 0x25ecc30u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10affec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10affc0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10affd8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0x900u);
    goto L_10afff0;
L_10affec:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10afff0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b0000(Cpu *c) {
    FN_ENTER(0x10b0000ull);
L_10b0000:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x10b0030u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x14104u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
}
void f_10b0058(Cpu *c) {
    FN_ENTER(0x10b0058ull);
L_10b0058:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x10b008cu);
    g_ld64_r(c, 23, 0x25ecc38u);
    g_addsub_rs(c, 0x1d81fu);
    g_mov64(c, 0x2e8u);
    if (COND_NE(c)) { goto L_10b00f4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x10b00b8u);
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10b00d0u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b00e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_addi64(c, 0x10108u);
L_10b00f4:;
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x61929u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10b0130; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_102289c(c));
L_10b0130:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | 0xffffffu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_10b0148(Cpu *c) {
    FN_ENTER(0x10b0148ull);
L_10b0148:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x611bu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10b0188ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_ld64_u(c, 0x11au);
    g_ld64_r(c, 8, 0x25ecc08u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x65821u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10b01b4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eccb8u);
    g_st64_u(c, 0x17f6u);
    g_addi64(c, 0x1011cu);
    g_st64_u(c, 0xffcu);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x10b01e0u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10b01ecull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ecc68u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x11au);
    g_ld64_u(c, 0x65021u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10b0208ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ecca8u);
    g_st64_u(c, 0x17f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x10b0234u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10b0240ull; f_111e1ac(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 27, 0x10b0258u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6116u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x10b0268ull; f_13ea874(c);
    g_st64_u(c, 0x7e0u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x13e1u);
    c->x[30] = 0x10b0278ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_ld64_u(c, 0x117u);
    g_ld64_r(c, 8, 0x25ecc00u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x65821u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10b02a4ull; f_111e194(c);
    g_st64_u(c, 0xffcu);
    g_st64_u(c, 0x17f8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x10b02c4u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10b02d0ull; f_111e1ac(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x10b02e8u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_10b0308(Cpu *c) {
    FN_ENTER(0x10b0308ull);
L_10b0308:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6116u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x40u);
    c->x[30] = 0x10b0338ull; f_13ea874(c);
    g_st64_u(c, 0x7e0u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x13e1u);
    c->x[30] = 0x10b0348ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ecc00u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x65821u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10b0374ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eccb8u);
    g_st64_u(c, 0x17f7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x10b03a0u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10b03acull; f_111e1ac(c);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x10b03c4u);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10b03dc(Cpu *c) {
    FN_ENTER(0x10b03dcull);
L_10b03dc:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x23fbu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x7a288u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] != 0) { goto L_10b04f8; }
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_10b04f8; }
    c->x[30] = 0x10b042cull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eccc8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_10b04f8; }
    g_ld64_r(c, 8, 0x25ecc80u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b045cu);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x348u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10b0474u);
    g_ld64_r(c, 9, 0x25ecc08u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff48u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b04f8; }
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x73au);
    g_st64_u(c, 0x1ffau);
    if (c->x[26] == 0) { goto L_10b04dc; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x10b04b0ull; f_19936c8(c);
    g_addi64(c, 0x303e4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x10b04c8ull; f_10b05a4(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[30] = 0x10b04d4ull; f_1993698(c);
    if (((c->x[27] >> 0) & 1) == 0) { goto L_10b04f8; }
    goto L_10b0584;
L_10b04dc:;
    g_addi64(c, 0x303e4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x10b04f4ull; f_10b05a4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_10b0584; }
L_10b04f8:;
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x720u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10b0510; }
    c->x[30] = 0x10b0510ull; f_19936c8(c);
L_10b0510:;
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x700u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10b0528; }
    c->x[30] = 0x10b0528ull; f_19936c8(c);
L_10b0528:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10b0540; }
    c->x[30] = 0x10b0540ull; f_19936c8(c);
L_10b0540:;
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x103e5u);
    g_addi64(c, 0x3e6u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x10b0560ull; f_13d030c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10b056c; }
    c->x[30] = 0x10b056cull; f_1993698(c);
L_10b056c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10b0578; }
    c->x[30] = 0x10b0578ull; f_1993698(c);
L_10b0578:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10b0584; }
    c->x[30] = 0x10b0584ull; f_1993698(c);
L_10b0584:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x23fbu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_10b05a4(Cpu *c) {
    FN_ENTER(0x10b05a4ull);
L_10b05a4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x75u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x63529u);
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x10b05f4u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b060cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x919u);
    g_ld64_r(c, 8, 0x25ecc38u);
    c->x[26] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x61b5au);
    g_ld64_u(c, 0x349u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_NE(c)) (void)subs64(c, c->x[25], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10b0768; }
    g_ld64_u(c, 0x2f7u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5a51bu);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x811cu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b0664ull; f_13ceb30(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    rt_blr(c, 28, 0x10b0670u);
    g_mov64(c, 0x16u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b0680ull; f_11e6638(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 27, 0x10b0694u);
    g_ld64_r(c, 8, 0x25ec228u);
    g_ld64_u(c, 0x349u);
    g_ld64_r(c, 10, 0x25eccd0u);
    g_addsub_rs(c, 0x1a73fu);
    g_csel(c, 0x82908u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x10b06b8ull; f_13bc3f0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x10b06c4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eae20u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10b06e0ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x10b06ecull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_st64_u(c, 0x7f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_10b071c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_10b0744; }
L_10b071c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b0724ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b072cull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_10b073c; }
    c->x[30] = 0x10b073cull; f_19936f8(c);
L_10b073c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b0744ull; f_1993698(c);
L_10b0744:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10b0754ull; f_13cfd70(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10b0760; }
    c->x[30] = 0x10b0760ull; f_1993698(c);
L_10b0760:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_10b076c;
L_10b0768:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10b076c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10b078c(Cpu *c) {
    FN_ENTER(0x10b078cull);
L_10b078c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x73u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x64129u);
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x10b07d8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10b07f0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x60129u);
    g_ld64_u(c, 0x2aau);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x1558u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10b088c; }
    c->x[30] = 0x10b0820ull; f_13ea874(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x10b0834u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x10b0840u);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_NE(c)) { goto L_10b0a6c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6118u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b0858ull; f_13ea874(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x10b0870ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x303e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x10b0888u);
    goto L_10b0a6c;
L_10b088c:;
    c->x[30] = 0x10b0890ull; f_13ea904(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x10b08a4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x10b08b0u);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_NE(c)) { goto L_10b0a6c; }
    g_ld64_u(c, 0x2e8u);
    g_ld8_u(c, 0x160d08u);
    if ((uint32_t)c->x[8] != 0) { goto L_10b0a48; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1518u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b08d4ull; f_13ea904(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x10b08e8u);
    g_ld64_r(c, 8, 0x25ecc68u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10b0904u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b091cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x61d29u);
    c->x[10] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x6194au);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10b0a04; }
    g_ld8_u(c, 0x7a2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_10b0a48; }
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x303e8u);
    rt_blr(c, 9, 0x10b0968u);
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] == 0) { goto L_10b09b0; }
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x203e8u);
    rt_blr(c, 9, 0x10b0984u);
    g_ld64_u(c, 0x13e0u);
    c->x[30] = 0x10b098cull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eccc8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_ld64_u(c, 0x17e0u);
    g_csel(c, 0x20fff9u);
    if (c->x[0] == 0) { goto L_10b09b4; }
    c->x[30] = 0x10b09acull; f_1993698(c);
    goto L_10b09b4;
L_10b09b0:;
    c->x[25] = (uint32_t)(0u | 0u);
L_10b09b4:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_10b09c0; }
    c->x[30] = 0x10b09c0ull; f_1993698(c);
L_10b09c0:;
    if ((uint32_t)c->x[25] == 0) { goto L_10b0a04; }
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6f9u);
    g_st64_u(c, 0xff9u);
    if (c->x[25] == 0) { goto L_10b0a30; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x10b09e0ull; f_19936c8(c);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x303u);
    c->x[30] = 0x10b09f8ull; f_10b05a4(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x10b0a00ull; f_1993698(c);
    goto L_10b0a48;
L_10b0a04:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7118u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b0a14ull; f_13ea904(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x10b0a2cu);
    goto L_10b0a6c;
L_10b0a30:;
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x303u);
    c->x[30] = 0x10b0a48ull; f_10b05a4(c);
L_10b0a48:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6d18u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b0a58ull; f_13ea904(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x10b0a6cu);
L_10b0a6c:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10b0a84; }
    c->x[30] = 0x10b0a84ull; f_19936c8(c);
L_10b0a84:;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x10b0a9cull; f_13d0974(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10b0aa8; }
    c->x[30] = 0x10b0aa8ull; f_1993698(c);
L_10b0aa8:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_10b0ac4(Cpu *c) {
    FN_ENTER(0x10b0ac4ull);
L_10b0ac4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x10b0af4ull; f_19935a8(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x10b0b08u);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_10b0b1c; }
    g_ld64_r(c, 8, 0x25ecc38u);
    goto L_10b0b70;
L_10b0b1c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 8, 0x10b0b34u);
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10b0b4cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b0b64u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_addi64(c, 0x10108u);
L_10b0b70:;
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x903u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b0b88ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x293u);
    c->x[30] = 0x10b0b94ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5567fu);
    g_st64_u(c, 0x695u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_10b0bd8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_10b0bd8; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_10b0bd8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b0be0ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b0be8ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14eb3u);
    if (c->x[0] == 0) { goto L_10b0bf8; }
    c->x[30] = 0x10b0bf8ull; f_19936f8(c);
L_10b0bf8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_1993698(c));
}
void f_10b0c10(Cpu *c) {
    FN_ENTER(0x10b0c10ull);
L_10b0c10:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x10b0c44u);
    g_ld64_r(c, 23, 0x25ecc38u);
    g_addsub_rs(c, 0x1d81fu);
    g_mov64(c, 0x2e8u);
    if (COND_NE(c)) { goto L_10b0cac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x10b0c70u);
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10b0c88u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b0ca0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_addi64(c, 0x10108u);
L_10b0cac:;
    g_ld64_r(c, 9, 0x25ecc30u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a91fu);
    g_ld64_u(c, 0x129u);
    g_ldp64_d(c, 0xd7fddu);
    g_csel(c, 0x207feau);
    g_ldp64_d(c, 0x97e74u);
    g_addsub_rs(c, 0x1a51fu);
    g_ldp64_d(c, 0x57eb6u);
    g_csel(c, 0x207fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_10b0ce8(Cpu *c) {
    FN_ENTER(0x10b0ce8ull);
L_10b0ce8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_addi64(c, 0xa0417u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x10b0d1cu);
    g_ld64_r(c, 22, 0x25ecc38u);
    g_addsub_rs(c, 0x1dc1fu);
    g_mov64(c, 0x2c8u);
    if (COND_NE(c)) { goto L_10b0d84; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x10b0d48u);
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10b0d60u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b0d78u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_addi64(c, 0x10108u);
L_10b0d84:;
    g_ld64_r(c, 9, 0x25ecc30u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2cau);
    g_addsub_rs(c, 0x1a91fu);
    g_ld64_u(c, 0x129u);
    g_ldp64_d(c, 0xd7fddu);
    g_csel(c, 0x207feau);
    g_ldp64_d(c, 0x97e74u);
    g_addsub_rs(c, 0x1a51fu);
    g_ldp64_d(c, 0x57eb6u);
    g_csel(c, 0x207fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_10b0dc0(Cpu *c) {
    FN_ENTER(0x10b0dc0ull);
L_10b0dc0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_10b0dc8(Cpu *c) {
    FN_ENTER(0x10b0dc8ull);
L_10b0dc8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_10b0dd0(Cpu *c) {
    FN_ENTER(0x10b0dd0ull);
L_10b0dd0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x10b0e00ull; f_19935a8(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x10b0e14u);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_10b0e28; }
    g_ld64_r(c, 8, 0x25ecc38u);
    goto L_10b0e7c;
L_10b0e28:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x10b0e40u);
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10b0e58u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b0e70u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_addi64(c, 0x10108u);
L_10b0e7c:;
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x903u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10b0e94ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x10b0ea0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_st64_u(c, 0x7f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_10b0ed0; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_10b0ef8; }
L_10b0ed0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b0ed8ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b0ee0ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_10b0ef0; }
    c->x[30] = 0x10b0ef0ull; f_19936f8(c);
L_10b0ef0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b0ef8ull; f_1993698(c);
L_10b0ef8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x10b0f08ull; f_13cfd70(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_10b0f14; }
    c->x[30] = 0x10b0f14ull; f_1993698(c);
L_10b0f14:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10b0f2c(Cpu *c) {
    FN_ENTER(0x10b0f2cull);
L_10b0f2c:;
    g_addi64(c, 0xa0400u);
    TAIL_CALL(f_10b0dd0(c));
}
void f_10b0f34(Cpu *c) {
    FN_ENTER(0x10b0f34ull);
L_10b0f34:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x10b0f50ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_ld64_u(c, 0x114u);
    g_mov64(c, 0x13u);
    if (((c->x[21] >> 3) & 1) != 0) { goto L_10b0ff8; }
    g_ld64_r(c, 8, 0x25ecc08u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x65821u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b0f80ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eccb8u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x10b0facu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b0fb8ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ecc68u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x62929u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x7u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0xc23e8u);
    g_ldst_x(c, 0x5ba135u);
    g_ld64_u(c, 0x65021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b0fecull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ecca8u);
    goto L_10b101c;
L_10b0ff8:;
    g_ld64_r(c, 8, 0x25ecc00u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x65821u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b1014ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eccb8u);
L_10b101c:;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff5u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x10b1040u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b104cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10b1064(Cpu *c) {
    FN_ENTER(0x10b1064ull);
L_10b1064:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x10b10a8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10b10c0u);
    g_ld64_r(c, 9, 0x25ecc00u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b11a8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1517u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b10f0ull; f_13ea904(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x10b1104u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x10b1114u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) { goto L_10b11a8; }
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x10b113cu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[22] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x652d6u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x10b1158u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x915u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10b1170ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ecca8u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x10b119cu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b11a8ull; f_111e1ac(c);
L_10b11a8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10b11c4(Cpu *c) {
    FN_ENTER(0x10b11c4ull);
L_10b11c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b11f0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10b1208u);
    g_ld64_r(c, 9, 0x25ecc00u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10b1270; }
    g_ld64_r(c, 8, 0x25ecc68u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b1244u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b125cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0x900u);
    goto L_10b12b8;
L_10b1270:;
    g_ld64_r(c, 8, 0x25ecc88u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b128cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x10b12a4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x10b12b4ull; f_11602f8(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] | 0x8u);
L_10b12b8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b12c4(Cpu *c) {
    FN_ENTER(0x10b12c4ull);
L_10b12c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x260bbd0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10b1330; }
    c->x[20] = 0x260bbd0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x10b12f8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_10b1330; }
    c->x[8] = (uint64_t)(0x25ec000ull);
    c->x[9] = (uint64_t)(0x25ec000ull);
    c->x[10] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x64108u);
    g_ld64_u(c, 0x63529u);
    g_ld64_u(c, 0x6454au);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x35128u);
    g_ld64_u(c, 0x148u);
    g_st64_u(c, 0xe88u);
    c->x[30] = 0x10b1330ull; f_19937b8(c);
L_10b1330:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b1338ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x82a2u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x10b1358ull; f_102e8dc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b136c(Cpu *c) {
    FN_ENTER(0x10b136cull);
L_10b136c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_10b1374(Cpu *c) {
    FN_ENTER(0x10b1374ull);
L_10b1374:;
    c->x[0] = (uint32_t)(0x29u);
    return;
}
void f_10b137c(Cpu *c) {
    FN_ENTER(0x10b137cull);
L_10b137c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_ld64_r(c, 22, 0x25ecc68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2c1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b13b0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[21] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x652b5u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x10b13ccu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x914u);
    g_ld64_r(c, 8, 0x25ecc20u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2c1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b13f8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x10b140cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x38109u);
    g_addi64(c, 0x48108u);
    g_addsub_rs(c, 0x1de9fu);
    g_csel(c, 0x82508u);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_10b1440(Cpu *c) {
    FN_ENTER(0x10b1440ull);
L_10b1440:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x63508u);
    g_ld64_u(c, 0x8d29u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 9, 0x10b1470u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b1488u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[19] << 3));
    g_ld64_u(c, 0x1d00u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b14a8(Cpu *c) {
    FN_ENTER(0x10b14a8ull);
L_10b14a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ecc80u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10b14d4u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10b14ecu);
    g_ld64_r(c, 8, 0x25ecc00u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_csel(c, 0x8fe8au);
    g_ld64_u(c, 0x63529u);
    g_ld64_u(c, 0x94au);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a15fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    g_csel(c, 0x207ff4u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x10b1528u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b1540u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 3));
    g_ld64_u(c, 0x1d00u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b1560(Cpu *c) {
    FN_ENTER(0x10b1560ull);
L_10b1560:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25ecc50u);
    g_mov64(c, 0x33u);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_10b1580:;
    g_ldst_x(c, 0x1bd2b6u);
    g_ld64_u(c, 0x1ac1u);
    g_ld8_u(c, 0x28u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10b1598; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_10b159c;
L_10b1598:;
    g_ld64_u(c, 0x428u);
L_10b159c:;
    if (c->x[8] == 0) { goto L_10b15b8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b15b0u);
    g_ld64_u(c, 0x1ac1u);
    g_st64_u(c, 0x1ec0u);
L_10b15b8:;
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_10b15cc; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_10b15d0;
L_10b15cc:;
    g_ld64_u(c, 0x1029u);
L_10b15d0:;
    if (c->x[9] == 0) { goto L_10b15f0; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x929u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x10b15e8u);
    g_ld64_u(c, 0x1ac1u);
    g_st64_u(c, 0x22c0u);
L_10b15f0:;
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x30d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_10b1604; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_10b1608;
L_10b1604:;
    g_ld64_u(c, 0x1c29u);
L_10b1608:;
    if (c->x[9] == 0) { goto L_10b1628; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x929u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x10b1620u);
    g_ld64_u(c, 0x1ac1u);
    g_st64_u(c, 0x26c0u);
L_10b1628:;
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x48d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_10b163c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_10b1640;
L_10b163c:;
    g_ld64_u(c, 0x2829u);
L_10b1640:;
    if (c->x[9] == 0) { goto L_10b165c; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x929u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x10b1658u);
    g_st64_u(c, 0x2ac0u);
L_10b165c:;
    g_addi64(c, 0x8294u);
    g_addsub_is(c, 0x60e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b1580; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10b1678(Cpu *c) {
    FN_ENTER(0x10b1678ull);
L_10b1678:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10b168cull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10b169c(Cpu *c) {
    FN_ENTER(0x10b169cull);
L_10b169c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25eccd8u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10b16e8; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10b16c0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecce0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ecc58u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_10b16e8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b16f4(Cpu *c) {
    FN_ENTER(0x10b16f4ull);
L_10b16f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ecce8u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_10b1740; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10b1718ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eccf0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ecc70u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_10b1740:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b174c(Cpu *c) {
    FN_ENTER(0x10b174cull);
L_10b174c:;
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
    if (c->x[23] == 0) { goto L_10b19a8; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_10b17a8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x10b17bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10b19a0; }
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
    if (c->x[26] == 0) { goto L_10b1888; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_10b1818; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_10b181c; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_10b181c;
L_10b1818:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_10b181c:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_10b1888; }
    if (c->x[10] == 0) { goto L_10b1860; }
L_10b182c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10b1888; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_10b1848; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_10b1848:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_10b1888; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b182c; }
    goto L_10b19a0;
L_10b1860:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10b1888; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_10b1888; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b1860; }
    goto L_10b19a0;
L_10b1888:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10b1890ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_10b18c0; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10b1930; }
L_10b18c0:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_10b18dc; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_10b18e0;
L_10b18dc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10b18e0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b1900ull; f_10b1a10(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_10b1920; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_10b1928; }
    g_mov64(c, 0x37cu);
    goto L_10b1930;
L_10b1920:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_10b1930;
L_10b1928:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_10b1930:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_10b194c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_10b1994;
L_10b194c:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_10b1994; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_10b1988; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_10b198c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_10b198c;
L_10b1988:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10b198c:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_10b1994:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_10b19a0:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b17a8; }
L_10b19a8:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x10b19b0ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10b19c4ull; f_10b1da4(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10b19dc; }
L_10b19cc:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x10b19d4ull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b19cc; }
L_10b19dc:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_10b19ec; }
    c->x[30] = 0x10b19ecull; f_19935d8(c);
L_10b19ec:;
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
void f_10b1a10(Cpu *c) {
    FN_ENTER(0x10b1a10ull);
L_10b1a10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_10b1a4c; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_10b1a48; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x10b1a40ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_10b1a4c;
L_10b1a48:;
    g_mov64(c, 0x34u);
L_10b1a4c:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_10b1a64; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_10b1ad0;
L_10b1a64:;
    if (COND_CS(c)) { goto L_10b1ae0; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_10b1a80; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_10b1a84;
L_10b1a80:;
    c->x[8] = (uint32_t)(0u | 0u);
L_10b1a84:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_10b1ab8; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_10b1abc;
L_10b1ab8:;
    c->x[30] = 0x10b1abcull; f_1993728(c);
L_10b1abc:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_10b1ae0; }
    g_mov64(c, 0x260u);
L_10b1ad0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10b1af0(c));
L_10b1ae0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b1af0(Cpu *c) {
    FN_ENTER(0x10b1af0ull);
L_10b1af0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_10b1b4c; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_10b1d58; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10b1b1cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10b1b30; }
    c->x[30] = 0x10b1b30ull; f_19935d8(c);
L_10b1b30:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_10b1b64; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_10b1ba8;
L_10b1b4c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_10b1b5c; }
    c->x[30] = 0x10b1b5cull; f_19935d8(c);
L_10b1b5c:;
    g_st64_u(c, 0x67fu);
    goto L_10b1d48;
L_10b1b64:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_10b1b6c:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b1b6c; }
L_10b1ba8:;
    if (c->x[9] == 0) { goto L_10b1bc8; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_10b1bb4:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b1bb4; }
L_10b1bc8:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_10b1d48; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_10b1bf4; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_10b1bf8; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_10b1bf8;
L_10b1bf4:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_10b1bf8:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_10b1d48; }
    g_mov64(c, 0x14du);
L_10b1c0c:;
    if (c->x[9] == 0) { goto L_10b1ca8; }
    g_mov64(c, 0x14cu);
L_10b1c14:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_10b1c1c:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_10b1c30; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_10b1c30:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_10b1c98; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_10b1d30; }
L_10b1c4c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10b1c68; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_10b1c4c; }
L_10b1c68:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b1c1c; }
    goto L_10b1d48;
L_10b1c98:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b1c14; }
    goto L_10b1d48;
L_10b1ca8:;
    g_mov64(c, 0x1ecu);
L_10b1cac:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_10b1d1c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10b1d30; }
    g_mov64(c, 0x190u);
L_10b1cd0:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10b1cec; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_10b1cd0; }
L_10b1cec:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b1cac; }
    goto L_10b1d48;
L_10b1d1c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b1ca8; }
    goto L_10b1d48;
L_10b1d30:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b1c0c; }
L_10b1d48:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_10b1d58:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10b1d68ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10b1d8cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10b1da0ull; f_1993678(c);
    c->x[30] = 0x10b1da4ull; f_1993688(c);
    TAIL_CALL(f_10b1da4(c));
}
void f_10b1da4(Cpu *c) {
    FN_ENTER(0x10b1da4ull);
L_10b1da4:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25eccf8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10b1de4ull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ecd00u);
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
    if (c->x[24] == 0) { goto L_10b1ec8; }
    c->x[22] = (uint64_t)(0x25ec000ull);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x652d6u);
    g_ld64_u(c, 0x65508u);
    g_addi64(c, 0x10119u);
L_10b1e34:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x10b1e48u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b1e54ull; f_10b2830(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b1e64ull; f_10b1eec(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10b1e70ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x10b1e7cull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b1eac; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_10b1eb8;
L_10b1eac:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b1eb8ull; f_1033a98(c);
L_10b1eb8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b1ec0ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b1e34; }
L_10b1ec8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x10b1ed0ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10b1eec(Cpu *c) {
    FN_ENTER(0x10b1eecull);
L_10b1eec:;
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
    c->x[30] = 0x10b1f38ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_10b2084; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_10b1f68; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_10b1f6c; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_10b1f6c;
L_10b1f68:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_10b1f6c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_10b2084; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_10b2084; }
    if (c->x[8] == 0) { goto L_10b200c; }
L_10b1f84:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_10b1f98; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_10b1f98:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_10b2084; }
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
    if (COND_NE(c)) { goto L_10b2000; }
    if (c->x[2] == 0) { goto L_10b21ac; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b1ffcull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b21ac; }
L_10b2000:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b1f84; }
    goto L_10b2084;
L_10b200c:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_10b2084; }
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
    if (COND_NE(c)) { goto L_10b207c; }
    if (c->x[2] == 0) { goto L_10b21ac; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b2078ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b21ac; }
L_10b207c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b200c; }
L_10b2084:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10b208cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10b209cull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_10b20c8; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10b2138; }
L_10b20c8:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_10b20e4; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_10b20e8;
L_10b20e4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10b20e8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10b2108ull; f_10b2a10(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_10b2128; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_10b2130; }
    g_mov64(c, 0x2b8u);
    goto L_10b2138;
L_10b2128:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_10b2138;
L_10b2130:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_10b2138:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_10b2154; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_10b21a0;
L_10b2154:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_10b21a0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_10b2194; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_10b2198; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_10b2198;
L_10b2194:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10b2198:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_10b21a0:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_10b21ac:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10b21cc(Cpu *c) {
    FN_ENTER(0x10b21ccull);
L_10b21cc:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_10b21d8(Cpu *c) {
    FN_ENTER(0x10b21d8ull);
L_10b21d8:;
    g_addi64(c, 0x30000u);
    return;
}
void f_10b21e0(Cpu *c) {
    FN_ENTER(0x10b21e0ull);
L_10b21e0:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_10b21e8(Cpu *c) {
    FN_ENTER(0x10b21e8ull);
L_10b21e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10b2208ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x10b2220u);
    g_ld64_r(c, 1, 0x25ecca0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b2234ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ecca8u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b225c(Cpu *c) {
    FN_ENTER(0x10b225cull);
L_10b225c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b229cu);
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
void f_10b22c4(Cpu *c) {
    FN_ENTER(0x10b22c4ull);
L_10b22c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b22ecull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_10b2304(Cpu *c) {
    FN_ENTER(0x10b2304ull);
L_10b2304:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_10b2440; }
    if (c->x[21] == 0) { goto L_10b2438; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x68442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10b2344ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_10b2438; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x68842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10b2368ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_10b2444; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b2438; }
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
    if (COND_NE(c)) { goto L_10b2438; }
    if (c->x[2] == 0) { goto L_10b23e0; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b23dcull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10b2438; }
L_10b23e0:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_10b2438; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10b2420; }
L_10b2400:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_10b2438; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b2400; }
L_10b2420:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10b2ff0(c));
L_10b2438:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10b2444;
L_10b2440:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_10b2444:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b2454(Cpu *c) {
    FN_ENTER(0x10b2454ull);
L_10b2454:;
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
    c->x[30] = 0x10b2484ull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_10b2518; }
    c->x[20] = (uint64_t)(0x25ec000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x65294u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_10b24b8:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x10b24d0u);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b24b8; }
    goto L_10b251c;
L_10b2518:;
    c->x[24] = (uint32_t)(0u | 0u);
L_10b251c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_10b2538(Cpu *c) {
    FN_ENTER(0x10b2538ull);
L_10b2538:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_10b2548(Cpu *c) {
    FN_ENTER(0x10b2548ull);
L_10b2548:;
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
    if (COND_HI(c)) { goto L_10b2580; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10b257cull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_10b2580:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b2590(Cpu *c) {
    FN_ENTER(0x10b2590ull);
L_10b2590:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_10b25e4; }
    c->x[21] = (uint32_t)(0u | 0u);
L_10b25b8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b25ccu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_10b25e8; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b25b8; }
L_10b25e4:;
    c->x[21] = (uint32_t)(0u | 0u);
L_10b25e8:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10b25fc(Cpu *c) {
    FN_ENTER(0x10b25fcull);
L_10b25fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x10b260cull; f_10b30cc(c);
    if (c->x[0] == 0) { goto L_10b2614; }
    g_ld64_u(c, 0x1400u);
L_10b2614:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_10b261c(Cpu *c) {
    FN_ENTER(0x10b261cull);
L_10b261c:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_10b262c(Cpu *c) {
    FN_ENTER(0x10b262cull);
L_10b262c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ecd00u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_10b265c;
L_10b2658:;
    g_addi64(c, 0x8294u);
L_10b265c:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_10b2680; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_10b2658; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x10b2678u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_10b2658;
L_10b2680:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_10b26a4; }
L_10b2688:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x10b2694ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b269cull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b2688; }
L_10b26a4:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_10b26b4; }
    c->x[30] = 0x10b26b4ull; f_19935d8(c);
L_10b26b4:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_10b26e4; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_10b26e0; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_10b26e0:;
    c->x[30] = 0x10b26e4ull; f_19935d8(c);
L_10b26e4:;
    g_ld64_r(c, 8, 0x25eccf8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_10b2708(Cpu *c) {
    FN_ENTER(0x10b2708ull);
L_10b2708:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10b271cull; f_10b262c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10b272c(Cpu *c) {
    FN_ENTER(0x10b272cull);
L_10b272c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_10b27f0; }
    if (c->x[1] == 0) { goto L_10b27e8; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ecd10u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10b2768ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_10b27f4; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b27e8; }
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
    if (COND_NE(c)) { goto L_10b27e8; }
    if (c->x[2] == 0) { goto L_10b27f0; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b27dcull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_10b27f4;
L_10b27e8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10b27f4;
L_10b27f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_10b27f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b2800(Cpu *c) {
    FN_ENTER(0x10b2800ull);
L_10b2800:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x10b2820ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b2830(Cpu *c) {
    FN_ENTER(0x10b2830ull);
L_10b2830:;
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
    c->x[30] = 0x10b2878ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_10b29ec; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_10b28a8; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_10b28ac; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_10b28ac;
L_10b28a8:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_10b28ac:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_10b29ec; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_10b29ec; }
    if (c->x[8] == 0) { goto L_10b2960; }
L_10b28c4:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_10b28f4; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_10b28e4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_10b28e4:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_10b29ec; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_10b2954; }
L_10b28f4:;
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
    if (COND_NE(c)) { goto L_10b2954; }
    if (c->x[2] == 0) { goto L_10b2a08; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b2950ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b2a08; }
L_10b2954:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b28c4; }
    goto L_10b29ec;
L_10b2960:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10b29ec; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_10b29dc; }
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
    if (COND_NE(c)) { goto L_10b29dc; }
    if (c->x[2] == 0) { goto L_10b2a08; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b29d8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b2a08; }
L_10b29dc:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b2960; }
    goto L_10b29f0;
L_10b29ec:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_10b29f0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_10b2a08:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_10b29f0;
}
void f_10b2a10(Cpu *c) {
    FN_ENTER(0x10b2a10ull);
L_10b2a10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_10b2a4c; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_10b2a48; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x10b2a40ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_10b2a4c;
L_10b2a48:;
    g_mov64(c, 0x34u);
L_10b2a4c:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_10b2a64; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_10b2ad0;
L_10b2a64:;
    if (COND_CS(c)) { goto L_10b2ae0; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_10b2a80; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_10b2a84;
L_10b2a80:;
    c->x[8] = (uint32_t)(0u | 0u);
L_10b2a84:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_10b2ab8; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_10b2abc;
L_10b2ab8:;
    c->x[30] = 0x10b2abcull; f_1993728(c);
L_10b2abc:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_10b2ae0; }
    g_mov64(c, 0x260u);
L_10b2ad0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10b2af0(c));
L_10b2ae0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b2af0(Cpu *c) {
    FN_ENTER(0x10b2af0ull);
L_10b2af0:;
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
    if (c->x[20] == 0) { goto L_10b2b5c; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_10b2e28; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10b2b2cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10b2b40; }
    c->x[30] = 0x10b2b40ull; f_19935d8(c);
L_10b2b40:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_10b2b74; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_10b2bb8;
L_10b2b5c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_10b2b6c; }
    c->x[30] = 0x10b2b6cull; f_19935d8(c);
L_10b2b6c:;
    g_st64_u(c, 0x67fu);
    goto L_10b2e08;
L_10b2b74:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_10b2b7c:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b2b7c; }
L_10b2bb8:;
    if (c->x[8] == 0) { goto L_10b2bd8; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_10b2bc4:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b2bc4; }
L_10b2bd8:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_10b2e08; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_10b2c04; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_10b2c08; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_10b2c08;
L_10b2c04:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_10b2c08:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_10b2e08; }
L_10b2c18:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_10b2c20:;
    if (c->x[22] == 0) { goto L_10b2d0c; }
L_10b2c24:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_10b2c38; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_10b2c38:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_10b2de8; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_10b2df8; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_10b2cd8; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_10b2c68:;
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
    if (COND_NE(c)) { goto L_10b2cd8; }
    if (c->x[2] == 0) { goto L_10b2ccc; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x10b2cc4ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10b2cd8; }
    g_ld64_u(c, 0x368u);
L_10b2ccc:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b2c68; }
L_10b2cd8:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b2c24; }
    goto L_10b2e08;
L_10b2d0c:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_10b2de8; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_10b2df8; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_10b2db4; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_10b2d44:;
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
    if (COND_NE(c)) { goto L_10b2db4; }
    if (c->x[2] == 0) { goto L_10b2da8; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x10b2da0ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10b2db4; }
    g_ld64_u(c, 0x368u);
L_10b2da8:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b2d44; }
L_10b2db4:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b2d0c; }
    goto L_10b2e08;
L_10b2de8:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b2c20; }
    goto L_10b2e08;
L_10b2df8:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b2c18; }
L_10b2e08:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_10b2e28:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10b2e38ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10b2e5cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10b2e70ull; f_1993678(c);
    c->x[30] = 0x10b2e74ull; f_1993688(c);
    TAIL_CALL(f_10b2e74(c));
}
void f_10b2e74(Cpu *c) {
    FN_ENTER(0x10b2e74ull);
L_10b2e74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10b2e88ull; f_111e1ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10b2e98(Cpu *c) {
    FN_ENTER(0x10b2e98ull);
L_10b2e98:;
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
void f_10b2ed8(Cpu *c) {
    FN_ENTER(0x10b2ed8ull);
L_10b2ed8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x681u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x10b2f00u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10b2f38; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xa94u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    rt_blr(c, 8, 0x10b2f20u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe0u);
    goto L_10b2f3c;
L_10b2f38:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10b2f3c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b2f48(Cpu *c) {
    FN_ENTER(0x10b2f48ull);
L_10b2f48:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65021u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b2f74u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0xa88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b2f90(Cpu *c) {
    FN_ENTER(0x10b2f90ull);
L_10b2f90:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_10b2fc0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_10b2fc0:;
    c->x[20] = 0x1c8d700ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b2fd8ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_10b2ff0(Cpu *c) {
    FN_ENTER(0x10b2ff0ull);
L_10b2ff0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b30b8; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_10b30b0; }
L_10b301c:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b302cull; f_10b30cc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_10b30b8; }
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
    if (COND_NE(c)) { goto L_10b30b8; }
    if (c->x[2] == 0) { goto L_10b3098; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x10b3094ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10b30b8; }
L_10b3098:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b30b8; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b301c; }
L_10b30b0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_10b30bc;
L_10b30b8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10b30bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10b30cc(Cpu *c) {
    FN_ENTER(0x10b30ccull);
L_10b30cc:;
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
    c->x[30] = 0x10b3114ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_10b3288; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_10b3144; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_10b3148; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_10b3148;
L_10b3144:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_10b3148:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_10b3288; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_10b3288; }
    if (c->x[8] == 0) { goto L_10b31fc; }
L_10b3160:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_10b3190; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_10b3180; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_10b3180:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_10b3288; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_10b31f0; }
L_10b3190:;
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
    if (COND_NE(c)) { goto L_10b31f0; }
    if (c->x[2] == 0) { goto L_10b32a4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b31ecull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b32a4; }
L_10b31f0:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b3160; }
    goto L_10b3288;
L_10b31fc:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10b3288; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_10b3278; }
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
    if (COND_NE(c)) { goto L_10b3278; }
    if (c->x[2] == 0) { goto L_10b32a4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b3274ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b32a4; }
L_10b3278:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b31fc; }
    goto L_10b328c;
L_10b3288:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_10b328c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_10b32a4:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_10b328c;
}
void f_10b32ac(Cpu *c) {
    FN_ENTER(0x10b32acull);
L_10b32ac:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_10b32b4(Cpu *c) {
    FN_ENTER(0x10b32b4ull);
L_10b32b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10b32ccull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x67129u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b32f0(Cpu *c) {
    FN_ENTER(0x10b32f0ull);
L_10b32f0:;
    TAIL_CALL(f_19935d8(c));
}
void f_10b32f4(Cpu *c) {
    FN_ENTER(0x10b32f4ull);
L_10b32f4:;
    return;
}
void f_10b32f8(Cpu *c) {
    FN_ENTER(0x10b32f8ull);
L_10b32f8:;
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
    if (c->x[23] == 0) { goto L_10b3554; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_10b3354:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x10b3368u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10b354c; }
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
    if (c->x[26] == 0) { goto L_10b3434; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_10b33c4; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_10b33c8; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_10b33c8;
L_10b33c4:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_10b33c8:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_10b3434; }
    if (c->x[10] == 0) { goto L_10b340c; }
L_10b33d8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10b3434; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_10b33f4; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_10b33f4:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_10b3434; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b33d8; }
    goto L_10b354c;
L_10b340c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_10b3434; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_10b3434; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b340c; }
    goto L_10b354c;
L_10b3434:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10b343cull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_10b346c; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10b34dc; }
L_10b346c:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_10b3488; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_10b348c;
L_10b3488:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10b348c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b34acull; f_10b35bc(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_10b34cc; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_10b34d4; }
    g_mov64(c, 0x37cu);
    goto L_10b34dc;
L_10b34cc:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_10b34dc;
L_10b34d4:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_10b34dc:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_10b34f8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_10b3540;
L_10b34f8:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_10b3540; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_10b3534; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_10b3538; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_10b3538;
L_10b3534:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10b3538:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_10b3540:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_10b354c:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b3354; }
L_10b3554:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x10b355cull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10b3570ull; f_10b3950(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10b3588; }
L_10b3578:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x10b3580ull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b3578; }
L_10b3588:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_10b3598; }
    c->x[30] = 0x10b3598ull; f_19935d8(c);
L_10b3598:;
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
void f_10b35bc(Cpu *c) {
    FN_ENTER(0x10b35bcull);
L_10b35bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_10b35f8; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_10b35f4; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x10b35ecull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_10b35f8;
L_10b35f4:;
    g_mov64(c, 0x34u);
L_10b35f8:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_10b3610; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_10b367c;
L_10b3610:;
    if (COND_CS(c)) { goto L_10b368c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_10b362c; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_10b3630;
L_10b362c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_10b3630:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_10b3664; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_10b3668;
L_10b3664:;
    c->x[30] = 0x10b3668ull; f_1993728(c);
L_10b3668:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_10b368c; }
    g_mov64(c, 0x260u);
L_10b367c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10b369c(c));
L_10b368c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b369c(Cpu *c) {
    FN_ENTER(0x10b369cull);
L_10b369c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_10b36f8; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_10b3904; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10b36c8ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10b36dc; }
    c->x[30] = 0x10b36dcull; f_19935d8(c);
L_10b36dc:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_10b3710; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_10b3754;
L_10b36f8:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_10b3708; }
    c->x[30] = 0x10b3708ull; f_19935d8(c);
L_10b3708:;
    g_st64_u(c, 0x67fu);
    goto L_10b38f4;
L_10b3710:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_10b3718:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b3718; }
L_10b3754:;
    if (c->x[9] == 0) { goto L_10b3774; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_10b3760:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b3760; }
L_10b3774:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_10b38f4; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_10b37a0; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_10b37a4; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_10b37a4;
L_10b37a0:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_10b37a4:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_10b38f4; }
    g_mov64(c, 0x14du);
L_10b37b8:;
    if (c->x[9] == 0) { goto L_10b3854; }
    g_mov64(c, 0x14cu);
L_10b37c0:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_10b37c8:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_10b37dc; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_10b37dc:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_10b3844; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_10b38dc; }
L_10b37f8:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10b3814; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_10b37f8; }
L_10b3814:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b37c8; }
    goto L_10b38f4;
L_10b3844:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b37c0; }
    goto L_10b38f4;
L_10b3854:;
    g_mov64(c, 0x1ecu);
L_10b3858:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_10b38c8; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10b38dc; }
    g_mov64(c, 0x190u);
L_10b387c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_10b3898; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_10b387c; }
L_10b3898:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b3858; }
    goto L_10b38f4;
L_10b38c8:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b3854; }
    goto L_10b38f4;
L_10b38dc:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b37b8; }
L_10b38f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_10b3904:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10b3914ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10b3938ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10b394cull; f_1993678(c);
    c->x[30] = 0x10b3950ull; f_1993688(c);
    TAIL_CALL(f_10b3950(c));
}
void f_10b3950(Cpu *c) {
    FN_ENTER(0x10b3950ull);
L_10b3950:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ecd18u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x10b3990ull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ecd20u);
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
    if (c->x[24] == 0) { goto L_10b3a74; }
    c->x[22] = (uint64_t)(0x25ec000ull);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x65ad6u);
    g_ld64_u(c, 0x65d08u);
    g_addi64(c, 0x10119u);
L_10b39e0:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x10b39f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b3a00ull; f_10b43dc(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b3a10ull; f_10b3a98(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x10b3a1cull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x10b3a28ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b3a58; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_10b3a64;
L_10b3a58:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b3a64ull; f_1033a98(c);
L_10b3a64:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x10b3a6cull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b39e0; }
L_10b3a74:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x10b3a7cull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10b3a98(Cpu *c) {
    FN_ENTER(0x10b3a98ull);
L_10b3a98:;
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
    c->x[30] = 0x10b3ae4ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_10b3c30; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_10b3b14; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_10b3b18; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_10b3b18;
L_10b3b14:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_10b3b18:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_10b3c30; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_10b3c30; }
    if (c->x[8] == 0) { goto L_10b3bb8; }
L_10b3b30:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_10b3b44; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_10b3b44:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_10b3c30; }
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
    if (COND_NE(c)) { goto L_10b3bac; }
    if (c->x[2] == 0) { goto L_10b3d58; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b3ba8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b3d58; }
L_10b3bac:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b3b30; }
    goto L_10b3c30;
L_10b3bb8:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_10b3c30; }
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
    if (COND_NE(c)) { goto L_10b3c28; }
    if (c->x[2] == 0) { goto L_10b3d58; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b3c24ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b3d58; }
L_10b3c28:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b3bb8; }
L_10b3c30:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x10b3c38ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10b3c48ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_10b3c74; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_10b3ce4; }
L_10b3c74:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_10b3c90; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_10b3c94;
L_10b3c90:;
    c->x[9] = (uint32_t)(0u | 0u);
L_10b3c94:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10b3cb4ull; f_10b45bc(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_10b3cd4; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_10b3cdc; }
    g_mov64(c, 0x2b8u);
    goto L_10b3ce4;
L_10b3cd4:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_10b3ce4;
L_10b3cdc:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_10b3ce4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_10b3d00; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_10b3d4c;
L_10b3d00:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_10b3d4c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_10b3d40; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_10b3d44; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_10b3d44;
L_10b3d40:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_10b3d44:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_10b3d4c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_10b3d58:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10b3d78(Cpu *c) {
    FN_ENTER(0x10b3d78ull);
L_10b3d78:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_10b3d84(Cpu *c) {
    FN_ENTER(0x10b3d84ull);
L_10b3d84:;
    g_addi64(c, 0x30000u);
    return;
}
void f_10b3d8c(Cpu *c) {
    FN_ENTER(0x10b3d8cull);
L_10b3d8c:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_10b3d94(Cpu *c) {
    FN_ENTER(0x10b3d94ull);
L_10b3d94:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x10b3db4ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x10b3dccu);
    g_ld64_r(c, 1, 0x25eccb0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b3de0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eccb8u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b3e08(Cpu *c) {
    FN_ENTER(0x10b3e08ull);
L_10b3e08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b3e48u);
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
void f_10b3e70(Cpu *c) {
    FN_ENTER(0x10b3e70ull);
L_10b3e70:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b3e98ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_10b3eb0(Cpu *c) {
    FN_ENTER(0x10b3eb0ull);
L_10b3eb0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_10b3fec; }
    if (c->x[21] == 0) { goto L_10b3fe4; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x69442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10b3ef0ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_10b3fe4; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x69842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10b3f14ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_10b3ff0; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b3fe4; }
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
    if (COND_NE(c)) { goto L_10b3fe4; }
    if (c->x[2] == 0) { goto L_10b3f8c; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b3f88ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10b3fe4; }
L_10b3f8c:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_10b3fe4; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10b3fcc; }
L_10b3fac:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_10b3fe4; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b3fac; }
L_10b3fcc:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10b4b9c(c));
L_10b3fe4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10b3ff0;
L_10b3fec:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_10b3ff0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b4000(Cpu *c) {
    FN_ENTER(0x10b4000ull);
L_10b4000:;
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
    c->x[30] = 0x10b4030ull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_10b40c4; }
    c->x[20] = (uint64_t)(0x25ec000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x65a94u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_10b4064:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x10b407cu);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b4064; }
    goto L_10b40c8;
L_10b40c4:;
    c->x[24] = (uint32_t)(0u | 0u);
L_10b40c8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_10b40e4(Cpu *c) {
    FN_ENTER(0x10b40e4ull);
L_10b40e4:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_10b40f4(Cpu *c) {
    FN_ENTER(0x10b40f4ull);
L_10b40f4:;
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
    if (COND_HI(c)) { goto L_10b412c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x10b4128ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_10b412c:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b413c(Cpu *c) {
    FN_ENTER(0x10b413cull);
L_10b413c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_10b4190; }
    c->x[21] = (uint32_t)(0u | 0u);
L_10b4164:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b4178u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_10b4194; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b4164; }
L_10b4190:;
    c->x[21] = (uint32_t)(0u | 0u);
L_10b4194:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10b41a8(Cpu *c) {
    FN_ENTER(0x10b41a8ull);
L_10b41a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x10b41b8ull; f_10b4c78(c);
    if (c->x[0] == 0) { goto L_10b41c0; }
    g_ld64_u(c, 0x1400u);
L_10b41c0:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_10b41c8(Cpu *c) {
    FN_ENTER(0x10b41c8ull);
L_10b41c8:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_10b41d8(Cpu *c) {
    FN_ENTER(0x10b41d8ull);
L_10b41d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ecd20u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_10b4208;
L_10b4204:;
    g_addi64(c, 0x8294u);
L_10b4208:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_10b422c; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_10b4204; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x10b4224u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_10b4204;
L_10b422c:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_10b4250; }
L_10b4234:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x10b4240ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b4248ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b4234; }
L_10b4250:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_10b4260; }
    c->x[30] = 0x10b4260ull; f_19935d8(c);
L_10b4260:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_10b4290; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_10b428c; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_10b428c:;
    c->x[30] = 0x10b4290ull; f_19935d8(c);
L_10b4290:;
    g_ld64_r(c, 8, 0x25ecd18u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_10b42b4(Cpu *c) {
    FN_ENTER(0x10b42b4ull);
L_10b42b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10b42c8ull; f_10b41d8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10b42d8(Cpu *c) {
    FN_ENTER(0x10b42d8ull);
L_10b42d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_10b439c; }
    if (c->x[1] == 0) { goto L_10b4394; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ecd30u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10b4314ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_10b43a0; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b4394; }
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
    if (COND_NE(c)) { goto L_10b4394; }
    if (c->x[2] == 0) { goto L_10b439c; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b4388ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_10b43a0;
L_10b4394:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_10b43a0;
L_10b439c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_10b43a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b43ac(Cpu *c) {
    FN_ENTER(0x10b43acull);
L_10b43ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x10b43ccull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b43dc(Cpu *c) {
    FN_ENTER(0x10b43dcull);
L_10b43dc:;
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
    c->x[30] = 0x10b4424ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_10b4598; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_10b4454; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_10b4458; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_10b4458;
L_10b4454:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_10b4458:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_10b4598; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_10b4598; }
    if (c->x[8] == 0) { goto L_10b450c; }
L_10b4470:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_10b44a0; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_10b4490; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_10b4490:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_10b4598; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_10b4500; }
L_10b44a0:;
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
    if (COND_NE(c)) { goto L_10b4500; }
    if (c->x[2] == 0) { goto L_10b45b4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b44fcull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b45b4; }
L_10b4500:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b4470; }
    goto L_10b4598;
L_10b450c:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10b4598; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_10b4588; }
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
    if (COND_NE(c)) { goto L_10b4588; }
    if (c->x[2] == 0) { goto L_10b45b4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b4584ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b45b4; }
L_10b4588:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b450c; }
    goto L_10b459c;
L_10b4598:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_10b459c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_10b45b4:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_10b459c;
}
void f_10b45bc(Cpu *c) {
    FN_ENTER(0x10b45bcull);
L_10b45bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_10b45f8; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_10b45f4; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x10b45ecull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_10b45f8;
L_10b45f4:;
    g_mov64(c, 0x34u);
L_10b45f8:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_10b4610; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_10b467c;
L_10b4610:;
    if (COND_CS(c)) { goto L_10b468c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_10b462c; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_10b4630;
L_10b462c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_10b4630:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_10b4664; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_10b4668;
L_10b4664:;
    c->x[30] = 0x10b4668ull; f_1993728(c);
L_10b4668:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_10b468c; }
    g_mov64(c, 0x260u);
L_10b467c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_10b469c(c));
L_10b468c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b469c(Cpu *c) {
    FN_ENTER(0x10b469cull);
L_10b469c:;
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
    if (c->x[20] == 0) { goto L_10b4708; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_10b49d4; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x10b46d8ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_10b46ec; }
    c->x[30] = 0x10b46ecull; f_19935d8(c);
L_10b46ec:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_10b4720; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_10b4764;
L_10b4708:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_10b4718; }
    c->x[30] = 0x10b4718ull; f_19935d8(c);
L_10b4718:;
    g_st64_u(c, 0x67fu);
    goto L_10b49b4;
L_10b4720:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_10b4728:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b4728; }
L_10b4764:;
    if (c->x[8] == 0) { goto L_10b4784; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_10b4770:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b4770; }
L_10b4784:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_10b49b4; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_10b47b0; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_10b47b4; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_10b47b4;
L_10b47b0:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_10b47b4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_10b49b4; }
L_10b47c4:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_10b47cc:;
    if (c->x[22] == 0) { goto L_10b48b8; }
L_10b47d0:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_10b47e4; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_10b47e4:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_10b4994; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_10b49a4; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_10b4884; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_10b4814:;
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
    if (COND_NE(c)) { goto L_10b4884; }
    if (c->x[2] == 0) { goto L_10b4878; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x10b4870ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10b4884; }
    g_ld64_u(c, 0x368u);
L_10b4878:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b4814; }
L_10b4884:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b47d0; }
    goto L_10b49b4;
L_10b48b8:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_10b4994; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_10b49a4; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_10b4960; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_10b48f0:;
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
    if (COND_NE(c)) { goto L_10b4960; }
    if (c->x[2] == 0) { goto L_10b4954; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x10b494cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10b4960; }
    g_ld64_u(c, 0x368u);
L_10b4954:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b48f0; }
L_10b4960:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b48b8; }
    goto L_10b49b4;
L_10b4994:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b47cc; }
    goto L_10b49b4;
L_10b49a4:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b47c4; }
L_10b49b4:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_10b49d4:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10b49e4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x10b4a08ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x10b4a1cull; f_1993678(c);
    c->x[30] = 0x10b4a20ull; f_1993688(c);
    TAIL_CALL(f_10b4a20(c));
}
void f_10b4a20(Cpu *c) {
    FN_ENTER(0x10b4a20ull);
L_10b4a20:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10b4a34ull; f_111e1ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_10b4a44(Cpu *c) {
    FN_ENTER(0x10b4a44ull);
L_10b4a44:;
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
void f_10b4a84(Cpu *c) {
    FN_ENTER(0x10b4a84ull);
L_10b4a84:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x681u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x10b4aacu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10b4ae4; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xa94u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    rt_blr(c, 8, 0x10b4accu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe0u);
    goto L_10b4ae8;
L_10b4ae4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10b4ae8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b4af4(Cpu *c) {
    FN_ENTER(0x10b4af4ull);
L_10b4af4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x65821u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x10b4b20u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0xa88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b4b3c(Cpu *c) {
    FN_ENTER(0x10b4b3cull);
L_10b4b3c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_10b4b6c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_10b4b6c:;
    c->x[20] = 0x1c8d700ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b4b84ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_10b4b9c(Cpu *c) {
    FN_ENTER(0x10b4b9cull);
L_10b4b9c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b4c64; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_10b4c5c; }
L_10b4bc8:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b4bd8ull; f_10b4c78(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_10b4c64; }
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
    if (COND_NE(c)) { goto L_10b4c64; }
    if (c->x[2] == 0) { goto L_10b4c44; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x10b4c40ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_10b4c64; }
L_10b4c44:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_10b4c64; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b4bc8; }
L_10b4c5c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_10b4c68;
L_10b4c64:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10b4c68:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_10b4c78(Cpu *c) {
    FN_ENTER(0x10b4c78ull);
L_10b4c78:;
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
    c->x[30] = 0x10b4cc0ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_10b4e34; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_10b4cf0; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_10b4cf4; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_10b4cf4;
L_10b4cf0:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_10b4cf4:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_10b4e34; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_10b4e34; }
    if (c->x[8] == 0) { goto L_10b4da8; }
L_10b4d0c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_10b4d3c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_10b4d2c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_10b4d2c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_10b4e34; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_10b4d9c; }
L_10b4d3c:;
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
    if (COND_NE(c)) { goto L_10b4d9c; }
    if (c->x[2] == 0) { goto L_10b4e50; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b4d98ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b4e50; }
L_10b4d9c:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b4d0c; }
    goto L_10b4e34;
L_10b4da8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10b4e34; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_10b4e24; }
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
    if (COND_NE(c)) { goto L_10b4e24; }
    if (c->x[2] == 0) { goto L_10b4e50; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x10b4e20ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_10b4e50; }
L_10b4e24:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b4da8; }
    goto L_10b4e38;
L_10b4e34:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_10b4e38:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_10b4e50:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_10b4e38;
}
void f_10b4e58(Cpu *c) {
    FN_ENTER(0x10b4e58ull);
L_10b4e58:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_10b4e60(Cpu *c) {
    FN_ENTER(0x10b4e60ull);
L_10b4e60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10b4e78ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x67929u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b4e9c(Cpu *c) {
    FN_ENTER(0x10b4e9cull);
L_10b4e9c:;
    return;
}
void f_10b4ea0(Cpu *c) {
    FN_ENTER(0x10b4ea0ull);
L_10b4ea0:;
    TAIL_CALL(f_19935d8(c));
}
void f_10b4ea4(Cpu *c) {
    FN_ENTER(0x10b4ea4ull);
L_10b4ea4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260bbf0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10b4ec0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10b4ec8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10b4ed0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10b4ed8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10b4ee0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10b4ee8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10b4ef8(Cpu *c) {
    FN_ENTER(0x10b4ef8ull);
L_10b4ef8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xbf0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10b4f28ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b4f38ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10b4f54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b4f64ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10b4f80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b4f90ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10b4facull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b4fbcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10b4fd4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b4fe4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10b4ea4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10b5014(Cpu *c) {
    FN_ENTER(0x10b5014ull);
L_10b5014:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10b502cull; f_11b3fd4(c);
    g_ld64_r(c, 8, 0x25ecd38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b5048(Cpu *c) {
    FN_ENTER(0x10b5048ull);
L_10b5048:;
    return;
}
void f_10b504c(Cpu *c) {
    FN_ENTER(0x10b504cull);
L_10b504c:;
    TAIL_CALL(f_19935d8(c));
}
void f_10b5050(Cpu *c) {
    FN_ENTER(0x10b5050ull);
L_10b5050:;
    g_st64_u(c, 0x801u);
    return;
}
void f_10b5058(Cpu *c) {
    FN_ENTER(0x10b5058ull);
L_10b5058:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 27, 0x25eb290u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0x40u);
L_10b5098:;
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b50a4ull; f_132e6a0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b50b4ull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b50c4ull; f_132e6a0(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b50d4ull; f_132e6a0(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b50e4ull; f_132e6a0(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b50f4ull; f_132e6a0(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x10b5108ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x10b5124u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10b517c; }
    g_ld64_u(c, 0xc2a0u);
    c->x[30] = 0x10b5130ull; f_115e368(c);
    g_ld32_u(c, 0x7e8u);
    g_addsub_is(c, 0xfc91fu);
    if (COND_LT(c)) { goto L_10b5144; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_10b517c; }
L_10b5144:;
    g_ld64_u(c, 0x360u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d08u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x10b515cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10b517c; }
    g_ld64_u(c, 0x360u);
    g_ld64_u(c, 0xac3u);
    g_addi64(c, 0x3e2u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b5178ull; f_10b0148(c);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_10b517c:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b5098; }
    c->x[0] = (uint32_t)((uint32_t)c->x[28] & 0x1u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_10b51a8(Cpu *c) {
    FN_ENTER(0x10b51a8ull);
L_10b51a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x10b51bcull; f_13ba1b8(c);
    g_ld64_r(c, 8, 0x25ecd40u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b51d8(Cpu *c) {
    FN_ENTER(0x10b51d8ull);
L_10b51d8:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x13u);
    c->x[30] = 0x10b51f4ull; f_13ba1b8(c);
    g_ld64_r(c, 8, 0x25ecd40u);
    v_st_u(c, 0x2e68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x7f3u);
    g_ldp64_d(c, 0x57fddu);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_10b5218(Cpu *c) {
    FN_ENTER(0x10b5218ull);
L_10b5218:;
    g_ld64_u(c, 0x28u);
    v_ld_u(c, 0x2c00u);
    g_mov64(c, 0x20u);
    g_ld64_u(c, 0x1d02u);
    TAIL_CALL(rt_br(c, 2));
}
void f_10b522c(Cpu *c) {
    FN_ENTER(0x10b522cull);
L_10b522c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x10b524cu);
    v_st_u(c, 0x2e60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_10b525c(Cpu *c) {
    FN_ENTER(0x10b525cull);
L_10b525c:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_10b5264(Cpu *c) {
    FN_ENTER(0x10b5264ull);
L_10b5264:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_ld_u(c, 0x2c00u);
    c->x[20] = 0x260bc9cull;
    c->x[2] = 0x1c949c0ull;
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x10b5294ull; f_19938c8(c);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x10b52a4ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_10b52bc(Cpu *c) {
    FN_ENTER(0x10b52bcull);
L_10b52bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x10b52d4ull; f_19935a8(c);
    g_ld64_u(c, 0x673u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10b52e0ull; f_13ba1b8(c);
    g_ld64_r(c, 8, 0x25ecd40u);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x15268u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b5300(Cpu *c) {
    FN_ENTER(0x10b5300ull);
L_10b5300:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x10b5318ull; f_13ba1cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_10b5330; }
    v_ld_u(c, 0x2e80u);
    v_ld_u(c, 0x2e61u);
    fp_cmp_p(c, 0x820u);
    g_csel(c, 0x20ffe0u);
    goto L_10b5334;
L_10b5330:;
    c->x[0] = (uint32_t)(0u | 0u);
L_10b5334:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_10b5340(Cpu *c) {
    FN_ENTER(0x10b5340ull);
L_10b5340:;
    v_ld_u(c, 0x2c00u);
    c->x[0] = (uint64_t)(fp_toint_d(c, 2, 0, 64, 0, 0));
    return;
}
void f_10b534c(Cpu *c) {
    FN_ENTER(0x10b534cull);
L_10b534c:;
    v_ld_u(c, 0x2c00u);
    TAIL_CALL(f_12d461c(c));
}
void f_10b5354(Cpu *c) {
    FN_ENTER(0x10b5354ull);
L_10b5354:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    v_ld_u(c, 0x2c00u);
    c->x[30] = 0x10b5364ull; f_12d461c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_10b536c(Cpu *c) {
    FN_ENTER(0x10b536cull);
L_10b536c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    v_ld_u(c, 0x2c00u);
    c->x[30] = 0x10b537cull; f_12d461c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_10b5384(Cpu *c) {
    FN_ENTER(0x10b5384ull);
L_10b5384:;
    v_ld_u(c, 0x2c00u);
    return;
}
void f_10b538c(Cpu *c) {
    FN_ENTER(0x10b538cull);
L_10b538c:;
    v_ld_u(c, 0x2c00u);
    fp_dp1_p(c, 0x5000u);
    return;
}
void f_10b5398(Cpu *c) {
    FN_ENTER(0x10b5398ull);
L_10b5398:;
    TAIL_CALL(f_19935d8(c));
}
void f_10b539c(Cpu *c) {
    FN_ENTER(0x10b539cull);
L_10b539c:;
    g_ld64_r(c, 8, 0x25eb8d0u);
    g_ld32_u(c, 0x108u);
    g_ld64_r(c, 9, 0x25ecd48u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x40u);
    g_st32_u(c, 0x128u);
    return;
}
void f_10b53bc(Cpu *c) {
    FN_ENTER(0x10b53bcull);
L_10b53bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260bd20ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10b53d8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10b53e0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10b53e8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10b53f0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10b53f8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10b5400ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10b5410(Cpu *c) {
    FN_ENTER(0x10b5410ull);
L_10b5410:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd20273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10b5440ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b5450ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10b546cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b547cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10b5498ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b54a8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10b54c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b54d4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10b54ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b54fcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x10b53bcull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x10b5520ull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x10b5528ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecd50u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ecd58u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x10b554cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecd60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ecd68u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x10b5570ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecd70u);
    g_addi64(c, 0x10113u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_st64_u(c, 0x13u);
    g_ld64_u(c, 0x6bd08u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x10b5594ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecd80u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ecd88u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x10b55b8ull; f_19935a8(c);
    g_st64_u(c, 0x13u);
    g_ld64_r(c, 8, 0x25ecd90u);
    g_ldp64_d(c, 0x97fddu);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_10b55d8(Cpu *c) {
    FN_ENTER(0x10b55d8ull);
L_10b55d8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10b560cull; f_13ea64c(c);
    g_ldp64_d(c, 0x15117u);
    goto L_10b561c;
L_10b5614:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102f7u);
L_10b561c:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_10b5694; }
    g_ldp64_d(c, 0x15ed5u);
    if (c->x[22] == 0) { goto L_10b5668; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b5634ull; f_19936c8(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x10b563cull; f_19935a8(c);
    g_ld32_u(c, 0xbe9u);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x909u);
    g_ld64_u(c, 0x3e9u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x109u);
    c->x[30] = 0x10b565cull; f_1183770(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x10b5664ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_10b5614;
L_10b5668:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x10b5670ull; f_19935a8(c);
    g_ld32_u(c, 0xbe9u);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x909u);
    g_ld64_u(c, 0x3e9u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x109u);
    c->x[30] = 0x10b5690ull; f_1183770(c);
    __asm__ volatile("" ::: "memory"); goto L_10b5614;
L_10b5694:;
    g_ld64_r(c, 8, 0x25ecd68u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x10b56a8ull; f_10bee4c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_10b56c0(Cpu *c) {
    FN_ENTER(0x10b56c0ull);
L_10b56c0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0xc689fu);
    if (COND_GT(c)) { goto L_10b5740; }
    g_addsub_is(c, 0xbc89fu);
    if (COND_GT(c)) { goto L_10b5708; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_addsub_is(c, 0x6889fu);
    if (COND_HI(c)) { goto L_10b5730; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint64_t)(0x1c000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x1ull);
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    if (c->x[8] == 0) { goto L_10b5730; }
L_10b5708:;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10b571cull; f_13ea64c(c);
    c->x[1] = (uint32_t)(0xbb9u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10b5730ull; f_12396cc(c);
L_10b5730:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_10b5740:;
    g_ld64_r(c, 8, 0x25ecd78u);
    g_ld64_u(c, 0x101u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_mov64(c, 0x40u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_10bee4c(c));
}
void f_10b5760(Cpu *c) {
    FN_ENTER(0x10b5760ull);
L_10b5760:;
    g_addi64(c, 0xf07ffu);
    v_st_u(c, 0x24feau);
    v_stp_p(c, 0x9b7d09u);
    g_st64_u(c, 0x57f9u);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    c->x[25] = (uint32_t)(0x66660000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x6667u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[23] * (int64_t)(int32_t)(uint32_t)c->x[25]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff0000000ull) | (ROR64(c->x[8], 36) & 0xfffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0x4eb1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[24], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_10b5b38; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b57c8ull; f_13c3d50(c);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[23] * (int64_t)(int32_t)(uint32_t)c->x[25]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff0000000ull) | (ROR64(c->x[8], 36) & 0xfffffffull));
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1051fu);
    if (COND_GE(c)) { goto L_10b5a30; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[20] = (uint64_t)(c->x[19] + (c->x[8] << 5));
    if ((uint32_t)c->x[24] == 0) { goto L_10b5a4c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b57f8ull; f_13842e4(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] - 0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5804ull; f_13842f4(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] - 0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5810ull; f_13842ec(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] - 0xau);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x10b5824ull; f_13ea64c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b582cull; f_13842e4(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] + 0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5838ull; f_13842f4(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5844ull; f_13842ec(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + 0xau);
    g_addi64(c, 0x703e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x10b5858ull; f_13ea64c(c);
    g_addi64(c, 0x607a0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x10b5864ull; f_10007f8(c);
    g_ld64_r(c, 1, 0x25ecd98u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b5878ull; f_12431ac(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2d7u);
    goto L_10b5898;
L_10b5884:;
    g_ldst_s(c, 0x105ee0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x20508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x10b5898u);
L_10b5898:;
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b5884; }
    g_addi64(c, 0x607a0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x10b58b0ull; f_13ead80(c);
    g_mov64(c, 0x16u);
    goto L_10b58dc;
L_10b58b8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x10b58c8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x10b58dcu);
L_10b58dc:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x10b58ecu);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_10b58b8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x10b5900u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xc916u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x157fffu);
    c->x[30] = 0x10b5914ull; f_13842e4(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    fp_imm_s(c, 10, 0x3f000000u);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x280u);
    fp_dp1_p(c, 0x1008u);
    c->x[30] = 0x10b592cull; f_13842f4(c);
    fp_fromint_d(c, 9, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5938ull; f_13842ec(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1002u);
    fp_imm_s(c, 3, 0x40a00000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x603e8u);
    g_addi64(c, 0x503e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x10b5974u);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_10b5980; }
    c->x[30] = 0x10b5980ull; f_1993698(c);
L_10b5980:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_10b598c; }
    c->x[30] = 0x10b598cull; f_1993698(c);
L_10b598c:;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x10b5994ull; f_1384304(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x10b599cull; f_19935a8(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x10b59a8ull; f_1384224(c);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10b59b4ull; f_138439c(c);
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x10b59c0ull; f_13843a4(c);
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10b59d4ull; f_13ea64c(c);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b59e0ull; f_13849c0(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x10b59e8ull; f_132e474(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b59f0ull; f_13842e4(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b59fcull; f_13842ec(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0x2du);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x10b5a10ull; f_13ea64c(c);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b5a24ull; f_13843b0(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x10b5a2cull; f_1384340(c);
    goto L_10b5b08;
L_10b5a30:;
    if ((uint32_t)c->x[24] != 0) { goto L_10b5b08; }
    g_ld64_r(c, 8, 0x25ecd88u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5a48ull; f_10bee4c(c);
    goto L_10b5b08;
L_10b5a4c:;
    g_ldp64_d(c, 0x15918u);
    goto L_10b5a5c;
L_10b5a54:;
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x10318u);
L_10b5a5c:;
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_10b5b08; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5a6cull; f_13842e4(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5a78ull; f_13842f4(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5a84ull; f_13842ec(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x10b5a98ull; f_13ea64c(c);
    g_ldp64_d(c, 0x162f5u);
    if (c->x[23] == 0) { goto L_10b5adc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x10b5aa8ull; f_19936c8(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x10b5ab0ull; f_19935a8(c);
    g_ld32_u(c, 0x3be9u);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x909u);
    g_ld64_u(c, 0x1be9u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x109u);
    c->x[30] = 0x10b5ad0ull; f_1183770(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x10b5ad8ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_10b5a54;
L_10b5adc:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x10b5ae4ull; f_19935a8(c);
    g_ld32_u(c, 0x3be9u);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x909u);
    g_ld64_u(c, 0x1be9u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x109u);
    c->x[30] = 0x10b5b04ull; f_1183770(c);
    __asm__ volatile("" ::: "memory"); goto L_10b5a54;
L_10b5b08:;
    if (c->x[19] == 0) { goto L_10b5b38; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_10b5b30; }
    c->x[21] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
L_10b5b1c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[21]);
    g_addi64(c, 0x20500u);
    c->x[30] = 0x10b5b28ull; f_13842d4(c);
    g_addi64(c, 0x206b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_10b5b1c; }
L_10b5b30:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x10b5b38ull; f_19935c8(c);
L_10b5b38:;
    v_ldp_p(c, 0x9b7d09u);
    v_ld_u(c, 0x24feau);
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x57f9u);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_10b5b5c(Cpu *c) {
    FN_ENTER(0x10b5b5cull);
L_10b5b5c:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0xcfe8u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0xc889fu);
    if (COND_LT(c)) { goto L_10b5c64; }
    g_ld64_r(c, 8, 0x25ecd90u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b5ba0ull; f_10bee4c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b5ba8ull; f_10bf424(c);
    g_ldp64_d(c, 0x14d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_10b5d2c; }
    fp_imm_s(c, 8, 0x40c00000u);
L_10b5bb8:;
    g_ldp64_d(c, 0x15eb6u);
    if (c->x[21] == 0) { goto L_10b5bc8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b5bc8ull; f_19936c8(c);
L_10b5bc8:;
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x10b5bd4ull; f_1183770(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xc918u);
    g_stp64_d(c, 0x57eb6u);
    if (c->x[21] == 0) { goto L_10b5bec; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b5becull; f_19936c8(c);
L_10b5bec:;
    v_ldp_p(c, 0x7b5820u);
    v_ld_u(c, 0x22ec2u);
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x10b5c1cu);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_10b5c28; }
    c->x[30] = 0x10b5c28ull; f_1993698(c);
L_10b5c28:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_10b5c34; }
    c->x[30] = 0x10b5c34ull; f_1993698(c);
L_10b5c34:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x10b5c44u);
    if (c->x[21] == 0) { goto L_10b5c50; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b5c50ull; f_1993698(c);
L_10b5c50:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b5bb8; }
    goto L_10b5d2c;
L_10b5c64:;
    g_addsub_is(c, 0xa089fu);
    if (COND_GE(c)) { goto L_10b5c78; }
    if ((uint32_t)c->x[4] == 0) { goto L_10b5ca4; }
    g_addsub_is(c, 0x889fu);
    if (COND_GT(c)) { goto L_10b5d2c; }
L_10b5c78:;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10b5c8cull; f_13ea64c(c);
    c->x[1] = (uint32_t)(0xbb9u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x10b5ca0ull; f_12396cc(c);
    goto L_10b5d2c;
L_10b5ca4:;
    g_ldp64_d(c, 0x14d17u);
    goto L_10b5cb4;
L_10b5cac:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x102f7u);
L_10b5cb4:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_10b5d2c; }
    g_ldp64_d(c, 0x15eb4u);
    if (c->x[21] == 0) { goto L_10b5d00; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b5cccull; f_19936c8(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x10b5cd4ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x10b5ce8ull; f_13ea64c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x10b5cf4ull; f_1183770(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x10b5cfcull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_10b5cac;
L_10b5d00:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x10b5d08ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x10b5d1cull; f_13ea64c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b5d28ull; f_1183770(c);
    __asm__ volatile("" ::: "memory"); goto L_10b5cac;
L_10b5d2c:;
    v_ld_u(c, 0xcfe8u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_10b5d48(Cpu *c) {
    FN_ENTER(0x10b5d48ull);
L_10b5d48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x260bdf0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x10b5d64ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x10b5d6cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x10b5d74ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x10b5d7cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x10b5d84ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x10b5d8cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_10b5d9c(Cpu *c) {
    FN_ENTER(0x10b5d9cull);
L_10b5d9c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x260b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xdf0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10b5dccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b5ddcull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x10b5df8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b5e08ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x10b5e24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b5e34ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x10b5e50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x10b5e60ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x10b5e78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b5e88ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x10b5000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0xd48000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x10b5eb0ull; f_100019c(c);
    g_ld64_r(c, 1, 0x25eaab0u);
    g_st64_u(c, 0x3fu);
    g_stp64_d(c, 0x307ffu);
    g_ld64_r(c, 0, 0x25ecda0u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_10b5edc(Cpu *c) {
    FN_ENTER(0x10b5edcull);
L_10b5edc:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_10b5f10; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_10b5f0c; }
    g_addi64(c, 0x852au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_st64_u(c, 0x509u);
L_10b5f0c:;
    TAIL_CALL(f_19935d8(c));
L_10b5f10:;
    return;
}
void f_10b5f14(Cpu *c) {
    FN_ENTER(0x10b5f14ull);
L_10b5f14:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b5f34ull; f_19935a8(c);
    c->x[20] = 0x1c949ccull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b5f50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b5f60ull; f_19935f8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    c->x[22] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x274u);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x6dad6u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x102c9u);
    g_st64_u(c, 0x269u);
    c->x[21] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x55ab5u);
    g_ldp64_d(c, 0x35528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b5fb4; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b5fc4;
L_10b5fb4:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b5fc4ull; f_101d3a0(c);
L_10b5fc4:;
    c->x[8] = (uint64_t)(0ull | 0xf00000000ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b5fd8ull; f_1993828(c);
    c->x[8] = (uint32_t)(0xb6550000u);
    c->x[9] = (uint32_t)(0xf31d0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x46e2u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4a0au);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x176u);
    g_st64_u(c, 0x1a77u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25eaae8u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b600cull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b6014ull; f_19935a8(c);
    c->x[20] = 0x1c949e4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6030ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6040ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ecdb8u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b6084; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b6094;
L_10b6084:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b6094ull; f_101d3a0(c);
L_10b6094:;
    c->x[8] = (uint64_t)(0ull | 0xe0000000eull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x1ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b60acull; f_1993828(c);
    c->x[8] = (uint32_t)(0xc4090000u);
    c->x[9] = (uint32_t)(0xc5b90000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa09du);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xee05u);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x158u);
    g_st64_u(c, 0x1a77u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ecdc0u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b60e0ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b60e8ull; f_19935a8(c);
    c->x[20] = 0x1c94a00ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6104ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6114ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ecdc8u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b6158; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b6168;
L_10b6158:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b6168ull; f_101d3a0(c);
L_10b6168:;
    c->x[8] = (uint64_t)(0ull | 0x200000002ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xd00000000ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b6180ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x8bfb0000u);
    c->x[9] = (uint32_t)(0x98ec0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfa70u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbd58u);
    g_st64_u(c, 0x1a77u);
    c->x[23] = (uint32_t)(0x15du);
    g_stp32_d(c, 0x154d28u);
    g_st32_u(c, 0x3a77u);
    g_ld64_r(c, 8, 0x25ecdd0u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b61b4ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b61bcull; f_19935a8(c);
    c->x[20] = 0x1c94a20ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b61d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b61e8ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ecdd8u);
    g_ld64_u(c, 0x118u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b622c; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b623c;
L_10b622c:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b623cull; f_101d3a0(c);
L_10b623c:;
    c->x[8] = (uint64_t)(0ull | 0xc0000000cull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x3ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b6254ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x42fc0000u);
    c->x[9] = (uint32_t)(0x422c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc98du);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcd5au);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x15bu);
    g_st64_u(c, 0x1a78u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ecde0u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b6288ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b6290ull; f_19935a8(c);
    c->x[20] = 0x1c94a4cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b62acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b62bcull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ecde8u);
    g_ld64_u(c, 0x118u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b6300; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b6310;
L_10b6300:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b6310ull; f_101d3a0(c);
L_10b6310:;
    c->x[8] = (uint64_t)(0ull | 0x400000004ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xb00000000ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b6328ull; f_1993828(c);
    c->x[8] = (uint32_t)(0xb8680000u);
    c->x[9] = (uint32_t)(0x5a610000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9cf1u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcb59u);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x160u);
    g_st64_u(c, 0x1a78u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ecdf0u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b635cull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b6364ull; f_19935a8(c);
    c->x[20] = 0x1c94a68ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6380ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6390ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ecdf8u);
    g_ld64_u(c, 0x118u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b63d4; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b63e4;
L_10b63d4:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b63e4ull; f_101d3a0(c);
L_10b63e4:;
    c->x[8] = (uint64_t)(0xa00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b63fcull; f_1993828(c);
    c->x[8] = (uint32_t)(0x3e310000u);
    c->x[9] = (uint32_t)(0x7a340000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcfb8u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xaf30u);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x15cu);
    g_st64_u(c, 0x1a78u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ece00u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b6430ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b6438ull; f_19935a8(c);
    c->x[20] = 0x1c94a7cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6454ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6464ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece08u);
    g_ld64_u(c, 0x118u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b64a8; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b64b8;
L_10b64a8:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b64b8ull; f_101d3a0(c);
L_10b64b8:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x900000000ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b64d0ull; f_1993828(c);
    c->x[8] = (uint32_t)(0xce5b0000u);
    c->x[9] = (uint32_t)(0x65090000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9c29u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa8c1u);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x157u);
    g_st64_u(c, 0x1a78u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ece10u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b6504ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b650cull; f_19935a8(c);
    c->x[20] = 0x1c94a90ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6528ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6538ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece18u);
    g_ld64_u(c, 0x118u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b657c; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b658c;
L_10b657c:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b658cull; f_101d3a0(c);
L_10b658c:;
    c->x[8] = (uint64_t)(0ull | 0x800000008ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x7ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b65a4ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x23bc0000u);
    c->x[9] = (uint32_t)(0x7ab30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7fb0u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa928u);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x169u);
    g_st64_u(c, 0x1a78u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ece20u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b65d8ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b65e0ull; f_19935a8(c);
    c->x[20] = 0x1c94aa4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b65fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b660cull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece28u);
    g_ld64_u(c, 0x118u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b6650; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b6660;
L_10b6650:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b6660ull; f_101d3a0(c);
L_10b6660:;
    c->x[8] = (uint64_t)(0ull | 0x700000007ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x8ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b6678ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x2e440000u);
    c->x[9] = (uint32_t)(0x89400000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x715eu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb902u);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x15au);
    g_st64_u(c, 0x1a78u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ece30u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b66acull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b66b4ull; f_19935a8(c);
    c->x[20] = 0x1c94ac0ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b66d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b66e0ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece38u);
    g_ld64_u(c, 0x118u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b6724; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b6734;
L_10b6724:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b6734ull; f_101d3a0(c);
L_10b6734:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x9ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b674cull; f_1993828(c);
    c->x[8] = (uint32_t)(0x4bf20000u);
    c->x[9] = (uint32_t)(0x80e20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7eb8u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3720u);
    g_stp32_d(c, 0x154d28u);
    g_st64_u(c, 0x1a78u);
    g_st32_u(c, 0x3a77u);
    g_ld64_r(c, 8, 0x25ece40u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b677cull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b6784ull; f_19935a8(c);
    c->x[20] = 0x1c94ad4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b67a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b67b0ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece48u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b67f4; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b6804;
L_10b67f4:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b6804ull; f_101d3a0(c);
L_10b6804:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xaull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b681cull; f_1993828(c);
    c->x[8] = (uint32_t)(0x99070000u);
    c->x[9] = (uint32_t)(0xc0fc0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x96abu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1123u);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x167u);
    g_st64_u(c, 0x1a77u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ece50u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b6850ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b6858ull; f_19935a8(c);
    c->x[20] = 0x1c94af0ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6874ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6884ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece58u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b68c8; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b68d8;
L_10b68c8:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b68d8ull; f_101d3a0(c);
L_10b68d8:;
    c->x[8] = (uint64_t)(0ull | 0x400000004ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xbull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b68f0ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x42140000u);
    c->x[9] = (uint32_t)(0x75fe0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8f43u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x75dbu);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x163u);
    g_st64_u(c, 0x1a77u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ece60u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b6924ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b692cull; f_19935a8(c);
    c->x[20] = 0x1c94b04ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6948ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6958ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece68u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b699c; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b69ac;
L_10b699c:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b69acull; f_101d3a0(c);
L_10b69ac:;
    c->x[8] = (uint64_t)(0ull | 0x300000003ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xcull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b69c4ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x44520000u);
    c->x[9] = (uint32_t)(0xfb940000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x41c3u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x9a8bu);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x16eu);
    g_st64_u(c, 0x1a77u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ece70u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b69f8ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b6a00ull; f_19935a8(c);
    c->x[20] = 0x1c94b1cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6a1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6a2cull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece78u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b6a70; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b6a80;
L_10b6a70:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b6a80ull; f_101d3a0(c);
L_10b6a80:;
    c->x[8] = (uint64_t)(0ull | 0x200000002ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xdull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b6a98ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x83f90000u);
    c->x[9] = (uint32_t)(0x77d70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5836u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x110eu);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x164u);
    g_st64_u(c, 0x1a77u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ece80u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b6accull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b6ad4ull; f_19935a8(c);
    c->x[20] = 0x1c94b34ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6af0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6b00ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece88u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b6b44; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b6b54;
L_10b6b44:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b6b54ull; f_101d3a0(c);
L_10b6b54:;
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xeull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b6b6cull; f_1993828(c);
    c->x[8] = (uint32_t)(0x54a50000u);
    c->x[9] = (uint32_t)(0xfba20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa6eeu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd9b6u);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x166u);
    g_st64_u(c, 0x1a77u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ece90u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b6ba0ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x10b6ba8ull; f_19935a8(c);
    c->x[20] = 0x1c94b44ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x10b6bc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x10b6bd4ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ece98u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x74fffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_10b6c18; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_10b6c28;
L_10b6c18:;
    g_ld64_r(c, 0, 0x25eaab0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x10b6c28ull; f_101d3a0(c);
L_10b6c28:;
    c->x[8] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x10b6c3cull; f_1993828(c);
    c->x[8] = (uint32_t)(0xbd550000u);
    c->x[9] = (uint32_t)(0x6f2d0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfa1au);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x68e2u);
    g_stp32_d(c, 0x154d28u);
    c->x[8] = (uint32_t)(0x175u);
    g_st64_u(c, 0x1a77u);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25ecea0u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x10b6c70ull; f_1993608(c);
    g_ldp64_d(c, 0x15528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_10b6ca8; }
    c->x[10] = (uint64_t)(0x25ec000ull);
    c->x[11] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x7554au);
    g_ld64_u(c, 0x7596bu);
L_10b6c8c:;
    g_ldst_s(c, 0x85d0cu);
    g_lds_u(c, 0x180098du);
    g_addsub_rs(c, 0x1a13fu);
    g_ldst_x(c, 0x59b54cu);
    g_lds_u(c, 0x1800d8du);
    g_ldst_x(c, 0x59b56cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_10b6c8c; }
L_10b6ca8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_10b6cc0(Cpu *c) {
    FN_ENTER(0x10b6cc0ull);
L_10b6cc0:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_10b6cc8(Cpu *c) {
    FN_ENTER(0x10b6cc8ull);
L_10b6cc8:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_10b6cd0(Cpu *c) {
    FN_ENTER(0x10b6cd0ull);
L_10b6cd0:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_10b6cd8(Cpu *c) {
    FN_ENTER(0x10b6cd8ull);
L_10b6cd8:;
    g_ld32_u(c, 0x2c00u);
    return;
}
void f_10b6ce0(Cpu *c) {
    FN_ENTER(0x10b6ce0ull);
L_10b6ce0:;
    g_ld64_u(c, 0x1800u);
    return;
}
