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
void f_400019c(Cpu *c);
void f_41f3080(Cpu *c);
void f_421d028(Cpu *c);
void f_421dfac(Cpu *c);
void f_421e090(Cpu *c);
void f_421ee80(Cpu *c);
void f_421eef8(Cpu *c);
void f_421fca8(Cpu *c);
void f_4220f54(Cpu *c);
void f_42210fc(Cpu *c);
void f_42211bc(Cpu *c);
void f_422134c(Cpu *c);
void f_4221378(Cpu *c);
void f_42214c8(Cpu *c);
void f_4221524(Cpu *c);
void f_4221630(Cpu *c);
void f_4221698(Cpu *c);
void f_4221700(Cpu *c);
void f_4221784(Cpu *c);
void f_42218a8(Cpu *c);
void f_4221a68(Cpu *c);
void f_4221b8c(Cpu *c);
void f_4221d14(Cpu *c);
void f_4221e54(Cpu *c);
void f_4221ea0(Cpu *c);
void f_4221ef4(Cpu *c);
void f_422213c(Cpu *c);
void f_42222e8(Cpu *c);
void f_4222418(Cpu *c);
void f_4222558(Cpu *c);
void f_42225a4(Cpu *c);
void f_42225f8(Cpu *c);
void f_42226d8(Cpu *c);
void f_42227c4(Cpu *c);
void f_4222998(Cpu *c);
void f_4222a74(Cpu *c);
void f_4222b0c(Cpu *c);
void f_4222be8(Cpu *c);
void f_4222db8(Cpu *c);
void f_4222e94(Cpu *c);
void f_4222f28(Cpu *c);
void f_4223004(Cpu *c);
void f_4223290(Cpu *c);
void f_4223404(Cpu *c);
void f_422347c(Cpu *c);
void f_4223694(Cpu *c);
void f_42237d4(Cpu *c);
void f_4223828(Cpu *c);
void f_42240b8(Cpu *c);
void f_4224158(Cpu *c);
void f_42241cc(Cpu *c);
void f_4224280(Cpu *c);
void f_4224394(Cpu *c);
void f_42246e0(Cpu *c);
void f_42249bc(Cpu *c);
void f_4224abc(Cpu *c);
void f_4224b64(Cpu *c);
void f_4224c60(Cpu *c);
void f_4224c9c(Cpu *c);
void f_4225368(Cpu *c);
void f_42256ac(Cpu *c);
void f_42258c8(Cpu *c);
void f_4225ba0(Cpu *c);
void f_42280cc(Cpu *c);
void f_4228280(Cpu *c);
void f_422830c(Cpu *c);
void f_42283c8(Cpu *c);
void f_422857c(Cpu *c);
void f_422860c(Cpu *c);
void f_422880c(Cpu *c);
void f_4228990(Cpu *c);
void f_4228bb4(Cpu *c);
void f_4228dd8(Cpu *c);
void f_4228e9c(Cpu *c);
void f_4228f60(Cpu *c);
void f_4228ff4(Cpu *c);
void f_4229090(Cpu *c);
void f_4229124(Cpu *c);
void f_42291c0(Cpu *c);
void f_4229254(Cpu *c);
void f_42292f0(Cpu *c);
void f_4229384(Cpu *c);
void f_4229420(Cpu *c);
void f_422952c(Cpu *c);
void f_4229648(Cpu *c);
void f_4229664(Cpu *c);
void f_4229c24(Cpu *c);
void f_4229fc4(Cpu *c);
void f_422a654(Cpu *c);
void f_422a9ec(Cpu *c);
void f_422ad34(Cpu *c);
void f_422bac8(Cpu *c);
void f_422bb38(Cpu *c);
void f_422bb84(Cpu *c);
void f_422c550(Cpu *c);
void f_422cba0(Cpu *c);
void f_422cd68(Cpu *c);
void f_422ceac(Cpu *c);
void f_422d070(Cpu *c);
void f_422d0e8(Cpu *c);
void f_422d13c(Cpu *c);
void f_422d234(Cpu *c);
void f_422d32c(Cpu *c);
void f_422d430(Cpu *c);
void f_422d534(Cpu *c);
void f_422d630(Cpu *c);
void f_422d72c(Cpu *c);
void f_422d814(Cpu *c);
void f_422d8fc(Cpu *c);
void f_422d9f0(Cpu *c);
void f_422dbf0(Cpu *c);
void f_422dda8(Cpu *c);
void f_422ddf0(Cpu *c);
void f_422de30(Cpu *c);
void f_422de98(Cpu *c);
void f_422df00(Cpu *c);
void f_422df20(Cpu *c);
void f_422dfd8(Cpu *c);
void f_422e08c(Cpu *c);
void f_422e10c(Cpu *c);
void f_422e180(Cpu *c);
void f_422e238(Cpu *c);
void f_422e370(Cpu *c);
void f_422e420(Cpu *c);
void f_422e4e0(Cpu *c);
void f_422e5e0(Cpu *c);
void f_422e670(Cpu *c);
void f_422e69c(Cpu *c);
void f_422e6f0(Cpu *c);
void f_422e988(Cpu *c);
void f_422f048(Cpu *c);
void f_422f0c8(Cpu *c);
void f_422f1e0(Cpu *c);
void f_422f260(Cpu *c);
void f_422f34c(Cpu *c);
void f_422f3ac(Cpu *c);
void f_422f45c(Cpu *c);
void f_422f4e4(Cpu *c);
void f_422f594(Cpu *c);
void f_422f61c(Cpu *c);
void f_422f6ec(Cpu *c);
void f_422f890(Cpu *c);
void f_422faa0(Cpu *c);
void f_422fc44(Cpu *c);
void f_422fc88(Cpu *c);
void f_422fe94(Cpu *c);
void f_423006c(Cpu *c);
void f_42301a0(Cpu *c);
void f_42302b4(Cpu *c);
void f_42302f8(Cpu *c);
void f_4230430(Cpu *c);
void f_4230544(Cpu *c);
void f_4230588(Cpu *c);
void f_4230774(Cpu *c);
void f_42308f0(Cpu *c);
void f_4230b24(Cpu *c);
void f_4230bc0(Cpu *c);
void f_4230d7c(Cpu *c);
void f_4230dc0(Cpu *c);
void f_4230fe8(Cpu *c);
void f_4231168(Cpu *c);
void f_42311d4(Cpu *c);
void f_42316e4(Cpu *c);
void f_4231828(Cpu *c);
void f_42318d8(Cpu *c);
void f_4231960(Cpu *c);
void f_4231a94(Cpu *c);
void f_4231bc8(Cpu *c);
void f_4231c1c(Cpu *c);
void f_4232274(Cpu *c);
void f_42322b8(Cpu *c);
void f_42324b0(Cpu *c);
void f_4232660(Cpu *c);
void f_42327e8(Cpu *c);
void f_42328e0(Cpu *c);
void f_4232ab8(Cpu *c);
void f_4232b00(Cpu *c);
void f_4232c40(Cpu *c);
void f_4232f78(Cpu *c);
void f_4233134(Cpu *c);
void f_423317c(Cpu *c);
void f_42332f0(Cpu *c);
void f_42333bc(Cpu *c);
void f_4233428(Cpu *c);
void f_423359c(Cpu *c);
void f_42337dc(Cpu *c);
void f_423387c(Cpu *c);
void f_4233924(Cpu *c);
void f_42339a8(Cpu *c);
void f_4233af0(Cpu *c);
void f_4233ba0(Cpu *c);
void f_4233ca0(Cpu *c);
void f_4233e30(Cpu *c);
void f_4234078(Cpu *c);
void f_42342c8(Cpu *c);
void f_4234488(Cpu *c);
void f_4234650(Cpu *c);
void f_4234818(Cpu *c);
void f_42349e8(Cpu *c);
void f_4234bb0(Cpu *c);
void f_42bbeac(Cpu *c);
void f_42bc34c(Cpu *c);
void f_42bc49c(Cpu *c);
void f_42bc4ec(Cpu *c);
void f_42bc8ec(Cpu *c);
void f_42bca1c(Cpu *c);
void f_42bcb1c(Cpu *c);
void f_42bcdac(Cpu *c);
void f_42bcf5c(Cpu *c);
void f_42bd13c(Cpu *c);
void f_42bd18c(Cpu *c);
void f_42bd26c(Cpu *c);
void f_42bd2ac(Cpu *c);
void f_42bd2fc(Cpu *c);
void f_42bd46c(Cpu *c);
void f_42bd53c(Cpu *c);
void f_42bd69c(Cpu *c);
void f_42bd6dc(Cpu *c);
void f_42bd92c(Cpu *c);
void f_42bdacc(Cpu *c);
void f_42bdc9c(Cpu *c);
void f_42bddec(Cpu *c);
void f_42bdf9c(Cpu *c);
void f_42be1ec(Cpu *c);
void f_42be4cc(Cpu *c);
void f_42be4fc(Cpu *c);
void f_42be5cc(Cpu *c);
void f_42be70c(Cpu *c);
void f_42bea4c(Cpu *c);
void f_42beb7c(Cpu *c);
void f_42bf4dc(Cpu *c);
void f_42bf53c(Cpu *c);
void f_42bf5fc(Cpu *c);
void f_42bf78c(Cpu *c);
void f_42bf85c(Cpu *c);
void f_42bf89c(Cpu *c);
void f_42bf96c(Cpu *c);
void f_42bfabc(Cpu *c);
void f_42bfc0c(Cpu *c);
void f_42bfd1c(Cpu *c);
void f_42bfe1c(Cpu *c);
void f_42bfe7c(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c020c(Cpu *c);
void f_42c02ec(Cpu *c);
void f_42c044c(Cpu *c);
void f_42c048c(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c058c(Cpu *c);
void f_42c05bc(Cpu *c);
void f_42c06bc(Cpu *c);
void f_42c078c(Cpu *c);
void f_42c09fc(Cpu *c);
void f_42c0bac(Cpu *c);
void f_42c0eec(Cpu *c);
void f_42c11cc(Cpu *c);
void f_42c11dc(Cpu *c);
void f_42c125c(Cpu *c);
void f_42c134c(Cpu *c);
void f_42c1bec(Cpu *c);
void f_42c1c3c(Cpu *c);
void f_42c1cdc(Cpu *c);
void f_42c206c(Cpu *c);
void f_42c239c(Cpu *c);
void f_42c287c(Cpu *c);
void f_42c2cbc(Cpu *c);
void f_42c2dac(Cpu *c);
void f_42c30bc(Cpu *c);
void f_42c31dc(Cpu *c);
void f_42c33ec(Cpu *c);
void f_42c384c(Cpu *c);
void f_42c385c(Cpu *c);
void f_42c393c(Cpu *c);
void f_42c39ec(Cpu *c);
void f_42c3bfc(Cpu *c);
void f_42c3e2c(Cpu *c);
void f_42c3ebc(Cpu *c);
void f_42c3fcc(Cpu *c);
void f_42c49ac(Cpu *c);
void f_42c4a7c(Cpu *c);
void f_42c4d7c(Cpu *c);
void f_42c4e8c(Cpu *c);
void f_42c4f9c(Cpu *c);
void f_42c4ffc(Cpu *c);
void f_42c503c(Cpu *c);
void f_42c515c(Cpu *c);
void f_42c51ec(Cpu *c);
void f_42c520c(Cpu *c);
void f_42c53fc(Cpu *c);
void f_42c559c(Cpu *c);
void f_42c587c(Cpu *c);
void f_42c5a5c(Cpu *c);
void f_42c5acc(Cpu *c);
void f_42c5cdc(Cpu *c);
void f_42c5f9c(Cpu *c);
void f_42c640c(Cpu *c);
void f_42c64cc(Cpu *c);
void f_42c65ac(Cpu *c);
void f_42c6f1c(Cpu *c);
void f_42c70cc(Cpu *c);
void f_42c72dc(Cpu *c);
void f_42c751c(Cpu *c);
void f_42c758c(Cpu *c);
void f_42c761c(Cpu *c);
void f_42c768c(Cpu *c);
void f_42c789c(Cpu *c);
void f_42c796c(Cpu *c);
void f_42c7b8c(Cpu *c);
void f_42c7bac(Cpu *c);
void f_42c7e1c(Cpu *c);
void f_42c832c(Cpu *c);
void f_42c833c(Cpu *c);
void f_42c84dc(Cpu *c);
void f_42c887c(Cpu *c);
void f_42c89dc(Cpu *c);
void f_42c8abc(Cpu *c);
void f_42c8e6c(Cpu *c);
void f_42c8f1c(Cpu *c);
void f_42c906c(Cpu *c);
void f_42c949c(Cpu *c);
void f_42c95dc(Cpu *c);
void f_42c988c(Cpu *c);
void f_42c9d9c(Cpu *c);
void f_42c9ddc(Cpu *c);
void f_42ca09c(Cpu *c);
void f_42ca19c(Cpu *c);
void f_42ca61c(Cpu *c);
void f_42ca86c(Cpu *c);
void f_42cadcc(Cpu *c);
void f_42cb01c(Cpu *c);
void f_42cb03c(Cpu *c);
void f_42cb08c(Cpu *c);
void f_42cb19c(Cpu *c);
void f_42cb27c(Cpu *c);
void f_42cb34c(Cpu *c);
void f_42cb5fc(Cpu *c);
void f_42cb71c(Cpu *c);
void f_42cb7dc(Cpu *c);
void f_42cb82c(Cpu *c);
void f_42cb9cc(Cpu *c);
void f_42cba0c(Cpu *c);
void f_42cbbdc(Cpu *c);
void f_42cbd2c(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42cc20c(Cpu *c);
void f_42cc83c(Cpu *c);
void f_42cc96c(Cpu *c);
void f_42ccc6c(Cpu *c);
void f_42ccdec(Cpu *c);
void f_42cceac(Cpu *c);
void f_42ccebc(Cpu *c);
void f_42ccf4c(Cpu *c);
void f_42cd0ec(Cpu *c);
void f_42cd22c(Cpu *c);
void f_42cd2cc(Cpu *c);
void f_42cd4bc(Cpu *c);
void f_42cd4dc(Cpu *c);
void f_42cd59c(Cpu *c);
void f_42cd6ac(Cpu *c);
void f_42cd6fc(Cpu *c);
void f_42cd74c(Cpu *c);
void f_42cd77c(Cpu *c);
void f_42cdaec(Cpu *c);
void f_42cdf0c(Cpu *c);
void f_42ce05c(Cpu *c);
void f_42ce21c(Cpu *c);
void f_42ce68c(Cpu *c);
void f_421dfac(Cpu *c) {
    FN_ENTER(0x421dfacull);
L_421dfac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x4027fu);
    g_st64_u(c, 0x27fu);
    v_st_s(c, 0x41260u);
    if (c->x[20] == 0) { goto L_421e024; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_421e030; }
    g_addsub_is(c, 0x38e9fu);
    if (COND_HI(c)) { goto L_421dff4; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x20268u);
    g_st8_u(c, 0x40269u);
    goto L_421e000;
L_421dff4:;
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x421dffcull; f_42be70c(c);
    g_mov64(c, 0x8u);
L_421e000:;
    c->x[9] = (uint64_t)(c->x[8] + (c->x[20] << 3));
    g_stp64_d(c, 0x14d08u);
    g_st64_u(c, 0xa69u);
L_421e00c:;
    g_st64_u(c, 0x11fu);
    g_addi64(c, 0x1694u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_421e00c; }
L_421e024:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_421e030:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x421e038ull; f_42c7e1c(c);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_421e088; }
    g_ld64_u(c, 0x669u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_421e068; }
    g_addi64(c, 0x852au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_st64_u(c, 0x669u);
L_421e068:;
    g_addi64(c, 0x20269u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_421e080; }
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x4027fu);
    c->x[30] = 0x421e080ull; f_42c384c(c);
L_421e080:;
    g_mov64(c, 0x100u);
    c->x[30] = 0x421e088ull; f_42c054c(c);
L_421e088:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x421e090ull; f_42c384c(c);
    TAIL_CALL(f_421e090(c));
}
void f_421e090(Cpu *c) {
    FN_ENTER(0x421e090ull);
L_421e090:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x3307ffu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(0x46a7000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xeb8108u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x1449u);
    g_mov64(c, 0x278u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x110279u);
    g_stp64_d(c, 0x14d28u);
    g_addi64(c, 0x10274u);
    g_addi64(c, 0x120275u);
    v_st_s(c, 0x187300u);
    g_st8_u(c, 0x4426au);
    g_stp64_d(c, 0x74f39u);
    v_stp_p(c, 0x254c00u);
    v_stp_p(c, 0x354c00u);
    g_st64_u(c, 0x427fu);
    v_st_s(c, 0x441260u);
    v_st_s(c, 0x4c1260u);
    v_st_s(c, 0x541260u);
    v_st_s(c, 0x5c1260u);
    v_st_s(c, 0x641260u);
    v_st_s(c, 0x6c1260u);
    v_st_s(c, 0x741260u);
    v_st_s(c, 0x7c1260u);
    g_st64_u(c, 0x867fu);
    g_st64_u(c, 0xa78u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x421e128ull; f_42bcb1c(c);
    c->x[23] = 0x475e630ull;
    g_addi64(c, 0x182e0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_421e170; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x421e140u); }
    if ((uint32_t)c->x[0] == 0) { goto L_421e170; }
    c->x[22] = 0x475e4f0ull;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421e158ull; f_421d028(c);
    c->x[8] = 0x475e1f0ull;
    g_addi64(c, 0x182e0u);
    g_st64_u(c, 0x116u);
    g_st64_u(c, 0xae8u);
    c->x[30] = 0x421e170ull; f_42c01cc(c);
L_421e170:;
    g_ld64_u(c, 0xae8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_421e18c; }
    g_ldp64_d(c, 0x52041u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x421e18cull; f_422cba0(c);
L_421e18c:;
    g_ldp64_d(c, 0x54d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_421e1c4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_421e1a0:;
    g_ldst_x(c, 0x5ba900u);
    if (c->x[0] == 0) { goto L_421e1b0; }
    c->x[30] = 0x421e1acull; f_42ce21c(c);
    g_ldp64_d(c, 0x54d28u);
L_421e1b0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_421e1a0; }
L_421e1c4:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421e1ccull; f_42be70c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421e1e0ull; f_42c559c(c);
    c->x[23] = (uint64_t)(0x46be000ull);
    c->x[26] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x75ef7u);
    g_ld64_u(c, 0x3d75au);
    g_st64_u(c, 0x13ffu);
    g_stp64_d(c, 0x57f57u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e228; }
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x303e9u);
    g_stp64_d(c, 0xb7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x75c00u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x421e228ull; f_42cb08c(c);
L_421e228:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e23cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421e244ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421e258ull; f_42c02ec(c);
    g_ld64_r(c, 23, 0x46bef08u);
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0xf7f57u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e298; }
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x583e9u);
    g_stp64_d(c, 0x157d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x78400u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x421e298ull; f_42cb08c(c);
L_421e298:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e2acull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x421e2b4ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421e2c8ull; f_42bc4ec(c);
    g_ld64_r(c, 23, 0x46be858u);
    g_st64_u(c, 0x3bffu);
    g_stp64_d(c, 0x197f57u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e308; }
    g_addi64(c, 0x603e8u);
    g_addi64(c, 0x803e9u);
    g_stp64_d(c, 0x1f7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x42c00u);
    g_addi64(c, 0x783e1u);
    c->x[30] = 0x421e308ull; f_42cb08c(c);
L_421e308:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e31cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421e324ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421e338ull; f_42ccc6c(c);
    g_ld64_r(c, 23, 0x46beff8u);
    g_st64_u(c, 0x4fffu);
    g_stp64_d(c, 0x237f57u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e378; }
    g_addi64(c, 0x883e8u);
    g_addi64(c, 0xa83e9u);
    g_stp64_d(c, 0x297d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7fc00u);
    g_addi64(c, 0xa03e1u);
    c->x[30] = 0x421e378ull; f_42cb08c(c);
L_421e378:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e38cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421e394ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[23] = (uint64_t)(0x46be000ull);
    c->x[27] = (uint64_t)(0xffffffffffffffffull);
    g_ld64_u(c, 0x6bd08u);
    g_ld64_u(c, 0x16af7u);
    g_st64_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x2d7f57u);
    g_stp64_d(c, 0x15b68u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e3ec; }
    g_addi64(c, 0xb03e8u);
    g_addi64(c, 0xd03e9u);
    g_stp64_d(c, 0x337d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x16800u);
    g_addi64(c, 0xc83e1u);
    c->x[30] = 0x421e3ecull; f_42cb08c(c);
L_421e3ec:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e400ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421e408ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    g_ld8_u(c, 0x48268u);
    g_ld64_u(c, 0x9a69u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28d521u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421e428ull; f_42c49ac(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[23] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x5f108u);
    g_ld64_u(c, 0x592f7u);
    g_st64_u(c, 0x77ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x377f57u);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e478; }
    g_addi64(c, 0xd83e8u);
    g_addi64(c, 0xf83e9u);
    g_stp64_d(c, 0x3d7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x59000u);
    g_addi64(c, 0xf03e1u);
    c->x[30] = 0x421e478ull; f_42cb08c(c);
L_421e478:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e48cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421e494ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[23] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x7d508u);
    g_ld64_u(c, 0x7daf7u);
    g_st64_u(c, 0x8bffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x417f57u);
    g_stp64_d(c, 0x15b68u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e4e8; }
    g_addi64(c, 0x1003e8u);
    g_addi64(c, 0x1203e9u);
    g_stp64_d(c, 0x477d09u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7d800u);
    g_addi64(c, 0x1183e1u);
    c->x[30] = 0x421e4e8ull; f_42cb08c(c);
L_421e4e8:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e4fcull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421e504ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[23] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x64908u);
    g_ld64_u(c, 0x422f7u);
    g_st64_u(c, 0x9fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x4b7f57u);
    g_stp64_d(c, 0x15b68u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e558; }
    g_addi64(c, 0x1283e8u);
    g_addi64(c, 0x1483e9u);
    g_stp64_d(c, 0x517d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x42000u);
    g_addi64(c, 0x1403e1u);
    c->x[30] = 0x421e558ull; f_42cb08c(c);
L_421e558:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e56cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x421e574ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0x2c2eu);
    g_mov64(c, 0x2d7u);
    g_ld64_u(c, 0x64908u);
    g_addi64(c, 0x12bcu);
    g_ld8_u(c, 0x4826au);
    g_ld64_u(c, 0x9a6bu);
    g_st16_u(c, 0x22c9u);
    g_ldst_s(c, 0x18ceffu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x10108u);
    g_csel(c, 0x82f81u);
    g_stp64_d(c, 0x95bffu);
    g_stp64_d(c, 0x15b68u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421e5b8ull; f_42ccdec(c);
    g_ld64_r(c, 23, 0x46be2c0u);
    g_st64_u(c, 0xb3ffu);
    g_stp64_d(c, 0x557f57u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e5f8; }
    g_addi64(c, 0x1503e8u);
    g_addi64(c, 0x1703e9u);
    g_stp64_d(c, 0x5b7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x16000u);
    g_addi64(c, 0x1683e1u);
    c->x[30] = 0x421e5f8ull; f_42cb08c(c);
L_421e5f8:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e60cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x421e614ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint64_t)(0x2c00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2eull);
    g_ld64_u(c, 0x7dd08u);
    g_mov64(c, 0x2d7u);
    g_ld8_u(c, 0x4826au);
    g_ld64_u(c, 0x9a6bu);
    g_st64_u(c, 0xac9u);
    g_ldst_s(c, 0x18ceffu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x10108u);
    g_csel(c, 0x82f81u);
    g_stp64_d(c, 0x95bffu);
    g_stp64_d(c, 0x15b68u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421e658ull; f_42c7b8c(c);
    g_ld64_r(c, 23, 0x46bdc50u);
    g_st64_u(c, 0xc7ffu);
    g_stp64_d(c, 0x5f7f57u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e698; }
    g_addi64(c, 0x1783e8u);
    g_addi64(c, 0x1983e9u);
    g_stp64_d(c, 0x657d09u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x62800u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x421e698ull; f_42cb08c(c);
L_421e698:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e6acull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x421e6b4ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x182d7u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_ld64_u(c, 0x4e108u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15b68u);
    hle_memset(c);
    g_ld8_u(c, 0x48268u);
    g_ld64_u(c, 0x9a69u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82781u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421e6f4ull; f_42c206c(c);
    g_ld64_r(c, 23, 0x46be608u);
    g_st64_u(c, 0xdbffu);
    g_stp64_d(c, 0x697f57u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e734; }
    g_addi64(c, 0x1a03e8u);
    g_addi64(c, 0x1c03e9u);
    g_stp64_d(c, 0x6f7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x30400u);
    g_addi64(c, 0x1b83e1u);
    c->x[30] = 0x421e734ull; f_42cb08c(c);
L_421e734:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e748ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x421e750ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x182d7u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_ld64_u(c, 0x68108u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15b68u);
    hle_memset(c);
    g_ld8_u(c, 0x48268u);
    g_ld64_u(c, 0x9a69u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82781u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421e790ull; f_42c64cc(c);
    g_ld64_r(c, 23, 0x46bebc8u);
    g_st64_u(c, 0xefffu);
    g_stp64_d(c, 0x737f57u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e7d0; }
    g_addi64(c, 0x1c83e8u);
    g_addi64(c, 0x1e83e9u);
    g_stp64_d(c, 0x797d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x5e400u);
    g_addi64(c, 0x1e03e1u);
    c->x[30] = 0x421e7d0ull; f_42cb08c(c);
L_421e7d0:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e7e4ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x421e7ecull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x182d7u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_ld64_u(c, 0x7b108u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15b68u);
    hle_memset(c);
    g_ld8_u(c, 0x48268u);
    g_ld64_u(c, 0x9a69u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82781u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421e82cull; f_42c4d7c(c);
    g_ld64_r(c, 23, 0x46bef98u);
    g_st64_u(c, 0x103ffu);
    g_stp64_d(c, 0x7d7f57u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e870; }
    g_addi64(c, 0x1f03e8u);
    g_addi64(c, 0x2103e9u);
    g_st64_u(c, 0x10be8u);
    g_st64_u(c, 0x107e9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7cc00u);
    g_addi64(c, 0x2083e1u);
    c->x[30] = 0x421e870ull; f_42cb08c(c);
L_421e870:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e884ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x421e88cull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x182d7u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_ld64_u(c, 0x5e108u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15b68u);
    hle_memset(c);
    g_ld8_u(c, 0x48268u);
    g_ld64_u(c, 0x9a69u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82781u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421e8ccull; f_42bc34c(c);
    g_ld64_r(c, 23, 0x46bdf90u);
    g_st64_u(c, 0x113fau);
    g_st64_u(c, 0x117ffu);
    g_st64_u(c, 0x10ff7u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e914; }
    g_addi64(c, 0x2183e8u);
    g_addi64(c, 0x2383e9u);
    g_st64_u(c, 0x11fe8u);
    g_st64_u(c, 0x11be9u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7c800u);
    g_addi64(c, 0x2303e1u);
    c->x[30] = 0x421e914ull; f_42cb08c(c);
L_421e914:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e928ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x440u);
    c->x[30] = 0x421e930ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x182c0u);
    g_ld64_u(c, 0x6a908u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_stp64_d(c, 0x15b69u);
    g_st64_u(c, 0xac8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x421e958ull; f_42c11dc(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[23] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x4f508u);
    g_ld64_u(c, 0x7baf7u);
    g_st64_u(c, 0x127fau);
    g_st64_u(c, 0x12bffu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xa8108u);
    g_st64_u(c, 0x123f7u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0xac8u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421e9b8; }
    g_addi64(c, 0x2403e8u);
    g_addi64(c, 0x2603e9u);
    g_st64_u(c, 0x133e8u);
    g_st64_u(c, 0x12fe9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7b800u);
    g_addi64(c, 0x2583e1u);
    c->x[30] = 0x421e9b8ull; f_42cb08c(c);
L_421e9b8:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421e9ccull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x440u);
    c->x[30] = 0x421e9d4ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x182c0u);
    g_ld64_u(c, 0x56108u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_stp64_d(c, 0x15b69u);
    g_st64_u(c, 0xac8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x421e9fcull; f_42c796c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[23] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x12508u);
    g_ld64_u(c, 0x7ef7u);
    g_st64_u(c, 0x13bfau);
    g_st64_u(c, 0x13fffu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xa8108u);
    g_st64_u(c, 0x137f7u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0xac8u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421ea58; }
    g_addi64(c, 0x2683e8u);
    g_addi64(c, 0xf87a9u);
    g_stp64_d(c, 0xc17509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7c00u);
    g_addi64(c, 0x1007a1u);
    c->x[30] = 0x421ea58ull; f_42cb08c(c);
L_421ea58:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421ea6cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421ea74ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[23] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x102c0u);
    g_ld64_u(c, 0x232f7u);
    g_addi64(c, 0x102e8u);
    g_stp64_d(c, 0x15b68u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x421ea94ull; f_42c239c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[28] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x8908u);
    g_ld64_u(c, 0x6d79cu);
    g_ldst_s(c, 0x1200fbfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xc5775cu);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x388u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421eae4; }
    g_addi64(c, 0xf07a8u);
    g_addi64(c, 0xd07a9u);
    g_stp64_d(c, 0xcb7509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x6d400u);
    g_addi64(c, 0xd87a1u);
    c->x[30] = 0x421eae4ull; f_42cb08c(c);
L_421eae4:;
    g_lds_u(c, 0x1800b88u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421eaf8ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421eb00ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x102e8u);
    g_addi64(c, 0x102c0u);
    g_stp64_d(c, 0x15b68u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x421eb18ull; f_42c239c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[23] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x1e508u);
    g_ld64_u(c, 0x19af7u);
    g_ldst_s(c, 0x1480fbfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xcf7757u);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421eb68; }
    g_addi64(c, 0xc87a8u);
    g_addi64(c, 0xa87a9u);
    g_stp64_d(c, 0xd57509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x19800u);
    g_addi64(c, 0xb07a1u);
    c->x[30] = 0x421eb68ull; f_42cb08c(c);
L_421eb68:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421eb7cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421eb84ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46bf000ull);
    c->x[23] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x9108u);
    g_ld64_u(c, 0x116f7u);
    g_ldst_s(c, 0x1700fbfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xd97757u);
    g_stp64_d(c, 0x15b68u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421ebd8; }
    g_addi64(c, 0xa07a8u);
    g_addi64(c, 0x807a9u);
    g_stp64_d(c, 0xdf7509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x11400u);
    g_addi64(c, 0x887a1u);
    c->x[30] = 0x421ebd8ull; f_42cb08c(c);
L_421ebd8:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421ebecull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421ebf4ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[23] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x61908u);
    g_ld64_u(c, 0x506f7u);
    g_ldst_s(c, 0x1980fbfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xe37757u);
    g_stp64_d(c, 0x15b68u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421ec48; }
    g_addi64(c, 0x787a8u);
    g_addi64(c, 0x587a9u);
    g_stp64_d(c, 0xe97509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x50400u);
    g_addi64(c, 0x607a1u);
    c->x[30] = 0x421ec48ull; f_42cb08c(c);
L_421ec48:;
    g_lds_u(c, 0x1800ae8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421ec5cull; f_42210fc(c);
    g_addi64(c, 0x3303ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
    g_mov64(c, 0x16u);
    g_addi64(c, 0x182e0u);
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    c->x[30] = 0x421ec90ull; f_42c520c(c);
    goto L_421ee24;
    goto L_421eca0;
    goto L_421eca0;
    goto L_421eca0;
L_421eca0:;
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    c->x[30] = 0x421ecb8ull; f_42c4e8c(c);
    g_mov64(c, 0x2e0u);
    goto L_421edb4;
    goto L_421ecc4;
L_421ecc4:;
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x2d8u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x60300u);
    g_mov64(c, 0x33bu);
    g_addi64(c, 0x48319u);
    g_addi64(c, 0x3031au);
    c->x[30] = 0x421ece4ull; f_42c5f9c(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x421ececull; f_42c5f9c(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x421ecf4ull; f_42c5f9c(c);
    goto L_421ed64;
    goto L_421ecfc;
L_421ecfc:;
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x2d8u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x60300u);
    g_mov64(c, 0x33bu);
    g_addi64(c, 0x48319u);
    g_addi64(c, 0x3031au);
    c->x[30] = 0x421ed1cull; f_42cbbdc(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x421ed24ull; f_42cbbdc(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x421ed2cull; f_42cbbdc(c);
    goto L_421ed64;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    g_ld64_u(c, 0x55908u);
    goto L_421ed54;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    g_ld64_u(c, 0x24908u);
L_421ed54:;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2d8u);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x308u);
L_421ed64:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x421ed6cull; f_42cbbdc(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x421ed74ull; f_42c4e8c(c);
    g_mov64(c, 0x300u);
    goto L_421edb4;
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x100u);
    goto L_421edb4;
    goto L_421eda0;
    goto L_421eda0;
    goto L_421eda0;
L_421eda0:;
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x20u);
L_421edb4:;
    c->x[30] = 0x421edb8ull; f_42c054c(c);
    goto L_421ee24;
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    g_mov64(c, 0x16u);
L_421edc8:;
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_421ee08; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_421edf4; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xe68u);
L_421edf4:;
    g_addsub_rs(c, 0x1839fu);
    if (COND_NE(c)) { goto L_421ee04; }
    g_st8_u(c, 0x37fu);
    goto L_421ee08;
L_421ee04:;
    c->x[30] = 0x421ee08ull; f_42c054c(c);
L_421ee08:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x421ee10ull; f_42c4e8c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421ee18ull; f_42c384c(c);
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    g_mov64(c, 0x16u);
L_421ee24:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421ee2cull; f_42bd46c(c);
    g_ldp64_d(c, 0x54d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_421ee64; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_421ee40:;
    g_ldst_x(c, 0x5ba900u);
    if (c->x[0] == 0) { goto L_421ee50; }
    c->x[30] = 0x421ee4cull; f_42c7bac(c);
    g_ldp64_d(c, 0x54d28u);
L_421ee50:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_421ee40; }
L_421ee64:;
    c->x[30] = 0x421ee68ull; f_42cceac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x421ee70ull; f_42c72dc(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x421ee78ull; f_42cbbdc(c);
    __asm__ volatile("" ::: "memory"); goto L_421edc8;
    c->x[30] = 0x421ee80ull; f_41f3080(c);
    TAIL_CALL(f_421ee80(c));
}
void f_421ee80(Cpu *c) {
    FN_ENTER(0x421ee80ull);
L_421ee80:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x18280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_421eed4; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x421eea4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_421eed4; }
    c->x[19] = 0x475e4f0ull;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x421eebcull; f_421d028(c);
    c->x[8] = 0x475e1f0ull;
    g_addi64(c, 0x18280u);
    g_st64_u(c, 0x113u);
    g_st64_u(c, 0xa88u);
    c->x[30] = 0x421eed4ull; f_42c01cc(c);
L_421eed4:;
    g_ld64_u(c, 0xa80u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18280u);
    c->x[30] = 0x421eef0ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x421eef8ull; f_42c384c(c);
    TAIL_CALL(f_421eef8(c));
}
void f_421eef8(Cpu *c) {
    FN_ENTER(0x421eef8ull);
L_421eef8:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x3407ffu);
    c->x[8] = (uint64_t)(0x46a7000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0xeb8108u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    c->x[28] = (uint64_t)(0xffffffffffffffffull);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    g_stp64_d(c, 0x14f88u);
    g_mov64(c, 0x27au);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x11027bu);
    g_addi64(c, 0x128268u);
    g_addi64(c, 0x10274u);
    g_addi64(c, 0x120275u);
    v_st_s(c, 0x187340u);
    g_st8_u(c, 0x44269u);
    g_stp64_d(c, 0x74f7bu);
    v_stp_p(c, 0x254c00u);
    v_stp_p(c, 0x354c00u);
    g_st64_u(c, 0x427fu);
    v_st_s(c, 0x441260u);
    v_st_s(c, 0x4c1260u);
    v_st_s(c, 0x541260u);
    v_st_s(c, 0x5c1260u);
    v_st_s(c, 0x641260u);
    v_st_s(c, 0x6c1260u);
    v_st_s(c, 0x741260u);
    v_st_s(c, 0x7c1260u);
    g_st64_u(c, 0x867fu);
    g_st64_u(c, 0xa7au);
    v_st_u(c, 0x1100u);
    g_st64_u(c, 0x927fu);
    c->x[1] = (uint64_t)(0x45f0000ull);
    g_st64_u(c, 0xff4u);
    g_addi64(c, 0xd4d021u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x421efb8ull; f_42bfe7c(c);
    g_addsub_rs(c, 0x1e27fu);
    g_st64_u(c, 0xbf5u);
    if (COND_EQ(c)) { goto L_421efd0; }
    g_ldp64_d(c, 0x56041u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x421efd0ull; f_422cba0(c);
L_421efd0:;
    g_ldp64_d(c, 0x54d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_421f008; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_421efe4:;
    g_ldst_x(c, 0x5ba900u);
    if (c->x[0] == 0) { goto L_421eff4; }
    c->x[30] = 0x421eff0ull; f_42ce21c(c);
    g_ldp64_d(c, 0x54d28u);
L_421eff4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_421efe4; }
L_421f008:;
    if (((c->x[22] >> 3) & 1) == 0) { goto L_421f0f4; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421f014ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421f028ull; f_42c559c(c);
    c->x[21] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x75eb5u);
    g_ld64_u(c, 0x3d694u);
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x137e95u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f070; }
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x683e9u);
    g_stp64_d(c, 0x197d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x75c00u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x421f070ull; f_42cb08c(c);
L_421f070:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f084ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421f08cull; f_42be70c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421f0a0ull; f_42c02ec(c);
    g_ld64_r(c, 21, 0x46bef08u);
    g_st64_u(c, 0x43ffu);
    g_stp64_d(c, 0x1d7e95u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f0e0; }
    g_addi64(c, 0x703e8u);
    g_addi64(c, 0x903e9u);
    g_stp64_d(c, 0x237d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x78400u);
    g_addi64(c, 0x883e1u);
    c->x[30] = 0x421f0e0ull; f_42cb08c(c);
L_421f0e0:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f0f4ull; f_42210fc(c);
L_421f0f4:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_421f3bc; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x421f100ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421f114ull; f_42bc4ec(c);
    c->x[20] = (uint64_t)(0x46be000ull);
    c->x[25] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x42e94u);
    g_ld64_u(c, 0x3d739u);
    g_st64_u(c, 0x57ffu);
    g_stp64_d(c, 0x277f34u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f15c; }
    g_addi64(c, 0x983e8u);
    g_addi64(c, 0xb83e9u);
    g_stp64_d(c, 0x2d7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x42c00u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x421f15cull; f_42cb08c(c);
L_421f15c:;
    g_lds_u(c, 0x1800a88u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f170ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421f178ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421f18cull; f_42ccc6c(c);
    g_ld64_r(c, 20, 0x46beff8u);
    g_st64_u(c, 0x6bffu);
    g_stp64_d(c, 0x317f34u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f1cc; }
    g_addi64(c, 0xc03e8u);
    g_addi64(c, 0xe03e9u);
    g_stp64_d(c, 0x377d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7fc00u);
    g_addi64(c, 0xd83e1u);
    c->x[30] = 0x421f1ccull; f_42cb08c(c);
L_421f1cc:;
    g_lds_u(c, 0x1800a88u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f1e0ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421f1e8ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6bd08u);
    g_ld64_u(c, 0x16a94u);
    g_st64_u(c, 0x7fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x3b7f34u);
    g_stp64_d(c, 0x16388u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f23c; }
    g_addi64(c, 0xe83e8u);
    g_addi64(c, 0x1083e9u);
    g_stp64_d(c, 0x417d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x16800u);
    g_addi64(c, 0x1003e1u);
    c->x[30] = 0x421f23cull; f_42cb08c(c);
L_421f23c:;
    g_lds_u(c, 0x1800a88u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f250ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421f258ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    g_ld8_u(c, 0x2e8u);
    g_ld64_u(c, 0xae9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28dd21u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x421f278ull; f_42c49ac(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x5f108u);
    g_ld64_u(c, 0x59294u);
    g_st64_u(c, 0x93ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x457f34u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f2c8; }
    g_addi64(c, 0x1103e8u);
    g_addi64(c, 0x1303e9u);
    g_stp64_d(c, 0x4b7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x59000u);
    g_addi64(c, 0x1283e1u);
    c->x[30] = 0x421f2c8ull; f_42cb08c(c);
L_421f2c8:;
    g_lds_u(c, 0x1800a88u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f2dcull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421f2e4ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x7d508u);
    g_ld64_u(c, 0x7da94u);
    g_st64_u(c, 0xa7ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x4f7f34u);
    g_stp64_d(c, 0x16388u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f338; }
    g_addi64(c, 0x1383e8u);
    g_addi64(c, 0x1583e9u);
    g_stp64_d(c, 0x557d09u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7d800u);
    g_addi64(c, 0x1503e1u);
    c->x[30] = 0x421f338ull; f_42cb08c(c);
L_421f338:;
    g_lds_u(c, 0x1800a88u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f34cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421f354ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x64908u);
    g_ld64_u(c, 0x42294u);
    g_st64_u(c, 0xbbffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x597f34u);
    g_stp64_d(c, 0x16388u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f3a8; }
    g_addi64(c, 0x1603e8u);
    g_addi64(c, 0x1803e9u);
    g_stp64_d(c, 0x5f7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x42000u);
    g_addi64(c, 0x1783e1u);
    c->x[30] = 0x421f3a8ull; f_42cb08c(c);
L_421f3a8:;
    g_lds_u(c, 0x1800a88u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f3bcull; f_42210fc(c);
L_421f3bc:;
    if (((c->x[22] >> 4) & 1) == 0) { goto L_421f644; }
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x421f3c8ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x18319u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_ld64_u(c, 0x4e108u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x16388u);
    hle_memset(c);
    g_ld8_u(c, 0x2e8u);
    g_ld64_u(c, 0xae9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28dd21u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x421f408ull; f_42c206c(c);
    c->x[21] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x306b5u);
    g_ld64_u(c, 0x3d694u);
    g_st64_u(c, 0xcfffu);
    g_stp64_d(c, 0x637e95u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f450; }
    g_addi64(c, 0x1883e8u);
    g_addi64(c, 0x1a83e9u);
    g_stp64_d(c, 0x697d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x30400u);
    g_addi64(c, 0x1a03e1u);
    c->x[30] = 0x421f450ull; f_42cb08c(c);
L_421f450:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f464ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x421f46cull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x18319u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_ld64_u(c, 0x68108u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x12f5u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x16388u);
    hle_memset(c);
    g_ld8_u(c, 0x2e8u);
    g_ld64_u(c, 0xae9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x826a1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x421f4b0ull; f_42c64cc(c);
    g_ld64_r(c, 25, 0x46bebc8u);
    g_st64_u(c, 0xe3ffu);
    g_stp64_d(c, 0x6d7e99u);
    g_ld64_u(c, 0x328u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f4f0; }
    g_addi64(c, 0x1b03e8u);
    g_addi64(c, 0x1d03e9u);
    g_stp64_d(c, 0x737d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x5e400u);
    g_addi64(c, 0x1c83e1u);
    c->x[30] = 0x421f4f0ull; f_42cb08c(c);
L_421f4f0:;
    g_lds_u(c, 0x1800b28u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f504ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x421f50cull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x18319u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_ld64_u(c, 0x7b108u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x16388u);
    hle_memset(c);
    g_ld8_u(c, 0x2e8u);
    g_ld64_u(c, 0xae9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x826a1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x421f54cull; f_42c4d7c(c);
    g_ld64_r(c, 25, 0x46bef98u);
    g_st64_u(c, 0xf7ffu);
    g_stp64_d(c, 0x777e99u);
    g_ld64_u(c, 0x328u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f58c; }
    g_addi64(c, 0x1d83e8u);
    g_addi64(c, 0x1f83e9u);
    g_stp64_d(c, 0x7d7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7cc00u);
    g_addi64(c, 0x1f03e1u);
    c->x[30] = 0x421f58cull; f_42cb08c(c);
L_421f58c:;
    g_lds_u(c, 0x1800b28u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f5a0ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x421f5a8ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x18319u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_ld64_u(c, 0x5e108u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x16388u);
    hle_memset(c);
    g_ld8_u(c, 0x2e8u);
    g_ld64_u(c, 0xae9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x826a1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x421f5e8ull; f_42bc34c(c);
    g_ld64_r(c, 21, 0x46bdf90u);
    g_st64_u(c, 0x107f4u);
    g_st64_u(c, 0x10bffu);
    g_st64_u(c, 0x103f5u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f630; }
    g_addi64(c, 0x2003e8u);
    g_addi64(c, 0x2203e9u);
    g_st64_u(c, 0x113e8u);
    g_st64_u(c, 0x10fe9u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7c800u);
    g_addi64(c, 0x2183e1u);
    c->x[30] = 0x421f630ull; f_42cb08c(c);
L_421f630:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f644ull; f_42210fc(c);
L_421f644:;
    if (((c->x[22] >> 1) & 1) == 0) { goto L_421f7a0; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x421f650ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0x2c2eu);
    g_mov64(c, 0x319u);
    g_ld64_u(c, 0x64908u);
    g_ld8_u(c, 0x2eau);
    g_ld64_u(c, 0xaebu);
    g_st16_u(c, 0x2309u);
    g_ldst_s(c, 0x18cf3fu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x10108u);
    g_csel(c, 0x28dd61u);
    g_stp64_d(c, 0x963ffu);
    g_stp64_d(c, 0x16388u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x421f690ull; f_42ccdec(c);
    c->x[21] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x162b5u);
    g_ld64_u(c, 0x3d694u);
    g_st64_u(c, 0x11fffu);
    g_st64_u(c, 0x117f5u);
    g_st64_u(c, 0x11bf4u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f6e0; }
    g_addi64(c, 0x2283e8u);
    g_addi64(c, 0x2483e9u);
    g_st64_u(c, 0x127e8u);
    g_st64_u(c, 0x123e9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x16000u);
    g_addi64(c, 0x2403e1u);
    c->x[30] = 0x421f6e0ull; f_42cb08c(c);
L_421f6e0:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f6f4ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x421f6fcull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint64_t)(0x2c00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2eull);
    g_ld64_u(c, 0x7dd08u);
    g_mov64(c, 0x319u);
    g_ld8_u(c, 0x2eau);
    g_addi64(c, 0x12ecu);
    g_ld64_u(c, 0xaebu);
    g_st64_u(c, 0xb09u);
    g_ldst_s(c, 0x18cf3fu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x10108u);
    g_csel(c, 0x82d81u);
    g_stp64_d(c, 0x963ffu);
    g_stp64_d(c, 0x16388u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x421f744ull; f_42c7b8c(c);
    g_ld64_r(c, 21, 0x46bdc50u);
    g_st64_u(c, 0x12ff4u);
    g_st64_u(c, 0x133ffu);
    g_st64_u(c, 0x12bf5u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f78c; }
    g_addi64(c, 0x2503e8u);
    g_addi64(c, 0x2703e9u);
    g_st64_u(c, 0x13be8u);
    g_st64_u(c, 0x137e9u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x62800u);
    g_addi64(c, 0x2683e1u);
    c->x[30] = 0x421f78cull; f_42cb08c(c);
L_421f78c:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f7a0ull; f_42210fc(c);
L_421f7a0:;
    if (((c->x[22] >> 2) & 1) == 0) { goto L_421f9f8; }
    c->x[0] = (uint32_t)(0x440u);
    c->x[30] = 0x421f7acull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x18300u);
    g_ld64_u(c, 0x6a908u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_stp64_d(c, 0x16389u);
    g_st64_u(c, 0xb08u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x421f7d4ull; f_42c11dc(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[21] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x4f508u);
    g_ld64_u(c, 0x7bab5u);
    g_ld64_u(c, 0x3d694u);
    g_st64_u(c, 0x147ffu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xa8108u);
    g_st64_u(c, 0x13ff5u);
    g_st64_u(c, 0x143f4u);
    g_st64_u(c, 0x309u);
    g_st64_u(c, 0xb08u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f838; }
    g_addi64(c, 0x2783e8u);
    g_addi64(c, 0xf87a9u);
    g_stp64_d(c, 0xc17509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7b800u);
    g_addi64(c, 0x1007a1u);
    c->x[30] = 0x421f838ull; f_42cb08c(c);
L_421f838:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f84cull; f_42210fc(c);
    c->x[0] = (uint32_t)(0x440u);
    c->x[30] = 0x421f854ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x18300u);
    g_ld64_u(c, 0x56108u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_stp64_d(c, 0x16389u);
    g_st64_u(c, 0xb08u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x421f87cull; f_42c796c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x12508u);
    g_ld64_u(c, 0x7eb5u);
    g_ldst_s(c, 0x1200fbfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xa8108u);
    g_stp64_d(c, 0xc57695u);
    g_st64_u(c, 0x309u);
    g_st64_u(c, 0xb08u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f8d4; }
    g_addi64(c, 0xf07a8u);
    g_addi64(c, 0xd07a9u);
    g_stp64_d(c, 0xcb7509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7c00u);
    g_addi64(c, 0xd87a1u);
    c->x[30] = 0x421f8d4ull; f_42cb08c(c);
L_421f8d4:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f8e8ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421f8f0ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x10300u);
    g_ld64_u(c, 0x232b5u);
    g_addi64(c, 0x102a8u);
    g_stp64_d(c, 0x16388u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x421f910ull; f_42c239c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[25] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x8908u);
    g_ld64_u(c, 0x6d739u);
    g_ldst_s(c, 0x1480fbfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xcf7699u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x328u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f960; }
    g_addi64(c, 0xc87a8u);
    g_addi64(c, 0xa87a9u);
    g_stp64_d(c, 0xd57509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x6d400u);
    g_addi64(c, 0xb07a1u);
    c->x[30] = 0x421f960ull; f_42cb08c(c);
L_421f960:;
    g_lds_u(c, 0x1800b28u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f974ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x421f97cull; f_42be70c(c);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x102a8u);
    g_addi64(c, 0x10300u);
    g_stp64_d(c, 0x16388u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x421f994ull; f_42c239c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x1e508u);
    g_ld64_u(c, 0x19ab5u);
    g_ldst_s(c, 0x1700fbfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xd97695u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421f9e4; }
    g_addi64(c, 0xa07a8u);
    g_addi64(c, 0x807a9u);
    g_stp64_d(c, 0xdf7509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x19800u);
    g_addi64(c, 0x887a1u);
    c->x[30] = 0x421f9e4ull; f_42cb08c(c);
L_421f9e4:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x421f9f8ull; f_42210fc(c);
L_421f9f8:;
    if (((c->x[22] >> 5) & 1) == 0) { goto L_421fae4; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421fa04ull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46bf000ull);
    c->x[21] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x9108u);
    g_ld64_u(c, 0x116b5u);
    g_ld64_u(c, 0x3d694u);
    g_ldst_s(c, 0x1980fbfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xe37695u);
    g_stp64_d(c, 0x15b88u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421fa60; }
    g_addi64(c, 0x787a8u);
    g_addi64(c, 0x587a9u);
    g_stp64_d(c, 0xe97509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x11400u);
    g_addi64(c, 0x607a1u);
    c->x[30] = 0x421fa60ull; f_42cb08c(c);
L_421fa60:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421fa74ull; f_42210fc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x421fa7cull; f_42be70c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x61908u);
    g_ld64_u(c, 0x506b5u);
    g_st64_u(c, 0x1bffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x97e95u);
    g_stp64_d(c, 0x15b88u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421fad0; }
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x403e9u);
    g_stp64_d(c, 0xf7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x50400u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x421fad0ull; f_42cb08c(c);
L_421fad0:;
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x421fae4ull; f_42210fc(c);
L_421fae4:;
    g_addi64(c, 0x3403ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
    goto L_421fb24;
    goto L_421fb24;
    goto L_421fb24;
    goto L_421fb30;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x35cu);
    g_ld64_u(c, 0x55908u);
    goto L_421fb68;
L_421fb24:;
    g_mov64(c, 0x35cu);
    g_mov64(c, 0x16u);
    goto L_421fbb0;
L_421fb30:;
    g_mov64(c, 0x16u);
    g_addi64(c, 0x60300u);
    g_mov64(c, 0x35cu);
    g_addi64(c, 0x48317u);
    g_addi64(c, 0x3031au);
    c->x[30] = 0x421fb48ull; f_42c5f9c(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x421fb50ull; f_42c5f9c(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x421fb58ull; f_42c5f9c(c);
    goto L_421fba8;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x35cu);
    g_ld64_u(c, 0x24908u);
L_421fb68:;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x308u);
    goto L_421fba8;
    goto L_421fb80;
    goto L_421fbc8;
L_421fb80:;
    g_mov64(c, 0x16u);
    g_addi64(c, 0x60300u);
    g_mov64(c, 0x35cu);
    g_addi64(c, 0x48317u);
    g_addi64(c, 0x3031au);
    c->x[30] = 0x421fb98ull; f_42cbbdc(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x421fba0ull; f_42cbbdc(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x421fba8ull; f_42cbbdc(c);
L_421fba8:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x421fbb0ull; f_42cbbdc(c);
L_421fbb0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x421fbb8ull; f_42c4e8c(c);
    goto L_421fbd0;
    goto L_421fbc8;
    goto L_421fbc8;
    goto L_421fbc8;
L_421fbc8:;
    g_mov64(c, 0x35cu);
    g_mov64(c, 0x16u);
L_421fbd0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x421fbd8ull; f_42c054c(c);
    goto L_421fc54;
    g_mov64(c, 0x35cu);
    g_mov64(c, 0x16u);
L_421fbe4:;
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x421fbecull; f_42cbbdc(c);
    goto L_421fbf8;
    g_mov64(c, 0x35cu);
    g_mov64(c, 0x16u);
L_421fbf8:;
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_421fc3c; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_421fc28; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xe68u);
L_421fc28:;
    g_addsub_rs(c, 0x1839fu);
    if (COND_NE(c)) { goto L_421fc38; }
    g_st8_u(c, 0x37fu);
    goto L_421fc3c;
L_421fc38:;
    c->x[30] = 0x421fc3cull; f_42c054c(c);
L_421fc3c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x421fc44ull; f_42c4e8c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421fc4cull; f_42c384c(c);
    g_mov64(c, 0x35cu);
    g_mov64(c, 0x16u);
L_421fc54:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x421fc5cull; f_42bd46c(c);
    g_ldp64_d(c, 0x54d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_421fc94; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_421fc70:;
    g_ldst_x(c, 0x5ba900u);
    if (c->x[0] == 0) { goto L_421fc80; }
    c->x[30] = 0x421fc7cull; f_42c7bac(c);
    g_ldp64_d(c, 0x54d28u);
L_421fc80:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_421fc70; }
L_421fc94:;
    c->x[30] = 0x421fc98ull; f_42cceac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x421fca0ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_421fbe4;
    c->x[30] = 0x421fca8ull; f_41f3080(c);
    TAIL_CALL(f_421fca8(c));
}
void f_421fca8(Cpu *c) {
    FN_ENTER(0x421fca8ull);
L_421fca8:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x4607ffu);
    c->x[8] = (uint64_t)(0x46a7000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0xeb8108u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint64_t)(0xffffffffffffffffull);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x38u);
    g_stp64_d(c, 0x14d28u);
    g_mov64(c, 0x27au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x110279u);
    g_addi64(c, 0x128268u);
    g_addi64(c, 0x10274u);
    g_addi64(c, 0x120275u);
    v_st_s(c, 0x187340u);
    g_st8_u(c, 0x4426au);
    g_stp64_d(c, 0x74f39u);
    v_stp_p(c, 0x254c00u);
    v_stp_p(c, 0x354c00u);
    g_st64_u(c, 0x427fu);
    v_st_s(c, 0x441260u);
    v_st_s(c, 0x4c1260u);
    v_st_s(c, 0x541260u);
    v_st_s(c, 0x5c1260u);
    v_st_s(c, 0x641260u);
    v_st_s(c, 0x6c1260u);
    v_st_s(c, 0x741260u);
    v_st_s(c, 0x7c1260u);
    g_st64_u(c, 0x867fu);
    g_st64_u(c, 0xa7au);
    v_st_u(c, 0x1100u);
    g_st64_u(c, 0x927fu);
    c->x[1] = 0x45f0d4dull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x421fd64ull; f_42bfe7c(c);
    g_addsub_rs(c, 0x1e27fu);
    if (COND_EQ(c)) { goto L_421fd78; }
    g_ldp64_d(c, 0x56041u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x421fd78ull; f_422cba0(c);
L_421fd78:;
    g_ldp64_d(c, 0x54d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_421fdb0; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_421fd8c:;
    g_ldst_x(c, 0x5ba900u);
    if (c->x[0] == 0) { goto L_421fd9c; }
    c->x[30] = 0x421fd98ull; f_42ce21c(c);
    g_ldp64_d(c, 0x54d28u);
L_421fd9c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_421fd8c; }
L_421fdb0:;
    if (((c->x[23] >> 3) & 1) == 0) { goto L_421fe94; }
    c->x[27] = (uint64_t)(0x46be000ull);
    c->x[24] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x75f7bu);
    g_ld64_u(c, 0x3d718u);
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0xb7f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421fdfc; }
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x483e9u);
    g_stp64_d(c, 0x117d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x75c00u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x421fdfcull; f_42cb08c(c);
L_421fdfc:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220a40; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220a40; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x421fe28ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46bef08u);
    g_st64_u(c, 0x33ffu);
    g_stp64_d(c, 0x157f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421fe68; }
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x703e9u);
    g_stp64_d(c, 0x1b7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x78400u);
    g_addi64(c, 0x683e1u);
    c->x[30] = 0x421fe68ull; f_42cb08c(c);
L_421fe68:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220a90; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220a90; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x421fe94ull; f_42210fc(c);
L_421fe94:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_4220128; }
    c->x[27] = (uint64_t)(0x46be000ull);
    c->x[24] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x42f7bu);
    g_ld64_u(c, 0x3d718u);
    g_st64_u(c, 0x47ffu);
    g_stp64_d(c, 0x1f7f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421fee0; }
    g_addi64(c, 0x783e8u);
    g_addi64(c, 0x983e9u);
    g_stp64_d(c, 0x257d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x42c00u);
    g_addi64(c, 0x903e1u);
    c->x[30] = 0x421fee0ull; f_42cb08c(c);
L_421fee0:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220a68; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220a68; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x421ff0cull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46beff8u);
    g_st64_u(c, 0x5bffu);
    g_stp64_d(c, 0x297f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421ff4c; }
    g_addi64(c, 0xa03e8u);
    g_addi64(c, 0xc03e9u);
    g_stp64_d(c, 0x2f7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7fc00u);
    g_addi64(c, 0xb83e1u);
    c->x[30] = 0x421ff4cull; f_42cb08c(c);
L_421ff4c:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220ab8; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220ab8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x421ff78ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be2d0u);
    g_st64_u(c, 0x6fffu);
    g_stp64_d(c, 0x337f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_421ffb8; }
    g_addi64(c, 0xc83e8u);
    g_addi64(c, 0xe83e9u);
    g_stp64_d(c, 0x397d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x16800u);
    g_addi64(c, 0xe03e1u);
    c->x[30] = 0x421ffb8ull; f_42cb08c(c);
L_421ffb8:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220ae0; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220ae0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x421ffe4ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46bdfb0u);
    g_st64_u(c, 0x83ffu);
    g_stp64_d(c, 0x3d7f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220024; }
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x1103e9u);
    g_stp64_d(c, 0x437d09u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7d800u);
    g_addi64(c, 0x1083e1u);
    c->x[30] = 0x4220024ull; f_42cb08c(c);
L_4220024:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220b30; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220b30; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220050ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be840u);
    g_st64_u(c, 0x97ffu);
    g_stp64_d(c, 0x477f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220090; }
    g_addi64(c, 0x1183e8u);
    g_addi64(c, 0x1383e9u);
    g_stp64_d(c, 0x4d7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x42000u);
    g_addi64(c, 0x1303e1u);
    c->x[30] = 0x4220090ull; f_42cb08c(c);
L_4220090:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220b80; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220b80; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42200bcull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46beb20u);
    g_st64_u(c, 0xabffu);
    g_stp64_d(c, 0x517f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_42200fc; }
    g_addi64(c, 0x1403e8u);
    g_addi64(c, 0x1603e9u);
    g_stp64_d(c, 0x577d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x59000u);
    g_addi64(c, 0x1583e1u);
    c->x[30] = 0x42200fcull; f_42cb08c(c);
L_42200fc:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220bd0; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220bd0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220128ull; f_42210fc(c);
L_4220128:;
    if (((c->x[23] >> 4) & 1) == 0) { goto L_42204b8; }
    c->x[27] = (uint64_t)(0x46be000ull);
    c->x[24] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x3077bu);
    g_ld64_u(c, 0x3d718u);
    g_st64_u(c, 0xbfffu);
    g_stp64_d(c, 0x5b7f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220174; }
    g_addi64(c, 0x1683e8u);
    g_addi64(c, 0x1883e9u);
    g_stp64_d(c, 0x617d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x30400u);
    g_addi64(c, 0x1803e1u);
    c->x[30] = 0x4220174ull; f_42cb08c(c);
L_4220174:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220b08; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220b08; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42201a0ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46bebc8u);
    g_st64_u(c, 0xd3ffu);
    g_stp64_d(c, 0x657f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_42201e0; }
    g_addi64(c, 0x1903e8u);
    g_addi64(c, 0x1b03e9u);
    g_stp64_d(c, 0x6b7d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x5e400u);
    g_addi64(c, 0x1a83e1u);
    c->x[30] = 0x42201e0ull; f_42cb08c(c);
L_42201e0:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220b58; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220b58; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x422020cull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46bef98u);
    g_st64_u(c, 0xe7ffu);
    g_stp64_d(c, 0x6f7f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_422024c; }
    g_addi64(c, 0x1b83e8u);
    g_addi64(c, 0x1d83e9u);
    g_stp64_d(c, 0x757d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7cc00u);
    g_addi64(c, 0x1d03e1u);
    c->x[30] = 0x422024cull; f_42cb08c(c);
L_422024c:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220ba8; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220ba8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220278ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46bdf90u);
    g_st64_u(c, 0xfbffu);
    g_stp64_d(c, 0x797f1bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_42202bc; }
    g_addi64(c, 0x1e03e8u);
    g_addi64(c, 0x2003e9u);
    g_st64_u(c, 0x103e8u);
    g_st64_u(c, 0xffe9u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7c800u);
    g_addi64(c, 0x1f83e1u);
    c->x[30] = 0x42202bcull; f_42cb08c(c);
L_42202bc:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220bf8; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220bf8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42202e8ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46bed88u);
    g_st64_u(c, 0x10bf8u);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x107fbu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220330; }
    g_addi64(c, 0x2083e8u);
    g_addi64(c, 0x2283e9u);
    g_st64_u(c, 0x117e8u);
    g_st64_u(c, 0x113e9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x6c400u);
    g_addi64(c, 0x2203e1u);
    c->x[30] = 0x4220330ull; f_42cb08c(c);
L_4220330:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220c48; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220c48; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x422035cull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be738u);
    g_st64_u(c, 0x11ff8u);
    g_st64_u(c, 0x123ffu);
    g_st64_u(c, 0x11bfbu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_42203a4; }
    g_addi64(c, 0x2303e8u);
    g_addi64(c, 0x2503e9u);
    g_st64_u(c, 0x12be8u);
    g_st64_u(c, 0x127e9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x39c00u);
    g_addi64(c, 0x2483e1u);
    c->x[30] = 0x42203a4ull; f_42cb08c(c);
L_42203a4:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220c98; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220c98; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42203d0ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be870u);
    g_st64_u(c, 0x133f8u);
    g_st64_u(c, 0x137ffu);
    g_st64_u(c, 0x12ffbu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220418; }
    g_addi64(c, 0x2583e8u);
    g_addi64(c, 0x2783e9u);
    g_st64_u(c, 0x13fe8u);
    g_st64_u(c, 0x13be9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x43800u);
    g_addi64(c, 0x2703e1u);
    c->x[30] = 0x4220418ull; f_42cb08c(c);
L_4220418:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220ce8; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220ce8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220444ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be8b0u);
    g_st64_u(c, 0x147f8u);
    g_st64_u(c, 0x14bffu);
    g_st64_u(c, 0x143fbu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_422048c; }
    g_addi64(c, 0x2803e8u);
    g_addi64(c, 0x2a03e9u);
    g_st64_u(c, 0x153e8u);
    g_st64_u(c, 0x14fe9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x45800u);
    g_addi64(c, 0x2983e1u);
    c->x[30] = 0x422048cull; f_42cb08c(c);
L_422048c:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220d60; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220d60; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42204b8ull; f_42210fc(c);
L_42204b8:;
    if (((c->x[23] >> 1) & 1) == 0) { goto L_422077c; }
    c->x[27] = (uint64_t)(0x46be000ull);
    c->x[24] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x1637bu);
    g_ld64_u(c, 0x3d718u);
    g_st64_u(c, 0x15fffu);
    g_st64_u(c, 0x157fbu);
    g_st64_u(c, 0x15bf8u);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_422050c; }
    g_addi64(c, 0x2a83e8u);
    g_addi64(c, 0x2c83e9u);
    g_st64_u(c, 0x167e8u);
    g_st64_u(c, 0x163e9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x16000u);
    g_addi64(c, 0x2c03e1u);
    c->x[30] = 0x422050cull; f_42cb08c(c);
L_422050c:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220c20; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220c20; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220538ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46bdc50u);
    g_st64_u(c, 0x16ff8u);
    g_st64_u(c, 0x173ffu);
    g_st64_u(c, 0x16bfbu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220580; }
    g_addi64(c, 0x2d03e8u);
    g_addi64(c, 0x2f03e9u);
    g_st64_u(c, 0x17be8u);
    g_st64_u(c, 0x177e9u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x62800u);
    g_addi64(c, 0x2e83e1u);
    c->x[30] = 0x4220580ull; f_42cb08c(c);
L_4220580:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220c70; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220c70; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42205acull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be910u);
    g_st64_u(c, 0x183f8u);
    g_st64_u(c, 0x187ffu);
    g_st64_u(c, 0x17ffbu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_42205f4; }
    g_addi64(c, 0x2f83e8u);
    g_addi64(c, 0x3183e9u);
    g_st64_u(c, 0x18fe8u);
    g_st64_u(c, 0x18be9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x48800u);
    g_addi64(c, 0x3103e1u);
    c->x[30] = 0x42205f4ull; f_42cb08c(c);
L_42205f4:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220cc0; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220cc0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220620ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46bde48u);
    g_st64_u(c, 0x197f8u);
    g_st64_u(c, 0x19bffu);
    g_st64_u(c, 0x193fbu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220668; }
    g_addi64(c, 0x3203e8u);
    g_addi64(c, 0x3403e9u);
    g_st64_u(c, 0x1a3e8u);
    g_st64_u(c, 0x19fe9u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x72400u);
    g_addi64(c, 0x3383e1u);
    c->x[30] = 0x4220668ull; f_42cb08c(c);
L_4220668:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220d38; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220d38; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220694ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be730u);
    g_st64_u(c, 0x1abf8u);
    g_st64_u(c, 0x1afffu);
    g_st64_u(c, 0x1a7fbu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_42206dc; }
    g_addi64(c, 0x3483e8u);
    g_addi64(c, 0x3683e9u);
    g_st64_u(c, 0x1b7e8u);
    g_st64_u(c, 0x1b3e9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x39800u);
    g_addi64(c, 0x3603e1u);
    c->x[30] = 0x42206dcull; f_42cb08c(c);
L_42206dc:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220db0; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220db0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220708ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be7e0u);
    g_st64_u(c, 0x1bff8u);
    g_st64_u(c, 0x1c3ffu);
    g_st64_u(c, 0x1bbfbu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220750; }
    g_addi64(c, 0x3703e8u);
    g_addi64(c, 0x3903e9u);
    g_st64_u(c, 0x1cbe8u);
    g_st64_u(c, 0x1c7e9u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x3f000u);
    g_addi64(c, 0x3883e1u);
    c->x[30] = 0x4220750ull; f_42cb08c(c);
L_4220750:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220e28; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220e28; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x422077cull; f_42210fc(c);
L_422077c:;
    if (((c->x[23] >> 2) & 1) == 0) { goto L_422093c; }
    c->x[27] = (uint64_t)(0x46be000ull);
    c->x[24] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x7bb7bu);
    g_ld64_u(c, 0x3d718u);
    g_st64_u(c, 0x1d7ffu);
    g_st64_u(c, 0x1cffbu);
    g_st64_u(c, 0x1d3f8u);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_42207cc; }
    g_addi64(c, 0x3983e8u);
    g_addi64(c, 0xf87a9u);
    g_stp64_d(c, 0xc17509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7b800u);
    g_addi64(c, 0x1007a1u);
    c->x[30] = 0x42207ccull; f_42cb08c(c);
L_42207cc:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220d10; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220d10; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42207f8ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be0f8u);
    g_ldst_s(c, 0x1200fbfu);
    g_stp64_d(c, 0xc5771bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220838; }
    g_addi64(c, 0xf07a8u);
    g_addi64(c, 0xd07a9u);
    g_stp64_d(c, 0xcb7509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x7c00u);
    g_addi64(c, 0xd87a1u);
    c->x[30] = 0x4220838ull; f_42cb08c(c);
L_4220838:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220d88; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220d88; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220864ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46beda8u);
    g_ldst_s(c, 0x1480fbfu);
    g_stp64_d(c, 0xcf771bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_42208a4; }
    g_addi64(c, 0xc87a8u);
    g_addi64(c, 0xa87a9u);
    g_stp64_d(c, 0xd57509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x6d400u);
    g_addi64(c, 0xb07a1u);
    c->x[30] = 0x42208a4ull; f_42cb08c(c);
L_42208a4:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220e00; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220e00; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42208d0ull; f_42210fc(c);
    g_ld64_r(c, 27, 0x46be330u);
    g_ldst_s(c, 0x1700fbfu);
    g_stp64_d(c, 0xd9771bu);
    g_ld64_u(c, 0x368u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220910; }
    g_addi64(c, 0xa07a8u);
    g_addi64(c, 0x807a9u);
    g_stp64_d(c, 0xdf7509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x19800u);
    g_addi64(c, 0x887a1u);
    c->x[30] = 0x4220910ull; f_42cb08c(c);
L_4220910:;
    g_lds_u(c, 0x1800b69u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220e78; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220e78; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x422093cull; f_42210fc(c);
L_422093c:;
    if (((c->x[23] >> 5) & 1) == 0) { goto L_4220a20; }
    c->x[24] = (uint64_t)(0x46be000ull);
    c->x[23] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x11718u);
    g_ld64_u(c, 0x3d6f7u);
    g_ldst_s(c, 0x1980fbfu);
    g_stp64_d(c, 0xe376f8u);
    g_ld64_u(c, 0x308u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4220988; }
    g_addi64(c, 0x787a8u);
    g_addi64(c, 0x587a9u);
    g_stp64_d(c, 0xe97509u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x11400u);
    g_addi64(c, 0x607a1u);
    c->x[30] = 0x4220988ull; f_42cb08c(c);
L_4220988:;
    g_lds_u(c, 0x1800b09u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220dd8; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220dd8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42209b4ull; f_42210fc(c);
    g_ld64_r(c, 24, 0x46bea08u);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x17ef8u);
    g_ld64_u(c, 0x308u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_42209f4; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x203e9u);
    g_stp64_d(c, 0x77d09u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = 0x422ceacull;
    g_ld64_u(c, 0x50400u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x42209f4ull; f_42cb08c(c);
L_42209f4:;
    g_lds_u(c, 0x1800b09u);
    g_ldp64_d(c, 0x55948u);
    g_addi64(c, 0x1522u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4220e50; }
    g_ldst_x(c, 0x5b8901u);
    if (c->x[1] == 0) { goto L_4220e50; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220a20ull; f_42210fc(c);
L_4220a20:;
    g_addi64(c, 0x4603ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_4220a40:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220a48ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220a50ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220a68ull; f_42c4f9c(c);
L_4220a68:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220a70ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220a78ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220a90ull; f_42c4f9c(c);
L_4220a90:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220a98ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220aa0ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220ab8ull; f_42c4f9c(c);
L_4220ab8:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220ac0ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220ac8ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220ae0ull; f_42c4f9c(c);
L_4220ae0:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220ae8ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220af0ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220b08ull; f_42c4f9c(c);
L_4220b08:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220b10ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220b18ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220b30ull; f_42c4f9c(c);
L_4220b30:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220b38ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220b40ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220b58ull; f_42c4f9c(c);
L_4220b58:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220b60ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220b68ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220b80ull; f_42c4f9c(c);
L_4220b80:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220b88ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220b90ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220ba8ull; f_42c4f9c(c);
L_4220ba8:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220bb0ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220bb8ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220bd0ull; f_42c4f9c(c);
L_4220bd0:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220bd8ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220be0ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220bf8ull; f_42c4f9c(c);
L_4220bf8:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220c00ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220c08ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220c20ull; f_42c4f9c(c);
L_4220c20:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220c28ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220c30ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220c48ull; f_42c4f9c(c);
L_4220c48:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220c50ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220c58ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220c70ull; f_42c4f9c(c);
L_4220c70:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220c78ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220c80ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220c98ull; f_42c4f9c(c);
L_4220c98:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220ca0ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220ca8ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220cc0ull; f_42c4f9c(c);
L_4220cc0:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220cc8ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220cd0ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220ce8ull; f_42c4f9c(c);
L_4220ce8:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220cf0ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220cf8ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220d10ull; f_42c4f9c(c);
L_4220d10:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220d18ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220d20ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220d38ull; f_42c4f9c(c);
L_4220d38:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220d40ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220d48ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220d60ull; f_42c4f9c(c);
L_4220d60:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220d68ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220d70ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220d88ull; f_42c4f9c(c);
L_4220d88:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220d90ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220d98ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220db0ull; f_42c4f9c(c);
L_4220db0:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220db8ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220dc0ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220dd8ull; f_42c4f9c(c);
L_4220dd8:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220de0ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220de8ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220e00ull; f_42c4f9c(c);
L_4220e00:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220e08ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220e10ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220e28ull; f_42c4f9c(c);
L_4220e28:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220e30ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220e38ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220e50ull; f_42c4f9c(c);
L_4220e50:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220e58ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220e60ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220e78ull; f_42c4f9c(c);
L_4220e78:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4220e80ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220e88ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4220ea0ull; f_42c4f9c(c);
    g_mov64(c, 0x16u);
L_4220ea4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4220eacull; f_42cbbdc(c);
    goto L_4220eb4;
    g_mov64(c, 0x16u);
L_4220eb4:;
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_4220ef4; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_4220ee0; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xe68u);
L_4220ee0:;
    g_addsub_rs(c, 0x1835fu);
    if (COND_NE(c)) { goto L_4220ef0; }
    g_st8_u(c, 0x33fu);
    goto L_4220ef4;
L_4220ef0:;
    c->x[30] = 0x4220ef4ull; f_42c054c(c);
L_4220ef4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4220efcull; f_42c4e8c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4220f04ull; f_42c384c(c);
    c->x[30] = 0x4220f08ull; f_42bd46c(c);
    g_ldp64_d(c, 0x54d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4220f40; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_4220f1c:;
    g_ldst_x(c, 0x5ba900u);
    if (c->x[0] == 0) { goto L_4220f2c; }
    c->x[30] = 0x4220f28ull; f_42c7bac(c);
    g_ldp64_d(c, 0x54d28u);
L_4220f2c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4220f1c; }
L_4220f40:;
    c->x[30] = 0x4220f44ull; f_42cceac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4220f4cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_4220ea4;
    c->x[30] = 0x4220f54ull; f_41f3080(c);
    TAIL_CALL(f_4220f54(c));
}
void f_4220f54(Cpu *c) {
    FN_ENTER(0x4220f54ull);
L_4220f54:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x55d28u);
    g_mov64(c, 0x54u);
    c->x[11] = 0x46a7eb8ull;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addsub_is(c, 0x38d3fu);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x1016bu);
    g_csel(c, 0x2ca121u);
    g_addi64(c, 0x10275u);
    g_stp64_d(c, 0x14d4bu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4220fb8ull; f_421dfac(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x128268u);
    g_addi64(c, 0x120278u);
    g_st64_u(c, 0x927fu);
    v_st_u(c, 0x1100u);
    c->x[1] = 0x45f0d4dull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4220fe0ull; f_42bfe7c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4220fe8ull; f_42ce21c(c);
    g_addsub_rs(c, 0x1de7fu);
    if (COND_EQ(c)) { goto L_4220ffc; }
    g_ldp64_d(c, 0x55c41u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4220ffcull; f_422cba0(c);
L_4220ffc:;
    g_ldp64_d(c, 0x55d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4221038; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x1u);
L_4221010:;
    g_ld64_u(c, 0x2abu);
    g_ldst_x(c, 0x5ba960u);
    if (c->x[0] == 0) { goto L_4221024; }
    c->x[30] = 0x4221020ull; f_42ce21c(c);
    g_ldp64_d(c, 0x55d28u);
L_4221024:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4221010; }
L_4221038:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x4221048ull; f_42210fc(c);
    if (c->x[20] == 0) { goto L_4221068; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_42c7bac(c));
L_4221068:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_mov64(c, 0x16u);
    goto L_42210a8;
    g_mov64(c, 0x16u);
    goto L_42210ec;
    g_mov64(c, 0x16u);
    if (c->x[20] == 0) { goto L_42210a0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x42210a0ull; f_42c7bac(c);
L_42210a0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x42210a8ull; f_42cbbdc(c);
L_42210a8:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_42210ec; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_42210d4; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xe68u);
L_42210d4:;
    g_addi64(c, 0x30268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_NE(c)) { goto L_42210e8; }
    g_st8_u(c, 0x4427fu);
    goto L_42210ec;
L_42210e8:;
    c->x[30] = 0x42210ecull; f_42c054c(c);
L_42210ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42210f4ull; f_42c4e8c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x42210fcull; f_42c384c(c);
    TAIL_CALL(f_42210fc(c));
}
void f_42210fc(Cpu *c) {
    FN_ENTER(0x42210fcull);
L_42210fc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x4221120ull; f_42ce21c(c);
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x10dea8u);
    g_ld64_u(c, 0x6a9u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d17fu);
    if (COND_HI(c)) { goto L_4221180; }
    g_addi64(c, 0x128au);
    g_addsub_rs(c, 0x1ad41u);
    if (COND_LS(c)) { goto L_4221158; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4221150ull; f_422cd68(c);
    g_ld64_u(c, 0x2a8u);
    goto L_4221180;
L_4221158:;
    if (COND_CS(c)) { goto L_4221180; }
    c->x[10] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_4221180; }
    g_addi64(c, 0x852bu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_st64_u(c, 0xec9u);
L_4221180:;
    g_ldst_x(c, 0x5bd100u);
    if (c->x[0] == 0) { goto L_4221190; }
    c->x[30] = 0x422118cull; f_42c7bac(c);
    g_ld64_u(c, 0x2a8u);
L_4221190:;
    g_ldst_x(c, 0x59d113u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_42211b4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42211b4ull; f_42c7bac(c);
L_42211b4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42211bcull; f_42c384c(c);
    TAIL_CALL(f_42211bc(c));
}
void f_42211bc(Cpu *c) {
    FN_ENTER(0x42211bcull);
L_42211bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[10] = 0x46a7eb8ull;
    g_ldp64_d(c, 0x54d28u);
    g_addi64(c, 0x1014au);
    g_addsub_rs(c, 0x1a13fu);
    g_st64_u(c, 0x26au);
    if (COND_EQ(c)) { goto L_4221214; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_42211f0:;
    g_ldst_x(c, 0x5ba900u);
    if (c->x[0] == 0) { goto L_4221200; }
    c->x[30] = 0x42211fcull; f_42c7bac(c);
    g_ldp64_d(c, 0x54d28u);
L_4221200:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42211f0; }
L_4221214:;
    g_addi64(c, 0x120260u);
    c->x[30] = 0x422121cull; f_42cbbdc(c);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_4221260; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_4221248; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xe68u);
L_4221248:;
    g_addi64(c, 0x30268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_422125c; }
    c->x[30] = 0x4221258ull; f_42c054c(c);
    goto L_4221260;
L_422125c:;
    g_st8_u(c, 0x4427fu);
L_4221260:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c4e8c(c));
}
void f_4221270(Cpu *c) {
    FN_ENTER(0x4221270ull);
L_4221270:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4221284ull; f_42211bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4221294(Cpu *c) {
    FN_ENTER(0x4221294ull);
L_4221294:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x28280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4221320; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42212b8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4221320; }
    g_addi64(c, 0x18280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42212fc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42212ccu); }
    if ((uint32_t)c->x[0] == 0) { goto L_42212fc; }
    c->x[19] = 0x475e4f0ull;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42212e4ull; f_421d028(c);
    c->x[8] = 0x475e1f0ull;
    g_addi64(c, 0x18280u);
    g_st64_u(c, 0x113u);
    g_st64_u(c, 0xa88u);
    c->x[30] = 0x42212fcull; f_42c01cc(c);
L_42212fc:;
    g_ld64_u(c, 0xa88u);
    c->x[19] = 0x475e1f8ull;
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x260u);
    c->x[30] = 0x4221314ull; f_42ce21c(c);
    g_addi64(c, 0x28280u);
    g_st64_u(c, 0x1293u);
    c->x[30] = 0x4221320ull; f_42c01cc(c);
L_4221320:;
    g_ld64_u(c, 0x1280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18280u);
    c->x[30] = 0x422133cull; f_42c520c(c);
    g_addi64(c, 0x28280u);
    c->x[30] = 0x4221344ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422134cull; f_42c384c(c);
    TAIL_CALL(f_422134c(c));
}
void f_422134c(Cpu *c) {
    FN_ENTER(0x422134cull);
L_422134c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4221360ull; f_42cd77c(c);
    g_ld64_u(c, 0x0u);
    g_st64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42ce21c(c));
    c->x[30] = 0x4221378ull; f_41f3080(c);
    TAIL_CALL(f_4221378(c));
}
void f_4221378(Cpu *c) {
    FN_ENTER(0x4221378ull);
L_4221378:;
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_st64_u(c, 0x128u);
    TAIL_CALL(f_42ce21c(c));
}
void f_422138c(Cpu *c) {
    FN_ENTER(0x422138cull);
L_422138c:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42c7bac(c));
}
void f_4221394(Cpu *c) {
    FN_ENTER(0x4221394ull);
L_4221394:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x42213b4ull; f_42ce21c(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x42213bcull; f_42c7bac(c);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_42213d4(Cpu *c) {
    FN_ENTER(0x42213d4ull);
L_42213d4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_422145c; }
    c->x[0] = (uint32_t)(0x140u);
    c->x[30] = 0x42213fcull; f_42be70c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4221424ull; f_42bfe7c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4221434ull; f_421e090(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x422143cull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x293u);
    c->x[30] = 0x4221448ull; f_42ce21c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_422145c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4221464ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[1] = 0x45c00dbull;
    c->x[30] = 0x4221474ull; f_42c8f1c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x67821u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x422148cull; f_42c4f9c(c);
    c->x[30] = 0x4221490ull; f_42c384c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422149cull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42214a4ull; f_42c384c(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42214b0ull; f_42cbbdc(c);
    goto L_42214b8;
    g_mov64(c, 0x14u);
L_42214b8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42214c0ull; f_42c054c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42214c8ull; f_42c384c(c);
    TAIL_CALL(f_42214c8(c));
}
void f_42214c8(Cpu *c) {
    FN_ENTER(0x42214c8ull);
L_42214c8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x140u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x42214e8ull; f_42be70c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42214f8ull; f_421e090(c);
    g_st64_u(c, 0x274u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ce21c(c));
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422151cull; f_42c054c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221524ull; f_42c384c(c);
    TAIL_CALL(f_4221524(c));
}
void f_4221524(Cpu *c) {
    FN_ENTER(0x4221524ull);
L_4221524:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[22] == 0) { goto L_42215c4; }
    c->x[0] = (uint32_t)(0x140u);
    c->x[30] = 0x4221558ull; f_42be70c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x277u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x2c0u);
    v_st_s(c, 0x413e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4221584ull; f_42bfe7c(c);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4221598ull; f_421eef8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42215a0ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x293u);
    c->x[30] = 0x42215acull; f_42ce21c(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ld64_u(c, 0x13f7u);
    g_addi64(c, 0x603ffu);
    return;
L_42215c4:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42215ccull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[1] = 0x45c00dbull;
    c->x[30] = 0x42215dcull; f_42c8f1c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x67821u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x42215f4ull; f_42c4f9c(c);
    c->x[30] = 0x42215f8ull; f_42c384c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221604ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422160cull; f_42c384c(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4221618ull; f_42cbbdc(c);
    goto L_4221620;
    g_mov64(c, 0x14u);
L_4221620:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221628ull; f_42c054c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4221630ull; f_42c384c(c);
    TAIL_CALL(f_4221630(c));
}
void f_4221630(Cpu *c) {
    FN_ENTER(0x4221630ull);
L_4221630:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x140u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4221658ull; f_42be70c(c);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x422166cull; f_421eef8(c);
    g_st64_u(c, 0x274u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ce21c(c));
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4221690ull; f_42c054c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221698ull; f_42c384c(c);
    TAIL_CALL(f_4221698(c));
}
void f_4221698(Cpu *c) {
    FN_ENTER(0x4221698ull);
L_4221698:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x140u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x42216c0ull; f_42be70c(c);
    g_ld64_u(c, 0x2c1u);
    g_ld64_u(c, 0x282u);
    g_mov64(c, 0x14u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42216d4ull; f_421fca8(c);
    g_st64_u(c, 0x274u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ce21c(c));
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42216f8ull; f_42c054c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221700ull; f_42c384c(c);
    TAIL_CALL(f_4221700(c));
}
void f_4221700(Cpu *c) {
    FN_ENTER(0x4221700ull);
L_4221700:;
    g_ld64_u(c, 0x9u);
    g_mov64(c, 0x100u);
    g_addi64(c, 0x120121u);
    TAIL_CALL(f_42bcb1c(c));
}
void f_4221710(Cpu *c) {
    FN_ENTER(0x4221710ull);
L_4221710:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_4221754; }
    c->x[0] = (uint32_t)(0x140u);
    c->x[30] = 0x422173cull; f_42be70c(c);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x4221750ull; f_4220f54(c);
    goto L_4221758;
L_4221754:;
    g_ld64_u(c, 0x294u);
L_4221758:;
    g_st64_u(c, 0x274u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ce21c(c));
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422177cull; f_42c054c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221784ull; f_42c384c(c);
    TAIL_CALL(f_4221784(c));
}
void f_4221784(Cpu *c) {
    FN_ENTER(0x4221784ull);
L_4221784:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x42217a4ull; f_42cd77c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x293u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2d3u);
    c->x[30] = 0x42217b8ull; f_42ce21c(c);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x42217c0ull; f_42ce21c(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x42217c8ull; f_42c7bac(c);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x120101u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x42217dcull; f_42bcb1c(c);
    g_ld8_u(c, 0x63e8u);
    g_ld64_u(c, 0x13e9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82548u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_NE(c)) { goto L_4221828; }
    c->x[3] = 0x45f0d4dull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x183e0u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4221814ull; f_42cc20c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4221820ull; f_42cbbdc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4221830; }
    goto L_4221868;
L_4221828:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4221830ull; f_42cbbdc(c);
L_4221830:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x120101u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x4221844ull; f_42bcb1c(c);
    g_ld8_u(c, 0x3e8u);
    c->x[10] = (uint64_t)(c->x[20] | 0x1ull);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    c->x[0] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4221860ull; f_42cd2cc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4221868ull; f_42cbbdc(c);
L_4221868:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
    c->x[30] = 0x4221880ull; f_41f3080(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x422188cull; f_42cbbdc(c);
    goto L_4221898;
    goto L_4221894;
L_4221894:;
    g_mov64(c, 0x14u);
L_4221898:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42218a0ull; f_42c7bac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42218a8ull; f_42c384c(c);
    TAIL_CALL(f_42218a8(c));
}
void f_42218a8(Cpu *c) {
    FN_ENTER(0x42218a8ull);
L_42218a8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x3d508u);
    g_st64_u(c, 0x7f3u);
    g_ld64_u(c, 0x14u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4221904; }
    c->x[2] = (uint64_t)(0x422c000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0xeac042u);
    g_addi64(c, 0x203e1u);
    g_ldst_s(c, 0x1e80fa8u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x13e9u);
    c->x[30] = 0x4221904ull; f_42cb08c(c);
L_4221904:;
    g_lds_u(c, 0x1800a69u);
    g_ldp64_d(c, 0x55148u);
    g_addi64(c, 0x1529u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LS(c)) { goto L_4221930; }
    g_ldst_x(c, 0x5ba508u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    goto L_4221934;
L_4221930:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4221934:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4221944(Cpu *c) {
    FN_ENTER(0x4221944ull);
L_4221944:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st64_u(c, 0xbffu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3d508u);
    g_stp64_d(c, 0x17d13u);
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4221998; }
    c->x[2] = (uint64_t)(0x422c000ull);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x87a9u);
    g_addi64(c, 0xeac042u);
    g_addi64(c, 0x183e1u);
    g_ldst_s(c, 0x1f80fa8u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    c->x[30] = 0x4221998ull; f_42cb08c(c);
L_4221998:;
    g_lds_u(c, 0x1800a68u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x1500u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_42219b0(Cpu *c) {
    FN_ENTER(0x42219b0ull);
L_42219b0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x3d508u);
    g_st64_u(c, 0x7f3u);
    g_ld64_u(c, 0x14u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4221a0c; }
    c->x[2] = (uint64_t)(0x422c000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0xeac042u);
    g_addi64(c, 0x203e1u);
    g_ldst_s(c, 0x1e80fa8u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x13e9u);
    c->x[30] = 0x4221a0cull; f_42cb08c(c);
L_4221a0c:;
    g_lds_u(c, 0x1800a69u);
    g_ldp64_d(c, 0x55148u);
    g_addi64(c, 0x1529u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LS(c)) { goto L_4221a40; }
    g_ldst_x(c, 0x5ba500u);
    if (c->x[0] == 0) { goto L_4221a40; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_4221a40:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4221a48ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4221a50ull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x4221a68ull; f_42c4f9c(c);
    TAIL_CALL(f_4221a68(c));
}
void f_4221a68(Cpu *c) {
    FN_ENTER(0x4221a68ull);
L_4221a68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x288u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4221b70; }
    g_ld8_u(c, 0x4810au);
    g_ld64_u(c, 0x950bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8cu);
    g_addsub_is(c, 0x2d9fu);
    if (COND_NE(c)) { goto L_4221ad8; }
    g_addi64(c, 0x120100u);
    c->x[3] = 0x45f0d4dull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4221ac4ull; f_42cc20c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4221b74; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x269u);
    g_ld8_u(c, 0x4810au);
    g_ld64_u(c, 0x950bu);
L_4221ad8:;
    g_ld8_u(c, 0x4812du);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0x952eu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82d82u);
    c->x[11] = (uint64_t)(ROR64(c->x[13], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x1u));
    g_csel(c, 0x8396bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_4221b54; }
    g_ld64_u(c, 0x990eu);
    g_addi64(c, 0x12012bu);
    g_ld64_u(c, 0x9929u);
    c->x[10] = (uint32_t)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    g_addi64(c, 0x121108u);
    g_csel(c, 0x83900u);
    g_addsub_is(c, 0x9bfu);
    g_csel(c, 0x28ad21u);
    if ((uint32_t)c->x[10] != 0) { goto L_4221b5c; }
    if (c->x[2] == 0) { goto L_4221b70; }
    c->x[9] = (uint64_t)(0ull - c->x[12]);
L_4221b30:;
    g_ld8_u(c, 0x10au);
    g_ld8_u(c, 0x2bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_4221b80; }
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x1021u);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4221b30; }
    goto L_4221b70;
L_4221b54:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4221b74;
L_4221b5c:;
    if (c->x[2] == 0) { goto L_4221b70; }
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_4221b74;
L_4221b70:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4221b74:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_4221b80:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4221b74;
    c->x[30] = 0x4221b8cull; f_41f3080(c);
    TAIL_CALL(f_4221b8c(c));
}
void f_4221b8c(Cpu *c) {
    FN_ENTER(0x4221b8cull);
L_4221b8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4221ba0ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4221bb0(Cpu *c) {
    FN_ENTER(0x4221bb0ull);
L_4221bb0:;
    if (c->x[0] == 0) { goto L_4221bc0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4221bc0:;
    return;
}
void f_4221bc4(Cpu *c) {
    FN_ENTER(0x4221bc4ull);
L_4221bc4:;
    g_ld64_r(c, 8, 0x46bf078u);
L_4221bcc:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4221bcc; }
    g_st32_u(c, 0x809u);
    return;
}
void f_4221be4(Cpu *c) {
    FN_ENTER(0x4221be4ull);
L_4221be4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x4bd08u);
    g_addi64(c, 0x1449u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14d28u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4221c20ull; f_42c95dc(c);
    g_st64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_4221c3c; }
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_4221c3c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4221c44ull; f_42c2dac(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4221c6cull; f_42bfe7c(c);
    c->x[2] = 0x45c00f8ull;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4221c80ull; f_42c53fc(c);
    g_ld64_u(c, 0x808u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1be8u);
    v_ld_u(c, 0x1000u);
    v_st_u(c, 0x53e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4221cacull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x67821u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x4221cc8ull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_4221ce8;
    g_mov64(c, 0x15u);
    goto L_4221cf4;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x4221ce8ull; f_42cbbdc(c);
L_4221ce8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4221cf0ull; f_42cbbdc(c);
    if ((uint32_t)c->x[22] == 0) { goto L_4221d04; }
L_4221cf4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4221cfcull; f_42bcf5c(c);
    goto L_4221d04;
    g_mov64(c, 0x15u);
L_4221d04:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221d0cull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4221d14ull; f_42c384c(c);
    TAIL_CALL(f_4221d14(c));
}
void f_4221d14(Cpu *c) {
    FN_ENTER(0x4221d14ull);
L_4221d14:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x1449u);
    g_ld64_u(c, 0x4bd08u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14d28u);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0xa89u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28d121u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4221d60ull; f_42c95dc(c);
    g_st64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_4221d7c; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4221d7c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4221d84ull; f_42c2dac(c);
    g_mov64(c, 0x288u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x116u);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x109u);
    g_ld64_u(c, 0x508u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82155u);
    g_addi64(c, 0x3d2a3u);
    g_st64_u(c, 0xfffu);
    c->x[1] = 0x45c00f8ull;
    c->x[2] = (uint32_t)(0x3du);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4221dc8ull; f_42bca1c(c);
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x12cau);
    g_ld64_u(c, 0xac9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4221de8ull; f_42c3bfc(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4221df8ull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x67821u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x4221e14ull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4221e20ull; f_42cbbdc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_4221e34; }
    goto L_4221e44;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4221e34ull; f_42cbbdc(c);
L_4221e34:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4221e3cull; f_42bcf5c(c);
    goto L_4221e44;
    g_mov64(c, 0x15u);
L_4221e44:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221e4cull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4221e54ull; f_42c384c(c);
    TAIL_CALL(f_4221e54(c));
}
void f_4221e54(Cpu *c) {
    FN_ENTER(0x4221e54ull);
L_4221e54:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4bd08u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x4221e7cull; f_42bdacc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c4e8c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221e98ull; f_42cb5fc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4221ea0ull; f_41f3080(c);
    TAIL_CALL(f_4221ea0(c));
}
void f_4221ea0(Cpu *c) {
    FN_ENTER(0x4221ea0ull);
L_4221ea0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4bd08u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x4221ec8ull; f_42bdacc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221ed0ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4221eecull; f_42cb5fc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4221ef4ull; f_41f3080(c);
    TAIL_CALL(f_4221ef4(c));
}
void f_4221ef4(Cpu *c) {
    FN_ENTER(0x4221ef4ull);
L_4221ef4:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[25] = (uint64_t)(c->x[22] - c->x[23]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2073fu);
    v_st_s(c, 0xc13e0u);
    g_st64_u(c, 0x17ffu);
    if (COND_CC(c)) { goto L_4221f48; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4221f44ull; f_42ccf4c(c);
    goto L_4221f64;
L_4221f48:;
    g_addsub_is(c, 0x2cf3fu);
    if (COND_HI(c)) { goto L_4221f64; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x183e9u);
    c->x[0] = (uint64_t)(c->x[9] | 0x1ull);
    g_st8_u(c, 0x63e8u);
    goto L_4221f80;
L_4221f64:;
    g_addi64(c, 0x10328u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4221f74ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_stp64_d(c, 0x97c19u);
    g_st64_u(c, 0xfe8u);
L_4221f80:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_4221fe4; }
    g_addsub_is(c, 0x20f3fu);
    if (COND_CC(c)) { goto L_4221fc8; }
    c->x[10] = (uint64_t)(c->x[25] & 0xfffffffffffffff0ull);
    if (c->x[10] == 0) { goto L_4221fc8; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10]);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0xcu);
L_4221fac:;
    v_ld_s(c, 0x832e0u);
    g_addi64(c, 0x1056bu);
    v_st_s(c, 0x83180u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4221fac; }
    g_addsub_rs(c, 0x1ab3fu);
    if (COND_NE(c)) { goto L_4221fd0; }
    goto L_4221fe0;
L_4221fc8:;
    g_mov64(c, 0x2e8u);
    g_mov64(c, 0x9u);
L_4221fd0:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4221fd0; }
L_4221fe0:;
    c->x[0] = (uint64_t)(c->x[0] + c->x[25]);
L_4221fe4:;
    c->x[23] = (uint64_t)(c->x[20] - c->x[21]);
    g_st8_u(c, 0x1fu);
    g_addsub_is(c, 0x206ffu);
    v_st_u(c, 0x13e1u);
    g_st64_u(c, 0xbffu);
    if (COND_CC(c)) { goto L_4222008; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4222004ull; f_42ccf4c(c);
    goto L_4222024;
L_4222008:;
    g_addsub_is(c, 0x2ceffu);
    if (COND_HI(c)) { goto L_4222024; }
    g_addi64(c, 0x3e9u);
    c->x[0] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x3e8u);
    goto L_4222040;
L_4222024:;
    g_addi64(c, 0x102e8u);
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4222034ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x37c17u);
    g_st64_u(c, 0x3e8u);
L_4222040:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_42220a0; }
    g_addsub_is(c, 0x20effu);
    if (COND_CC(c)) { goto L_4222084; }
    c->x[10] = (uint64_t)(c->x[23] & 0xfffffffffffffff0ull);
    if (c->x[10] == 0) { goto L_4222084; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10]);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0xcu);
L_4222068:;
    v_ld_s(c, 0x832a0u);
    g_addi64(c, 0x1056bu);
    v_st_s(c, 0x83180u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4222068; }
    g_addsub_rs(c, 0x1aaffu);
    if (COND_NE(c)) { goto L_422208c; }
    goto L_422209c;
L_4222084:;
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x9u);
L_422208c:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422208c; }
L_422209c:;
    c->x[0] = (uint64_t)(c->x[0] + c->x[23]);
L_42220a0:;
    g_st8_u(c, 0x1fu);
    g_addi64(c, 0x183e8u);
    g_ld8_u(c, 0x63e9u);
    g_addi64(c, 0x3eau);
    g_ld64_u(c, 0x17ebu);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ld8_u(c, 0x3ecu);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_ld64_u(c, 0xbedu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0xa62u);
    g_csel(c, 0x82d00u);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    g_csel(c, 0x83541u);
    c->x[30] = 0x42220dcull; f_42cb34c(c);
    g_addsub_is(c, 0x81fu);
    g_addi64(c, 0x3e0u);
    g_csel(c, 0x207fe8u);
    g_csel(c, 0x157d13u);
    c->x[30] = 0x42220f0ull; f_42cbbdc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x42220f8ull; f_42cbbdc(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4222124ull; f_42cbbdc(c);
    goto L_422212c;
    g_mov64(c, 0x13u);
L_422212c:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4222134ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422213cull; f_42c384c(c);
    TAIL_CALL(f_422213c(c));
}
void f_422213c(Cpu *c) {
    FN_ENTER(0x422213cull);
L_422213c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[24] = (uint64_t)(c->x[21] - c->x[22]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_addsub_is(c, 0x2071fu);
    v_st_s(c, 0x413e0u);
    g_st64_u(c, 0xfffu);
    if (COND_CC(c)) { goto L_4222188; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4222184ull; f_42ccf4c(c);
    goto L_42221a4;
L_4222188:;
    g_addsub_is(c, 0x2cf1fu);
    if (COND_HI(c)) { goto L_42221a4; }
    g_addi64(c, 0x83e9u);
    c->x[0] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x23e8u);
    goto L_42221c0;
L_42221a4:;
    g_addi64(c, 0x10308u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x42221b4ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0x57c18u);
    g_st64_u(c, 0x7e8u);
L_42221c0:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_4222220; }
    g_addsub_is(c, 0x20f1fu);
    if (COND_CC(c)) { goto L_4222204; }
    c->x[10] = (uint64_t)(c->x[24] & 0xfffffffffffffff0ull);
    if (c->x[10] == 0) { goto L_4222204; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10]);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0xcu);
L_42221e8:;
    v_ld_s(c, 0x832c0u);
    g_addi64(c, 0x1056bu);
    v_st_s(c, 0x83180u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_42221e8; }
    g_addsub_rs(c, 0x1ab1fu);
    if (COND_NE(c)) { goto L_422220c; }
    goto L_422221c;
L_4222204:;
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x9u);
L_422220c:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422220c; }
L_422221c:;
    c->x[0] = (uint64_t)(c->x[0] + c->x[24]);
L_4222220:;
    g_st8_u(c, 0x1fu);
    g_addi64(c, 0x83eau);
    g_ld8_u(c, 0x23e8u);
    c->x[21] = (uint64_t)(c->x[10] | 0x1ull);
    g_ld64_u(c, 0xfe9u);
    g_ld64_u(c, 0xa83u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x826a1u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422224cull; f_42cd6ac(c);
    g_mov64(c, 0x1u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4222268ull; f_42c4ffc(c);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222284; }
    g_ld8_u(c, 0x23e9u);
    g_addi64(c, 0x1260u);
    g_ld64_u(c, 0xfeau);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4222290;
L_4222284:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xfeau);
    g_ldp64_d(c, 0x34c08u);
L_4222290:;
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82aa1u);
    g_ld64_u(c, 0xa83u);
    g_addi64(c, 0x1102u);
    c->x[30] = 0x42222a4ull; f_42cd6ac(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42222acull; f_42cbbdc(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42222d0ull; f_42cbbdc(c);
    goto L_42222d8;
    g_mov64(c, 0x14u);
L_42222d8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42222e0ull; f_42cbbdc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42222e8ull; f_42c384c(c);
    TAIL_CALL(f_42222e8(c));
}
void f_42222e8(Cpu *c) {
    FN_ENTER(0x42222e8ull);
L_42222e8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x1d908u);
    g_addi64(c, 0x1449u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14d28u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222324ull; f_42c95dc(c);
    g_st64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_4222340; }
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_4222340:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4222348ull; f_42c2dac(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4222370ull; f_42bfe7c(c);
    c->x[2] = 0x45c0136ull;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222384ull; f_42c53fc(c);
    g_ld64_u(c, 0x808u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1be8u);
    v_ld_u(c, 0x1000u);
    v_st_u(c, 0x53e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42223b0ull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x67821u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x42223ccull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_42223ec;
    g_mov64(c, 0x15u);
    goto L_42223f8;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x42223ecull; f_42cbbdc(c);
L_42223ec:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42223f4ull; f_42cbbdc(c);
    if ((uint32_t)c->x[22] == 0) { goto L_4222408; }
L_42223f8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4222400ull; f_42bcf5c(c);
    goto L_4222408;
    g_mov64(c, 0x15u);
L_4222408:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222410ull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4222418ull; f_42c384c(c);
    TAIL_CALL(f_4222418(c));
}
void f_4222418(Cpu *c) {
    FN_ENTER(0x4222418ull);
L_4222418:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x1449u);
    g_ld64_u(c, 0x1d908u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14d28u);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0xa89u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28d121u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222464ull; f_42c95dc(c);
    g_st64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_4222480; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4222480:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4222488ull; f_42c2dac(c);
    g_mov64(c, 0x288u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x116u);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x109u);
    g_ld64_u(c, 0x508u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82155u);
    g_addi64(c, 0x4d2a3u);
    g_st64_u(c, 0xfffu);
    c->x[1] = 0x45c0136ull;
    c->x[2] = (uint32_t)(0x4du);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42224ccull; f_42bca1c(c);
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x12cau);
    g_ld64_u(c, 0xac9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x42224ecull; f_42c3bfc(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42224fcull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x67821u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x4222518ull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4222524ull; f_42cbbdc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_4222538; }
    goto L_4222548;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4222538ull; f_42cbbdc(c);
L_4222538:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4222540ull; f_42bcf5c(c);
    goto L_4222548;
    g_mov64(c, 0x15u);
L_4222548:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222550ull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4222558ull; f_42c384c(c);
    TAIL_CALL(f_4222558(c));
}
void f_4222558(Cpu *c) {
    FN_ENTER(0x4222558ull);
L_4222558:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1d908u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x4222580ull; f_42bdacc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c4e8c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422259cull; f_42ca86c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42225a4ull; f_41f3080(c);
    TAIL_CALL(f_42225a4(c));
}
void f_42225a4(Cpu *c) {
    FN_ENTER(0x42225a4ull);
L_42225a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1d908u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x42225ccull; f_42bdacc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42225d4ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42225f0ull; f_42ca86c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42225f8ull; f_41f3080(c);
    TAIL_CALL(f_42225f8(c));
}
void f_42225f8(Cpu *c) {
    FN_ENTER(0x42225f8ull);
L_42225f8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x17ffu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_addi64(c, 0x183f6u);
    v_st_s(c, 0xc13e0u);
    c->x[30] = 0x4222630ull; f_42c06bc(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xbffu);
    v_st_u(c, 0x13e0u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x4222650ull; f_42c06bc(c);
    g_ld8_u(c, 0x63e8u);
    c->x[10] = (uint64_t)(c->x[22] | 0x4ull);
    g_ld64_u(c, 0x17e9u);
    c->x[13] = (uint64_t)(c->x[20] | 0x4ull);
    g_ld8_u(c, 0x3ebu);
    g_ld64_u(c, 0xbecu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0xa62u);
    g_csel(c, 0x82540u);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x831a1u);
    c->x[30] = 0x4222680ull; f_42c8e6c(c);
    g_addsub_is(c, 0x81fu);
    g_addi64(c, 0x3e0u);
    g_csel(c, 0x207fe8u);
    g_csel(c, 0x157d13u);
    c->x[30] = 0x4222694ull; f_42c5f9c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x422269cull; f_42c5f9c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42226c0ull; f_42c5f9c(c);
    goto L_42226c8;
    g_mov64(c, 0x13u);
L_42226c8:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x42226d0ull; f_42c5f9c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42226d8ull; f_42c384c(c);
    TAIL_CALL(f_42226d8(c));
}
void f_42226d8(Cpu *c) {
    FN_ENTER(0x42226d8ull);
L_42226d8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x83f5u);
    v_st_s(c, 0x413e0u);
    c->x[30] = 0x4222708ull; f_42c06bc(c);
    g_ld8_u(c, 0x23e8u);
    c->x[21] = (uint64_t)(c->x[21] | 0x4ull);
    g_ld64_u(c, 0xfe9u);
    g_ld64_u(c, 0xa83u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x826a1u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422272cull; f_42bd69c(c);
    g_mov64(c, 0x1u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4222748ull; f_42bf53c(c);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222764; }
    g_ld8_u(c, 0x23e9u);
    g_addi64(c, 0x4260u);
    g_ld64_u(c, 0xfeau);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4222770;
L_4222764:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xfeau);
    g_ldp64_d(c, 0x34c08u);
L_4222770:;
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82aa1u);
    g_ld64_u(c, 0xa83u);
    g_addi64(c, 0x1102u);
    c->x[30] = 0x4222784ull; f_42bd69c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x422278cull; f_42c5f9c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42227acull; f_42c5f9c(c);
    goto L_42227b4;
    g_mov64(c, 0x14u);
L_42227b4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42227bcull; f_42c5f9c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42227c4ull; f_42c384c(c);
    TAIL_CALL(f_42227c4(c));
}
void f_42227c4(Cpu *c) {
    FN_ENTER(0x42227c4ull);
L_42227c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x42227d8ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_42227e8(Cpu *c) {
    FN_ENTER(0x42227e8ull);
L_42227e8:;
    g_addsub_is(c, 0xfe85fu);
    if (COND_HI(c)) { goto L_422280c; }
    c->x[8] = 0x45c05ccull;
    g_ldst_x(c, 0x528908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffffu));
    g_csel(c, 0x207fe0u);
    return;
L_422280c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4222814(Cpu *c) {
    FN_ENTER(0x4222814ull);
L_4222814:;
    c->x[0] = 0x45c05ccull;
    return;
}
void f_4222820(Cpu *c) {
    FN_ENTER(0x4222820ull);
L_4222820:;
    g_addsub_rs(c, 0x1883fu);
    if (COND_EQ(c)) { goto L_4222870; }
    g_addi64(c, 0x4448u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[10] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x1108u);
    g_mov64(c, 0x29u);
    g_addi64(c, 0x5cc14au);
L_4222844:;
    g_ld32_u(c, 0x12bu);
    g_addsub_is(c, 0xfe97fu);
    if (COND_HI(c)) { goto L_4222858; }
    g_ldst_x(c, 0x5aad4bu);
    goto L_422285c;
L_4222858:;
    c->x[11] = (uint32_t)(0u | 0u);
L_422285c:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x2446bu);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4222844; }
    c->x[1] = (uint64_t)(c->x[1] + (c->x[8] << 2));
L_4222870:;
    g_mov64(c, 0x20u);
    return;
}
void f_4222878(Cpu *c) {
    FN_ENTER(0x4222878ull);
L_4222878:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_EQ(c)) { goto L_42228b4; }
    c->x[8] = 0x45c05ccull;
L_4222888:;
    g_ld32_u(c, 0x49u);
    g_addsub_is(c, 0xfe93fu);
    if (COND_HI(c)) { goto L_42228a4; }
    g_ldst_x(c, 0x5aa509u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    if ((uint32_t)c->x[9] != 0) { goto L_42228b4; }
L_42228a4:;
    g_addi64(c, 0x4042u);
    g_addsub_rs(c, 0x1887fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4222888; }
    g_mov64(c, 0x62u);
L_42228b4:;
    g_mov64(c, 0x40u);
    return;
}
void f_42228bc(Cpu *c) {
    FN_ENTER(0x42228bcull);
L_42228bc:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_EQ(c)) { goto L_42228f8; }
    c->x[8] = 0x45c05ccull;
L_42228cc:;
    g_ld32_u(c, 0x49u);
    g_addsub_is(c, 0xfe93fu);
    if (COND_HI(c)) { goto L_42228f8; }
    g_ldst_x(c, 0x5aa509u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_42228f8; }
    g_addi64(c, 0x4042u);
    g_addsub_rs(c, 0x1887fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42228cc; }
    g_mov64(c, 0x62u);
L_42228f8:;
    g_mov64(c, 0x40u);
    return;
}
void f_4222900(Cpu *c) {
    FN_ENTER(0x4222900ull);
L_4222900:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xfea7fu);
    if (COND_HI(c)) { goto L_4222974; }
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222954; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4222930u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4222954; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222948ull; f_42c95dc(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4222954ull; f_42c01cc(c);
L_4222954:;
    c->x[8] = (uint64_t)(0x475e000ull);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x31901u);
    c->x[30] = 0x4222964ull; f_42c30bc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x20u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x2260u);
    goto L_4222978;
L_4222974:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_4222978:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x4222990ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222998ull; f_42c384c(c);
    TAIL_CALL(f_4222998(c));
}
void f_4222998(Cpu *c) {
    FN_ENTER(0x4222998ull);
L_4222998:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4222a44; }
    c->x[23] = 0x475e630ull;
    c->x[21] = (uint64_t)(0x45bf000ull);
    g_addi64(c, 0x82f8u);
    c->x[25] = (uint64_t)(0x475e000ull);
    g_addi64(c, 0x2b12b5u);
L_42229d8:;
    g_ld32_u(c, 0x276u);
    g_addsub_is(c, 0xfeadfu);
    if (COND_HI(c)) { goto L_4222a34; }
    c->x[8] = (uint64_t)(lda8(c, c->x[24]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222a18; }
    g_addi64(c, 0x82e0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42229f4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4222a18; }
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222a08ull; f_42c95dc(c);
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x84d00u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4222a18ull; f_42c01cc(c);
L_4222a18:;
    g_ld64_u(c, 0x31b21u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4222a24ull; f_42cd74c(c);
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    g_csel(c, 0x2516u);
L_4222a34:;
    g_ldst_s(c, 0x44a76u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42229d8; }
    g_mov64(c, 0x293u);
L_4222a44:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x4222a6cull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222a74ull; f_42c384c(c);
    TAIL_CALL(f_4222a74(c));
}
void f_4222a74(Cpu *c) {
    FN_ENTER(0x4222a74ull);
L_4222a74:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xfea7fu);
    if (COND_HI(c)) { goto L_4222ae8; }
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222ac8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4222aa4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4222ac8; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222abcull; f_42c95dc(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4222ac8ull; f_42c01cc(c);
L_4222ac8:;
    c->x[8] = (uint64_t)(0x475e000ull);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x31901u);
    c->x[30] = 0x4222ad8ull; f_42c9d9c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x20u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x2260u);
    goto L_4222aec;
L_4222ae8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_4222aec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x4222b04ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222b0cull; f_42c384c(c);
    TAIL_CALL(f_4222b0c(c));
}
void f_4222b0c(Cpu *c) {
    FN_ENTER(0x4222b0cull);
L_4222b0c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4222bb8; }
    c->x[23] = 0x475e630ull;
    c->x[21] = (uint64_t)(0x45bf000ull);
    g_addi64(c, 0x82f8u);
    c->x[25] = (uint64_t)(0x475e000ull);
    g_addi64(c, 0x2b12b5u);
L_4222b4c:;
    g_ld32_u(c, 0x276u);
    g_addsub_is(c, 0xfeadfu);
    if (COND_HI(c)) { goto L_4222ba8; }
    c->x[8] = (uint64_t)(lda8(c, c->x[24]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222b8c; }
    g_addi64(c, 0x82e0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4222b68u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4222b8c; }
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222b7cull; f_42c95dc(c);
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x84d00u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4222b8cull; f_42c01cc(c);
L_4222b8c:;
    g_ld64_u(c, 0x31b21u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4222b98ull; f_42c9d9c(c);
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x20u);
    g_csel(c, 0x2516u);
L_4222ba8:;
    g_ldst_s(c, 0x44a76u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4222b4c; }
    g_mov64(c, 0x293u);
L_4222bb8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x4222be0ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222be8ull; f_42c384c(c);
    TAIL_CALL(f_4222be8(c));
}
void f_4222be8(Cpu *c) {
    FN_ENTER(0x4222be8ull);
L_4222be8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    return;
}
void f_4222bf0(Cpu *c) {
    FN_ENTER(0x4222bf0ull);
L_4222bf0:;
    g_addsub_rs(c, 0x1883fu);
    if (COND_EQ(c)) { goto L_4222c0c; }
L_4222bf8:;
    g_ldst_s(c, 0x15028u);
    g_ldst_s(c, 0x44868u);
    g_addsub_rs(c, 0x1845fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4222bf8; }
    g_mov64(c, 0x41u);
L_4222c0c:;
    g_mov64(c, 0x20u);
    return;
}
void f_4222c14(Cpu *c) {
    FN_ENTER(0x4222c14ull);
L_4222c14:;
    g_addsub_is(c, 0x10083fu);
    g_csel(c, 0x18820u);
    return;
}
void f_4222c20(Cpu *c) {
    FN_ENTER(0x4222c20ull);
L_4222c20:;
    g_addsub_rs(c, 0x1883fu);
    if (COND_EQ(c)) { goto L_4222c58; }
    g_addi64(c, 0x4448u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x1108u);
    g_mov64(c, 0x29u);
L_4222c3c:;
    g_ldst_s(c, 0x4592au);
    g_addsub_is(c, 0x10095fu);
    g_csel(c, 0x18d4au);
    g_addsub_rs(c, 0x1a45fu);
    g_ldst_s(c, 0x1408au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4222c3c; }
    c->x[1] = (uint64_t)(c->x[1] + (c->x[8] << 2));
L_4222c58:;
    g_mov64(c, 0x20u);
    return;
}
void f_4222c60(Cpu *c) {
    FN_ENTER(0x4222c60ull);
L_4222c60:;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x1469u);
    c->x[10] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_ld64_u(c, 0x58908u);
    g_stp64_d(c, 0x30029u);
    g_st8_u(c, 0x600au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    if (c->x[1] != 0) { goto L_4222c90; }
    c->x[8] = 0x45c05ccull;
    g_st64_u(c, 0x808u);
L_4222c90:;
    return;
}
void f_4222c94(Cpu *c) {
    FN_ENTER(0x4222c94ull);
L_4222c94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x58908u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4222cc8; }
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4222cc8; }
    c->x[30] = 0x4222cc8ull; f_42bdf9c(c);
L_4222cc8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4e8c(c));
}
void f_4222cd8(Cpu *c) {
    FN_ENTER(0x4222cd8ull);
L_4222cd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x58908u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4222d0c; }
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4222d0c; }
    c->x[30] = 0x4222d0cull; f_42bdf9c(c);
L_4222d0c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222d14ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4222d24(Cpu *c) {
    FN_ENTER(0x4222d24ull);
L_4222d24:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[1] & 0xffu));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4222d94; }
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222d78; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4222d54u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4222d78; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222d6cull; f_42c95dc(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4222d78ull; f_42c01cc(c);
L_4222d78:;
    c->x[8] = (uint64_t)(0x475e000ull);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x31901u);
    c->x[30] = 0x4222d88ull; f_42cd74c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x20u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x2273u);
L_4222d94:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x4222db0ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222db8ull; f_42c384c(c);
    TAIL_CALL(f_4222db8(c));
}
void f_4222db8(Cpu *c) {
    FN_ENTER(0x4222db8ull);
L_4222db8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4222e64; }
    c->x[22] = 0x475e630ull;
    c->x[21] = (uint64_t)(0x45bf000ull);
    g_addi64(c, 0x82d7u);
    c->x[24] = (uint64_t)(0x475e000ull);
    g_addi64(c, 0x2b12b5u);
L_4222df8:;
    g_lds_u(c, 0x279u);
    if (((c->x[25] >> 31) & 1) != 0) { goto L_4222e50; }
    c->x[8] = (uint64_t)(lda8(c, c->x[23]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222e34; }
    g_addi64(c, 0x82c0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4222e10u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4222e34; }
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222e24ull; f_42c95dc(c);
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x84d00u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4222e34ull; f_42c01cc(c);
L_4222e34:;
    g_ld64_u(c, 0x31b01u);
    c->x[0] = (uint32_t)((uint32_t)c->x[25] & 0xffu);
    c->x[30] = 0x4222e40ull; f_42cd74c(c);
    g_ld8_u(c, 0x279u);
    if ((uint32_t)c->x[0] == 0) { goto L_4222e50; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - 0x20u);
    goto L_4222e54;
L_4222e50:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffu);
L_4222e54:;
    g_ldst_s(c, 0x14268u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4222df8; }
    g_mov64(c, 0x293u);
L_4222e64:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82c0u);
    c->x[30] = 0x4222e8cull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222e94ull; f_42c384c(c);
    TAIL_CALL(f_4222e94(c));
}
void f_4222e94(Cpu *c) {
    FN_ENTER(0x4222e94ull);
L_4222e94:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[1] & 0xffu));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4222f04; }
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222ee8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4222ec4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4222ee8; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222edcull; f_42c95dc(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4222ee8ull; f_42c01cc(c);
L_4222ee8:;
    c->x[8] = (uint64_t)(0x475e000ull);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x31901u);
    c->x[30] = 0x4222ef8ull; f_42c9d9c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x20u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x2273u);
L_4222f04:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x4222f20ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4222f28ull; f_42c384c(c);
    TAIL_CALL(f_4222f28(c));
}
void f_4222f28(Cpu *c) {
    FN_ENTER(0x4222f28ull);
L_4222f28:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4222fd4; }
    c->x[22] = 0x475e630ull;
    c->x[21] = (uint64_t)(0x45bf000ull);
    g_addi64(c, 0x82d7u);
    c->x[24] = (uint64_t)(0x475e000ull);
    g_addi64(c, 0x2b12b5u);
L_4222f68:;
    g_lds_u(c, 0x279u);
    if (((c->x[25] >> 31) & 1) != 0) { goto L_4222fc0; }
    c->x[8] = (uint64_t)(lda8(c, c->x[23]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4222fa4; }
    g_addi64(c, 0x82c0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4222f80u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4222fa4; }
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4222f94ull; f_42c95dc(c);
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x84d00u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4222fa4ull; f_42c01cc(c);
L_4222fa4:;
    g_ld64_u(c, 0x31b01u);
    c->x[0] = (uint32_t)((uint32_t)c->x[25] & 0xffu);
    c->x[30] = 0x4222fb0ull; f_42c9d9c(c);
    g_ld8_u(c, 0x279u);
    if ((uint32_t)c->x[0] == 0) { goto L_4222fc0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x20u);
    goto L_4222fc4;
L_4222fc0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffu);
L_4222fc4:;
    g_ldst_s(c, 0x14268u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4222f68; }
    g_mov64(c, 0x293u);
L_4222fd4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82c0u);
    c->x[30] = 0x4222ffcull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4223004ull; f_42c384c(c);
    TAIL_CALL(f_4223004(c));
}
void f_4223004(Cpu *c) {
    FN_ENTER(0x4223004ull);
L_4223004:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    return;
}
void f_422300c(Cpu *c) {
    FN_ENTER(0x422300cull);
L_422300c:;
    g_addsub_rs(c, 0x1883fu);
    if (COND_EQ(c)) { goto L_4223058; }
    c->x[10] = (uint64_t)(c->x[2] - c->x[1]);
    g_addsub_is(c, 0x20d5fu);
    if (COND_CC(c)) { goto L_422303c; }
    c->x[11] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    if (c->x[11] == 0) { goto L_422303c; }
    g_addsub_rs(c, 0x1887fu);
    if (COND_CS(c)) { goto L_4223060; }
    c->x[8] = (uint64_t)(c->x[3] + c->x[10]);
    g_addsub_rs(c, 0x1851fu);
    if (COND_LS(c)) { goto L_4223060; }
L_422303c:;
    g_mov64(c, 0x68u);
    g_mov64(c, 0x29u);
L_4223044:;
    g_ldst_s(c, 0x1512au);
    g_ldst_s(c, 0x1410au);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4223044; }
L_4223054:;
    g_mov64(c, 0x41u);
L_4223058:;
    g_mov64(c, 0x20u);
    return;
L_4223060:;
    c->x[8] = (uint64_t)(c->x[3] + c->x[11]);
    c->x[9] = (uint64_t)(c->x[1] + c->x[11]);
    g_mov64(c, 0x16cu);
L_422306c:;
    v_ld_s(c, 0x83020u);
    g_addi64(c, 0x1058cu);
    v_st_s(c, 0x83060u);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_422306c; }
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4223044; }
    __asm__ volatile("" ::: "memory"); goto L_4223054;
}
void f_4223088(Cpu *c) {
    FN_ENTER(0x4223088ull);
L_4223088:;
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[1] & 0xffu));
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x50820u);
    return;
}
void f_4223098(Cpu *c) {
    FN_ENTER(0x4223098ull);
L_4223098:;
    g_addsub_rs(c, 0x1883fu);
    if (COND_EQ(c)) { goto L_42230ec; }
    c->x[10] = (uint64_t)(c->x[2] - c->x[1]);
    g_addsub_is(c, 0x20d5fu);
    if (COND_CC(c)) { goto L_42230c8; }
    c->x[11] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    if (c->x[11] == 0) { goto L_42230c8; }
    g_addsub_rs(c, 0x1889fu);
    if (COND_CS(c)) { goto L_42230f4; }
    c->x[8] = (uint64_t)(c->x[4] + c->x[10]);
    g_addsub_rs(c, 0x1851fu);
    if (COND_LS(c)) { goto L_42230f4; }
L_42230c8:;
    g_mov64(c, 0x88u);
    g_mov64(c, 0x29u);
L_42230d0:;
    g_ldst_s(c, 0x1712au);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x50d4au);
    g_addsub_rs(c, 0x1a45fu);
    g_ldst_s(c, 0x1410au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42230d0; }
L_42230e8:;
    g_mov64(c, 0x41u);
L_42230ec:;
    g_mov64(c, 0x20u);
    return;
L_42230f4:;
    v_copy_dup_gen(c, 1, 0, 0, c->x[3]);
    c->x[8] = (uint64_t)(c->x[4] + c->x[11]);
    v_modimm(c, 0, 1, 1, 0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[1] + c->x[11]);
    g_mov64(c, 0x16cu);
L_4223108:;
    v_ld_s(c, 0x83022u);
    g_addi64(c, 0x1058cu);
    v_bin_p(c, 0x20443u | ((uint32_t)VOP_CMGT_S << 18));
    v_bin_p(c, 0x38043u | ((uint32_t)VOP_BSL << 18));
    v_st_s(c, 0x83083u);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4223108; }
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42230d0; }
    __asm__ volatile("" ::: "memory"); goto L_42230e8;
}
void f_422312c(Cpu *c) {
    FN_ENTER(0x422312cull);
L_422312c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[9] = (uint64_t)(0x45c0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d908u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x5cc129u);
    g_addi64(c, 0x144au);
    g_st8_u(c, 0x627fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa69u);
    g_stp64_d(c, 0x14d48u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4223178ull; f_42c95dc(c);
    g_st64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_4223194; }
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_4223194:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x422319cull; f_42c2dac(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x42231c4ull; f_42bfe7c(c);
    c->x[2] = 0x45c0184ull;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42231d8ull; f_42c53fc(c);
    g_ld64_u(c, 0x808u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1be8u);
    v_ld_u(c, 0x1000u);
    v_st_u(c, 0x53e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4223204ull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x67821u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x4223220ull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_4223240;
    g_mov64(c, 0x15u);
    goto L_422324c;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x4223240ull; f_42cbbdc(c);
L_4223240:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4223248ull; f_42cbbdc(c);
    if ((uint32_t)c->x[22] == 0) { goto L_422325c; }
L_422324c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4223254ull; f_42bcf5c(c);
    goto L_422325c;
    g_mov64(c, 0x15u);
L_422325c:;
    g_ld64_r(c, 8, 0x46beb10u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4223280; }
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223280; }
    c->x[30] = 0x4223280ull; f_42bdf9c(c);
L_4223280:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4223288ull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4223290ull; f_42c384c(c);
    TAIL_CALL(f_4223290(c));
}
void f_4223290(Cpu *c) {
    FN_ENTER(0x4223290ull);
L_4223290:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[9] = (uint64_t)(0x45c0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d908u);
    g_addi64(c, 0x5cc129u);
    g_addi64(c, 0x144au);
    g_mov64(c, 0x34u);
    g_st8_u(c, 0x627fu);
    g_st64_u(c, 0xa69u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14d48u);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0xa89u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28d121u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42232ecull; f_42c95dc(c);
    g_st64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_4223308; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4223308:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4223310ull; f_42c2dac(c);
    g_mov64(c, 0x288u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x116u);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x109u);
    g_ld64_u(c, 0x508u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82155u);
    g_addi64(c, 0x392a3u);
    g_st64_u(c, 0xfffu);
    c->x[1] = 0x45c0184ull;
    c->x[2] = (uint32_t)(0x39u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4223354ull; f_42bca1c(c);
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x12cau);
    g_ld64_u(c, 0xac9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4223374ull; f_42c3bfc(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4223384ull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x67821u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x42233a0ull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42233acull; f_42cbbdc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_42233c0; }
    goto L_42233d0;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42233c0ull; f_42cbbdc(c);
L_42233c0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42233c8ull; f_42bcf5c(c);
    goto L_42233d0;
    g_mov64(c, 0x15u);
L_42233d0:;
    g_ld64_r(c, 8, 0x46beb10u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_42233f4; }
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_42233f4; }
    c->x[30] = 0x42233f4ull; f_42bdf9c(c);
L_42233f4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42233fcull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4223404ull; f_42c384c(c);
    TAIL_CALL(f_4223404(c));
}
void f_4223404(Cpu *c) {
    FN_ENTER(0x4223404ull);
L_4223404:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d908u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x422342cull; f_42bdacc(c);
    g_ld64_r(c, 8, 0x46beb10u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4223450; }
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223450; }
    c->x[30] = 0x4223450ull; f_42bdf9c(c);
L_4223450:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4223458ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4223474ull; f_42bd2fc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422347cull; f_41f3080(c);
    TAIL_CALL(f_422347c(c));
}
void f_422347c(Cpu *c) {
    FN_ENTER(0x422347cull);
L_422347c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1008u);
    c->x[0] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4223494ull; f_42cd59c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_422349c(Cpu *c) {
    FN_ENTER(0x422349cull);
L_422349c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42234dc; }
L_42234c0:;
    g_ld8_u(c, 0x260u);
    g_ld64_u(c, 0x12a1u);
    c->x[30] = 0x42234ccull; f_42cd59c(c);
    g_ldst_s(c, 0x14260u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42234c0; }
    g_mov64(c, 0x293u);
L_42234dc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_42234f0(Cpu *c) {
    FN_ENTER(0x42234f0ull);
L_42234f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1008u);
    c->x[0] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4223508ull; f_42bd6dc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4223510(Cpu *c) {
    FN_ENTER(0x4223510ull);
L_4223510:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4223550; }
L_4223534:;
    g_ld8_u(c, 0x260u);
    g_ld64_u(c, 0x12a1u);
    c->x[30] = 0x4223540ull; f_42bd6dc(c);
    g_ldst_s(c, 0x14260u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4223534; }
    g_mov64(c, 0x293u);
L_4223550:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4223564(Cpu *c) {
    FN_ENTER(0x4223564ull);
L_4223564:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x68108u);
    g_addi64(c, 0x1449u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14d28u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42235a0ull; f_42c95dc(c);
    g_st64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_42235bc; }
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_42235bc:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42235c4ull; f_42c2dac(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x42235ecull; f_42bfe7c(c);
    c->x[2] = 0x45c01beull;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4223600ull; f_42c53fc(c);
    g_ld64_u(c, 0x808u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1be8u);
    v_ld_u(c, 0x1000u);
    v_st_u(c, 0x53e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422362cull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x67821u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x4223648ull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_4223668;
    g_mov64(c, 0x15u);
    goto L_4223674;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x4223668ull; f_42cbbdc(c);
L_4223668:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4223670ull; f_42cbbdc(c);
    if ((uint32_t)c->x[22] == 0) { goto L_4223684; }
L_4223674:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x422367cull; f_42bcf5c(c);
    goto L_4223684;
    g_mov64(c, 0x15u);
L_4223684:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422368cull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4223694ull; f_42c384c(c);
    TAIL_CALL(f_4223694(c));
}
void f_4223694(Cpu *c) {
    FN_ENTER(0x4223694ull);
L_4223694:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x1449u);
    g_ld64_u(c, 0x68108u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14d28u);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0xa89u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28d121u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42236e0ull; f_42c95dc(c);
    g_st64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_42236fc; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_42236fc:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4223704ull; f_42c2dac(c);
    g_mov64(c, 0x288u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x116u);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x109u);
    g_ld64_u(c, 0x508u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82155u);
    g_addi64(c, 0x3c2a3u);
    g_st64_u(c, 0xfffu);
    c->x[1] = 0x45c01beull;
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x3cu);
    c->x[30] = 0x4223748ull; f_42bca1c(c);
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x12cau);
    g_ld64_u(c, 0xac9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4223768ull; f_42c3bfc(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4223778ull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x67821u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x4223794ull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42237a0ull; f_42cbbdc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_42237b4; }
    goto L_42237c4;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42237b4ull; f_42cbbdc(c);
L_42237b4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42237bcull; f_42bcf5c(c);
    goto L_42237c4;
    g_mov64(c, 0x15u);
L_42237c4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42237ccull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42237d4ull; f_42c384c(c);
    TAIL_CALL(f_42237d4(c));
}
void f_42237d4(Cpu *c) {
    FN_ENTER(0x42237d4ull);
L_42237d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x68108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x42237fcull; f_42bdacc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4223804ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4223820ull; f_42c51ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4223828ull; f_41f3080(c);
    TAIL_CALL(f_4223828(c));
}
void f_4223828(Cpu *c) {
    FN_ENTER(0x4223828ull);
L_4223828:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    if (((c->x[1] >> 13) & 1) != 0) { goto L_4223850; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_4223864;
L_4223850:;
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x422385cull; f_42be5cc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207ff4u);
L_4223864:;
    if (((c->x[22] >> 14) & 1) == 0) { goto L_4223880; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4223874ull; f_42beb7c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_4223880:;
    if (((c->x[22] >> 1) & 1) == 0) { goto L_422389c; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4223890ull; f_42cd4dc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_422389c:;
    if (((c->x[22] >> 8) & 1) == 0) { goto L_42238b8; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x42238acull; f_42ca61c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_42238b8:;
    if (((c->x[22] >> 9) & 1) == 0) { goto L_42238d4; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x42238c8ull; f_42c30bc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_42238d4:;
    if (((c->x[22] >> 10) & 1) == 0) { goto L_42238f0; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x42238e4ull; f_42cb82c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_42238f0:;
    if (((c->x[22] >> 11) & 1) == 0) { goto L_422390c; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4223900ull; f_42cb7dc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_422390c:;
    if (((c->x[22] >> 2) & 1) == 0) { goto L_4223928; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x422391cull; f_42c3fcc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_4223928:;
    if (((c->x[22] >> 12) & 1) == 0) { goto L_4223944; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4223938ull; f_42cdaec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_4223944:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_4223960; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4223954ull; f_42bf78c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_4223960:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4223974(Cpu *c) {
    FN_ENTER(0x4223974ull);
L_4223974:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4223aec; }
    c->x[24] = 0x45c05ccull;
L_42239a8:;
    g_ld32_u(c, 0x277u);
    g_addsub_is(c, 0xfeaffu);
    if (COND_HI(c)) { goto L_42239bc; }
    g_ldst_x(c, 0x5adf08u);
    goto L_4223ad4;
L_42239bc:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st16_u(c, 0x2bfu);
    c->x[30] = 0x42239ccull; f_42be5cc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42239dc; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2000u);
    g_st16_u(c, 0x2a8u);
L_42239dc:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x42239e8ull; f_42beb7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42239f8; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_st16_u(c, 0x2a8u);
L_42239f8:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4223a04ull; f_42cd4dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223a14; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st16_u(c, 0x2a8u);
L_4223a14:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4223a20ull; f_42ca61c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223a30; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x100u);
    g_st16_u(c, 0x2a8u);
L_4223a30:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4223a3cull; f_42c30bc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223a4c; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x200u);
    g_st16_u(c, 0x2a8u);
L_4223a4c:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4223a58ull; f_42cb82c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223a68; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x400u);
    g_st16_u(c, 0x2a8u);
L_4223a68:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4223a74ull; f_42cb7dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223a84; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x800u);
    g_st16_u(c, 0x2a8u);
L_4223a84:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4223a90ull; f_42c3fcc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223aa0; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st16_u(c, 0x2a8u);
L_4223aa0:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4223aacull; f_42cdaec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223abc; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1000u);
    g_st16_u(c, 0x2a8u);
L_4223abc:;
    g_ld64_u(c, 0xac1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4223ac8ull; f_42bf78c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223ad8; }
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
L_4223ad4:;
    g_st16_u(c, 0x2a8u);
L_4223ad8:;
    g_addi64(c, 0x4273u);
    g_addi64(c, 0x22b5u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42239a8; }
    g_mov64(c, 0x293u);
L_4223aec:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_4223b04(Cpu *c) {
    FN_ENTER(0x4223b04ull);
L_4223b04:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4223d24; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x4u);
    c->x[23] = (uint32_t)((uint32_t)c->x[1] & 0x4000u);
    c->x[24] = (uint32_t)((uint32_t)c->x[1] & 0x2u);
    g_st32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1000u);
    c->x[25] = (uint32_t)((uint32_t)c->x[1] & 0x100u);
    c->x[26] = (uint32_t)((uint32_t)c->x[1] & 0x200u);
    c->x[27] = (uint32_t)((uint32_t)c->x[1] & 0x400u);
    g_st32_u(c, 0xbe8u);
    c->x[28] = (uint32_t)((uint32_t)c->x[1] & 0x800u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st32_u(c, 0x7e8u);
    if (((c->x[1] >> 13) & 1) != 0) { goto L_4223c40; }
L_4223b6c:;
    g_ld32_u(c, 0x276u);
    if ((uint32_t)c->x[23] == 0) { goto L_4223b84; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223b80ull; f_42beb7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223b84:;
    if ((uint32_t)c->x[24] == 0) { goto L_4223b98; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223b94ull; f_42cd4dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223b98:;
    if ((uint32_t)c->x[25] == 0) { goto L_4223bac; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223ba8ull; f_42ca61c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223bac:;
    if ((uint32_t)c->x[26] == 0) { goto L_4223bc0; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223bbcull; f_42c30bc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223bc0:;
    if ((uint32_t)c->x[27] == 0) { goto L_4223bd4; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223bd0ull; f_42cb82c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223bd4:;
    if ((uint32_t)c->x[28] == 0) { goto L_4223be8; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223be4ull; f_42cb7dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223be8:;
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223c00; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223bfcull; f_42c3fcc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223c00:;
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223c18; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223c14ull; f_42cdaec(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223c18:;
    g_ld32_u(c, 0x7e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223c30; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223c2cull; f_42bf78c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223c30:;
    g_addi64(c, 0x4273u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4223b6c; }
    goto L_4223d20;
L_4223c40:;
    g_ld32_u(c, 0x276u);
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223c50ull; f_42be5cc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
    if ((uint32_t)c->x[23] == 0) { goto L_4223c68; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223c64ull; f_42beb7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223c68:;
    if ((uint32_t)c->x[24] == 0) { goto L_4223c7c; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223c78ull; f_42cd4dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223c7c:;
    if ((uint32_t)c->x[25] == 0) { goto L_4223c90; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223c8cull; f_42ca61c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223c90:;
    if ((uint32_t)c->x[26] == 0) { goto L_4223ca4; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223ca0ull; f_42c30bc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223ca4:;
    if ((uint32_t)c->x[27] == 0) { goto L_4223cb8; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223cb4ull; f_42cb82c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223cb8:;
    if ((uint32_t)c->x[28] == 0) { goto L_4223ccc; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223cc8ull; f_42cb7dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223ccc:;
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223ce4; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223ce0ull; f_42c3fcc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223ce4:;
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223cfc; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223cf8ull; f_42cdaec(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223cfc:;
    g_ld32_u(c, 0x7e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223d14; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223d10ull; f_42bf78c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223d24; }
L_4223d14:;
    g_addi64(c, 0x4273u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4223c40; }
L_4223d20:;
    g_mov64(c, 0x293u);
L_4223d24:;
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
void f_4223d48(Cpu *c) {
    FN_ENTER(0x4223d48ull);
L_4223d48:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4223f68; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x4u);
    c->x[23] = (uint32_t)((uint32_t)c->x[1] & 0x4000u);
    c->x[24] = (uint32_t)((uint32_t)c->x[1] & 0x2u);
    g_st32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1000u);
    c->x[25] = (uint32_t)((uint32_t)c->x[1] & 0x100u);
    c->x[26] = (uint32_t)((uint32_t)c->x[1] & 0x200u);
    c->x[27] = (uint32_t)((uint32_t)c->x[1] & 0x400u);
    g_st32_u(c, 0xbe8u);
    c->x[28] = (uint32_t)((uint32_t)c->x[1] & 0x800u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st32_u(c, 0x7e8u);
    if (((c->x[1] >> 13) & 1) != 0) { goto L_4223e84; }
L_4223db0:;
    g_ld32_u(c, 0x276u);
    if ((uint32_t)c->x[23] == 0) { goto L_4223dc8; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223dc4ull; f_42beb7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223e74; }
L_4223dc8:;
    if ((uint32_t)c->x[24] == 0) { goto L_4223ddc; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223dd8ull; f_42cd4dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223e74; }
L_4223ddc:;
    if ((uint32_t)c->x[25] == 0) { goto L_4223df0; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223decull; f_42ca61c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223e74; }
L_4223df0:;
    if ((uint32_t)c->x[26] == 0) { goto L_4223e04; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223e00ull; f_42c30bc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223e74; }
L_4223e04:;
    if ((uint32_t)c->x[27] == 0) { goto L_4223e18; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223e14ull; f_42cb82c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223e74; }
L_4223e18:;
    if ((uint32_t)c->x[28] == 0) { goto L_4223e2c; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223e28ull; f_42cb7dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223e74; }
L_4223e2c:;
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223e44; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223e40ull; f_42c3fcc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223e74; }
L_4223e44:;
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223e5c; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223e58ull; f_42cdaec(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223e74; }
L_4223e5c:;
    g_ld32_u(c, 0x7e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223f68; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223e70ull; f_42bf78c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223f68; }
L_4223e74:;
    g_addi64(c, 0x4273u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4223db0; }
    goto L_4223f64;
L_4223e84:;
    g_ld32_u(c, 0x276u);
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223e94ull; f_42be5cc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223f58; }
    if ((uint32_t)c->x[23] == 0) { goto L_4223eac; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223ea8ull; f_42beb7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223f58; }
L_4223eac:;
    if ((uint32_t)c->x[24] == 0) { goto L_4223ec0; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223ebcull; f_42cd4dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223f58; }
L_4223ec0:;
    if ((uint32_t)c->x[25] == 0) { goto L_4223ed4; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223ed0ull; f_42ca61c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223f58; }
L_4223ed4:;
    if ((uint32_t)c->x[26] == 0) { goto L_4223ee8; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223ee4ull; f_42c30bc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223f58; }
L_4223ee8:;
    if ((uint32_t)c->x[27] == 0) { goto L_4223efc; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223ef8ull; f_42cb82c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223f58; }
L_4223efc:;
    if ((uint32_t)c->x[28] == 0) { goto L_4223f10; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223f0cull; f_42cb7dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223f58; }
L_4223f10:;
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223f28; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223f24ull; f_42c3fcc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223f58; }
L_4223f28:;
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223f40; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223f3cull; f_42cdaec(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4223f58; }
L_4223f40:;
    g_ld32_u(c, 0x7e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4223f68; }
    g_ld64_u(c, 0xaa1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4223f54ull; f_42bf78c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4223f68; }
L_4223f58:;
    g_addi64(c, 0x4273u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4223e84; }
L_4223f64:;
    g_mov64(c, 0x293u);
L_4223f68:;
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
void f_4223f8c(Cpu *c) {
    FN_ENTER(0x4223f8cull);
L_4223f8c:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42be4fc(c));
}
void f_4223f9c(Cpu *c) {
    FN_ENTER(0x4223f9cull);
L_4223f9c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4223fdc; }
L_4223fc0:;
    g_ld32_u(c, 0x260u);
    g_ld64_u(c, 0xaa1u);
    c->x[30] = 0x4223fccull; f_42be4fc(c);
    g_ldst_s(c, 0x44a60u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4223fc0; }
    g_mov64(c, 0x293u);
L_4223fdc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4223ff0(Cpu *c) {
    FN_ENTER(0x4223ff0ull);
L_4223ff0:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c3ebc(c));
}
void f_4224000(Cpu *c) {
    FN_ENTER(0x4224000ull);
L_4224000:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4224040; }
L_4224024:;
    g_ld32_u(c, 0x260u);
    g_ld64_u(c, 0xaa1u);
    c->x[30] = 0x4224030ull; f_42c3ebc(c);
    g_ldst_s(c, 0x44a60u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4224024; }
    g_mov64(c, 0x293u);
L_4224040:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4224054(Cpu *c) {
    FN_ENTER(0x4224054ull);
L_4224054:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    c->x[20] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[30] = 0x422406cull; f_42cd6fc(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4224078ull; f_42c515c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_4224088; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4224088ull; f_42cd6fc(c);
L_4224088:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
    c->x[30] = 0x422409cull; f_41f3080(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_42240ac; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42240acull; f_42cd6fc(c);
L_42240ac:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42240b4ull; f_42c384c(c);
    c->x[30] = 0x42240b8ull; f_41f3080(c);
    TAIL_CALL(f_42240b8(c));
}
void f_42240b8(Cpu *c) {
    FN_ENTER(0x42240b8ull);
L_42240b8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4224120; }
L_42240e4:;
    g_ld64_u(c, 0xac0u);
    g_ld8_u(c, 0x278u);
    c->x[30] = 0x42240f0ull; f_42cd6fc(c);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x42240fcull; f_42c515c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[23] == 0) { goto L_422410c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x422410cull; f_42cd6fc(c);
L_422410c:;
    g_addi64(c, 0x1273u);
    g_ldst_s(c, 0x44ab8u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42240e4; }
    g_mov64(c, 0x293u);
L_4224120:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
    c->x[30] = 0x422413cull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[23] == 0) { goto L_422414c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x422414cull; f_42cd6fc(c);
L_422414c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4224154ull; f_42c384c(c);
    c->x[30] = 0x4224158ull; f_41f3080(c);
    TAIL_CALL(f_4224158(c));
}
void f_4224158(Cpu *c) {
    FN_ENTER(0x4224158ull);
L_4224158:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x800u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4224178ull; f_42cd6fc(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4224184ull; f_42cb27c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[20] == 0) { goto L_4224194; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4224194ull; f_42cd6fc(c);
L_4224194:;
    g_addsub_is(c, 0x22bfu);
    g_csel(c, 0xcea0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    c->x[30] = 0x42241b0ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_42241c0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x42241c0ull; f_42cd6fc(c);
L_42241c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42241c8ull; f_42c384c(c);
    c->x[30] = 0x42241ccull; f_41f3080(c);
    TAIL_CALL(f_42241cc(c));
}
void f_42241cc(Cpu *c) {
    FN_ENTER(0x42241ccull);
L_42241cc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4224244; }
L_4224200:;
    g_ld64_u(c, 0xae0u);
    g_ld32_u(c, 0x279u);
    c->x[30] = 0x422420cull; f_42cd6fc(c);
    g_mov64(c, 0x18u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x4224218ull; f_42cb27c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[24] == 0) { goto L_4224228; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4224228ull; f_42cd6fc(c);
L_4224228:;
    g_addsub_is(c, 0x233fu);
    g_csel(c, 0xdb28u);
    g_addi64(c, 0x4273u);
    g_addsub_rs(c, 0x1ce9fu);
    g_ldst_s(c, 0x142a8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4224200; }
    g_mov64(c, 0x293u);
L_4224244:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    c->x[30] = 0x4224264ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[24] == 0) { goto L_4224274; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4224274ull; f_42cd6fc(c);
L_4224274:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422427cull; f_42c384c(c);
    c->x[30] = 0x4224280ull; f_41f3080(c);
    TAIL_CALL(f_4224280(c));
}
void f_4224280(Cpu *c) {
    FN_ENTER(0x4224280ull);
L_4224280:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4224294ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_42242a4(Cpu *c) {
    FN_ENTER(0x42242a4ull);
L_42242a4:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
}
void f_42242b4(Cpu *c) {
    FN_ENTER(0x42242b4ull);
L_42242b4:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
}
void f_42242c4(Cpu *c) {
    FN_ENTER(0x42242c4ull);
L_42242c4:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_42242d0(Cpu *c) {
    FN_ENTER(0x42242d0ull);
L_42242d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_42242d8(Cpu *c) {
    FN_ENTER(0x42242d8ull);
L_42242d8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_42242e0(Cpu *c) {
    FN_ENTER(0x42242e0ull);
L_42242e0:;
    c->x[8] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_rs(c, 0x1911fu);
    g_csel(c, 0x19100u);
    return;
}
void f_42242f0(Cpu *c) {
    FN_ENTER(0x42242f0ull);
L_42242f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_42242f8(Cpu *c) {
    FN_ENTER(0x42242f8ull);
L_42242f8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46bf000ull);
    c->x[20] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x630294u);
    g_addi64(c, 0x1429u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14d28u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422435c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4224338u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422435c; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4224350ull; f_42c95dc(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422435cull; f_42c01cc(c);
L_422435c:;
    g_ld64_r(c, 8, 0x475e630u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x4224384ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422438cull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4224394ull; f_42c384c(c);
    TAIL_CALL(f_4224394(c));
}
void f_4224394(Cpu *c) {
    FN_ENTER(0x4224394ull);
L_4224394:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x42243a8ull; f_42c11cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_42243b8(Cpu *c) {
    FN_ENTER(0x42243b8ull);
L_42243b8:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0xf4u);
    g_st64_u(c, 0x17e1u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0xdbu);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1cc5fu);
    if (COND_EQ(c)) { goto L_42245bc; }
    g_mov64(c, 0x56u);
L_4224400:;
    g_ld32_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4224418; }
    g_addi64(c, 0x42d6u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4224400; }
    g_mov64(c, 0x276u);
L_4224418:;
    g_addsub_rs(c, 0x1ef5fu);
    g_st64_u(c, 0x29au);
    g_st64_u(c, 0x322u);
    if (COND_EQ(c)) { goto L_42245c4; }
    g_addsub_rs(c, 0x1cc5fu);
    if (COND_EQ(c)) { goto L_42245c4; }
    g_addi64(c, 0x343e8u);
    g_stp64_d(c, 0x77e77u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st64_u(c, 0x7e8u);
L_4224440:;
    g_ld64_u(c, 0x17f3u);
    c->x[9] = (uint64_t)(c->x[22] - c->x[2]);
    g_mov64(c, 0x378u);
    c->x[28] = (uint64_t)(c->x[27] - c->x[26]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe2u);
    g_ld64_u(c, 0xae0u);
    g_st64_u(c, 0x1fe8u);
    c->x[30] = 0x4224468ull; f_42cd6fc(c);
    g_mov64(c, 0x1bu);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x383u);
    g_mov64(c, 0x264u);
    g_mov64(c, 0x337u);
    c->x[30] = 0x4224488ull; f_42c048c(c);
    g_mov64(c, 0x1cu);
    if (c->x[27] == 0) { goto L_4224498; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x4224498ull; f_42cd6fc(c);
L_4224498:;
    if (c->x[28] == 0) { goto L_4224680; }
    g_addsub_is(c, 0x279fu);
    if (COND_EQ(c)) { goto L_4224608; }
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x31bu);
    c->x[26] = (uint64_t)(c->x[8] + c->x[28]);
    g_addsub_rs(c, 0x1ef5fu);
    g_st64_u(c, 0x29au);
    if (COND_EQ(c)) { goto L_42245ec; }
    g_ld64_u(c, 0x13f3u);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x2f9u);
    if (COND_EQ(c)) { goto L_4224590; }
    g_ld64_u(c, 0xff7u);
    g_ld64_u(c, 0xae0u);
    c->x[30] = 0x42244d8ull; f_42cd6fc(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x17e2u);
    g_addi64(c, 0x343e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42244ecull; f_42c89dc(c);
    g_mov64(c, 0x18u);
    if (c->x[26] == 0) { goto L_42244fc; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x42244fcull; f_42cd6fc(c);
L_42244fc:;
    g_addsub_is(c, 0x271fu);
    if (COND_EQ(c)) { goto L_42245f8; }
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(c->x[27] - c->x[8]);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_HI(c)) { goto L_4224600; }
    if (c->x[24] == 0) { goto L_4224558; }
    g_ld8_u(c, 0xd3e9u);
    g_addi64(c, 0x110au);
    g_addsub_is(c, 0x2f1fu);
    g_st64_u(c, 0x28au);
    g_st8_u(c, 0x109u);
    if (COND_EQ(c)) { goto L_4224558; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[24]);
L_422453c:;
    g_ld64_u(c, 0x28au);
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x1512cu);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0x28bu);
    g_st8_u(c, 0x14cu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_422453c; }
L_4224558:;
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x4102u);
    g_addsub_rs(c, 0x1cc5fu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x276u);
    g_st64_u(c, 0x322u);
    if (COND_EQ(c)) { goto L_42245a4; }
L_4224574:;
    g_ld32_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_42245a0; }
    g_addi64(c, 0x4108u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4224574; }
    g_mov64(c, 0x276u);
    goto L_42245a4;
L_4224590:;
    g_ld64_u(c, 0x322u);
    g_mov64(c, 0x276u);
    g_ld64_u(c, 0xff7u);
    goto L_42245a8;
L_42245a0:;
    g_mov64(c, 0x116u);
L_42245a4:;
    g_ld64_u(c, 0x29au);
L_42245a8:;
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_EQ(c)) { goto L_42245c4; }
    g_addsub_rs(c, 0x1cc5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4224440; }
    goto L_42245c4;
L_42245bc:;
    g_st64_u(c, 0x29au);
    g_st64_u(c, 0x322u);
L_42245c4:;
    g_addsub_rs(c, 0x1cc5fu);
    g_csel(c, 0x207fe0u);
L_42245cc:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
L_42245ec:;
    g_ld64_u(c, 0x2e2u);
    g_ld64_u(c, 0x13f3u);
    __asm__ volatile("" ::: "memory"); goto L_42245c4;
L_42245f8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42245cc;
L_4224600:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42245cc;
L_4224608:;
    g_mov64(c, 0x2f3u);
    g_st64_u(c, 0x29au);
    g_ldp64_d(c, 0x57f19u);
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_4224674; }
L_4224620:;
    g_ld64_u(c, 0xb00u);
    g_ld32_u(c, 0x335u);
    c->x[30] = 0x422462cull; f_42cd6fc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4224640ull; f_42c89dc(c);
    g_mov64(c, 0x17u);
    if (c->x[22] == 0) { goto L_4224650; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4224650ull; f_42cd6fc(c);
L_4224650:;
    g_addsub_is(c, 0x26ffu);
    if (COND_EQ(c)) { goto L_4224674; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x4339u);
    c->x[26] = (uint64_t)(c->x[8] + c->x[23]);
    g_st64_u(c, 0x29au);
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4224620; }
L_4224674:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x279u);
    __asm__ volatile("" ::: "memory"); goto L_42245cc;
L_4224680:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42245cc;
    c->x[30] = 0x422468cull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_42246d4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422469cull; f_42cd6fc(c);
    goto L_42246d4;
    c->x[30] = 0x42246a4ull; f_41f3080(c);
    c->x[30] = 0x42246a8ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[26] == 0) { goto L_42246d4; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x42246b8ull; f_42cd6fc(c);
    goto L_42246d4;
    c->x[30] = 0x42246c0ull; f_41f3080(c);
    c->x[30] = 0x42246c4ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[27] == 0) { goto L_42246d4; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x42246d4ull; f_42cd6fc(c);
L_42246d4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42246dcull; f_42c384c(c);
    c->x[30] = 0x42246e0ull; f_41f3080(c);
    TAIL_CALL(f_42246e0(c));
}
void f_42246e0(Cpu *c) {
    FN_ENTER(0x42246e0ull);
L_42246e0:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0xf9u);
    g_stp64_d(c, 0x77c01u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x97u);
    g_addsub_rs(c, 0x1cf1fu);
    if (COND_EQ(c)) { goto L_4224874; }
    g_mov64(c, 0x316u);
L_4224724:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_422473c; }
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4224724; }
    g_mov64(c, 0x276u);
L_422473c:;
    g_addsub_rs(c, 0x19b5fu);
    g_st64_u(c, 0x33au);
    g_st64_u(c, 0x2f8u);
    if (COND_EQ(c)) { goto L_422487c; }
    g_addsub_rs(c, 0x1cf1fu);
    if (COND_EQ(c)) { goto L_422487c; }
    g_stp64_d(c, 0x37cd9u);
L_4224758:;
    g_ldp64_d(c, 0x77d34u);
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x315u);
    c->x[28] = (uint64_t)(c->x[22] - c->x[24]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x920u);
    c->x[9] = (uint64_t)(c->x[6] - c->x[26]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x4224780ull; f_42cd6fc(c);
    g_mov64(c, 0x1bu);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x382u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x284u);
    g_mov64(c, 0x338u);
    c->x[30] = 0x42247a0ull; f_42bc49c(c);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x7f9u);
    if (c->x[27] == 0) { goto L_42247b4; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x42247b4ull; f_42cd6fc(c);
L_42247b4:;
    g_addsub_is(c, 0x279fu);
    if (COND_EQ(c)) { goto L_42248a4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xbe6u);
    c->x[27] = (uint64_t)(c->x[8] + (c->x[28] << 2));
    g_addsub_rs(c, 0x19b7fu);
    g_st64_u(c, 0x33bu);
    if (COND_EQ(c)) { goto L_4224928; }
    g_mov64(c, 0x317u);
    g_addsub_rs(c, 0x1cedfu);
    g_ld64_u(c, 0x2f8u);
    if (COND_EQ(c)) { goto L_4224858; }
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x42247f0ull; f_42cd6fc(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0xfe3u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4224808ull; f_42c4a7c(c);
    g_mov64(c, 0x16u);
    if (c->x[26] == 0) { goto L_4224818; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x4224818ull; f_42cd6fc(c);
L_4224818:;
    if (c->x[22] != 0) { goto L_422493c; }
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x1118u);
    g_addsub_rs(c, 0x1cf1fu);
    g_mov64(c, 0x316u);
    g_st64_u(c, 0x2f8u);
    g_ld64_u(c, 0xbe6u);
    if (COND_EQ(c)) { goto L_4224944; }
L_4224844:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_422485c; }
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4224844; }
L_4224858:;
    g_mov64(c, 0x276u);
L_422485c:;
    g_ld64_u(c, 0x33au);
    g_addsub_rs(c, 0x19b5fu);
    if (COND_EQ(c)) { goto L_422487c; }
    g_addsub_rs(c, 0x1cf1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4224758; }
    goto L_422487c;
L_4224874:;
    g_st64_u(c, 0x33au);
    g_st64_u(c, 0x2f8u);
L_422487c:;
    g_addsub_rs(c, 0x1cf1fu);
L_4224880:;
    g_csel(c, 0x207fe0u);
L_4224884:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
L_42248a4:;
    g_st64_u(c, 0x33au);
    g_mov64(c, 0x31bu);
    goto L_42248c0;
L_42248b0:;
    g_ld64_u(c, 0x7e9u);
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x411au);
    g_st64_u(c, 0x13au);
L_42248c0:;
    g_ld64_u(c, 0x368u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_4224930; }
    g_ld64_u(c, 0x13e8u);
    c->x[23] = (uint64_t)(c->x[22] - c->x[21]);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x42248dcull; f_42cd6fc(c);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x42248f4ull; f_42c4a7c(c);
    g_mov64(c, 0x19u);
    if (c->x[24] == 0) { goto L_4224904; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4224904ull; f_42cd6fc(c);
L_4224904:;
    if (c->x[25] == 0) { goto L_4224920; }
    g_addsub_is(c, 0x473fu);
    if (COND_EQ(c)) { goto L_4224958; }
    g_addsub_is(c, 0x273fu);
    if (COND_EQ(c)) { goto L_422494c; }
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
    __asm__ volatile("" ::: "memory"); goto L_42248b0;
L_4224920:;
    g_addi64(c, 0x12b5u);
    __asm__ volatile("" ::: "memory"); goto L_42248b0;
L_4224928:;
    g_ld64_u(c, 0x318u);
    __asm__ volatile("" ::: "memory"); goto L_422487c;
L_4224930:;
    g_addsub_rs(c, 0x1cebfu);
    g_st64_u(c, 0x375u);
    __asm__ volatile("" ::: "memory"); goto L_4224880;
L_422493c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_4224884;
L_4224944:;
    g_mov64(c, 0x278u);
    __asm__ volatile("" ::: "memory"); goto L_422487c;
L_422494c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x375u);
    __asm__ volatile("" ::: "memory"); goto L_4224884;
L_4224958:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x375u);
    __asm__ volatile("" ::: "memory"); goto L_4224884;
    c->x[30] = 0x4224968ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[24] == 0) { goto L_42249b0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4224978ull; f_42cd6fc(c);
    goto L_42249b0;
    c->x[30] = 0x4224980ull; f_41f3080(c);
    c->x[30] = 0x4224984ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[26] == 0) { goto L_42249b0; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x4224994ull; f_42cd6fc(c);
    goto L_42249b0;
    c->x[30] = 0x422499cull; f_41f3080(c);
    c->x[30] = 0x42249a0ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[27] == 0) { goto L_42249b0; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x42249b0ull; f_42cd6fc(c);
L_42249b0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42249b8ull; f_42c384c(c);
    c->x[30] = 0x42249bcull; f_41f3080(c);
    TAIL_CALL(f_42249bc(c));
}
void f_42249bc(Cpu *c) {
    FN_ENTER(0x42249bcull);
L_42249bc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x262u);
    g_ld64_u(c, 0x800u);
    c->x[30] = 0x42249e8ull; f_42cd6fc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0xc3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42249fcull; f_42c89dc(c);
    g_mov64(c, 0x14u);
    if (c->x[22] == 0) { goto L_4224a0c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4224a0cull; f_42cd6fc(c);
L_4224a0c:;
    g_addi64(c, 0x1288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CS(c)) { goto L_4224a30; }
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4224a1c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4224a30:;
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[21] - c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_4224a4c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4224a1c;
L_4224a4c:;
    if (c->x[9] == 0) { goto L_4224a94; }
    g_ld8_u(c, 0x33e9u);
    g_addi64(c, 0x110au);
    g_addsub_is(c, 0x4e9fu);
    g_st64_u(c, 0x26au);
    g_st8_u(c, 0x109u);
    if (COND_EQ(c)) { goto L_4224a94; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0xc3e9u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
L_4224a78:;
    g_ld64_u(c, 0x26au);
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x1512cu);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0x26bu);
    g_st8_u(c, 0x14cu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4224a78; }
L_4224a94:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4224a1c;
    c->x[30] = 0x4224aa0ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_4224ab0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4224ab0ull; f_42cd6fc(c);
L_4224ab0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4224ab8ull; f_42c384c(c);
    c->x[30] = 0x4224abcull; f_41f3080(c);
    TAIL_CALL(f_4224abc(c));
}
void f_4224abc(Cpu *c) {
    FN_ENTER(0x4224abcull);
L_4224abc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x4224ad8ull; f_42cd6fc(c);
    g_mov64(c, 0x14u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4224aecull; f_42c65ac(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[20] == 0) { goto L_4224afc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4224afcull; f_42cd6fc(c);
L_4224afc:;
    if ((uint32_t)c->x[21] == 0) { goto L_4224b14; }
    c->x[0] = (uint32_t)(0xffffffffu);
L_4224b04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4224b14:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_4224b30; }
    c->x[30] = 0x4224b20ull; f_42cd6fc(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4224b04; }
    c->x[30] = 0x4224b28ull; f_42cd6fc(c);
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4224b04;
L_4224b30:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4224b04;
    c->x[30] = 0x4224b3cull; f_41f3080(c);
    c->x[30] = 0x4224b40ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_4224b5c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4224b50ull; f_42cd6fc(c);
    goto L_4224b5c;
    c->x[30] = 0x4224b58ull; f_41f3080(c);
    g_mov64(c, 0x13u);
L_4224b5c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4224b64ull; f_41f3080(c);
    TAIL_CALL(f_4224b64(c));
}
void f_4224b64(Cpu *c) {
    FN_ENTER(0x4224b64ull);
L_4224b64:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4224b6c(Cpu *c) {
    FN_ENTER(0x4224b6cull);
L_4224b6c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x18u);
    c->x[19] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_4224c20; }
    if (c->x[20] == 0) { goto L_4224c20; }
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_4224bb4:;
    g_ld64_u(c, 0xb00u);
    c->x[26] = (uint64_t)(c->x[21] - c->x[22]);
    c->x[30] = 0x4224bc0ull; f_42cd6fc(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x4224bd4ull; f_42bd92c(c);
    g_mov64(c, 0x1au);
    if (c->x[25] == 0) { goto L_4224be4; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x4224be4ull; f_42cd6fc(c);
L_4224be4:;
    if (c->x[26] == 0) { goto L_4224c00; }
    g_addi64(c, 0x2348u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_4224c20; }
    c->x[19] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[19]);
    c->x[22] = (uint64_t)(c->x[22] + c->x[26]);
    goto L_4224c08;
L_4224c00:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    g_addi64(c, 0x12d6u);
L_4224c08:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_4224c20; }
    g_addi64(c, 0x1368u);
    g_addsub_rs(c, 0x1d37fu);
    g_mov64(c, 0x11bu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4224bb4; }
L_4224c20:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
    c->x[30] = 0x4224c44ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[25] == 0) { goto L_4224c54; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x4224c54ull; f_42cd6fc(c);
L_4224c54:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4224c5cull; f_42c384c(c);
    c->x[30] = 0x4224c60ull; f_41f3080(c);
    TAIL_CALL(f_4224c60(c));
}
void f_4224c60(Cpu *c) {
    FN_ENTER(0x4224c60ull);
L_4224c60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_4224c88; }
    c->x[30] = 0x4224c74ull; f_42cd6fc(c);
    if (c->x[0] == 0) { goto L_4224c7c; }
    c->x[30] = 0x4224c7cull; f_42cd6fc(c);
L_4224c7c:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4224c88:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x4224c98ull; f_41f3080(c);
    c->x[30] = 0x4224c9cull; f_41f3080(c);
    TAIL_CALL(f_4224c9c(c));
}
void f_4224c9c(Cpu *c) {
    FN_ENTER(0x4224c9cull);
L_4224c9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4224cb0ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4224cc0(Cpu *c) {
    FN_ENTER(0x4224cc0ull);
L_4224cc0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0xa8u);
    g_mov64(c, 0x49u);
    c->x[10] = (uint32_t)(0x10ffffu);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0x94u);
    g_stp64_d(c, 0x17d28u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4224d0cull; f_42bc8ec(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4224d28(Cpu *c) {
    FN_ENTER(0x4224d28ull);
L_4224d28:;
    g_st64_u(c, 0x40u);
    g_st64_u(c, 0xa3u);
    if (((c->x[7] >> 1) & 1) == 0) { goto L_4224d80; }
    c->x[8] = (uint64_t)(c->x[4] - c->x[3]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_GE(c)) { goto L_4224d48; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4224d48:;
    g_addi64(c, 0x1068u);
    c->x[9] = (uint32_t)(0xefu);
    c->x[10] = (uint32_t)(0xbbu);
    g_st64_u(c, 0xa8u);
    g_st8_u(c, 0x69u);
    g_ld64_u(c, 0xa8u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xa9u);
    g_st8_u(c, 0x10au);
    c->x[10] = (uint32_t)(0xbfu);
    g_ld64_u(c, 0xa8u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xa9u);
    g_st8_u(c, 0x10au);
L_4224d80:;
    g_ld64_u(c, 0x4au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_CS(c)) { goto L_4224f60; }
    c->x[8] = (uint32_t)(0xdc00u);
L_4224d90:;
    g_ld16_u(c, 0x149u);
    g_addsub_rs(c, 0x1993fu);
    if (COND_HI(c)) { goto L_4224f68; }
    g_addsub_is(c, 0xfe93fu);
    if (COND_HI(c)) { goto L_4224dc4; }
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x2d7fu);
    if (COND_LT(c)) { goto L_4224f70; }
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x149u);
    goto L_4224f4c;
L_4224dc4:;
    g_addsub_is(c, 0xffe93fu);
    if (COND_HI(c)) { goto L_4224df4; }
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x4d7fu);
    if (COND_LT(c)) { goto L_4224f78; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x3ffffffu);
    g_addi64(c, 0x114cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xc0u);
    g_st64_u(c, 0xacu);
    g_st8_u(c, 0x14bu);
    goto L_4224f34;
L_4224df4:;
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 11) & 0x1fffffu);
    g_addsub_is(c, 0x3497fu);
    if (COND_HI(c)) { goto L_4224e14; }
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_GE(c)) { goto L_4224f08; }
    goto L_4224f80;
L_4224e14:;
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 10) & 0x3fffffu);
    g_addsub_is(c, 0x6c97fu);
    if (COND_HI(c)) { goto L_4224ef0; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[10]);
    g_addsub_is(c, 0x8d7fu);
    if (COND_LT(c)) { goto L_4224f88; }
    g_ldst_s(c, 0x2d54bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xfc00u);
    g_addsub_rs(c, 0x1219fu);
    if (COND_NE(c)) { goto L_4224f90; }
    g_ld64_u(c, 0xacu);
    c->x[12] = (uint64_t)(c->x[4] - c->x[12]);
    g_addsub_is(c, 0x8d9fu);
    if (COND_LT(c)) { goto L_4224f98; }
    c->x[12] = (uint64_t)(ROR64(c->x[9], 54) & 0xfffffffffffffc00ull);
    c->x[12] = (uint64_t)(c->x[12] & 0xf0000ull);
    g_addi64(c, 0x1098cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x3ffu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | (((c->x[12] & 0xffffffffffff03ffull) | (ROR64(c->x[9], 54) & 0xfc00ull)) & 0xffffull));
    c->x[12] = (uint64_t)(c->x[12] | c->x[13]);
    g_addsub_rs(c, 0x1999fu);
    if (COND_HI(c)) { goto L_4224fb0; }
    g_st64_u(c, 0x4au);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0xfu);
    g_ld64_u(c, 0xaau);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 2) & 0x3fffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0xf0u);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0xadu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x3ffffffu);
    g_st8_u(c, 0x14cu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[13], 28) & 0xfffffff0u);
    g_ld64_u(c, 0xacu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x10u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x30u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffff0u) | ((((uint32_t)c->x[10] & 0x3ffffff0u) | (ROR32((uint32_t)c->x[9], 2) & 0xc000000fu)) & 0xfu));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | 0x80u);
    g_addi64(c, 0x118du);
    g_st64_u(c, 0xadu);
    g_st8_u(c, 0x18au);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 6) & 0xfu);
    g_ld64_u(c, 0xaau);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffcfu) | (ROR32((uint32_t)c->x[9], 28) & 0x30u)) & 0x3fu));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0x80u);
    g_addi64(c, 0x1149u);
    g_st64_u(c, 0xa9u);
    g_st8_u(c, 0x14cu);
    c->x[12] = (uint32_t)(0u | 0x80u);
    g_ld64_u(c, 0xa9u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffc0u) | ((uint32_t)c->x[11] & 0x3fu)) & 0x3fu));
    g_addi64(c, 0x112au);
    g_st64_u(c, 0xaau);
    g_st8_u(c, 0x12cu);
    goto L_4224f4c;
L_4224ef0:;
    g_addsub_is(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_4224fa0; }
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_LT(c)) { goto L_4224fa8; }
L_4224f08:;
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 12) & 0xfffffu);
    g_addi64(c, 0x114cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xe0u);
    g_st64_u(c, 0xacu);
    c->x[12] = (uint32_t)(0u | 0x80u);
    g_st8_u(c, 0x14bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[9], 6) & 0xfc00003fu)) & 0x3fu));
    g_ld64_u(c, 0xaau);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x14cu);
L_4224f34:;
    g_ld64_u(c, 0xaau);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffc0u) | ((uint32_t)c->x[9] & 0x3fu)) & 0x3fu));
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x14cu);
L_4224f4c:;
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x212au);
    g_addsub_rs(c, 0x1855fu);
    g_st64_u(c, 0x4au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4224d90; }
L_4224f60:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4224f68:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4224f70:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4224f78:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4224f80:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4224f88:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4224f90:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4224f98:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4224fa0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4224fa8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4224fb0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_4224fb8(Cpu *c) {
    FN_ENTER(0x4224fb8ull);
L_4224fb8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0xa8u);
    g_mov64(c, 0x49u);
    c->x[10] = (uint32_t)(0x10ffffu);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0x94u);
    g_stp64_d(c, 0x17d28u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4225004ull; f_42bf5fc(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4225020(Cpu *c) {
    FN_ENTER(0x4225020ull);
L_4225020:;
    g_st64_u(c, 0x40u);
    g_st64_u(c, 0xa3u);
    g_ld64_u(c, 0x4cu);
    if (((c->x[7] >> 2) & 1) == 0) { goto L_4225068; }
    c->x[8] = (uint64_t)(c->x[1] - c->x[12]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_LT(c)) { goto L_4225068; }
    g_ld8_u(c, 0x188u);
    g_addsub_is(c, 0x1de91fu);
    if (COND_NE(c)) { goto L_4225068; }
    g_ld8_u(c, 0x588u);
    g_addsub_is(c, 0x17691fu);
    if (COND_NE(c)) { goto L_4225068; }
    g_ld8_u(c, 0x988u);
    g_addsub_is(c, 0x17e91fu);
    if (COND_NE(c)) { goto L_4225068; }
    g_addi64(c, 0x318cu);
    g_st64_u(c, 0x4cu);
L_4225068:;
    g_addsub_rs(c, 0x1859fu);
    if (COND_CS(c)) { goto L_4225284; }
    g_ld64_u(c, 0xabu);
    c->x[8] = (uint32_t)(0u | 0x3fc0u);
    c->x[9] = (uint32_t)(0xd800u);
    c->x[10] = (uint32_t)(0xdc00u);
L_4225080:;
    g_addsub_rs(c, 0x1917fu);
    if (COND_CS(c)) { goto L_4225284; }
    g_ld8_u(c, 0x18du);
    g_addsub_rs(c, 0x199bfu);
    if (COND_HI(c)) { goto L_4225290; }
    c->x[14] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[13] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[13] & 0xffu));
    if (((c->x[14] >> 31) & 1) != 0) { goto L_42250ac; }
    g_addi64(c, 0x118cu);
    g_st16_u(c, 0x16du);
    g_st64_u(c, 0x4cu);
    goto L_422526c;
L_42250ac:;
    g_addsub_is(c, 0x1849bfu);
    if (COND_CC(c)) { goto L_4225298; }
    g_addsub_is(c, 0x1be9bfu);
    if (COND_HI(c)) { goto L_42250f8; }
    c->x[14] = (uint64_t)(c->x[1] - c->x[12]);
    g_addsub_is(c, 0x4ddfu);
    if (COND_LT(c)) { goto L_42252a0; }
    g_ld8_u(c, 0x58eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xc0u);
    g_addsub_is(c, 0x1009ffu);
    if (COND_NE(c)) { goto L_42252a8; }
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x3fu);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xfffff800u) | ((((uint32_t)c->x[14] & 0xfffff83fu) | (ROR32((uint32_t)c->x[13], 26) & 0x7c0u)) & 0x7ffu));
    g_addsub_rs(c, 0x199dfu);
    if (COND_HI(c)) { goto L_42252b0; }
    g_addi64(c, 0x218cu);
    g_st16_u(c, 0x16eu);
    g_st64_u(c, 0x4cu);
    goto L_422526c;
L_42250f8:;
    g_addsub_is(c, 0x1de9bfu);
    if (COND_HI(c)) { goto L_4225134; }
    c->x[14] = (uint64_t)(c->x[1] - c->x[12]);
    g_addsub_is(c, 0x6ddfu);
    if (COND_LT(c)) { goto L_42252b8; }
    g_ld8_u(c, 0x58fu);
    g_addsub_is(c, 0x1da9bfu);
    g_ld8_u(c, 0x98eu);
    if (COND_EQ(c)) { goto L_4225178; }
    g_addsub_is(c, 0x1c09bfu);
    if (COND_NE(c)) { goto L_4225188; }
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & 0xe0u);
    g_addsub_is(c, 0x140a1fu);
    if (COND_EQ(c)) { goto L_4225194; }
    goto L_4225300;
L_4225134:;
    g_addsub_is(c, 0x1e89bfu);
    if (COND_HI(c)) { goto L_42252c0; }
    c->x[14] = (uint64_t)(c->x[1] - c->x[12]);
    g_addsub_is(c, 0x8ddfu);
    if (COND_LT(c)) { goto L_42252c8; }
    g_ld8_u(c, 0x58fu);
    g_addsub_is(c, 0x1e89bfu);
    g_ld8_u(c, 0x98eu);
    g_ld8_u(c, 0xd8cu);
    if (COND_EQ(c)) { goto L_42251c8; }
    g_addsub_is(c, 0x1e09bfu);
    if (COND_NE(c)) { goto L_42251d8; }
    c->x[16] = (uint32_t)((uint32_t)c->x[15] + 0x70u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xffu);
    g_addsub_is(c, 0x60a1fu);
    if (COND_CC(c)) { goto L_42251e4; }
    goto L_4225308;
L_4225178:;
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & 0xe0u);
    g_addsub_is(c, 0x100a1fu);
    if (COND_EQ(c)) { goto L_4225194; }
    goto L_4225310;
L_4225188:;
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & 0xc0u);
    g_addsub_is(c, 0x100a1fu);
    if (COND_NE(c)) { goto L_4225318; }
L_4225194:;
    c->x[16] = (uint32_t)((uint32_t)c->x[14] & 0xc0u);
    g_addsub_is(c, 0x100a1fu);
    if (COND_NE(c)) { goto L_42252d0; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 20) & 0xfffff000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffff000u) | ((((uint32_t)c->x[13] & 0xfffff03fu) | (ROR32((uint32_t)c->x[15], 26) & 0xfc0u)) & 0xfffu));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0xffffffc0u) | ((uint32_t)c->x[14] & 0x3fu)) & 0x3fu));
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    g_addsub_rs(c, 0x199dfu);
    if (COND_HI(c)) { goto L_42252d8; }
    g_addi64(c, 0x318cu);
    g_st16_u(c, 0x16du);
    g_st64_u(c, 0x4cu);
    goto L_422526c;
L_42251c8:;
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & 0xf0u);
    g_addsub_is(c, 0x100a1fu);
    if (COND_EQ(c)) { goto L_42251e4; }
    goto L_4225328;
L_42251d8:;
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & 0xc0u);
    g_addsub_is(c, 0x100a1fu);
    if (COND_NE(c)) { goto L_4225320; }
L_42251e4:;
    c->x[16] = (uint32_t)((uint32_t)c->x[14] & 0xc0u);
    g_addsub_is(c, 0x100a1fu);
    if (COND_NE(c)) { goto L_42252e0; }
    c->x[16] = (uint32_t)((uint32_t)c->x[12] & 0xc0u);
    g_addsub_is(c, 0x100a1fu);
    if (COND_NE(c)) { goto L_42252e8; }
    c->x[16] = (uint64_t)(c->x[4] - c->x[11]);
    g_addsub_is(c, 0x8e1fu);
    if (COND_LT(c)) { goto L_42252f0; }
    c->x[16] = (uint64_t)(ROR64(c->x[13], 46) & 0x1c0000ull);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[14], 26) & 0xffffffc0u);
    c->x[17] = (uint64_t)(c->x[17] & 0xfc0ull);
    c->x[16] = (uint64_t)((c->x[16] & 0xfffffffffffc0000ull) | (((c->x[16] & 0xfffffffffffc0fffull) | (ROR64(c->x[15], 52) & 0x3f000ull)) & 0x3ffffull));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x3fu);
    c->x[16] = (uint64_t)(c->x[16] | c->x[17]);
    c->x[16] = (uint64_t)(c->x[16] | c->x[12]);
    g_addsub_rs(c, 0x19a1fu);
    if (COND_HI(c)) { goto L_42252f8; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 30) & 0x1cu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffffffcu) | ((((uint32_t)c->x[13] & 0xffffffcu) | (ROR32((uint32_t)c->x[15], 4) & 0xf0000003u)) & 0x3u));
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[14], 4) & 0x3u);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[13] << 6));
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xffffffc0u) | ((((uint32_t)c->x[16] & 0xffffffc3u) | (ROR32((uint32_t)c->x[15], 30) & 0x3cu)) & 0x3fu));
    c->x[13] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[9]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 26) & 0x3c0u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[14]);
    g_ldst_s(c, 0x2456du);
    g_st64_u(c, 0xabu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[10]);
    g_ld64_u(c, 0x4du);
    g_st16_u(c, 0x16cu);
    g_addi64(c, 0x41adu);
    g_st64_u(c, 0x4du);
L_422526c:;
    g_ld64_u(c, 0xabu);
    g_addi64(c, 0x216bu);
    g_st64_u(c, 0xabu);
    g_ld64_u(c, 0x4cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4225080; }
L_4225284:;
    g_addsub_rs(c, 0x1859fu);
    g_csel(c, 0x217fe0u);
    return;
L_4225290:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225298:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42252a0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_42252a8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42252b0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42252b8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_42252c0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42252c8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_42252d0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42252d8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42252e0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42252e8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42252f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_42252f8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225300:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225308:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225310:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225318:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225320:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225328:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_4225330(Cpu *c) {
    FN_ENTER(0x4225330ull);
L_4225330:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_422533c(Cpu *c) {
    FN_ENTER(0x422533cull);
L_422533c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4225344(Cpu *c) {
    FN_ENTER(0x4225344ull);
L_4225344:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_422534c(Cpu *c) {
    FN_ENTER(0x422534cull);
L_422534c:;
    c->x[8] = (uint32_t)(0x10ffffu);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x82u);
    g_mov64(c, 0x103u);
    c->x[4] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_4225368(c));
}
void f_4225368(Cpu *c) {
    FN_ENTER(0x4225368ull);
L_4225368:;
    g_mov64(c, 0x8u);
    if (((c->x[4] >> 2) & 1) == 0) { goto L_42253b0; }
    c->x[8] = (uint64_t)(c->x[1] - c->x[0]);
    g_addsub_is(c, 0x6d1fu);
    g_mov64(c, 0x8u);
    if (COND_LT(c)) { goto L_42253b0; }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x1de91fu);
    g_mov64(c, 0x8u);
    if (COND_NE(c)) { goto L_42253b0; }
    g_ld8_u(c, 0x408u);
    g_addsub_is(c, 0x17691fu);
    g_mov64(c, 0x8u);
    if (COND_NE(c)) { goto L_42253b0; }
    g_ld8_u(c, 0x808u);
    g_addi64(c, 0x3009u);
    g_addsub_is(c, 0x17e91fu);
    g_csel(c, 0x80128u);
L_42253b0:;
    if (c->x[2] == 0) { goto L_422554c; }
    g_addsub_rs(c, 0x1851fu);
    if (COND_CS(c)) { goto L_422554c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_42253c0:;
    g_ld8_u(c, 0x10au);
    g_addsub_rs(c, 0x18d5fu);
    if (COND_HI(c)) { goto L_422554c; }
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[10] & 0xffu));
    if (((c->x[11] >> 31) & 1) != 0) { goto L_42253dc; }
    g_addi64(c, 0x1108u);
    goto L_4225538;
L_42253dc:;
    g_addsub_is(c, 0x18495fu);
    if (COND_CC(c)) { goto L_422554c; }
    g_addsub_is(c, 0x1be95fu);
    if (COND_HI(c)) { goto L_4225420; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x4d7fu);
    if (COND_LT(c)) { goto L_422554c; }
    g_ld8_u(c, 0x50bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
    g_addsub_is(c, 0x10099fu);
    if (COND_NE(c)) { goto L_422554c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3fu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffff800u) | ((((uint32_t)c->x[11] & 0xfffff83fu) | (ROR32((uint32_t)c->x[10], 26) & 0x7c0u)) & 0x7ffu));
    g_addsub_rs(c, 0x18d7fu);
    if (COND_HI(c)) { goto L_422554c; }
    g_addi64(c, 0x2108u);
    goto L_4225538;
L_4225420:;
    g_addsub_is(c, 0x1de95fu);
    if (COND_HI(c)) { goto L_422545c; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_LT(c)) { goto L_422554c; }
    g_ld8_u(c, 0x50cu);
    g_addsub_is(c, 0x1da95fu);
    g_ld8_u(c, 0x90bu);
    if (COND_EQ(c)) { goto L_42254ac; }
    g_addsub_is(c, 0x1c095fu);
    if (COND_NE(c)) { goto L_42254b4; }
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xe0u);
    g_addsub_is(c, 0x1409bfu);
    if (COND_EQ(c)) { goto L_42254c0; }
    goto L_422554c;
L_422545c:;
    g_addsub_is(c, 0x1e895fu);
    if (COND_HI(c)) { goto L_422554c; }
    c->x[11] = (uint64_t)(c->x[2] - c->x[9]);
    g_addsub_is(c, 0x4d7fu);
    if (COND_CC(c)) { goto L_422554c; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x8d7fu);
    if (COND_LT(c)) { goto L_422554c; }
    g_ld8_u(c, 0x50bu);
    g_addsub_is(c, 0x1e895fu);
    g_ld8_u(c, 0x90cu);
    g_ld8_u(c, 0xd0du);
    if (COND_EQ(c)) { goto L_42254e8; }
    g_addsub_is(c, 0x1e095fu);
    if (COND_NE(c)) { goto L_42254f0; }
    c->x[14] = (uint32_t)((uint32_t)c->x[11] + 0x70u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    g_addsub_is(c, 0x609dfu);
    if (COND_CC(c)) { goto L_42254fc; }
    goto L_422554c;
L_42254ac:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xe0u);
    goto L_42254b8;
L_42254b4:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xc0u);
L_42254b8:;
    g_addsub_is(c, 0x1009bfu);
    if (COND_NE(c)) { goto L_422554c; }
L_42254c0:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
    g_addsub_is(c, 0x1009bfu);
    if (COND_NE(c)) { goto L_422554c; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 20) & 0xf000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffff000u) | ((((uint32_t)c->x[10] & 0xfffff03fu) | (ROR32((uint32_t)c->x[12], 26) & 0xfc0u)) & 0xfffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffc0u) | ((uint32_t)c->x[11] & 0x3fu)) & 0x3fu));
    g_addsub_rs(c, 0x18d5fu);
    if (COND_HI(c)) { goto L_422554c; }
    g_addi64(c, 0x3108u);
    goto L_4225538;
L_42254e8:;
    c->x[14] = (uint32_t)((uint32_t)c->x[11] & 0xf0u);
    goto L_42254f4;
L_42254f0:;
    c->x[14] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
L_42254f4:;
    g_addsub_is(c, 0x1009dfu);
    if (COND_NE(c)) { goto L_422554c; }
L_42254fc:;
    c->x[14] = (uint32_t)((uint32_t)c->x[12] & 0xc0u);
    g_addsub_is(c, 0x1009dfu);
    if (COND_NE(c)) { goto L_422554c; }
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xc0u);
    g_addsub_is(c, 0x1009dfu);
    if (COND_NE(c)) { goto L_422554c; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 46) & 0x1c0000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xfffffffffffc0000ull) | (((c->x[10] & 0xfffffffffffc0fffull) | (ROR64(c->x[11], 52) & 0x3f000ull)) & 0x3ffffull));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x3fu);
    c->x[10] = (uint64_t)((c->x[10] & 0xfffffffffffff000ull) | (((c->x[10] & 0xfffffffffffff03full) | (ROR64(c->x[12], 58) & 0xfc0ull)) & 0xfffull));
    c->x[10] = (uint64_t)(c->x[10] | c->x[13]);
    g_addsub_rs(c, 0x18d5fu);
    if (COND_HI(c)) { goto L_422554c; }
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x4108u);
L_4225538:;
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1893fu);
    if (COND_CS(c)) { goto L_422554c; }
    g_addsub_rs(c, 0x1851fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42253c0; }
L_422554c:;
    c->x[0] = (uint64_t)(c->x[8] - c->x[0]);
    return;
}
void f_4225554(Cpu *c) {
    FN_ENTER(0x4225554ull);
L_4225554:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_422555c(Cpu *c) {
    FN_ENTER(0x422555cull);
L_422555c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4225570ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4225580(Cpu *c) {
    FN_ENTER(0x4225580ull);
L_4225580:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CS(c)) { goto L_422568c; }
    c->x[8] = (uint32_t)(0xd800u);
    c->x[0] = (uint32_t)(0u | 0u);
L_4225590:;
    g_ld32_u(c, 0x49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xfffff800u);
    g_addsub_is(c, 0x2095fu);
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[11], (uint32_t)c->x[8]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_4225694; }
    g_addsub_is(c, 0xfe93fu);
    if (COND_HI(c)) { goto L_42255c4; }
    c->x[10] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0x2d5fu);
    if (COND_LT(c)) { goto L_42256a4; }
    g_ldst_s(c, 0x140a9u);
    goto L_422567c;
L_42255c4:;
    g_addsub_is(c, 0xffe93fu);
    if (COND_HI(c)) { goto L_42255fc; }
    c->x[10] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_LT(c)) { goto L_42256a4; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x3ffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | 0xc0u);
    c->x[11] = (uint32_t)(0u | 0x80u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0xffffffc0u) | ((uint32_t)c->x[9] & 0x3fu)) & 0x3fu));
    g_addi64(c, 0x20acu);
    g_st8_u(c, 0xaau);
    g_st8_u(c, 0x4abu);
    g_mov64(c, 0x185u);
    goto L_422567c;
L_42255fc:;
    c->x[11] = (uint64_t)(c->x[6] - c->x[5]);
    if ((uint32_t)c->x[10] != 0) { goto L_422563c; }
    g_addsub_is(c, 0x6d7fu);
    if (COND_LT(c)) { goto L_42256a4; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 12) & 0xfffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | 0xe0u);
    c->x[11] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[9], 6) & 0xfc00003fu)) & 0x3fu));
    g_st8_u(c, 0xaau);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffc0u) | ((uint32_t)c->x[9] & 0x3fu)) & 0x3fu));
    g_addi64(c, 0x30adu);
    g_st8_u(c, 0x4abu);
    g_st8_u(c, 0x8acu);
    g_mov64(c, 0x1a5u);
    goto L_422567c;
L_422563c:;
    g_addsub_is(c, 0x8d7fu);
    if (COND_LT(c)) { goto L_42256a4; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 18) & 0x3fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | 0xf0u);
    c->x[11] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[13] = (uint32_t)(0u | 0x80u);
    g_st8_u(c, 0xaau);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0xfffc0u) | (ROR32((uint32_t)c->x[9], 12) & 0xfff0003fu)) & 0x3fu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[9], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0xffffffc0u) | ((uint32_t)c->x[9] & 0x3fu)) & 0x3fu));
    g_st8_u(c, 0x4abu);
    g_addi64(c, 0x40aau);
    g_st8_u(c, 0x8acu);
    g_st8_u(c, 0xcadu);
    g_mov64(c, 0x145u);
L_422567c:;
    g_addi64(c, 0x4042u);
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4225590; }
    goto L_4225698;
L_422568c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4225698;
L_4225694:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4225698:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_42256a4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4225698;
}
void f_42256ac(Cpu *c) {
    FN_ENTER(0x42256acull);
L_42256ac:;
    g_st64_u(c, 0x40u);
    g_st64_u(c, 0xa3u);
    if (((c->x[7] >> 1) & 1) == 0) { goto L_4225704; }
    c->x[8] = (uint64_t)(c->x[4] - c->x[3]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_GE(c)) { goto L_42256cc; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_42256cc:;
    g_addi64(c, 0x1068u);
    c->x[9] = (uint32_t)(0xefu);
    c->x[10] = (uint32_t)(0xbbu);
    g_st64_u(c, 0xa8u);
    g_st8_u(c, 0x69u);
    g_ld64_u(c, 0xa8u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xa9u);
    g_st8_u(c, 0x10au);
    c->x[10] = (uint32_t)(0xbfu);
    g_ld64_u(c, 0xa8u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xa9u);
    g_st8_u(c, 0x10au);
L_4225704:;
    g_ld64_u(c, 0x49u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_CS(c)) { goto L_4225830; }
    c->x[8] = (uint32_t)(0xd800u);
    c->x[0] = (uint32_t)(0u | 0u);
L_4225718:;
    g_ld32_u(c, 0x129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfffff800u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[6]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_4225838; }
    g_addsub_is(c, 0xfe93fu);
    if (COND_HI(c)) { goto L_4225754; }
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x2d7fu);
    if (COND_LT(c)) { goto L_4225840; }
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x149u);
    goto L_4225818;
L_4225754:;
    g_addsub_is(c, 0xffe93fu);
    if (COND_HI(c)) { goto L_4225784; }
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x4d7fu);
    if (COND_LT(c)) { goto L_4225848; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x3ffffffu);
    g_addi64(c, 0x114cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xc0u);
    g_st64_u(c, 0xacu);
    g_st8_u(c, 0x14bu);
    goto L_4225800;
L_4225784:;
    g_ld64_u(c, 0xaau);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    c->x[11] = (uint64_t)(c->x[4] - c->x[10]);
    if ((uint32_t)c->x[12] != 0) { goto L_42257b4; }
    g_addsub_is(c, 0x6d7fu);
    if (COND_LT(c)) { goto L_4225850; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 12) & 0xfffffu);
    g_addi64(c, 0x114cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xe0u);
    g_st64_u(c, 0xacu);
    g_st8_u(c, 0x14bu);
    goto L_42257e8;
L_42257b4:;
    g_addsub_is(c, 0x8d7fu);
    if (COND_LT(c)) { goto L_4225858; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 18) & 0x3fffu);
    g_addi64(c, 0x114cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xf0u);
    g_st64_u(c, 0xacu);
    c->x[12] = (uint32_t)(0u | 0x80u);
    g_st8_u(c, 0x14bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xfffc0u) | (ROR32((uint32_t)c->x[9], 12) & 0xfff0003fu)) & 0x3fu));
    g_ld64_u(c, 0xaau);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x14cu);
L_42257e8:;
    g_ld64_u(c, 0xaau);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[9], 6) & 0xfc00003fu)) & 0x3fu));
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x14cu);
L_4225800:;
    g_ld64_u(c, 0xaau);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffc0u) | ((uint32_t)c->x[9] & 0x3fu)) & 0x3fu));
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x14cu);
L_4225818:;
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x4129u);
    g_addsub_rs(c, 0x1853fu);
    g_st64_u(c, 0x49u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4225718; }
    return;
L_4225830:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4225838:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225840:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4225848:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4225850:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4225858:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4225860(Cpu *c) {
    FN_ENTER(0x4225860ull);
L_4225860:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0xa8u);
    g_mov64(c, 0x49u);
    c->x[10] = (uint32_t)(0x10ffffu);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0x94u);
    g_stp64_d(c, 0x17d28u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42258acull; f_42258c8(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_42258c8(Cpu *c) {
    FN_ENTER(0x42258c8ull);
L_42258c8:;
    g_st64_u(c, 0x40u);
    g_st64_u(c, 0xa3u);
    g_ld64_u(c, 0x48u);
    if (((c->x[7] >> 2) & 1) == 0) { goto L_4225910; }
    c->x[9] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_LT(c)) { goto L_4225910; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x1de93fu);
    if (COND_NE(c)) { goto L_4225910; }
    g_ld8_u(c, 0x509u);
    g_addsub_is(c, 0x17693fu);
    if (COND_NE(c)) { goto L_4225910; }
    g_ld8_u(c, 0x909u);
    g_addsub_is(c, 0x17e93fu);
    if (COND_NE(c)) { goto L_4225910; }
    g_addi64(c, 0x3108u);
    g_st64_u(c, 0x48u);
L_4225910:;
    g_addsub_rs(c, 0x1851fu);
    if (COND_CS(c)) { goto L_4225ac4; }
    g_ld64_u(c, 0xa9u);
L_422591c:;
    g_addsub_rs(c, 0x1913fu);
    if (COND_CS(c)) { goto L_4225ac4; }
    g_lds_u(c, 0x10bu);
    c->x[12] = (uint64_t)(c->x[11] & 0xffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_4225948; }
    g_addsub_rs(c, 0x1999fu);
    if (COND_HI(c)) { goto L_4225ad0; }
    g_addi64(c, 0x1108u);
    g_st32_u(c, 0x12au);
    goto L_4225aa8;
L_4225948:;
    g_addsub_is(c, 0x18495fu);
    if (COND_CC(c)) { goto L_4225ad8; }
    g_addsub_is(c, 0x1be99fu);
    if (COND_HI(c)) { goto L_4225990; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x4d7fu);
    if (COND_LT(c)) { goto L_4225ae0; }
    g_ld8_u(c, 0x50bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
    g_addsub_is(c, 0x10099fu);
    if (COND_NE(c)) { goto L_4225ae8; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3fu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffff800u) | ((((uint32_t)c->x[11] & 0xfffff83fu) | (ROR32((uint32_t)c->x[10], 26) & 0x7c0u)) & 0x7ffu));
    g_addsub_rs(c, 0x1997fu);
    if (COND_HI(c)) { goto L_4225af0; }
    g_addi64(c, 0x2108u);
    g_st32_u(c, 0x12bu);
    goto L_4225aa8;
L_4225990:;
    g_addsub_is(c, 0x1de95fu);
    if (COND_HI(c)) { goto L_42259cc; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_LT(c)) { goto L_4225af8; }
    g_ld8_u(c, 0x50cu);
    g_addsub_is(c, 0x1da95fu);
    g_ld8_u(c, 0x90bu);
    if (COND_EQ(c)) { goto L_4225a10; }
    g_addsub_is(c, 0x1c095fu);
    if (COND_NE(c)) { goto L_4225a20; }
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xe0u);
    g_addsub_is(c, 0x1409bfu);
    if (COND_EQ(c)) { goto L_4225a2c; }
    goto L_4225b38;
L_42259cc:;
    g_addsub_is(c, 0x1e899fu);
    if (COND_HI(c)) { goto L_4225b00; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x8d7fu);
    if (COND_LT(c)) { goto L_4225b08; }
    g_ld8_u(c, 0x50eu);
    g_addsub_is(c, 0x1e899fu);
    g_ld8_u(c, 0x90du);
    g_ld8_u(c, 0xd0bu);
    if (COND_EQ(c)) { goto L_4225a54; }
    g_addsub_is(c, 0x1e099fu);
    if (COND_NE(c)) { goto L_4225a64; }
    c->x[12] = (uint32_t)((uint32_t)c->x[14] + 0x70u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_addsub_is(c, 0x6099fu);
    if (COND_CC(c)) { goto L_4225a70; }
    goto L_4225b40;
L_4225a10:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xe0u);
    g_addsub_is(c, 0x1009bfu);
    if (COND_EQ(c)) { goto L_4225a2c; }
    goto L_4225b48;
L_4225a20:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xc0u);
    g_addsub_is(c, 0x1009bfu);
    if (COND_NE(c)) { goto L_4225b50; }
L_4225a2c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
    g_addsub_is(c, 0x1009bfu);
    if (COND_NE(c)) { goto L_4225b10; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 20) & 0xf000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffff000u) | ((((uint32_t)c->x[10] & 0xfffff03fu) | (ROR32((uint32_t)c->x[12], 26) & 0xfc0u)) & 0xfffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffc0u) | ((uint32_t)c->x[11] & 0x3fu)) & 0x3fu));
    g_addsub_rs(c, 0x1995fu);
    if (COND_HI(c)) { goto L_4225b18; }
    g_addi64(c, 0x3108u);
    goto L_4225aa4;
L_4225a54:;
    c->x[12] = (uint32_t)((uint32_t)c->x[14] & 0xf0u);
    g_addsub_is(c, 0x10099fu);
    if (COND_EQ(c)) { goto L_4225a70; }
    goto L_4225b58;
L_4225a64:;
    c->x[12] = (uint32_t)((uint32_t)c->x[14] & 0xc0u);
    g_addsub_is(c, 0x10099fu);
    if (COND_NE(c)) { goto L_4225b60; }
L_4225a70:;
    c->x[12] = (uint32_t)((uint32_t)c->x[13] & 0xc0u);
    g_addsub_is(c, 0x10099fu);
    if (COND_NE(c)) { goto L_4225b20; }
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
    g_addsub_is(c, 0x10099fu);
    if (COND_NE(c)) { goto L_4225b28; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 14) & 0x1c0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffc0000u) | ((((uint32_t)c->x[10] & 0xfffc0fffu) | (ROR32((uint32_t)c->x[14], 20) & 0x3f000u)) & 0x3ffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffff000u) | ((((uint32_t)c->x[10] & 0xfffff03fu) | (ROR32((uint32_t)c->x[13], 26) & 0xfc0u)) & 0xfffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffc0u) | ((uint32_t)c->x[11] & 0x3fu)) & 0x3fu));
    g_addsub_rs(c, 0x1995fu);
    if (COND_HI(c)) { goto L_4225b30; }
    g_addi64(c, 0x4108u);
L_4225aa4:;
    g_st32_u(c, 0x12au);
L_4225aa8:;
    g_st64_u(c, 0x48u);
    g_ld64_u(c, 0xa8u);
    g_addi64(c, 0x4109u);
    g_st64_u(c, 0xa9u);
    g_ld64_u(c, 0x48u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_422591c; }
L_4225ac4:;
    g_addsub_rs(c, 0x1851fu);
    g_csel(c, 0x217fe0u);
    return;
L_4225ad0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225ad8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225ae0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4225ae8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225af0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225af8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4225b00:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b08:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4225b10:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b18:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b20:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b28:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b30:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b38:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b40:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b48:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b50:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b58:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4225b60:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_4225b68(Cpu *c) {
    FN_ENTER(0x4225b68ull);
L_4225b68:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_4225b74(Cpu *c) {
    FN_ENTER(0x4225b74ull);
L_4225b74:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4225b7c(Cpu *c) {
    FN_ENTER(0x4225b7cull);
L_4225b7c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4225b84(Cpu *c) {
    FN_ENTER(0x4225b84ull);
L_4225b84:;
    c->x[8] = (uint32_t)(0x10ffffu);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x82u);
    g_mov64(c, 0x103u);
    c->x[4] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_4225ba0(c));
}
void f_4225ba0(Cpu *c) {
    FN_ENTER(0x4225ba0ull);
L_4225ba0:;
    g_mov64(c, 0x8u);
    if (((c->x[4] >> 2) & 1) == 0) { goto L_4225be8; }
    c->x[8] = (uint64_t)(c->x[1] - c->x[0]);
    g_addsub_is(c, 0x6d1fu);
    g_mov64(c, 0x8u);
    if (COND_LT(c)) { goto L_4225be8; }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x1de91fu);
    g_mov64(c, 0x8u);
    if (COND_NE(c)) { goto L_4225be8; }
    g_ld8_u(c, 0x408u);
    g_addsub_is(c, 0x17691fu);
    g_mov64(c, 0x8u);
    if (COND_NE(c)) { goto L_4225be8; }
    g_ld8_u(c, 0x808u);
    g_addi64(c, 0x3009u);
    g_addsub_is(c, 0x17e91fu);
    g_csel(c, 0x80128u);
L_4225be8:;
    if (c->x[2] == 0) { goto L_4225d74; }
    g_addsub_rs(c, 0x1851fu);
    if (COND_CS(c)) { goto L_4225d74; }
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4225bf8:;
    g_lds_u(c, 0x10au);
    c->x[14] = (uint64_t)(c->x[10] & 0xffull);
    if (((c->x[10] >> 31) & 1) != 0) { goto L_4225c14; }
    g_addsub_rs(c, 0x18ddfu);
    if (COND_HI(c)) { goto L_4225d74; }
    g_addi64(c, 0x1108u);
    goto L_4225d60;
L_4225c14:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0x18495fu);
    if (COND_CC(c)) { goto L_4225d74; }
    g_addsub_is(c, 0x1be9dfu);
    if (COND_HI(c)) { goto L_4225c5c; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x4d7fu);
    if (COND_LT(c)) { goto L_4225d74; }
    g_ld8_u(c, 0x50bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
    g_addsub_is(c, 0x10099fu);
    if (COND_NE(c)) { goto L_4225d74; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3fu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffff800u) | ((((uint32_t)c->x[11] & 0xfffff83fu) | (ROR32((uint32_t)c->x[10], 26) & 0x7c0u)) & 0x7ffu));
    g_addsub_rs(c, 0x18d7fu);
    if (COND_HI(c)) { goto L_4225d74; }
    g_addi64(c, 0x2108u);
    goto L_4225d60;
L_4225c5c:;
    g_addsub_is(c, 0x1de95fu);
    if (COND_HI(c)) { goto L_4225c98; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_LT(c)) { goto L_4225d74; }
    g_ld8_u(c, 0x50cu);
    g_addsub_is(c, 0x1da95fu);
    g_ld8_u(c, 0x90bu);
    if (COND_EQ(c)) { goto L_4225cdc; }
    g_addsub_is(c, 0x1c095fu);
    if (COND_NE(c)) { goto L_4225ce4; }
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xe0u);
    g_addsub_is(c, 0x1409bfu);
    if (COND_EQ(c)) { goto L_4225cf0; }
    goto L_4225d74;
L_4225c98:;
    g_addsub_is(c, 0x1e89dfu);
    if (COND_HI(c)) { goto L_4225d74; }
    c->x[11] = (uint64_t)(c->x[1] - c->x[8]);
    g_addsub_is(c, 0x8d7fu);
    if (COND_LT(c)) { goto L_4225d74; }
    g_ld8_u(c, 0x50du);
    g_addsub_is(c, 0x1e89dfu);
    g_ld8_u(c, 0x90cu);
    g_ld8_u(c, 0xd0bu);
    if (COND_EQ(c)) { goto L_4225d18; }
    g_addsub_is(c, 0x1e09dfu);
    if (COND_NE(c)) { goto L_4225d20; }
    c->x[14] = (uint32_t)((uint32_t)c->x[13] + 0x70u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    g_addsub_is(c, 0x609dfu);
    if (COND_CC(c)) { goto L_4225d2c; }
    goto L_4225d74;
L_4225cdc:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xe0u);
    goto L_4225ce8;
L_4225ce4:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xc0u);
L_4225ce8:;
    g_addsub_is(c, 0x1009bfu);
    if (COND_NE(c)) { goto L_4225d74; }
L_4225cf0:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
    g_addsub_is(c, 0x1009bfu);
    if (COND_NE(c)) { goto L_4225d74; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 20) & 0xf000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffff000u) | ((((uint32_t)c->x[10] & 0xfffff03fu) | (ROR32((uint32_t)c->x[12], 26) & 0xfc0u)) & 0xfffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffc0u) | ((uint32_t)c->x[11] & 0x3fu)) & 0x3fu));
    g_addsub_rs(c, 0x18d5fu);
    if (COND_HI(c)) { goto L_4225d74; }
    g_addi64(c, 0x3108u);
    goto L_4225d60;
L_4225d18:;
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xf0u);
    goto L_4225d24;
L_4225d20:;
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xc0u);
L_4225d24:;
    g_addsub_is(c, 0x1009dfu);
    if (COND_NE(c)) { goto L_4225d74; }
L_4225d2c:;
    c->x[14] = (uint32_t)((uint32_t)c->x[12] & 0xc0u);
    g_addsub_is(c, 0x1009dfu);
    if (COND_NE(c)) { goto L_4225d74; }
    c->x[14] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
    g_addsub_is(c, 0x1009dfu);
    if (COND_NE(c)) { goto L_4225d74; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 14) & 0x1c0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffc0000u) | ((((uint32_t)c->x[10] & 0xfffc0fffu) | (ROR32((uint32_t)c->x[13], 20) & 0x3f000u)) & 0x3ffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffff000u) | ((((uint32_t)c->x[10] & 0xfffff03fu) | (ROR32((uint32_t)c->x[12], 26) & 0xfc0u)) & 0xfffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffc0u) | ((uint32_t)c->x[11] & 0x3fu)) & 0x3fu));
    g_addsub_rs(c, 0x18d5fu);
    if (COND_HI(c)) { goto L_4225d74; }
    g_addi64(c, 0x4108u);
L_4225d60:;
    g_addsub_rs(c, 0x1893fu);
    if (COND_CS(c)) { goto L_4225d74; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4225bf8; }
L_4225d74:;
    c->x[0] = (uint64_t)(c->x[8] - c->x[0]);
    return;
}
void f_4225d7c(Cpu *c) {
    FN_ENTER(0x4225d7cull);
L_4225d7c:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_4225d84(Cpu *c) {
    FN_ENTER(0x4225d84ull);
L_4225d84:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc0au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x2007u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x4225dd0ull; f_42256ac(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4225dec(Cpu *c) {
    FN_ENTER(0x4225decull);
L_4225dec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc0au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x2007u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x4225e38ull; f_42258c8(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4225e54(Cpu *c) {
    FN_ENTER(0x4225e54ull);
L_4225e54:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_4225e60(Cpu *c) {
    FN_ENTER(0x4225e60ull);
L_4225e60:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4225e68(Cpu *c) {
    FN_ENTER(0x4225e68ull);
L_4225e68:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4225e70(Cpu *c) {
    FN_ENTER(0x4225e70ull);
L_4225e70:;
    g_ld64_u(c, 0xc08u);
    g_mov64(c, 0x61u);
    g_ld32_u(c, 0x2009u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x82u);
    g_mov64(c, 0x103u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_4225ba0(c));
}
void f_4225e90(Cpu *c) {
    FN_ENTER(0x4225e90ull);
L_4225e90:;
    g_ld8_u(c, 0x8009u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x4u));
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2120u);
    return;
}
void f_4225ea8(Cpu *c) {
    FN_ENTER(0x4225ea8ull);
L_4225ea8:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 1) & 1) == 0) { goto L_4225ee0; }
    c->x[9] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_GE(c)) { goto L_4225ec8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4225fa4;
L_4225ec8:;
    c->x[9] = (uint32_t)(0xbbefu);
    c->x[11] = (uint32_t)(0xbfu);
    g_addi64(c, 0x30aau);
    g_st16_u(c, 0xa9u);
    g_st8_u(c, 0x8abu);
    g_mov64(c, 0x145u);
L_4225ee0:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CS(c)) { goto L_4225f98; }
    c->x[9] = (uint32_t)(0xd800u);
    c->x[0] = (uint32_t)(0u | 0u);
L_4225ef0:;
    g_ld16_u(c, 0x4au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xf800u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[11], (uint32_t)c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_4225fa0; }
    c->x[11] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0xfe95fu);
    if (COND_HI(c)) { goto L_4225f20; }
    g_addsub_is(c, 0x2d7fu);
    if (COND_LT(c)) { goto L_4225fb0; }
    g_ldst_s(c, 0x140aau);
    goto L_4225f88;
L_4225f20:;
    g_addsub_is(c, 0xffe95fu);
    if (COND_HI(c)) { goto L_4225f54; }
    g_addsub_is(c, 0x4d7fu);
    if (COND_LT(c)) { goto L_4225fb0; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 6) & 0x3ffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xc0u);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffc0u) | ((uint32_t)c->x[10] & 0x3fu)) & 0x3fu));
    g_addi64(c, 0x20adu);
    g_st8_u(c, 0xabu);
    g_st8_u(c, 0x4acu);
    g_mov64(c, 0x1a5u);
    goto L_4225f88;
L_4225f54:;
    g_addsub_is(c, 0x6d7fu);
    if (COND_LT(c)) { goto L_4225fb0; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 12) & 0xfffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xe0u);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[13] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[10], 6) & 0xfc00003fu)) & 0x3fu));
    g_st8_u(c, 0xabu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0xffffffc0u) | ((uint32_t)c->x[10] & 0x3fu)) & 0x3fu));
    g_addi64(c, 0x30aeu);
    g_st8_u(c, 0x4acu);
    g_st8_u(c, 0x8adu);
    g_mov64(c, 0x1c5u);
L_4225f88:;
    g_addi64(c, 0x2042u);
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4225ef0; }
    goto L_4225fa4;
L_4225f98:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4225fa4;
L_4225fa0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4225fa4:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_4225fb0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4225fa4;
}
void f_4225fb8(Cpu *c) {
    FN_ENTER(0x4225fb8ull);
L_4225fb8:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 2) & 1) == 0) { goto L_4226004; }
    c->x[9] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_LT(c)) { goto L_4226004; }
    g_ld8_u(c, 0x49u);
    g_addsub_is(c, 0x1de93fu);
    if (COND_NE(c)) { goto L_4226004; }
    g_ld8_u(c, 0x449u);
    g_addsub_is(c, 0x17693fu);
    if (COND_NE(c)) { goto L_4226004; }
    g_ld8_u(c, 0x849u);
    g_addsub_is(c, 0x17e93fu);
    if (COND_NE(c)) { goto L_4226004; }
    g_addi64(c, 0x3042u);
    goto L_4226004;
L_4225ffc:;
    g_addi64(c, 0x1042u);
    g_ldst_s(c, 0x244aau);
L_4226004:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CS(c)) { goto L_42260f8; }
    g_addsub_rs(c, 0x198bfu);
    if (COND_CS(c)) { goto L_42260f8; }
    g_lds_u(c, 0x49u);
    c->x[10] = (uint64_t)(c->x[9] & 0xffull);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_422602c; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4225ffc; }
    goto L_422610c;
L_422602c:;
    g_addsub_is(c, 0x18495fu);
    if (COND_CC(c)) { goto L_422610c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x1be93fu);
    if (COND_HI(c)) { goto L_4226078; }
    c->x[10] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_LT(c)) { goto L_4226124; }
    g_ld8_u(c, 0x44au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xc0u);
    g_addsub_is(c, 0x10097fu);
    if (COND_NE(c)) { goto L_4226114; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffff800u) | ((((uint32_t)c->x[10] & 0xfffff83fu) | (ROR32((uint32_t)c->x[9], 26) & 0x7c0u)) & 0x7ffu));
    g_addsub_rs(c, 0x1a15fu);
    if (COND_HI(c)) { goto L_4226114; }
    g_addi64(c, 0x2042u);
    g_ldst_s(c, 0x244aau);
    __asm__ volatile("" ::: "memory"); goto L_4226004;
L_4226078:;
    g_addsub_is(c, 0x1de95fu);
    if (COND_HI(c)) { goto L_4226114; }
    c->x[10] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_LT(c)) { goto L_422612c; }
    g_ld8_u(c, 0x44bu);
    g_addsub_is(c, 0x1da93fu);
    g_ld8_u(c, 0x84au);
    if (COND_EQ(c)) { goto L_42260b4; }
    g_addsub_is(c, 0x1c093fu);
    if (COND_NE(c)) { goto L_42260bc; }
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xe0u);
    g_addsub_is(c, 0x14099fu);
    if (COND_EQ(c)) { goto L_42260c8; }
    goto L_422611c;
L_42260b4:;
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xe0u);
    goto L_42260c0;
L_42260bc:;
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
L_42260c0:;
    g_addsub_is(c, 0x10099fu);
    if (COND_NE(c)) { goto L_4226134; }
L_42260c8:;
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xc0u);
    g_addsub_is(c, 0x10099fu);
    if (COND_NE(c)) { goto L_422611c; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffff000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffff000u) | ((((uint32_t)c->x[9] & 0xfffff03fu) | (ROR32((uint32_t)c->x[11], 26) & 0xfc0u)) & 0xfffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffffc0u) | ((((uint32_t)c->x[9] & 0xffffffc0u) | ((uint32_t)c->x[10] & 0x3fu)) & 0x3fu));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_HI(c)) { goto L_422611c; }
    g_addi64(c, 0x3042u);
    g_ldst_s(c, 0x244a9u);
    __asm__ volatile("" ::: "memory"); goto L_4226004;
L_42260f8:;
    g_addsub_rs(c, 0x18c5fu);
    g_csel(c, 0x217fe0u);
L_4226100:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_422610c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_4226100;
L_4226114:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_4226100;
L_422611c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_4226100;
L_4226124:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4226100;
L_422612c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4226100;
L_4226134:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_4226100;
}
void f_422613c(Cpu *c) {
    FN_ENTER(0x422613cull);
L_422613c:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_4226148(Cpu *c) {
    FN_ENTER(0x4226148ull);
L_4226148:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4226150(Cpu *c) {
    FN_ENTER(0x4226150ull);
L_4226150:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4226158(Cpu *c) {
    FN_ENTER(0x4226158ull);
L_4226158:;
    g_ld64_u(c, 0x809u);
    g_mov64(c, 0x48u);
    g_ld8_u(c, 0x600au);
    if (((c->x[10] >> 2) & 1) == 0) { goto L_42261a8; }
    c->x[8] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x6d1fu);
    g_mov64(c, 0x48u);
    if (COND_LT(c)) { goto L_42261a8; }
    g_ld8_u(c, 0x48u);
    g_addsub_is(c, 0x1de91fu);
    g_mov64(c, 0x48u);
    if (COND_NE(c)) { goto L_42261a8; }
    g_ld8_u(c, 0x448u);
    g_addsub_is(c, 0x17691fu);
    g_mov64(c, 0x48u);
    if (COND_NE(c)) { goto L_42261a8; }
    g_ld8_u(c, 0x848u);
    g_addi64(c, 0x304au);
    g_addsub_is(c, 0x17e91fu);
    g_csel(c, 0x80948u);
L_42261a8:;
    if (c->x[4] == 0) { goto L_42262a4; }
    g_addsub_rs(c, 0x18d1fu);
    if (COND_CS(c)) { goto L_42262a4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
L_42261b8:;
    g_lds_u(c, 0x10bu);
    c->x[12] = (uint64_t)(c->x[11] & 0xffull);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_42261d4; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_HI(c)) { goto L_42262a4; }
    g_addi64(c, 0x1108u);
    goto L_4226290;
L_42261d4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    g_addsub_is(c, 0x18497fu);
    if (COND_CC(c)) { goto L_42262a4; }
    g_addsub_is(c, 0x1be99fu);
    if (COND_HI(c)) { goto L_422621c; }
    c->x[12] = (uint64_t)(c->x[3] - c->x[8]);
    g_addsub_is(c, 0x4d9fu);
    if (COND_LT(c)) { goto L_42262a4; }
    g_ld8_u(c, 0x50cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xc0u);
    g_addsub_is(c, 0x1009bfu);
    if (COND_NE(c)) { goto L_42262a4; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x3fu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xfffff800u) | ((((uint32_t)c->x[12] & 0xfffff83fu) | (ROR32((uint32_t)c->x[11], 26) & 0x7c0u)) & 0x7ffu));
    g_addsub_rs(c, 0x1a59fu);
    if (COND_HI(c)) { goto L_42262a4; }
    g_addi64(c, 0x2108u);
    goto L_4226290;
L_422621c:;
    g_addsub_is(c, 0x1de99fu);
    if (COND_HI(c)) { goto L_42262a4; }
    c->x[12] = (uint64_t)(c->x[3] - c->x[8]);
    g_addsub_is(c, 0x6d9fu);
    if (COND_LT(c)) { goto L_42262a4; }
    g_ld8_u(c, 0x50du);
    g_addsub_is(c, 0x1da97fu);
    g_ld8_u(c, 0x90cu);
    if (COND_EQ(c)) { goto L_4226258; }
    g_addsub_is(c, 0x1c097fu);
    if (COND_NE(c)) { goto L_4226260; }
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xe0u);
    g_addsub_is(c, 0x1409dfu);
    if (COND_EQ(c)) { goto L_422626c; }
    goto L_42262a4;
L_4226258:;
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xe0u);
    goto L_4226264;
L_4226260:;
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xc0u);
L_4226264:;
    g_addsub_is(c, 0x1009dfu);
    if (COND_NE(c)) { goto L_42262a4; }
L_422626c:;
    c->x[14] = (uint32_t)((uint32_t)c->x[12] & 0xc0u);
    g_addsub_is(c, 0x1009dfu);
    if (COND_NE(c)) { goto L_42262a4; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 20) & 0xf000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffff000u) | ((((uint32_t)c->x[11] & 0xfffff03fu) | (ROR32((uint32_t)c->x[13], 26) & 0xfc0u)) & 0xfffu));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0xffffffc0u) | ((uint32_t)c->x[12] & 0x3fu)) & 0x3fu));
    g_addsub_rs(c, 0x1a57fu);
    if (COND_HI(c)) { goto L_42262a4; }
    g_addi64(c, 0x3108u);
L_4226290:;
    g_addsub_rs(c, 0x1915fu);
    if (COND_CS(c)) { goto L_42262a4; }
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x18d1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42261b8; }
L_42262a4:;
    c->x[0] = (uint64_t)(c->x[8] - c->x[2]);
    return;
}
void f_42262ac(Cpu *c) {
    FN_ENTER(0x42262acull);
L_42262ac:;
    g_ld8_u(c, 0x6009u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x4u));
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x2120u);
    return;
}
void f_42262c4(Cpu *c) {
    FN_ENTER(0x42262c4ull);
L_42262c4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x80au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x1807u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x4226310ull; f_42256ac(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_422632c(Cpu *c) {
    FN_ENTER(0x422632cull);
L_422632c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x80au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x1807u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x4226378ull; f_42258c8(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4226394(Cpu *c) {
    FN_ENTER(0x4226394ull);
L_4226394:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_42263a0(Cpu *c) {
    FN_ENTER(0x42263a0ull);
L_42263a0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42263a8(Cpu *c) {
    FN_ENTER(0x42263a8ull);
L_42263a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42263b0(Cpu *c) {
    FN_ENTER(0x42263b0ull);
L_42263b0:;
    g_ld64_u(c, 0x808u);
    g_mov64(c, 0x61u);
    g_ld32_u(c, 0x1809u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x82u);
    g_mov64(c, 0x103u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_4225ba0(c));
}
void f_42263d0(Cpu *c) {
    FN_ENTER(0x42263d0ull);
L_42263d0:;
    g_ld8_u(c, 0x6009u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x4u));
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2120u);
    return;
}
void f_42263e8(Cpu *c) {
    FN_ENTER(0x42263e8ull);
L_42263e8:;
    g_ld64_u(c, 0xc08u);
    g_ld8_u(c, 0x8009u);
    if (((c->x[9] >> 1) & 1) == 0) { goto L_4226410; }
    c->x[9] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_GE(c)) { goto L_4226408; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_42264c0;
L_4226408:;
    c->x[9] = (uint32_t)(0u | 0xfffeu);
    g_ldst_s(c, 0x244a9u);
L_4226410:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CS(c)) { goto L_42264b4; }
    c->x[9] = (uint32_t)(0xd800u);
    c->x[10] = (uint32_t)(0u | 0x3fc0u);
    c->x[11] = (uint32_t)(0xd8u);
    c->x[12] = (uint32_t)(0xdcu);
    c->x[0] = (uint32_t)(0u | 0u);
L_422642c:;
    g_ld32_u(c, 0x4du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xfffff800u);
    g_addsub_rs(c, 0x125dfu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[8]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_42264bc; }
    c->x[14] = (uint64_t)(c->x[6] - c->x[5]);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    if ((uint32_t)c->x[15] != 0) { goto L_4226468; }
    g_addsub_is(c, 0x4ddfu);
    if (COND_LT(c)) { goto L_42264cc; }
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 8) & 0xffffffu);
    g_st8_u(c, 0x4adu);
    g_addi64(c, 0x20afu);
    g_st8_u(c, 0xaeu);
    goto L_42264a0;
L_4226468:;
    g_addsub_is(c, 0x8ddfu);
    if (COND_LT(c)) { goto L_42264cc; }
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 10) & 0x3fffffu);
    g_st8_u(c, 0xcadu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x7c0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[10]);
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[14] >> 8));
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffffffc0u) | ((((uint32_t)c->x[14] & 0x3fffc0u) | (ROR32((uint32_t)c->x[13], 10) & 0xffc0003fu)) & 0x3fu));
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xfffffffcu) | ((((uint32_t)c->x[16] & 0xfffffcu) | (ROR32((uint32_t)c->x[13], 8) & 0xff000003u)) & 0x3u));
    g_st8_u(c, 0xafu);
    g_addi64(c, 0x40afu);
    g_st8_u(c, 0x4aeu);
    g_st8_u(c, 0x8b0u);
L_42264a0:;
    g_mov64(c, 0x1e5u);
    g_addi64(c, 0x4042u);
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_422642c; }
    goto L_42264c0;
L_42264b4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_42264c0;
L_42264bc:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_42264c0:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_42264cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42264c0;
}
void f_42264d4(Cpu *c) {
    FN_ENTER(0x42264d4ull);
L_42264d4:;
    g_ld64_u(c, 0xc08u);
    g_ld8_u(c, 0x8009u);
    if (((c->x[9] >> 2) & 1) == 0) { goto L_4226508; }
    c->x[9] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_LT(c)) { goto L_4226508; }
    g_ld8_u(c, 0x49u);
    g_addsub_is(c, 0x1fc93fu);
    if (COND_NE(c)) { goto L_4226508; }
    g_ld8_u(c, 0x449u);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_NE(c)) { goto L_4226508; }
    g_addi64(c, 0x2042u);
L_4226508:;
    g_addi64(c, 0x1469u);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CS(c)) { goto L_42265b4; }
    c->x[10] = (uint32_t)(0xd800u);
    c->x[11] = (uint32_t)(0xdc00u);
L_422651c:;
    g_addsub_rs(c, 0x198bfu);
    if (COND_CS(c)) { goto L_42265b4; }
    g_ld8_u(c, 0x44du);
    g_ld8_u(c, 0x4fu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[15], 24) & 0xffffff00u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfc00u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[15], 24) & 0xff00u)) & 0xffffu));
    g_addsub_rs(c, 0x129dfu);
    if (COND_EQ(c)) { goto L_422655c; }
    g_addsub_rs(c, 0x12ddfu);
    if (COND_EQ(c)) { goto L_42265c8; }
    g_addsub_rs(c, 0x1a19fu);
    if (COND_HI(c)) { goto L_42265c8; }
    g_addi64(c, 0x2042u);
    goto L_42265a8;
L_422655c:;
    c->x[14] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x8ddfu);
    if (COND_LT(c)) { goto L_42265d8; }
    g_ld8_u(c, 0x84eu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 24) & 0xffffff00u);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xfc00u);
    g_addsub_rs(c, 0x12dffu);
    if (COND_NE(c)) { goto L_42265d0; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 22) & 0xfffffc00u);
    g_ld8_u(c, 0xc4fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xf0000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x10000u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x300u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff03ffu) | (ROR32((uint32_t)c->x[13], 22) & 0xfc00u)) & 0xffffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[15]);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_HI(c)) { goto L_42265d0; }
    g_addi64(c, 0x4042u);
L_42265a8:;
    g_ldst_s(c, 0x448acu);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_422651c; }
L_42265b4:;
    g_addsub_rs(c, 0x18c5fu);
    g_csel(c, 0x217fe0u);
L_42265bc:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_42265c8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42265bc;
L_42265d0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42265bc;
L_42265d8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42265bc;
}
void f_42265e0(Cpu *c) {
    FN_ENTER(0x42265e0ull);
L_42265e0:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_42265ec(Cpu *c) {
    FN_ENTER(0x42265ecull);
L_42265ec:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42265f4(Cpu *c) {
    FN_ENTER(0x42265f4ull);
L_42265f4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42265fc(Cpu *c) {
    FN_ENTER(0x42265fcull);
L_42265fc:;
    g_ld64_u(c, 0xc09u);
    g_mov64(c, 0x48u);
    g_ld8_u(c, 0x800au);
    if (((c->x[10] >> 2) & 1) == 0) { goto L_422663c; }
    c->x[8] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d1fu);
    g_mov64(c, 0x48u);
    if (COND_LT(c)) { goto L_422663c; }
    g_ld8_u(c, 0x48u);
    g_addsub_is(c, 0x1fc91fu);
    g_mov64(c, 0x48u);
    if (COND_NE(c)) { goto L_422663c; }
    g_ld8_u(c, 0x448u);
    g_addi64(c, 0x204au);
    g_addsub_is(c, 0x1fe91fu);
    g_csel(c, 0x80948u);
L_422663c:;
    if (c->x[4] == 0) { goto L_42266ec; }
    g_addi64(c, 0x146au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_42266ec; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0xd800u);
    c->x[13] = (uint32_t)(0xdc00u);
L_4226658:;
    g_ld8_u(c, 0x50eu);
    g_ld8_u(c, 0x111u);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[17], 24) & 0xffffff00u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xfc00u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff00ffu) | (ROR32((uint32_t)c->x[17], 24) & 0xff00u)) & 0xffffu));
    g_addsub_rs(c, 0x1321fu);
    if (COND_EQ(c)) { goto L_422668c; }
    g_addsub_rs(c, 0x1361fu);
    if (COND_NE(c)) (void)subs64(c, c->x[15], c->x[9]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_42266ec; }
    g_addi64(c, 0x2108u);
    goto L_42266d8;
L_422668c:;
    c->x[16] = (uint64_t)(c->x[3] - c->x[8]);
    g_addsub_is(c, 0x8e1fu);
    if (COND_LT(c)) { goto L_42266ec; }
    g_ld8_u(c, 0x910u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 24) & 0xffffff00u);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] & 0xfc00u);
    g_addsub_rs(c, 0x1363fu);
    if (COND_NE(c)) { goto L_42266ec; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[15], 22) & 0xfffffc00u);
    g_ld8_u(c, 0xd11u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xf0000u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x10000u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0x300u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff03ffu) | (ROR32((uint32_t)c->x[14], 22) & 0xfc00u)) & 0xffffu));
    c->x[14] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[16]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[17]);
    g_addsub_rs(c, 0x1a5dfu);
    if (COND_HI(c)) { goto L_42266ec; }
    g_addi64(c, 0x4108u);
L_42266d8:;
    g_addsub_rs(c, 0x1917fu);
    if (COND_CS(c)) { goto L_42266ec; }
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226658; }
L_42266ec:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    return;
}
void f_42266f4(Cpu *c) {
    FN_ENTER(0x42266f4ull);
L_42266f4:;
    g_ld32_u(c, 0x2008u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    return;
}
void f_4226708(Cpu *c) {
    FN_ENTER(0x4226708ull);
L_4226708:;
    g_ld64_u(c, 0xc08u);
    g_ld8_u(c, 0x8009u);
    if (((c->x[9] >> 1) & 1) == 0) { goto L_4226730; }
    c->x[9] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_GE(c)) { goto L_4226728; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_42267e0;
L_4226728:;
    c->x[9] = (uint32_t)(0xfeffu);
    g_ldst_s(c, 0x244a9u);
L_4226730:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CS(c)) { goto L_42267d4; }
    c->x[9] = (uint32_t)(0xd800u);
    c->x[10] = (uint32_t)(0u | 0x3fc0u);
    c->x[11] = (uint32_t)(0xd8u);
    c->x[12] = (uint32_t)(0xdcu);
    c->x[0] = (uint32_t)(0u | 0u);
L_422674c:;
    g_ld32_u(c, 0x4du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xfffff800u);
    g_addsub_rs(c, 0x125dfu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[8]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_42267dc; }
    c->x[14] = (uint64_t)(c->x[6] - c->x[5]);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    if ((uint32_t)c->x[15] != 0) { goto L_4226788; }
    g_addsub_is(c, 0x4ddfu);
    if (COND_LT(c)) { goto L_42267ec; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[13], 8) & 0xffffffu);
    g_st8_u(c, 0xadu);
    g_addi64(c, 0x20aeu);
    g_st8_u(c, 0x4afu);
    goto L_42267c0;
L_4226788:;
    g_addsub_is(c, 0x8ddfu);
    if (COND_LT(c)) { goto L_42267ec; }
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 10) & 0x3fffffu);
    g_st8_u(c, 0x8adu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x7c0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[10]);
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[14] >> 8));
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffffffc0u) | ((((uint32_t)c->x[14] & 0x3fffc0u) | (ROR32((uint32_t)c->x[13], 10) & 0xffc0003fu)) & 0x3fu));
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xfffffffcu) | ((((uint32_t)c->x[16] & 0xfffffcu) | (ROR32((uint32_t)c->x[13], 8) & 0xff000003u)) & 0x3u));
    g_st8_u(c, 0xaeu);
    g_addi64(c, 0x40aeu);
    g_st8_u(c, 0x4afu);
    g_st8_u(c, 0xcb0u);
L_42267c0:;
    g_mov64(c, 0x1c5u);
    g_addi64(c, 0x4042u);
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_422674c; }
    goto L_42267e0;
L_42267d4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_42267e0;
L_42267dc:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_42267e0:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_42267ec:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42267e0;
}
void f_42267f4(Cpu *c) {
    FN_ENTER(0x42267f4ull);
L_42267f4:;
    g_ld64_u(c, 0xc08u);
    g_ld8_u(c, 0x8009u);
    if (((c->x[9] >> 2) & 1) == 0) { goto L_4226828; }
    c->x[9] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_LT(c)) { goto L_4226828; }
    g_ld8_u(c, 0x49u);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_NE(c)) { goto L_4226828; }
    g_ld8_u(c, 0x449u);
    g_addsub_is(c, 0x1fc93fu);
    if (COND_NE(c)) { goto L_4226828; }
    g_addi64(c, 0x2042u);
L_4226828:;
    g_addi64(c, 0x1469u);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CS(c)) { goto L_42268d4; }
    c->x[10] = (uint32_t)(0xd800u);
    c->x[11] = (uint32_t)(0xdc00u);
L_422683c:;
    g_addsub_rs(c, 0x198bfu);
    if (COND_CS(c)) { goto L_42268d4; }
    g_ld8_u(c, 0x4du);
    g_ld8_u(c, 0x44fu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[15], 24) & 0xffffff00u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfc00u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[15], 24) & 0xff00u)) & 0xffffu));
    g_addsub_rs(c, 0x129dfu);
    if (COND_EQ(c)) { goto L_422687c; }
    g_addsub_rs(c, 0x12ddfu);
    if (COND_EQ(c)) { goto L_42268e8; }
    g_addsub_rs(c, 0x1a19fu);
    if (COND_HI(c)) { goto L_42268e8; }
    g_addi64(c, 0x2042u);
    goto L_42268c8;
L_422687c:;
    c->x[14] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x8ddfu);
    if (COND_LT(c)) { goto L_42268f8; }
    g_ld8_u(c, 0xc4eu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 24) & 0xffffff00u);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xfc00u);
    g_addsub_rs(c, 0x12dffu);
    if (COND_NE(c)) { goto L_42268f0; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 22) & 0xfffffc00u);
    g_ld8_u(c, 0x84fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xf0000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x10000u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x300u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff03ffu) | (ROR32((uint32_t)c->x[13], 22) & 0xfc00u)) & 0xffffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[15]);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_HI(c)) { goto L_42268f0; }
    g_addi64(c, 0x4042u);
L_42268c8:;
    g_ldst_s(c, 0x448acu);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_422683c; }
L_42268d4:;
    g_addsub_rs(c, 0x18c5fu);
    g_csel(c, 0x217fe0u);
L_42268dc:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_42268e8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42268dc;
L_42268f0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42268dc;
L_42268f8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42268dc;
}
void f_4226900(Cpu *c) {
    FN_ENTER(0x4226900ull);
L_4226900:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_422690c(Cpu *c) {
    FN_ENTER(0x422690cull);
L_422690c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4226914(Cpu *c) {
    FN_ENTER(0x4226914ull);
L_4226914:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_422691c(Cpu *c) {
    FN_ENTER(0x422691cull);
L_422691c:;
    g_ld64_u(c, 0xc09u);
    g_mov64(c, 0x48u);
    g_ld8_u(c, 0x800au);
    if (((c->x[10] >> 2) & 1) == 0) { goto L_422695c; }
    c->x[8] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d1fu);
    g_mov64(c, 0x48u);
    if (COND_LT(c)) { goto L_422695c; }
    g_ld8_u(c, 0x48u);
    g_addsub_is(c, 0x1fe91fu);
    g_mov64(c, 0x48u);
    if (COND_NE(c)) { goto L_422695c; }
    g_ld8_u(c, 0x448u);
    g_addi64(c, 0x204au);
    g_addsub_is(c, 0x1fc91fu);
    g_csel(c, 0x80948u);
L_422695c:;
    if (c->x[4] == 0) { goto L_4226a0c; }
    g_addi64(c, 0x146au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_4226a0c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0xd800u);
    c->x[13] = (uint32_t)(0xdc00u);
L_4226978:;
    g_ld8_u(c, 0x10eu);
    g_ld8_u(c, 0x511u);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[17], 24) & 0xffffff00u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xfc00u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff00ffu) | (ROR32((uint32_t)c->x[17], 24) & 0xff00u)) & 0xffffu));
    g_addsub_rs(c, 0x1321fu);
    if (COND_EQ(c)) { goto L_42269ac; }
    g_addsub_rs(c, 0x1361fu);
    if (COND_NE(c)) (void)subs64(c, c->x[15], c->x[9]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_4226a0c; }
    g_addi64(c, 0x2108u);
    goto L_42269f8;
L_42269ac:;
    c->x[16] = (uint64_t)(c->x[3] - c->x[8]);
    g_addsub_is(c, 0x8e1fu);
    if (COND_LT(c)) { goto L_4226a0c; }
    g_ld8_u(c, 0xd10u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 24) & 0xffffff00u);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] & 0xfc00u);
    g_addsub_rs(c, 0x1363fu);
    if (COND_NE(c)) { goto L_4226a0c; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[15], 22) & 0xfffffc00u);
    g_ld8_u(c, 0x911u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xf0000u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x10000u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0x300u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff03ffu) | (ROR32((uint32_t)c->x[14], 22) & 0xfc00u)) & 0xffffu));
    c->x[14] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[16]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[17]);
    g_addsub_rs(c, 0x1a5dfu);
    if (COND_HI(c)) { goto L_4226a0c; }
    g_addi64(c, 0x4108u);
L_42269f8:;
    g_addsub_rs(c, 0x1917fu);
    if (COND_CS(c)) { goto L_4226a0c; }
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226978; }
L_4226a0c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    return;
}
void f_4226a14(Cpu *c) {
    FN_ENTER(0x4226a14ull);
L_4226a14:;
    g_ld32_u(c, 0x2008u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    return;
}
void f_4226a28(Cpu *c) {
    FN_ENTER(0x4226a28ull);
L_4226a28:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 1) & 1) == 0) { goto L_4226a50; }
    c->x[9] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_GE(c)) { goto L_4226a48; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4226ab4;
L_4226a48:;
    c->x[9] = (uint32_t)(0u | 0xfffeu);
    g_ldst_s(c, 0x244a9u);
L_4226a50:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CS(c)) { goto L_4226aa4; }
    g_mov64(c, 0xa9u);
    c->x[0] = (uint32_t)(0u | 0u);
L_4226a60:;
    g_ld16_u(c, 0x4au);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 11) & 0x1fffffull);
    g_addsub_is(c, 0x3697fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[8]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_4226aac; }
    c->x[11] = (uint64_t)(c->x[6] - c->x[9]);
    g_addsub_is(c, 0x4d7fu);
    if (COND_LT(c)) { goto L_4226ac0; }
    g_st8_u(c, 0x52au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffffffu);
    g_addi64(c, 0x2042u);
    g_addi64(c, 0x2125u);
    g_st8_u(c, 0x12au);
    g_addsub_rs(c, 0x18c5fu);
    g_mov64(c, 0xa9u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226a60; }
    goto L_4226ab4;
L_4226aa4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4226ab4;
L_4226aac:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4226ab0:;
    g_mov64(c, 0x125u);
L_4226ab4:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_4226ac0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4226ab0;
}
void f_4226ac8(Cpu *c) {
    FN_ENTER(0x4226ac8ull);
L_4226ac8:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 2) & 1) == 0) { goto L_4226afc; }
    c->x[9] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_LT(c)) { goto L_4226afc; }
    g_ld8_u(c, 0x49u);
    g_addsub_is(c, 0x1fc93fu);
    if (COND_NE(c)) { goto L_4226afc; }
    g_ld8_u(c, 0x449u);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_NE(c)) { goto L_4226afc; }
    g_addi64(c, 0x2042u);
L_4226afc:;
    g_addi64(c, 0x1469u);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CS(c)) { goto L_4226b4c; }
    c->x[10] = (uint32_t)(0xd800u);
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4226b10:;
    g_addsub_rs(c, 0x198bfu);
    if (COND_CS(c)) { goto L_4226b4c; }
    g_ld8_u(c, 0x4cu);
    g_ld8_u(c, 0x44bu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 24) & 0xffffff00u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | ((((uint32_t)c->x[11] & 0xffff00ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xff00u)) & 0xffffu));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xf800u);
    g_addsub_rs(c, 0x129bfu);
    if (COND_EQ(c)) { goto L_4226b54; }
    g_addsub_rs(c, 0x1a17fu);
    if (COND_HI(c)) { goto L_4226b54; }
    g_addi64(c, 0x2042u);
    g_ldst_s(c, 0x244abu);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226b10; }
L_4226b4c:;
    g_addsub_rs(c, 0x18c5fu);
    g_csel(c, 0x217fe0u);
L_4226b54:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
}
void f_4226b60(Cpu *c) {
    FN_ENTER(0x4226b60ull);
L_4226b60:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_4226b6c(Cpu *c) {
    FN_ENTER(0x4226b6cull);
L_4226b6c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4226b74(Cpu *c) {
    FN_ENTER(0x4226b74ull);
L_4226b74:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4226b7c(Cpu *c) {
    FN_ENTER(0x4226b7cull);
L_4226b7c:;
    g_ld64_u(c, 0x809u);
    g_mov64(c, 0x48u);
    g_ld8_u(c, 0x600au);
    if (((c->x[10] >> 2) & 1) == 0) { goto L_4226bbc; }
    c->x[8] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d1fu);
    g_mov64(c, 0x48u);
    if (COND_LT(c)) { goto L_4226bbc; }
    g_ld8_u(c, 0x48u);
    g_addsub_is(c, 0x1fc91fu);
    g_mov64(c, 0x48u);
    if (COND_NE(c)) { goto L_4226bbc; }
    g_ld8_u(c, 0x448u);
    g_addi64(c, 0x204au);
    g_addsub_is(c, 0x1fe91fu);
    g_csel(c, 0x80948u);
L_4226bbc:;
    if (c->x[4] == 0) { goto L_4226c14; }
    g_addi64(c, 0x146au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_4226c14; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0xd800u);
L_4226bd4:;
    g_ld8_u(c, 0x10du);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 24) & 0xffffff00u);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xf800u);
    g_addsub_rs(c, 0x131dfu);
    if (COND_EQ(c)) { goto L_4226c14; }
    g_ld8_u(c, 0x50eu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[13]);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_HI(c)) { goto L_4226c14; }
    g_addi64(c, 0x2108u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_4226c14; }
    g_addi64(c, 0x116du);
    g_addsub_rs(c, 0x1917fu);
    g_mov64(c, 0x1abu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226bd4; }
L_4226c14:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    return;
}
void f_4226c1c(Cpu *c) {
    FN_ENTER(0x4226c1cull);
L_4226c1c:;
    g_ld32_u(c, 0x1808u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    return;
}
void f_4226c30(Cpu *c) {
    FN_ENTER(0x4226c30ull);
L_4226c30:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 1) & 1) == 0) { goto L_4226c58; }
    c->x[9] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_GE(c)) { goto L_4226c50; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4226cbc;
L_4226c50:;
    c->x[9] = (uint32_t)(0xfeffu);
    g_ldst_s(c, 0x244a9u);
L_4226c58:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CS(c)) { goto L_4226cac; }
    g_mov64(c, 0xa9u);
    c->x[0] = (uint32_t)(0u | 0u);
L_4226c68:;
    g_ld16_u(c, 0x4au);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 11) & 0x1fffffull);
    g_addsub_is(c, 0x3697fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[8]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_4226cb4; }
    c->x[11] = (uint64_t)(c->x[6] - c->x[9]);
    g_addsub_is(c, 0x4d7fu);
    if (COND_LT(c)) { goto L_4226cc8; }
    g_st8_u(c, 0x12au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffffffu);
    g_addi64(c, 0x2042u);
    g_addi64(c, 0x2125u);
    g_st8_u(c, 0x52au);
    g_addsub_rs(c, 0x18c5fu);
    g_mov64(c, 0xa9u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226c68; }
    goto L_4226cbc;
L_4226cac:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4226cbc;
L_4226cb4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4226cb8:;
    g_mov64(c, 0x125u);
L_4226cbc:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_4226cc8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4226cb8;
}
void f_4226cd0(Cpu *c) {
    FN_ENTER(0x4226cd0ull);
L_4226cd0:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 2) & 1) == 0) { goto L_4226d04; }
    c->x[9] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_LT(c)) { goto L_4226d04; }
    g_ld8_u(c, 0x49u);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_NE(c)) { goto L_4226d04; }
    g_ld8_u(c, 0x449u);
    g_addsub_is(c, 0x1fc93fu);
    if (COND_NE(c)) { goto L_4226d04; }
    g_addi64(c, 0x2042u);
L_4226d04:;
    g_addi64(c, 0x1469u);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CS(c)) { goto L_4226d54; }
    c->x[10] = (uint32_t)(0xd800u);
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4226d18:;
    g_addsub_rs(c, 0x198bfu);
    if (COND_CS(c)) { goto L_4226d54; }
    g_ld8_u(c, 0x44cu);
    g_ld8_u(c, 0x4bu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 24) & 0xffffff00u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | ((((uint32_t)c->x[11] & 0xffff00ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xff00u)) & 0xffffu));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xf800u);
    g_addsub_rs(c, 0x129bfu);
    if (COND_EQ(c)) { goto L_4226d5c; }
    g_addsub_rs(c, 0x1a17fu);
    if (COND_HI(c)) { goto L_4226d5c; }
    g_addi64(c, 0x2042u);
    g_ldst_s(c, 0x244abu);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226d18; }
L_4226d54:;
    g_addsub_rs(c, 0x18c5fu);
    g_csel(c, 0x217fe0u);
L_4226d5c:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
}
void f_4226d68(Cpu *c) {
    FN_ENTER(0x4226d68ull);
L_4226d68:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_4226d74(Cpu *c) {
    FN_ENTER(0x4226d74ull);
L_4226d74:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4226d7c(Cpu *c) {
    FN_ENTER(0x4226d7cull);
L_4226d7c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4226d84(Cpu *c) {
    FN_ENTER(0x4226d84ull);
L_4226d84:;
    g_ld64_u(c, 0x808u);
    g_mov64(c, 0x49u);
    g_ld8_u(c, 0x600au);
    if (((c->x[10] >> 2) & 1) == 0) { goto L_4226dc4; }
    c->x[9] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d3fu);
    g_mov64(c, 0x49u);
    if (COND_LT(c)) { goto L_4226dc4; }
    g_ld8_u(c, 0x49u);
    g_addsub_is(c, 0x1fe93fu);
    g_mov64(c, 0x49u);
    if (COND_NE(c)) { goto L_4226dc4; }
    g_ld8_u(c, 0x449u);
    g_addi64(c, 0x204au);
    g_addsub_is(c, 0x1fc93fu);
    g_csel(c, 0x80949u);
L_4226dc4:;
    if (c->x[4] == 0) { goto L_4226e20; }
    g_addi64(c, 0x146au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4226e20; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0xd800u);
L_4226ddc:;
    g_ld8_u(c, 0x52du);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 24) & 0xffffff00u);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] & 0xf800u);
    g_addsub_rs(c, 0x131bfu);
    if (COND_EQ(c)) { goto L_4226e20; }
    g_mov64(c, 0x12du);
    g_ldst_s(c, 0x251afu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[14]);
    g_addsub_rs(c, 0x1a1dfu);
    if (COND_HI(c)) { goto L_4226e20; }
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_CS(c)) { goto L_4226e28; }
    g_addi64(c, 0x1169u);
    g_addsub_rs(c, 0x1917fu);
    g_mov64(c, 0x12bu);
    g_mov64(c, 0x1a9u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226ddc; }
L_4226e20:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[2]);
    return;
L_4226e28:;
    g_mov64(c, 0x1a9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[2]);
    return;
}
void f_4226e34(Cpu *c) {
    FN_ENTER(0x4226e34ull);
L_4226e34:;
    g_ld32_u(c, 0x1808u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    return;
}
void f_4226e48(Cpu *c) {
    FN_ENTER(0x4226e48ull);
L_4226e48:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 1) & 1) == 0) { goto L_4226e70; }
    c->x[9] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_GE(c)) { goto L_4226e68; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4226f20;
L_4226e68:;
    c->x[9] = (uint32_t)(0u | 0xfffeu);
    g_ldst_s(c, 0x244a9u);
L_4226e70:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CS(c)) { goto L_4226f14; }
    c->x[9] = (uint32_t)(0xd800u);
    c->x[10] = (uint32_t)(0u | 0x3fc0u);
    c->x[11] = (uint32_t)(0xd8u);
    c->x[12] = (uint32_t)(0xdcu);
    c->x[0] = (uint32_t)(0u | 0u);
L_4226e8c:;
    g_ld32_u(c, 0x4du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xfffff800u);
    g_addsub_rs(c, 0x125dfu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[8]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_4226f1c; }
    c->x[14] = (uint64_t)(c->x[6] - c->x[5]);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    if ((uint32_t)c->x[15] != 0) { goto L_4226ec8; }
    g_addsub_is(c, 0x4ddfu);
    if (COND_LT(c)) { goto L_4226f2c; }
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 8) & 0xffffffu);
    g_st8_u(c, 0x4adu);
    g_addi64(c, 0x20afu);
    g_st8_u(c, 0xaeu);
    goto L_4226f00;
L_4226ec8:;
    g_addsub_is(c, 0x8ddfu);
    if (COND_LT(c)) { goto L_4226f2c; }
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 10) & 0x3fffffu);
    g_st8_u(c, 0xcadu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x7c0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[10]);
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[14] >> 8));
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffffffc0u) | ((((uint32_t)c->x[14] & 0x3fffc0u) | (ROR32((uint32_t)c->x[13], 10) & 0xffc0003fu)) & 0x3fu));
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xfffffffcu) | ((((uint32_t)c->x[16] & 0xfffffcu) | (ROR32((uint32_t)c->x[13], 8) & 0xff000003u)) & 0x3u));
    g_st8_u(c, 0xafu);
    g_addi64(c, 0x40afu);
    g_st8_u(c, 0x4aeu);
    g_st8_u(c, 0x8b0u);
L_4226f00:;
    g_mov64(c, 0x1e5u);
    g_addi64(c, 0x4042u);
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226e8c; }
    goto L_4226f20;
L_4226f14:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4226f20;
L_4226f1c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4226f20:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_4226f2c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4226f20;
}
void f_4226f34(Cpu *c) {
    FN_ENTER(0x4226f34ull);
L_4226f34:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 2) & 1) == 0) { goto L_4226f68; }
    c->x[9] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_LT(c)) { goto L_4226f68; }
    g_ld8_u(c, 0x49u);
    g_addsub_is(c, 0x1fc93fu);
    if (COND_NE(c)) { goto L_4226f68; }
    g_ld8_u(c, 0x449u);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_NE(c)) { goto L_4226f68; }
    g_addi64(c, 0x2042u);
L_4226f68:;
    g_addi64(c, 0x1469u);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CS(c)) { goto L_4227014; }
    c->x[10] = (uint32_t)(0xd800u);
    c->x[11] = (uint32_t)(0xdc00u);
L_4226f7c:;
    g_addsub_rs(c, 0x198bfu);
    if (COND_CS(c)) { goto L_4227014; }
    g_ld8_u(c, 0x44du);
    g_ld8_u(c, 0x4fu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[15], 24) & 0xffffff00u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfc00u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[15], 24) & 0xff00u)) & 0xffffu));
    g_addsub_rs(c, 0x129dfu);
    if (COND_EQ(c)) { goto L_4226fbc; }
    g_addsub_rs(c, 0x12ddfu);
    if (COND_EQ(c)) { goto L_4227028; }
    g_addsub_rs(c, 0x1a19fu);
    if (COND_HI(c)) { goto L_4227028; }
    g_addi64(c, 0x2042u);
    goto L_4227008;
L_4226fbc:;
    c->x[14] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x8ddfu);
    if (COND_LT(c)) { goto L_4227038; }
    g_ld8_u(c, 0x84eu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 24) & 0xffffff00u);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xfc00u);
    g_addsub_rs(c, 0x12dffu);
    if (COND_NE(c)) { goto L_4227030; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 22) & 0xfffffc00u);
    g_ld8_u(c, 0xc4fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xf0000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x10000u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x300u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff03ffu) | (ROR32((uint32_t)c->x[13], 22) & 0xfc00u)) & 0xffffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[15]);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_HI(c)) { goto L_4227030; }
    g_addi64(c, 0x4042u);
L_4227008:;
    g_ldst_s(c, 0x448acu);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4226f7c; }
L_4227014:;
    g_addsub_rs(c, 0x18c5fu);
    g_csel(c, 0x217fe0u);
L_422701c:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_4227028:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_422701c;
L_4227030:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_422701c;
L_4227038:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_422701c;
}
void f_4227040(Cpu *c) {
    FN_ENTER(0x4227040ull);
L_4227040:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_422704c(Cpu *c) {
    FN_ENTER(0x422704cull);
L_422704c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4227054(Cpu *c) {
    FN_ENTER(0x4227054ull);
L_4227054:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_422705c(Cpu *c) {
    FN_ENTER(0x422705cull);
L_422705c:;
    g_ld64_u(c, 0x809u);
    g_mov64(c, 0x48u);
    g_ld8_u(c, 0x600au);
    if (((c->x[10] >> 2) & 1) == 0) { goto L_422709c; }
    c->x[8] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d1fu);
    g_mov64(c, 0x48u);
    if (COND_LT(c)) { goto L_422709c; }
    g_ld8_u(c, 0x48u);
    g_addsub_is(c, 0x1fc91fu);
    g_mov64(c, 0x48u);
    if (COND_NE(c)) { goto L_422709c; }
    g_ld8_u(c, 0x448u);
    g_addi64(c, 0x204au);
    g_addsub_is(c, 0x1fe91fu);
    g_csel(c, 0x80948u);
L_422709c:;
    if (c->x[4] == 0) { goto L_422714c; }
    g_addi64(c, 0x146au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_422714c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0xd800u);
    c->x[13] = (uint32_t)(0xdc00u);
L_42270b8:;
    g_ld8_u(c, 0x50eu);
    g_ld8_u(c, 0x111u);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[17], 24) & 0xffffff00u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xfc00u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff00ffu) | (ROR32((uint32_t)c->x[17], 24) & 0xff00u)) & 0xffffu));
    g_addsub_rs(c, 0x1321fu);
    if (COND_EQ(c)) { goto L_42270ec; }
    g_addsub_rs(c, 0x1361fu);
    if (COND_NE(c)) (void)subs64(c, c->x[15], c->x[9]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_422714c; }
    g_addi64(c, 0x2108u);
    goto L_4227138;
L_42270ec:;
    c->x[16] = (uint64_t)(c->x[3] - c->x[8]);
    g_addsub_is(c, 0x8e1fu);
    if (COND_LT(c)) { goto L_422714c; }
    g_ld8_u(c, 0x910u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 24) & 0xffffff00u);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] & 0xfc00u);
    g_addsub_rs(c, 0x1363fu);
    if (COND_NE(c)) { goto L_422714c; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[15], 22) & 0xfffffc00u);
    g_ld8_u(c, 0xd11u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xf0000u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x10000u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0x300u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff03ffu) | (ROR32((uint32_t)c->x[14], 22) & 0xfc00u)) & 0xffffu));
    c->x[14] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[16]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[17]);
    g_addsub_rs(c, 0x1a5dfu);
    if (COND_HI(c)) { goto L_422714c; }
    g_addi64(c, 0x4108u);
L_4227138:;
    g_addsub_rs(c, 0x1917fu);
    if (COND_CS(c)) { goto L_422714c; }
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42270b8; }
L_422714c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    return;
}
void f_4227154(Cpu *c) {
    FN_ENTER(0x4227154ull);
L_4227154:;
    g_ld32_u(c, 0x1808u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    return;
}
void f_4227168(Cpu *c) {
    FN_ENTER(0x4227168ull);
L_4227168:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 1) & 1) == 0) { goto L_4227190; }
    c->x[9] = (uint64_t)(c->x[6] - c->x[5]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_GE(c)) { goto L_4227188; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4227240;
L_4227188:;
    c->x[9] = (uint32_t)(0xfeffu);
    g_ldst_s(c, 0x244a9u);
L_4227190:;
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CS(c)) { goto L_4227234; }
    c->x[9] = (uint32_t)(0xd800u);
    c->x[10] = (uint32_t)(0u | 0x3fc0u);
    c->x[11] = (uint32_t)(0xd8u);
    c->x[12] = (uint32_t)(0xdcu);
    c->x[0] = (uint32_t)(0u | 0u);
L_42271ac:;
    g_ld32_u(c, 0x4du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xfffff800u);
    g_addsub_rs(c, 0x125dfu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[8]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_422723c; }
    c->x[14] = (uint64_t)(c->x[6] - c->x[5]);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    if ((uint32_t)c->x[15] != 0) { goto L_42271e8; }
    g_addsub_is(c, 0x4ddfu);
    if (COND_LT(c)) { goto L_422724c; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[13], 8) & 0xffffffu);
    g_st8_u(c, 0xadu);
    g_addi64(c, 0x20aeu);
    g_st8_u(c, 0x4afu);
    goto L_4227220;
L_42271e8:;
    g_addsub_is(c, 0x8ddfu);
    if (COND_LT(c)) { goto L_422724c; }
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 10) & 0x3fffffu);
    g_st8_u(c, 0x8adu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x7c0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[10]);
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[14] >> 8));
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffffffc0u) | ((((uint32_t)c->x[14] & 0x3fffc0u) | (ROR32((uint32_t)c->x[13], 10) & 0xffc0003fu)) & 0x3fu));
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xfffffffcu) | ((((uint32_t)c->x[16] & 0xfffffcu) | (ROR32((uint32_t)c->x[13], 8) & 0xff000003u)) & 0x3u));
    g_st8_u(c, 0xaeu);
    g_addi64(c, 0x40aeu);
    g_st8_u(c, 0x4afu);
    g_st8_u(c, 0xcb0u);
L_4227220:;
    g_mov64(c, 0x1c5u);
    g_addi64(c, 0x4042u);
    g_addsub_rs(c, 0x18c5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42271ac; }
    goto L_4227240;
L_4227234:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4227240;
L_422723c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4227240:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_422724c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4227240;
}
void f_4227254(Cpu *c) {
    FN_ENTER(0x4227254ull);
L_4227254:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x6009u);
    if (((c->x[9] >> 2) & 1) == 0) { goto L_4227288; }
    c->x[9] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_LT(c)) { goto L_4227288; }
    g_ld8_u(c, 0x49u);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_NE(c)) { goto L_4227288; }
    g_ld8_u(c, 0x449u);
    g_addsub_is(c, 0x1fc93fu);
    if (COND_NE(c)) { goto L_4227288; }
    g_addi64(c, 0x2042u);
L_4227288:;
    g_addi64(c, 0x1469u);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CS(c)) { goto L_4227334; }
    c->x[10] = (uint32_t)(0xd800u);
    c->x[11] = (uint32_t)(0xdc00u);
L_422729c:;
    g_addsub_rs(c, 0x198bfu);
    if (COND_CS(c)) { goto L_4227334; }
    g_ld8_u(c, 0x4du);
    g_ld8_u(c, 0x44fu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[15], 24) & 0xffffff00u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfc00u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[15], 24) & 0xff00u)) & 0xffffu));
    g_addsub_rs(c, 0x129dfu);
    if (COND_EQ(c)) { goto L_42272dc; }
    g_addsub_rs(c, 0x12ddfu);
    if (COND_EQ(c)) { goto L_4227348; }
    g_addsub_rs(c, 0x1a19fu);
    if (COND_HI(c)) { goto L_4227348; }
    g_addi64(c, 0x2042u);
    goto L_4227328;
L_42272dc:;
    c->x[14] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x8ddfu);
    if (COND_LT(c)) { goto L_4227358; }
    g_ld8_u(c, 0xc4eu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 24) & 0xffffff00u);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xfc00u);
    g_addsub_rs(c, 0x12dffu);
    if (COND_NE(c)) { goto L_4227350; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 22) & 0xfffffc00u);
    g_ld8_u(c, 0x84fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xf0000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x10000u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x300u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff03ffu) | (ROR32((uint32_t)c->x[13], 22) & 0xfc00u)) & 0xffffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[15]);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_HI(c)) { goto L_4227350; }
    g_addi64(c, 0x4042u);
L_4227328:;
    g_ldst_s(c, 0x448acu);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_422729c; }
L_4227334:;
    g_addsub_rs(c, 0x18c5fu);
    g_csel(c, 0x217fe0u);
L_422733c:;
    g_st64_u(c, 0x82u);
    g_st64_u(c, 0xe5u);
    return;
L_4227348:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_422733c;
L_4227350:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_422733c;
L_4227358:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_422733c;
}
void f_4227360(Cpu *c) {
    FN_ENTER(0x4227360ull);
L_4227360:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_422736c(Cpu *c) {
    FN_ENTER(0x422736cull);
L_422736c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4227374(Cpu *c) {
    FN_ENTER(0x4227374ull);
L_4227374:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_422737c(Cpu *c) {
    FN_ENTER(0x422737cull);
L_422737c:;
    g_ld64_u(c, 0x809u);
    g_mov64(c, 0x48u);
    g_ld8_u(c, 0x600au);
    if (((c->x[10] >> 2) & 1) == 0) { goto L_42273bc; }
    c->x[8] = (uint64_t)(c->x[3] - c->x[2]);
    g_addsub_is(c, 0x4d1fu);
    g_mov64(c, 0x48u);
    if (COND_LT(c)) { goto L_42273bc; }
    g_ld8_u(c, 0x48u);
    g_addsub_is(c, 0x1fe91fu);
    g_mov64(c, 0x48u);
    if (COND_NE(c)) { goto L_42273bc; }
    g_ld8_u(c, 0x448u);
    g_addi64(c, 0x204au);
    g_addsub_is(c, 0x1fc91fu);
    g_csel(c, 0x80948u);
L_42273bc:;
    if (c->x[4] == 0) { goto L_422746c; }
    g_addi64(c, 0x146au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_422746c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0xd800u);
    c->x[13] = (uint32_t)(0xdc00u);
L_42273d8:;
    g_ld8_u(c, 0x10eu);
    g_ld8_u(c, 0x511u);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[17], 24) & 0xffffff00u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xfc00u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff00ffu) | (ROR32((uint32_t)c->x[17], 24) & 0xff00u)) & 0xffffu));
    g_addsub_rs(c, 0x1321fu);
    if (COND_EQ(c)) { goto L_422740c; }
    g_addsub_rs(c, 0x1361fu);
    if (COND_NE(c)) (void)subs64(c, c->x[15], c->x[9]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_422746c; }
    g_addi64(c, 0x2108u);
    goto L_4227458;
L_422740c:;
    c->x[16] = (uint64_t)(c->x[3] - c->x[8]);
    g_addsub_is(c, 0x8e1fu);
    if (COND_LT(c)) { goto L_422746c; }
    g_ld8_u(c, 0xd10u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 24) & 0xffffff00u);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] & 0xfc00u);
    g_addsub_rs(c, 0x1363fu);
    if (COND_NE(c)) { goto L_422746c; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[15], 22) & 0xfffffc00u);
    g_ld8_u(c, 0x911u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xf0000u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x10000u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0x300u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff03ffu) | (ROR32((uint32_t)c->x[14], 22) & 0xfc00u)) & 0xffffu));
    c->x[14] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[16]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[17]);
    g_addsub_rs(c, 0x1a5dfu);
    if (COND_HI(c)) { goto L_422746c; }
    g_addi64(c, 0x4108u);
L_4227458:;
    g_addsub_rs(c, 0x1917fu);
    if (COND_CS(c)) { goto L_422746c; }
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42273d8; }
L_422746c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    return;
}
void f_4227474(Cpu *c) {
    FN_ENTER(0x4227474ull);
L_4227474:;
    g_ld32_u(c, 0x1808u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    return;
}
void f_4227488(Cpu *c) {
    FN_ENTER(0x4227488ull);
L_4227488:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc0au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x2007u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x42274d4ull; f_42bd13c(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_42274f0(Cpu *c) {
    FN_ENTER(0x42274f0ull);
L_42274f0:;
    g_st64_u(c, 0x40u);
    g_st64_u(c, 0xa3u);
    if (((c->x[7] >> 1) & 1) == 0) { goto L_4227548; }
    c->x[8] = (uint64_t)(c->x[4] - c->x[3]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_GE(c)) { goto L_4227510; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4227510:;
    g_addi64(c, 0x1068u);
    c->x[9] = (uint32_t)(0xefu);
    c->x[10] = (uint32_t)(0xbbu);
    g_st64_u(c, 0xa8u);
    g_st8_u(c, 0x69u);
    g_ld64_u(c, 0xa8u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xa9u);
    g_st8_u(c, 0x10au);
    c->x[10] = (uint32_t)(0xbfu);
    g_ld64_u(c, 0xa8u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xa9u);
    g_st8_u(c, 0x10au);
L_4227548:;
    g_ld64_u(c, 0x4au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_CS(c)) { goto L_422772c; }
    c->x[8] = (uint32_t)(0xdc00u);
L_4227558:;
    g_ld32_u(c, 0x149u);
    c->x[11] = (uint64_t)(c->x[9] & 0xffffull);
    g_addsub_rs(c, 0x1997fu);
    if (COND_HI(c)) { goto L_4227734; }
    g_addsub_is(c, 0xfe97fu);
    if (COND_HI(c)) { goto L_4227590; }
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x2d7fu);
    if (COND_LT(c)) { goto L_422773c; }
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x149u);
    goto L_4227718;
L_4227590:;
    g_addsub_is(c, 0xffe97fu);
    if (COND_HI(c)) { goto L_42275c0; }
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x4d7fu);
    if (COND_LT(c)) { goto L_4227744; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x3ffffffu);
    g_addi64(c, 0x114cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xc0u);
    g_st64_u(c, 0xacu);
    g_st8_u(c, 0x14bu);
    goto L_4227700;
L_42275c0:;
    c->x[12] = (uint64_t)(ROR64(c->x[11], 11) & 0x1fffffull);
    g_addsub_is(c, 0x3499fu);
    if (COND_HI(c)) { goto L_42275e0; }
    g_ld64_u(c, 0xaau);
    c->x[12] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x6d9fu);
    if (COND_GE(c)) { goto L_42276d4; }
    goto L_422774c;
L_42275e0:;
    c->x[12] = (uint64_t)(ROR64(c->x[11], 10) & 0x3fffffull);
    g_addsub_is(c, 0x6c99fu);
    if (COND_HI(c)) { goto L_42276bc; }
    c->x[12] = (uint64_t)(c->x[1] - c->x[10]);
    g_addsub_is(c, 0x10d9fu);
    if (COND_LT(c)) { goto L_4227754; }
    g_ldst_s(c, 0x4d94cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xfc00u);
    g_addsub_rs(c, 0x121bfu);
    if (COND_NE(c)) { goto L_422775c; }
    g_ld64_u(c, 0xadu);
    c->x[13] = (uint64_t)(c->x[4] - c->x[13]);
    g_addsub_is(c, 0x8dbfu);
    if (COND_LT(c)) { goto L_4227764; }
    c->x[13] = (uint64_t)(ROR64(c->x[11], 54) & 0xfffffffffffffc00ull);
    c->x[13] = (uint64_t)(c->x[13] & 0xf0000ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] & 0x3ffu);
    g_addi64(c, 0x109adu);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffffffff0000ull) | (((c->x[13] & 0xffffffffffff03ffull) | (ROR64(c->x[11], 54) & 0xfc00ull)) & 0xffffull));
    c->x[11] = (uint64_t)(c->x[13] | c->x[14]);
    g_addsub_rs(c, 0x1997fu);
    if (COND_HI(c)) { goto L_422777c; }
    g_st64_u(c, 0x4au);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0xfu);
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 2) & 0x3fffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xf0u);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0xadu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x3ffffffu);
    g_st8_u(c, 0x14bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[13], 28) & 0xfffffff0u);
    g_ld64_u(c, 0xabu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x10u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x30u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffff0u) | ((((uint32_t)c->x[10] & 0x3ffffff0u) | (ROR32((uint32_t)c->x[9], 2) & 0xc000000fu)) & 0xfu));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | 0x80u);
    g_addi64(c, 0x116du);
    g_st64_u(c, 0xadu);
    g_st8_u(c, 0x16au);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[12], 6) & 0xfu);
    g_ld64_u(c, 0xaau);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0xffffffcfu) | (ROR32((uint32_t)c->x[9], 28) & 0x30u)) & 0x3fu));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0x80u);
    g_addi64(c, 0x1149u);
    g_st64_u(c, 0xa9u);
    g_st8_u(c, 0x14bu);
    c->x[11] = (uint32_t)(0u | 0x80u);
    g_ld64_u(c, 0xa9u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0xffffffc0u) | ((uint32_t)c->x[12] & 0x3fu)) & 0x3fu));
    g_addi64(c, 0x112au);
    g_st64_u(c, 0xaau);
    g_st8_u(c, 0x12bu);
    goto L_4227718;
L_42276bc:;
    g_addsub_is(c, 0x1d97fu);
    if (COND_CC(c)) { goto L_422776c; }
    g_ld64_u(c, 0xaau);
    c->x[12] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x6d9fu);
    if (COND_LT(c)) { goto L_4227774; }
L_42276d4:;
    c->x[11] = (uint64_t)(ROR64(c->x[11], 12) & 0xfffffull);
    g_addi64(c, 0x114cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xe0u);
    g_st64_u(c, 0xacu);
    c->x[12] = (uint32_t)(0u | 0x80u);
    g_st8_u(c, 0x14bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[9], 6) & 0xfc00003fu)) & 0x3fu));
    g_ld64_u(c, 0xaau);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x14cu);
L_4227700:;
    g_ld64_u(c, 0xaau);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffc0u) | ((uint32_t)c->x[9] & 0x3fu)) & 0x3fu));
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xabu);
    g_st8_u(c, 0x14cu);
L_4227718:;
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x412au);
    g_addsub_rs(c, 0x1855fu);
    g_st64_u(c, 0x4au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4227558; }
L_422772c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4227734:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_422773c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4227744:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_422774c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4227754:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_422775c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227764:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_422776c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227774:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_422777c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_4227784(Cpu *c) {
    FN_ENTER(0x4227784ull);
L_4227784:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc0au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x2007u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x42277d0ull; f_42c832c(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_42277ec(Cpu *c) {
    FN_ENTER(0x42277ecull);
L_42277ec:;
    g_st64_u(c, 0x40u);
    g_st64_u(c, 0xa3u);
    g_ld64_u(c, 0x4bu);
    if (((c->x[7] >> 2) & 1) == 0) { goto L_4227834; }
    c->x[8] = (uint64_t)(c->x[1] - c->x[11]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_LT(c)) { goto L_4227834; }
    g_ld8_u(c, 0x168u);
    g_addsub_is(c, 0x1de91fu);
    if (COND_NE(c)) { goto L_4227834; }
    g_ld8_u(c, 0x568u);
    g_addsub_is(c, 0x17691fu);
    if (COND_NE(c)) { goto L_4227834; }
    g_ld8_u(c, 0x968u);
    g_addsub_is(c, 0x17e91fu);
    if (COND_NE(c)) { goto L_4227834; }
    g_addi64(c, 0x316bu);
    g_st64_u(c, 0x4bu);
L_4227834:;
    g_addsub_rs(c, 0x1857fu);
    if (COND_CS(c)) { goto L_4227a48; }
    g_ld64_u(c, 0xaau);
    c->x[8] = (uint32_t)(0xd800u);
    c->x[9] = (uint32_t)(0xdc00u);
    goto L_4227a40;
L_422784c:;
    g_ld8_u(c, 0x16cu);
    g_addsub_rs(c, 0x1999fu);
    if (COND_HI(c)) { goto L_4227a54; }
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[12] & 0xffu));
    if (((c->x[13] >> 31) & 1) != 0) { goto L_4227888; }
    g_addi64(c, 0x116bu);
L_4227864:;
    g_st32_u(c, 0x14cu);
L_4227868:;
    g_st64_u(c, 0x4bu);
L_422786c:;
    g_ld64_u(c, 0xaau);
    g_addi64(c, 0x414au);
    g_st64_u(c, 0xaau);
    g_ld64_u(c, 0x4bu);
    g_addsub_rs(c, 0x1857fu);
    if (COND_CC(c)) { goto L_4227a40; }
    goto L_4227a48;
L_4227888:;
    g_addsub_is(c, 0x18499fu);
    if (COND_CC(c)) { goto L_4227a5c; }
    g_addsub_is(c, 0x1be99fu);
    if (COND_HI(c)) { goto L_42278d0; }
    c->x[13] = (uint64_t)(c->x[1] - c->x[11]);
    g_addsub_is(c, 0x4dbfu);
    if (COND_LT(c)) { goto L_4227a64; }
    g_ld8_u(c, 0x56du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xc0u);
    g_addsub_is(c, 0x1009dfu);
    if (COND_NE(c)) { goto L_4227a6c; }
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x3fu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffff800u) | ((((uint32_t)c->x[13] & 0xfffff83fu) | (ROR32((uint32_t)c->x[12], 26) & 0x7c0u)) & 0x7ffu));
    g_addsub_rs(c, 0x199bfu);
    if (COND_HI(c)) { goto L_4227a74; }
    g_addi64(c, 0x216bu);
    g_st32_u(c, 0x14du);
    __asm__ volatile("" ::: "memory"); goto L_4227868;
L_42278d0:;
    g_addsub_is(c, 0x1de99fu);
    if (COND_HI(c)) { goto L_422790c; }
    c->x[13] = (uint64_t)(c->x[1] - c->x[11]);
    g_addsub_is(c, 0x6dbfu);
    if (COND_LT(c)) { goto L_4227a7c; }
    g_ld8_u(c, 0x56eu);
    g_addsub_is(c, 0x1da99fu);
    g_ld8_u(c, 0x96du);
    if (COND_EQ(c)) { goto L_4227950; }
    g_addsub_is(c, 0x1c099fu);
    if (COND_NE(c)) { goto L_4227960; }
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xe0u);
    g_addsub_is(c, 0x1409ffu);
    if (COND_EQ(c)) { goto L_422796c; }
    goto L_4227ac4;
L_422790c:;
    g_addsub_is(c, 0x1e899fu);
    if (COND_HI(c)) { goto L_4227a84; }
    c->x[13] = (uint64_t)(c->x[1] - c->x[11]);
    g_addsub_is(c, 0x8dbfu);
    if (COND_LT(c)) { goto L_4227a8c; }
    g_ld8_u(c, 0x56eu);
    g_addsub_is(c, 0x1e899fu);
    g_ld8_u(c, 0x96du);
    g_ld8_u(c, 0xd6bu);
    if (COND_EQ(c)) { goto L_4227994; }
    g_addsub_is(c, 0x1e099fu);
    if (COND_NE(c)) { goto L_42279a4; }
    c->x[15] = (uint32_t)((uint32_t)c->x[14] + 0x70u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xffu);
    g_addsub_is(c, 0x609ffu);
    if (COND_CC(c)) { goto L_42279b0; }
    goto L_4227acc;
L_4227950:;
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xe0u);
    g_addsub_is(c, 0x1009ffu);
    if (COND_EQ(c)) { goto L_422796c; }
    goto L_4227ad4;
L_4227960:;
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xc0u);
    g_addsub_is(c, 0x1009ffu);
    if (COND_NE(c)) { goto L_4227adc; }
L_422796c:;
    c->x[15] = (uint32_t)((uint32_t)c->x[13] & 0xc0u);
    g_addsub_is(c, 0x1009ffu);
    if (COND_NE(c)) { goto L_4227a94; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 20) & 0xf000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xfffff000u) | ((((uint32_t)c->x[12] & 0xfffff03fu) | (ROR32((uint32_t)c->x[14], 26) & 0xfc0u)) & 0xfffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffc0u) | ((uint32_t)c->x[13] & 0x3fu)) & 0x3fu));
    g_addsub_rs(c, 0x1999fu);
    if (COND_HI(c)) { goto L_4227a9c; }
    g_addi64(c, 0x316bu);
    __asm__ volatile("" ::: "memory"); goto L_4227864;
L_4227994:;
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xf0u);
    g_addsub_is(c, 0x1009ffu);
    if (COND_EQ(c)) { goto L_42279b0; }
    goto L_4227aec;
L_42279a4:;
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xc0u);
    g_addsub_is(c, 0x1009ffu);
    if (COND_NE(c)) { goto L_4227ae4; }
L_42279b0:;
    c->x[15] = (uint32_t)((uint32_t)c->x[13] & 0xc0u);
    g_addsub_is(c, 0x1009ffu);
    if (COND_NE(c)) { goto L_4227aa4; }
    c->x[15] = (uint32_t)((uint32_t)c->x[11] & 0xc0u);
    g_addsub_is(c, 0x1009ffu);
    if (COND_NE(c)) { goto L_4227aac; }
    c->x[15] = (uint64_t)(c->x[4] - c->x[10]);
    g_addsub_is(c, 0x10dffu);
    if (COND_LT(c)) { goto L_4227ab4; }
    c->x[15] = (uint64_t)(ROR64(c->x[12], 46) & 0x1c0000ull);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[13], 26) & 0xffffffc0u);
    c->x[16] = (uint64_t)(c->x[16] & 0xfc0ull);
    c->x[15] = (uint64_t)((c->x[15] & 0xfffffffffffc0000ull) | (((c->x[15] & 0xfffffffffffc0fffull) | (ROR64(c->x[14], 52) & 0x3f000ull)) & 0x3ffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3fu);
    c->x[15] = (uint64_t)(c->x[15] | c->x[16]);
    c->x[15] = (uint64_t)(c->x[15] | c->x[11]);
    g_addsub_rs(c, 0x199ffu);
    if (COND_HI(c)) { goto L_4227abc; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 30) & 0x1cu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xfffffffcu) | ((((uint32_t)c->x[12] & 0xffffffcu) | (ROR32((uint32_t)c->x[14], 4) & 0xf0000003u)) & 0x3u));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 26) & 0xffffffc0u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x40u);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[13], 4) & 0x3u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffffffc0u) | ((((uint32_t)c->x[15] & 0xffffffc3u) | (ROR32((uint32_t)c->x[14], 30) & 0x3cu)) & 0x3fu));
    c->x[12] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[8]);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 26) & 0x3c0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[13]);
    g_ldst_s(c, 0x4494cu);
    g_st64_u(c, 0xaau);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x4cu);
    g_st32_u(c, 0x14bu);
    g_addi64(c, 0x418cu);
    g_st64_u(c, 0x4cu);
    __asm__ volatile("" ::: "memory"); goto L_422786c;
L_4227a40:;
    g_addsub_rs(c, 0x1915fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_422784c; }
L_4227a48:;
    g_addsub_rs(c, 0x1857fu);
    g_csel(c, 0x217fe0u);
    return;
L_4227a54:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227a5c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227a64:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4227a6c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227a74:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227a7c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4227a84:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227a8c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4227a94:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227a9c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227aa4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227aac:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227ab4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4227abc:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227ac4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227acc:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227ad4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227adc:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227ae4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4227aec:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_4227af4(Cpu *c) {
    FN_ENTER(0x4227af4ull);
L_4227af4:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_4227b00(Cpu *c) {
    FN_ENTER(0x4227b00ull);
L_4227b00:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4227b08(Cpu *c) {
    FN_ENTER(0x4227b08ull);
L_4227b08:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4227b10(Cpu *c) {
    FN_ENTER(0x4227b10ull);
L_4227b10:;
    g_ld64_u(c, 0xc08u);
    g_mov64(c, 0x61u);
    g_ld32_u(c, 0x2009u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x82u);
    g_mov64(c, 0x103u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_4225368(c));
}
void f_4227b30(Cpu *c) {
    FN_ENTER(0x4227b30ull);
L_4227b30:;
    g_ld8_u(c, 0x8009u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x4u));
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2120u);
    return;
}
void f_4227b48(Cpu *c) {
    FN_ENTER(0x4227b48ull);
L_4227b48:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x80au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x1807u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x4227b94ull; f_42bc8ec(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4227bb0(Cpu *c) {
    FN_ENTER(0x4227bb0ull);
L_4227bb0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x80au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x1807u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x4227bfcull; f_42bf5fc(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4227c18(Cpu *c) {
    FN_ENTER(0x4227c18ull);
L_4227c18:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_4227c24(Cpu *c) {
    FN_ENTER(0x4227c24ull);
L_4227c24:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4227c2c(Cpu *c) {
    FN_ENTER(0x4227c2cull);
L_4227c2c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4227c34(Cpu *c) {
    FN_ENTER(0x4227c34ull);
L_4227c34:;
    g_ld64_u(c, 0x808u);
    g_mov64(c, 0x61u);
    g_ld32_u(c, 0x1809u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x82u);
    g_mov64(c, 0x103u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_4225368(c));
}
void f_4227c54(Cpu *c) {
    FN_ENTER(0x4227c54ull);
L_4227c54:;
    g_ld8_u(c, 0x6009u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x4u));
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2120u);
    return;
}
void f_4227c6c(Cpu *c) {
    FN_ENTER(0x4227c6cull);
L_4227c6c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x80au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x1807u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x4227cb8ull; f_42bd13c(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4227cd4(Cpu *c) {
    FN_ENTER(0x4227cd4ull);
L_4227cd4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x80au);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xa8u);
    g_ld32_u(c, 0x1807u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x94u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e5u);
    g_stp64_d(c, 0x17d28u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0x146u);
    c->x[30] = 0x4227d20ull; f_42c832c(c);
    g_ldp64_d(c, 0x17d09u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4227d3c(Cpu *c) {
    FN_ENTER(0x4227d3cull);
L_4227d3c:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x82u);
    return;
}
void f_4227d48(Cpu *c) {
    FN_ENTER(0x4227d48ull);
L_4227d48:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4227d50(Cpu *c) {
    FN_ENTER(0x4227d50ull);
L_4227d50:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4227d58(Cpu *c) {
    FN_ENTER(0x4227d58ull);
L_4227d58:;
    g_ld64_u(c, 0x808u);
    g_mov64(c, 0x61u);
    g_ld32_u(c, 0x1809u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x82u);
    g_mov64(c, 0x103u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_4225368(c));
}
void f_4227d78(Cpu *c) {
    FN_ENTER(0x4227d78ull);
L_4227d78:;
    g_ld8_u(c, 0x6009u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x4u));
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2120u);
    return;
}
void f_4227d90(Cpu *c) {
    FN_ENTER(0x4227d90ull);
L_4227d90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4227da4ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4227db4(Cpu *c) {
    FN_ENTER(0x4227db4ull);
L_4227db4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4227dc8ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4227dd8(Cpu *c) {
    FN_ENTER(0x4227dd8ull);
L_4227dd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4227decull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4227dfc(Cpu *c) {
    FN_ENTER(0x4227dfcull);
L_4227dfc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4227e10ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4227e20(Cpu *c) {
    FN_ENTER(0x4227e20ull);
L_4227e20:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0x2c2eu);
    g_addi64(c, 0x142au);
    g_ld64_u(c, 0x24908u);
    g_st16_u(c, 0x2009u);
    g_stp64_d(c, 0x903ffu);
    g_st64_u(c, 0xc1fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x10148u);
    return;
}
void f_4227e48(Cpu *c) {
    FN_ENTER(0x4227e48ull);
L_4227e48:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[10] = (uint64_t)(0x2c00000000ull);
    g_addi64(c, 0x1429u);
    g_ld64_u(c, 0x55908u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2eull);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x503eau);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x10128u);
    return;
}
void f_4227e70(Cpu *c) {
    FN_ENTER(0x4227e70ull);
L_4227e70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24908u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x4227e94ull; f_42cbbdc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4e8c(c));
}
void f_4227ea4(Cpu *c) {
    FN_ENTER(0x4227ea4ull);
L_4227ea4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24908u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x4227ec8ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4227ed0ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4227ee0(Cpu *c) {
    FN_ENTER(0x4227ee0ull);
L_4227ee0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x55908u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x4227f04ull; f_42cbbdc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4e8c(c));
}
void f_4227f14(Cpu *c) {
    FN_ENTER(0x4227f14ull);
L_4227f14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x55908u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x4227f38ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4227f40ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4227f50(Cpu *c) {
    FN_ENTER(0x4227f50ull);
L_4227f50:;
    g_ld8_u(c, 0x4000u);
    return;
}
void f_4227f58(Cpu *c) {
    FN_ENTER(0x4227f58ull);
L_4227f58:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_4227f60(Cpu *c) {
    FN_ENTER(0x4227f60ull);
L_4227f60:;
    g_ld8_u(c, 0x4400u);
    return;
}
void f_4227f68(Cpu *c) {
    FN_ENTER(0x4227f68ull);
L_4227f68:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_4227f70(Cpu *c) {
    FN_ENTER(0x4227f70ull);
L_4227f70:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42bcb1c(c));
}
void f_4227f7c(Cpu *c) {
    FN_ENTER(0x4227f7cull);
L_4227f7c:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42bcb1c(c));
}
void f_4227f88(Cpu *c) {
    FN_ENTER(0x4227f88ull);
L_4227f88:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[1] = 0x45a2edeull;
    g_st64_u(c, 0x91fu);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x100u);
    v_st_u(c, 0x1100u);
    TAIL_CALL(f_42bfe7c(c));
}
void f_4227fa8(Cpu *c) {
    FN_ENTER(0x4227fa8ull);
L_4227fa8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[20] = 0x45c07ccull;
    g_mov64(c, 0x113u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    c->x[30] = 0x4227fd4ull; f_42ce05c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42cc96c(c));
}
void f_4227fec(Cpu *c) {
    FN_ENTER(0x4227fecull);
L_4227fec:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[1] = 0x45c024dull;
    g_st64_u(c, 0x91fu);
    c->x[2] = (uint32_t)(0x5u);
    g_mov64(c, 0x100u);
    v_st_u(c, 0x1100u);
    TAIL_CALL(f_42bfe7c(c));
}
void f_422800c(Cpu *c) {
    FN_ENTER(0x422800cull);
L_422800c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[20] = 0x45c07e0ull;
    g_mov64(c, 0x113u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    c->x[30] = 0x4228038ull; f_42ce05c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42cc96c(c));
}
void f_4228050(Cpu *c) {
    FN_ENTER(0x4228050ull);
L_4228050:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x2c2eu);
    g_ld64_u(c, 0x64908u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x144au);
    g_ldst_s(c, 0x18ce9fu);
    g_addi64(c, 0x10108u);
    g_st16_u(c, 0x2269u);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0x14d48u);
    c->x[30] = 0x4228090ull; f_42ccdec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x24908u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x42280bcull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42280c4ull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42280ccull; f_42c384c(c);
    TAIL_CALL(f_42280cc(c));
}
void f_42280cc(Cpu *c) {
    FN_ENTER(0x42280ccull);
L_42280cc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    c->x[1] = (uint64_t)(0x45bf000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x2b1021u);
    g_mov64(c, 0x2a0u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4228168; }
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422810cull; f_42c95dc(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_422817c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x422811cull; f_42cd6fc(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4228124ull; f_42cb19c(c);
    g_mov64(c, 0x15u);
    if (c->x[22] == 0) { goto L_4228134; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4228134ull; f_42cd6fc(c);
L_4228134:;
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4228144; }
    g_st8_u(c, 0x4288u);
L_4228144:;
    g_ld64_u(c, 0x6a8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4228154; }
    g_st8_u(c, 0x4688u);
L_4228154:;
    g_ld64_u(c, 0xaa1u);
    g_addi64(c, 0x18280u);
    c->x[30] = 0x4228160ull; f_42cb03c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228168ull; f_42bdacc(c);
L_4228168:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_422817c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4228184ull; f_42c2dac(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x42281acull; f_42bfe7c(c);
    c->x[2] = 0x45c0253ull;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42281c0ull; f_42c53fc(c);
    g_ld64_u(c, 0x808u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1be8u);
    v_ld_u(c, 0x1000u);
    v_st_u(c, 0x53e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42281ecull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x67821u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x4228208ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_4228228;
    g_mov64(c, 0x14u);
    goto L_4228234;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x4228228ull; f_42cbbdc(c);
L_4228228:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4228230ull; f_42cbbdc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_4228274; }
L_4228234:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422823cull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4228244ull; f_42c384c(c);
    c->x[30] = 0x4228248ull; f_41f3080(c);
    c->x[30] = 0x422824cull; f_41f3080(c);
    goto L_4228268;
    g_mov64(c, 0x14u);
    if (c->x[22] == 0) { goto L_422826c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4228260ull; f_42cd6fc(c);
    goto L_422826c;
    c->x[30] = 0x4228268ull; f_41f3080(c);
L_4228268:;
    g_mov64(c, 0x14u);
L_422826c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228274ull; f_42bdacc(c);
L_4228274:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x422827cull; f_42c384c(c);
    c->x[30] = 0x4228280ull; f_41f3080(c);
    TAIL_CALL(f_4228280(c));
}
void f_4228280(Cpu *c) {
    FN_ENTER(0x4228280ull);
L_4228280:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x2c2eu);
    g_ld64_u(c, 0x64908u);
    g_mov64(c, 0x274u);
    g_st16_u(c, 0x2269u);
    g_addi64(c, 0x1449u);
    g_ldst_s(c, 0x18ce9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0x14d28u);
    g_ld8_u(c, 0x28u);
    g_ld64_u(c, 0x829u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x288521u);
    c->x[30] = 0x42282d0ull; f_42ccdec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x24908u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x42282fcull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228304ull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x422830cull; f_42c384c(c);
    TAIL_CALL(f_422830c(c));
}
void f_422830c(Cpu *c) {
    FN_ENTER(0x422830cull);
L_422830c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24908u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x4228330ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228338ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4228348(Cpu *c) {
    FN_ENTER(0x4228348ull);
L_4228348:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(0x2c00000000ull);
    g_ld64_u(c, 0x7dd08u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2eull);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x144au);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x18ce9fu);
    g_st64_u(c, 0xa69u);
    g_stp64_d(c, 0x14d48u);
    g_stp64_d(c, 0x94fffu);
    c->x[30] = 0x422838cull; f_42c7b8c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x55908u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x42283b8ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42283c0ull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42283c8ull; f_42c384c(c);
    TAIL_CALL(f_42283c8(c));
}
void f_42283c8(Cpu *c) {
    FN_ENTER(0x42283c8ull);
L_42283c8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    c->x[1] = (uint64_t)(0x45bf000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x2b1021u);
    g_mov64(c, 0x2a0u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4228464; }
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4228408ull; f_42c95dc(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_4228478; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228418ull; f_42cd6fc(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4228420ull; f_42cb19c(c);
    g_mov64(c, 0x15u);
    if (c->x[22] == 0) { goto L_4228430; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4228430ull; f_42cd6fc(c);
L_4228430:;
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4228440; }
    g_st32_u(c, 0x1288u);
L_4228440:;
    g_ld64_u(c, 0x6a8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4228450; }
    g_st32_u(c, 0x1688u);
L_4228450:;
    g_ld64_u(c, 0xaa1u);
    g_addi64(c, 0x18280u);
    c->x[30] = 0x422845cull; f_42cb03c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228464ull; f_42bdacc(c);
L_4228464:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_4228478:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4228480ull; f_42c2dac(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x42284a8ull; f_42bfe7c(c);
    c->x[2] = 0x45c0253ull;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42284bcull; f_42c53fc(c);
    g_ld64_u(c, 0x808u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1be8u);
    v_ld_u(c, 0x1000u);
    v_st_u(c, 0x53e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42284e8ull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x67821u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x4228504ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_4228524;
    g_mov64(c, 0x14u);
    goto L_4228530;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x4228524ull; f_42cbbdc(c);
L_4228524:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x422852cull; f_42cbbdc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_4228570; }
L_4228530:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228538ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4228540ull; f_42c384c(c);
    c->x[30] = 0x4228544ull; f_41f3080(c);
    c->x[30] = 0x4228548ull; f_41f3080(c);
    goto L_4228564;
    g_mov64(c, 0x14u);
    if (c->x[22] == 0) { goto L_4228568; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422855cull; f_42cd6fc(c);
    goto L_4228568;
    c->x[30] = 0x4228564ull; f_41f3080(c);
L_4228564:;
    g_mov64(c, 0x14u);
L_4228568:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228570ull; f_42bdacc(c);
L_4228570:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4228578ull; f_42c384c(c);
    c->x[30] = 0x422857cull; f_41f3080(c);
    TAIL_CALL(f_422857c(c));
}
void f_422857c(Cpu *c) {
    FN_ENTER(0x422857cull);
L_422857c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint64_t)(0x2c00000000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7dd08u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2eull);
    g_mov64(c, 0x274u);
    g_st64_u(c, 0xa69u);
    g_addi64(c, 0x1449u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x18ce9fu);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0x14d28u);
    g_ld8_u(c, 0x28u);
    g_ld64_u(c, 0x829u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x288521u);
    c->x[30] = 0x42285d0ull; f_42c7b8c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x55908u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x42285fcull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228604ull; f_42c4e8c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x422860cull; f_42c384c(c);
    TAIL_CALL(f_422860c(c));
}
void f_422860c(Cpu *c) {
    FN_ENTER(0x422860cull);
L_422860c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x55908u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x4228630ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228638ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4228648(Cpu *c) {
    FN_ENTER(0x4228648ull);
L_4228648:;
    g_ld32_u(c, 0x808u);
    c->x[9] = (uint32_t)(0x4au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_4228670; }
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_4228678; }
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_4228680; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
L_4228670:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4228678:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    return;
L_4228680:;
    c->x[0] = (uint32_t)(0xau);
    return;
}
void f_4228688(Cpu *c) {
    FN_ENTER(0x4228688ull);
L_4228688:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x475e630ull;
    g_addi64(c, 0x38260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42287e4; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42286acu); }
    if ((uint32_t)c->x[0] == 0) { goto L_42287e4; }
    g_addi64(c, 0xd0260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42286f4; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42286c0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_42286f4; }
    g_addi64(c, 0x1c0260u);
    c->x[2] = (uint32_t)(0x150u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x422c700ull;
    g_ld64_u(c, 0x44042u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42286ecull; f_400019c(c);
    g_addi64(c, 0xd0260u);
    c->x[30] = 0x42286f4ull; f_42c01cc(c);
L_42286f4:;
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x1c0260u);
    g_addi64(c, 0x364021u);
    c->x[30] = 0x4228704ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x1d8260u);
    g_addi64(c, 0x36b021u);
    c->x[30] = 0x4228714ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x1f0260u);
    g_addi64(c, 0x372021u);
    c->x[30] = 0x4228724ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x208260u);
    g_addi64(c, 0x37a021u);
    c->x[30] = 0x4228734ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x220260u);
    g_addi64(c, 0x384021u);
    c->x[30] = 0x4228744ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x238260u);
    g_addi64(c, 0x38d021u);
    c->x[30] = 0x4228754ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x250260u);
    g_addi64(c, 0x394021u);
    c->x[30] = 0x4228764ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x268260u);
    g_addi64(c, 0x39d021u);
    c->x[30] = 0x4228774ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x280260u);
    g_addi64(c, 0x3a1021u);
    c->x[30] = 0x4228784ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x298260u);
    g_addi64(c, 0x3a5021u);
    c->x[30] = 0x4228794ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x2b0260u);
    g_addi64(c, 0x3a9021u);
    c->x[30] = 0x42287a4ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x2c8260u);
    g_addi64(c, 0x3ad021u);
    c->x[30] = 0x42287b4ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x2e0260u);
    g_addi64(c, 0x3b1021u);
    c->x[30] = 0x42287c4ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x2f8260u);
    g_addi64(c, 0x3b5021u);
    c->x[30] = 0x42287d4ull; f_42cb03c(c);
    g_addi64(c, 0x1c0268u);
    g_addi64(c, 0x38260u);
    g_st64_u(c, 0x1a68u);
    c->x[30] = 0x42287e4ull; f_42c01cc(c);
L_42287e4:;
    g_ld64_u(c, 0x1a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    g_mov64(c, 0x268u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38100u);
    c->x[30] = 0x4228804ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422880cull; f_42c384c(c);
    TAIL_CALL(f_422880c(c));
}
void f_422880c(Cpu *c) {
    FN_ENTER(0x422880cull);
L_422880c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x475e630ull;
    g_addi64(c, 0x48260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228968; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4228830u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228968; }
    g_addi64(c, 0xd8260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228878; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4228844u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228878; }
    g_addi64(c, 0x310260u);
    c->x[2] = (uint32_t)(0x150u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x422c790ull;
    g_ld64_u(c, 0x44042u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4228870ull; f_400019c(c);
    g_addi64(c, 0xd8260u);
    c->x[30] = 0x4228878ull; f_42c01cc(c);
L_4228878:;
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x310260u);
    g_addi64(c, 0x8d0021u);
    c->x[30] = 0x4228888ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x328260u);
    g_addi64(c, 0x8ec021u);
    c->x[30] = 0x4228898ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x340260u);
    g_addi64(c, 0x908021u);
    c->x[30] = 0x42288a8ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x358260u);
    g_addi64(c, 0x928021u);
    c->x[30] = 0x42288b8ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x370260u);
    g_addi64(c, 0x950021u);
    c->x[30] = 0x42288c8ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x388260u);
    g_addi64(c, 0x974021u);
    c->x[30] = 0x42288d8ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x3a0260u);
    g_addi64(c, 0x990021u);
    c->x[30] = 0x42288e8ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x3b8260u);
    g_addi64(c, 0x9b4021u);
    c->x[30] = 0x42288f8ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x3d0260u);
    g_addi64(c, 0x9c4021u);
    c->x[30] = 0x4228908ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x3e8260u);
    g_addi64(c, 0x9d4021u);
    c->x[30] = 0x4228918ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x400260u);
    g_addi64(c, 0x9e4021u);
    c->x[30] = 0x4228928ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x418260u);
    g_addi64(c, 0x9f4021u);
    c->x[30] = 0x4228938ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x430260u);
    g_addi64(c, 0xa04021u);
    c->x[30] = 0x4228948ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x448260u);
    g_addi64(c, 0xa14021u);
    c->x[30] = 0x4228958ull; f_42c2cbc(c);
    g_addi64(c, 0x310268u);
    g_addi64(c, 0x48260u);
    g_st64_u(c, 0x2268u);
    c->x[30] = 0x4228968ull; f_42c01cc(c);
L_4228968:;
    g_ld64_u(c, 0x2260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    g_mov64(c, 0x268u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x48100u);
    c->x[30] = 0x4228988ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228990ull; f_42c384c(c);
    TAIL_CALL(f_4228990(c));
}
void f_4228990(Cpu *c) {
    FN_ENTER(0x4228990ull);
L_4228990:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x475e630ull;
    g_addi64(c, 0x58260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228b8c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42289b4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228b8c; }
    g_addi64(c, 0xe0260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42289fc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42289c8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_42289fc; }
    g_addi64(c, 0x460260u);
    c->x[2] = (uint32_t)(0x240u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x422c820ull;
    g_ld64_u(c, 0x44042u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42289f4ull; f_400019c(c);
    g_addi64(c, 0xe0260u);
    c->x[30] = 0x42289fcull; f_42c01cc(c);
L_42289fc:;
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x460260u);
    g_addi64(c, 0x3b9021u);
    c->x[30] = 0x4228a0cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x478260u);
    g_addi64(c, 0x3c1021u);
    c->x[30] = 0x4228a1cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x490260u);
    g_addi64(c, 0x3ca021u);
    c->x[30] = 0x4228a2cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x4a8260u);
    g_addi64(c, 0x3d0021u);
    c->x[30] = 0x4228a3cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x4c0260u);
    g_addi64(c, 0x3d6021u);
    c->x[30] = 0x4228a4cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x4d8260u);
    g_addi64(c, 0x3da021u);
    c->x[30] = 0x4228a5cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x4f0260u);
    g_addi64(c, 0x3df021u);
    c->x[30] = 0x4228a6cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x508260u);
    g_addi64(c, 0x3e4021u);
    c->x[30] = 0x4228a7cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x520260u);
    g_addi64(c, 0x3eb021u);
    c->x[30] = 0x4228a8cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x538260u);
    g_addi64(c, 0x3f5021u);
    c->x[30] = 0x4228a9cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x550260u);
    g_addi64(c, 0x3fd021u);
    c->x[30] = 0x4228aacull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x568260u);
    g_addi64(c, 0x406021u);
    c->x[30] = 0x4228abcull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x580260u);
    g_addi64(c, 0x40f021u);
    c->x[30] = 0x4228accull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x598260u);
    g_addi64(c, 0x413021u);
    c->x[30] = 0x4228adcull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x5b0260u);
    g_addi64(c, 0x417021u);
    c->x[30] = 0x4228aecull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x5c8260u);
    g_addi64(c, 0x41b021u);
    c->x[30] = 0x4228afcull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x5e0260u);
    g_addi64(c, 0x3d6021u);
    c->x[30] = 0x4228b0cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x5f8260u);
    g_addi64(c, 0x41f021u);
    c->x[30] = 0x4228b1cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x610260u);
    g_addi64(c, 0x423021u);
    c->x[30] = 0x4228b2cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x628260u);
    g_addi64(c, 0x427021u);
    c->x[30] = 0x4228b3cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x640260u);
    g_addi64(c, 0x42b021u);
    c->x[30] = 0x4228b4cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x658260u);
    g_addi64(c, 0x42f021u);
    c->x[30] = 0x4228b5cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x670260u);
    g_addi64(c, 0x433021u);
    c->x[30] = 0x4228b6cull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x688260u);
    g_addi64(c, 0x437021u);
    c->x[30] = 0x4228b7cull; f_42cb03c(c);
    g_addi64(c, 0x460268u);
    g_addi64(c, 0x58260u);
    g_st64_u(c, 0x2a68u);
    c->x[30] = 0x4228b8cull; f_42c01cc(c);
L_4228b8c:;
    g_ld64_u(c, 0x2a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    g_mov64(c, 0x268u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58100u);
    c->x[30] = 0x4228bacull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228bb4ull; f_42c384c(c);
    TAIL_CALL(f_4228bb4(c));
}
void f_4228bb4(Cpu *c) {
    FN_ENTER(0x4228bb4ull);
L_4228bb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x475e630ull;
    g_addi64(c, 0x68260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228db0; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4228bd8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228db0; }
    g_addi64(c, 0xe8260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228c20; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4228becu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228c20; }
    g_addi64(c, 0x6a0260u);
    c->x[2] = (uint32_t)(0x240u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x422c900ull;
    g_ld64_u(c, 0x44042u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4228c18ull; f_400019c(c);
    g_addi64(c, 0xe8260u);
    c->x[30] = 0x4228c20ull; f_42c01cc(c);
L_4228c20:;
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x6a0260u);
    g_addi64(c, 0xa24021u);
    c->x[30] = 0x4228c30ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x6b8260u);
    g_addi64(c, 0xa44021u);
    c->x[30] = 0x4228c40ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x6d0260u);
    g_addi64(c, 0xa68021u);
    c->x[30] = 0x4228c50ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x6e8260u);
    g_addi64(c, 0xa80021u);
    c->x[30] = 0x4228c60ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x700260u);
    g_addi64(c, 0xa98021u);
    c->x[30] = 0x4228c70ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x718260u);
    g_addi64(c, 0xaa8021u);
    c->x[30] = 0x4228c80ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x730260u);
    g_addi64(c, 0xabc021u);
    c->x[30] = 0x4228c90ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x748260u);
    g_addi64(c, 0xad0021u);
    c->x[30] = 0x4228ca0ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x760260u);
    g_addi64(c, 0xaec021u);
    c->x[30] = 0x4228cb0ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x778260u);
    g_addi64(c, 0xb14021u);
    c->x[30] = 0x4228cc0ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x790260u);
    g_addi64(c, 0xb34021u);
    c->x[30] = 0x4228cd0ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x7a8260u);
    g_addi64(c, 0xb58021u);
    c->x[30] = 0x4228ce0ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x7c0260u);
    g_addi64(c, 0xb7c021u);
    c->x[30] = 0x4228cf0ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x7d8260u);
    g_addi64(c, 0xb8c021u);
    c->x[30] = 0x4228d00ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x7f0260u);
    g_addi64(c, 0xb9c021u);
    c->x[30] = 0x4228d10ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x808260u);
    g_addi64(c, 0xbac021u);
    c->x[30] = 0x4228d20ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x820260u);
    g_addi64(c, 0xa98021u);
    c->x[30] = 0x4228d30ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x838260u);
    g_addi64(c, 0xbbc021u);
    c->x[30] = 0x4228d40ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x850260u);
    g_addi64(c, 0xbcc021u);
    c->x[30] = 0x4228d50ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x868260u);
    g_addi64(c, 0xbdc021u);
    c->x[30] = 0x4228d60ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x880260u);
    g_addi64(c, 0xbec021u);
    c->x[30] = 0x4228d70ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x898260u);
    g_addi64(c, 0xbfc021u);
    c->x[30] = 0x4228d80ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x8b0260u);
    g_addi64(c, 0xc0c021u);
    c->x[30] = 0x4228d90ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x8c8260u);
    g_addi64(c, 0xc1c021u);
    c->x[30] = 0x4228da0ull; f_42c2cbc(c);
    g_addi64(c, 0x6a0268u);
    g_addi64(c, 0x68260u);
    g_st64_u(c, 0x3268u);
    c->x[30] = 0x4228db0ull; f_42c01cc(c);
L_4228db0:;
    g_ld64_u(c, 0x3260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    g_mov64(c, 0x268u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x68100u);
    c->x[30] = 0x4228dd0ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228dd8ull; f_42c384c(c);
    TAIL_CALL(f_4228dd8(c));
}
void f_4228dd8(Cpu *c) {
    FN_ENTER(0x4228dd8ull);
L_4228dd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x475e630ull;
    g_addi64(c, 0x78260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228e74; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4228dfcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228e74; }
    g_addi64(c, 0xf0260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228e44; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4228e10u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228e44; }
    g_addi64(c, 0x8e0260u);
    c->x[2] = (uint32_t)(0x240u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x422c9e0ull;
    g_ld64_u(c, 0x44042u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4228e3cull; f_400019c(c);
    g_addi64(c, 0xf0260u);
    c->x[30] = 0x4228e44ull; f_42c01cc(c);
L_4228e44:;
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x8e0260u);
    g_addi64(c, 0x43b021u);
    c->x[30] = 0x4228e54ull; f_42cb03c(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0x8f8260u);
    g_addi64(c, 0x43e021u);
    c->x[30] = 0x4228e64ull; f_42cb03c(c);
    g_addi64(c, 0x8e0268u);
    g_addi64(c, 0x78260u);
    g_st64_u(c, 0x3a68u);
    c->x[30] = 0x4228e74ull; f_42c01cc(c);
L_4228e74:;
    g_ld64_u(c, 0x3a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    g_mov64(c, 0x268u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x78100u);
    c->x[30] = 0x4228e94ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228e9cull; f_42c384c(c);
    TAIL_CALL(f_4228e9c(c));
}
void f_4228e9c(Cpu *c) {
    FN_ENTER(0x4228e9cull);
L_4228e9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x475e630ull;
    g_addi64(c, 0x88260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228f38; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4228ec0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228f38; }
    g_addi64(c, 0xf8260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228f08; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4228ed4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228f08; }
    g_addi64(c, 0xb20260u);
    c->x[2] = (uint32_t)(0x240u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x422cac0ull;
    g_ld64_u(c, 0x44042u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4228f00ull; f_400019c(c);
    g_addi64(c, 0xf8260u);
    c->x[30] = 0x4228f08ull; f_42c01cc(c);
L_4228f08:;
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0xb20260u);
    g_addi64(c, 0xc2c021u);
    c->x[30] = 0x4228f18ull; f_42c2cbc(c);
    c->x[1] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0xb38260u);
    g_addi64(c, 0xc38021u);
    c->x[30] = 0x4228f28ull; f_42c2cbc(c);
    g_addi64(c, 0xb20268u);
    g_addi64(c, 0x88260u);
    g_st64_u(c, 0x4268u);
    c->x[30] = 0x4228f38ull; f_42c01cc(c);
L_4228f38:;
    g_ld64_u(c, 0x4260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    g_mov64(c, 0x268u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x88100u);
    c->x[30] = 0x4228f58ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228f60ull; f_42c384c(c);
    TAIL_CALL(f_4228f60(c));
}
void f_4228f60(Cpu *c) {
    FN_ENTER(0x4228f60ull);
L_4228f60:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x90280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4228fd0; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4228f84u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4228fd0; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x108288u);
    g_addi64(c, 0x100293u);
    g_st64_u(c, 0x829fu);
    v_st_u(c, 0x1100u);
    c->x[1] = 0x45c0293ull;
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228fb0ull; f_42bfe7c(c);
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x4228fc8ull; f_400019c(c);
    g_addi64(c, 0x90280u);
    c->x[30] = 0x4228fd0ull; f_42c01cc(c);
L_4228fd0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x100280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x90280u);
    c->x[30] = 0x4228fecull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4228ff4ull; f_42c384c(c);
    TAIL_CALL(f_4228ff4(c));
}
void f_4228ff4(Cpu *c) {
    FN_ENTER(0x4228ff4ull);
L_4228ff4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x98280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422906c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4229018u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422906c; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x8e9fu);
    v_st_u(c, 0x25280u);
    c->x[0] = 0x45c07f8ull;
    c->x[30] = 0x4229034ull; f_42ce05c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x118293u);
    c->x[1] = 0x45c07f8ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422904cull; f_42cc96c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x46400u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x4229064ull; f_400019c(c);
    g_addi64(c, 0x98280u);
    c->x[30] = 0x422906cull; f_42c01cc(c);
L_422906c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x118280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x98280u);
    c->x[30] = 0x4229088ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229090ull; f_42c384c(c);
    TAIL_CALL(f_4229090(c));
}
void f_4229090(Cpu *c) {
    FN_ENTER(0x4229090ull);
L_4229090:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0xa0280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4229100; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42290b4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4229100; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x138288u);
    g_addi64(c, 0x130293u);
    g_st64_u(c, 0x9a9fu);
    v_st_u(c, 0x1100u);
    c->x[1] = 0x45c029cull;
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42290e0ull; f_42bfe7c(c);
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x42290f8ull; f_400019c(c);
    g_addi64(c, 0xa0280u);
    c->x[30] = 0x4229100ull; f_42c01cc(c);
L_4229100:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x130280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0xa0280u);
    c->x[30] = 0x422911cull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229124ull; f_42c384c(c);
    TAIL_CALL(f_4229124(c));
}
void f_4229124(Cpu *c) {
    FN_ENTER(0x4229124ull);
L_4229124:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0xa8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422919c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4229148u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422919c; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa69fu);
    v_st_u(c, 0x2b280u);
    c->x[0] = 0x45c081cull;
    c->x[30] = 0x4229164ull; f_42ce05c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x148293u);
    c->x[1] = 0x45c081cull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422917cull; f_42cc96c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x46400u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x4229194ull; f_400019c(c);
    g_addi64(c, 0xa8280u);
    c->x[30] = 0x422919cull; f_42c01cc(c);
L_422919c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x148280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0xa8280u);
    c->x[30] = 0x42291b8ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42291c0ull; f_42c384c(c);
    TAIL_CALL(f_42291c0(c));
}
void f_42291c0(Cpu *c) {
    FN_ENTER(0x42291c0ull);
L_42291c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0xb0280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4229230; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42291e4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4229230; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x168288u);
    g_addi64(c, 0x160293u);
    g_st64_u(c, 0xb29fu);
    v_st_u(c, 0x1100u);
    c->x[1] = 0x45c02a5ull;
    c->x[2] = (uint32_t)(0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229210ull; f_42bfe7c(c);
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x4229228ull; f_400019c(c);
    g_addi64(c, 0xb0280u);
    c->x[30] = 0x4229230ull; f_42c01cc(c);
L_4229230:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x160280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0xb0280u);
    c->x[30] = 0x422924cull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229254ull; f_42c384c(c);
    TAIL_CALL(f_4229254(c));
}
void f_4229254(Cpu *c) {
    FN_ENTER(0x4229254ull);
L_4229254:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0xb8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42292cc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4229278u); }
    if ((uint32_t)c->x[0] == 0) { goto L_42292cc; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xbe9fu);
    v_st_u(c, 0x31280u);
    c->x[0] = 0x45c0840ull;
    c->x[30] = 0x4229294ull; f_42ce05c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x178293u);
    c->x[1] = 0x45c0840ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42292acull; f_42cc96c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x46400u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x42292c4ull; f_400019c(c);
    g_addi64(c, 0xb8280u);
    c->x[30] = 0x42292ccull; f_42c01cc(c);
L_42292cc:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x178280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0xb8280u);
    c->x[30] = 0x42292e8ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42292f0ull; f_42c384c(c);
    TAIL_CALL(f_42292f0(c));
}
void f_42292f0(Cpu *c) {
    FN_ENTER(0x42292f0ull);
L_42292f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0xc0280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4229360; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4229314u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4229360; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x198288u);
    g_addi64(c, 0x190293u);
    g_st64_u(c, 0xca9fu);
    v_st_u(c, 0x1100u);
    c->x[1] = 0x45c02baull;
    c->x[2] = (uint32_t)(0xbu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229340ull; f_42bfe7c(c);
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x4229358ull; f_400019c(c);
    g_addi64(c, 0xc0280u);
    c->x[30] = 0x4229360ull; f_42c01cc(c);
L_4229360:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x190280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc0280u);
    c->x[30] = 0x422937cull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229384ull; f_42c384c(c);
    TAIL_CALL(f_4229384(c));
}
void f_4229384(Cpu *c) {
    FN_ENTER(0x4229384ull);
L_4229384:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0xc8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42293fc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42293a8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_42293fc; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xd69fu);
    v_st_u(c, 0x37280u);
    c->x[0] = 0x45c0894ull;
    c->x[30] = 0x42293c4ull; f_42ce05c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1a8293u);
    c->x[1] = 0x45c0894ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42293dcull; f_42cc96c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x46400u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x42293f4ull; f_400019c(c);
    g_addi64(c, 0xc8280u);
    c->x[30] = 0x42293fcull; f_42c01cc(c);
L_42293fc:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x1a8280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc8280u);
    c->x[30] = 0x4229418ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229420ull; f_42c384c(c);
    TAIL_CALL(f_4229420(c));
}
void f_4229420(Cpu *c) {
    FN_ENTER(0x4229420ull);
L_4229420:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4229448ull; f_42c95dc(c);
    g_st64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_4229464; }
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x23f5u);
    g_addi64(c, 0x703ffu);
    return;
L_4229464:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x422946cull; f_42c2dac(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4229494ull; f_42bfe7c(c);
    c->x[2] = 0x45c02c6ull;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42294a8ull; f_42c53fc(c);
    g_ld64_u(c, 0x808u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1be8u);
    v_ld_u(c, 0x1000u);
    v_st_u(c, 0x53e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42294d4ull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x67821u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x42294f0ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_4229510;
    g_mov64(c, 0x14u);
    goto L_422951c;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x4229510ull; f_42cbbdc(c);
L_4229510:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4229518ull; f_42cbbdc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_4229524; }
L_422951c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229524ull; f_42bcf5c(c);
L_4229524:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x422952cull; f_42c384c(c);
    TAIL_CALL(f_422952c(c));
}
void f_422952c(Cpu *c) {
    FN_ENTER(0x422952cull);
L_422952c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0xa69u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28cd21u);
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4229564ull; f_42c95dc(c);
    g_st64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_4229580; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_4229580:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4229588ull; f_42c2dac(c);
    g_mov64(c, 0x268u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x115u);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x109u);
    g_ld64_u(c, 0x508u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82154u);
    g_addi64(c, 0x28283u);
    g_st64_u(c, 0xfffu);
    c->x[1] = 0x45c02c6ull;
    c->x[2] = (uint32_t)(0x28u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42295ccull; f_42bca1c(c);
    g_ld8_u(c, 0x2a8u);
    g_addi64(c, 0x12aau);
    g_ld64_u(c, 0xaa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42295ecull; f_42c3bfc(c);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42295fcull; f_42bd2ac(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x67821u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x4442u);
    c->x[30] = 0x4229618ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4229624ull; f_42cbbdc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4229638; }
    goto L_4229640;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4229638ull; f_42cbbdc(c);
L_4229638:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229640ull; f_42bcf5c(c);
L_4229640:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4229648ull; f_42c384c(c);
    TAIL_CALL(f_4229648(c));
}
void f_4229648(Cpu *c) {
    FN_ENTER(0x4229648ull);
L_4229648:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x4229658ull; f_42bdacc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x4229664ull; f_41f3080(c);
    TAIL_CALL(f_4229664(c));
}
void f_4229664(Cpu *c) {
    FN_ENTER(0x4229664ull);
L_4229664:;
    g_addi64(c, 0x1307ffu);
    g_stp64_d(c, 0x357f7cu);
    g_stp64_d(c, 0x397f3au);
    g_stp64_d(c, 0x3d7ef8u);
    g_stp64_d(c, 0x417eb6u);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    c->x[9] = (uint64_t)(0x45bf000ull);
    v_modimm(c, 0, 1, 2, 0x0ull);
    c->x[10] = (uint64_t)(0x45bf000ull);
    g_st16_u(c, 0x53ffu);
    g_mov64(c, 0x15u);
    v_ld_u(c, 0x1cd120u);
    g_addi64(c, 0x903e9u);
    v_ld_u(c, 0x1cf141u);
    c->x[10] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x54u);
    v_st_u(c, 0x133e2u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[1]);
    v_stp_p(c, 0xd2442u);
    c->x[1] = (uint32_t)(0x64u);
    g_st64_u(c, 0x193fu);
    g_addi64(c, 0x2c3e0u);
    v_st_u(c, 0x133e0u);
    g_addi64(c, 0x283e2u);
    v_st_u(c, 0x3121u);
    c->x[9] = (uint32_t)(0x25u);
    g_st32_u(c, 0xb3eau);
    g_addi64(c, 0x903e3u);
    g_ld64_u(c, 0x2a4u);
    g_mov64(c, 0x113u);
    g_st8_u(c, 0xabffu);
    g_addi64(c, 0x2c3f6u);
    g_st8_u(c, 0xa3e9u);
    g_st8_u(c, 0xa7fcu);
    c->x[30] = 0x42296f8ull; f_42ce68c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_4229be0; }
    g_addi64(c, 0x1268u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_addi64(c, 0x2c3fau);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x3c82a8u);
    g_addi64(c, 0x82b7u);
    g_addi64(c, 0x1582b8u);
    g_addi64(c, 0x3982b9u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    g_st32_u(c, 0x1be8u);
L_4229734:;
    g_lds_u(c, 0x348u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4229750; }
    g_ld64_u(c, 0xa89u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffull);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 1));
    g_ld8_u(c, 0x508u);
    if (((c->x[8] >> 5) & 1) != 0) { goto L_422980c; }
L_4229750:;
    g_st64_u(c, 0x13fau);
    g_st32_u(c, 0x1fffu);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x1c3e5u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x284u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4229778ull; f_4229c24(c);
    c->x[27] = (uint64_t)(c->x[0] - c->x[23]);
    g_addsub_is(c, 0x29ef7fu);
    if (COND_GT(c)) { goto L_42297a8; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229790ull; f_42c70cc(c);
    g_addsub_is(c, 0x14ef7fu);
    if (COND_GT(c)) { goto L_4229844; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x41u);
    c->x[30] = 0x42297a4ull; f_42c70cc(c);
    goto L_4229a78;
L_42297a8:;
    g_st64_u(c, 0x13fau);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x1c3e5u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x284u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42297ccull; f_4229c24(c);
    c->x[9] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[28] = (uint64_t)(c->x[0] - c->x[24]);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[28] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[28], 3) & 0x1fffffffffffffffull));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addsub_is(c, 0x47ef9fu);
    if (COND_GT(c)) { goto L_4229854; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x42297f4ull; f_42c70cc(c);
    g_addsub_is(c, 0x23ef9fu);
    if (COND_GT(c)) { goto L_4229914; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x42u);
    c->x[30] = 0x4229808ull; f_42c70cc(c);
    goto L_4229920;
L_422980c:;
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229818ull; f_42c70cc(c);
L_4229818:;
    g_addi64(c, 0x135au);
    g_addsub_rs(c, 0x1db5fu);
    if (COND_EQ(c)) { goto L_4229a7c; }
    g_lds_u(c, 0x348u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4229a7c; }
    g_ld64_u(c, 0xa89u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffull);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 1));
    g_ld8_u(c, 0x508u);
    if (((c->x[8] >> 5) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4229818; }
    goto L_4229a7c;
L_4229844:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x61u);
    c->x[30] = 0x4229850ull; f_42c70cc(c);
    goto L_4229a78;
L_4229854:;
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4229864; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4229868;
L_4229864:;
    g_ld64_u(c, 0x1d2a8u);
L_4229868:;
    g_ld8_u(c, 0xec2a9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4229878; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_422987c;
L_4229878:;
    g_ld64_u(c, 0x1dea9u);
L_422987c:;
    g_addsub_rs(c, 0xa51fu);
    if (COND_EQ(c)) { goto L_42298d0; }
    g_st64_u(c, 0x13fau);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x1c3e5u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x322u);
    g_mov64(c, 0x284u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42298a8ull; f_4229c24(c);
    c->x[8] = (uint64_t)(c->x[0] - c->x[25]);
    g_addsub_is(c, 0x5ed1fu);
    if (COND_GT(c)) { goto L_42298d0; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x42298c0ull; f_42c70cc(c);
    c->x[1] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42298ccull; f_42c70cc(c);
    goto L_4229a78;
L_42298d0:;
    g_st64_u(c, 0x13fau);
    g_lds_u(c, 0x348u);
    c->x[1] = (uint64_t)(c->x[8] & 0xffull);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4229948; }
    g_ld64_u(c, 0xa88u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[1] << 1));
    g_ld8_u(c, 0x508u);
    if (((c->x[8] >> 3) & 1) != 0) { goto L_4229994; }
    g_addsub_is(c, 0x4a83fu);
    if (COND_NE(c)) { goto L_4229948; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229904ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229910ull; f_42c70cc(c);
    goto L_4229950;
L_4229914:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x62u);
    c->x[30] = 0x4229920ull; f_42c70cc(c);
L_4229920:;
    g_ld32_u(c, 0x1be8u);
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_4229a78; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(0ull + c->x[27] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld16_u(c, 0x2b108u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4229958; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    goto L_4229968;
L_4229948:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229950ull; f_42c70cc(c);
L_4229950:;
    g_addi64(c, 0x135au);
    goto L_4229a7c;
L_4229958:;
    c->x[8] = (uint64_t)(0ull + c->x[27] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld64_u(c, 0xb508u);
    g_ld8_u(c, 0x108u);
L_4229968:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4229a78; }
    g_ld64_u(c, 0xa89u);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 1));
    g_ld8_u(c, 0x508u);
    if (((c->x[8] >> 3) & 1) == 0) { goto L_4229a78; }
    g_ld8_u(c, 0x269u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4229a68; }
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4229a6c;
L_4229994:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x42299a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x135au);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_rs(c, 0x1db5fu);
    if (COND_EQ(c)) { goto L_4229a20; }
    c->x[27] = (uint32_t)(0u | 0x3u);
L_42299c0:;
    g_lds_u(c, 0x348u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4229a2c; }
    g_ld64_u(c, 0xa89u);
    c->x[1] = (uint64_t)(c->x[8] & 0xffull);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[1] << 1));
    g_ld8_u(c, 0x508u);
    if (((c->x[8] >> 3) & 1) == 0) { goto L_4229a2c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x42299f0u);
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x135au);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[28] * (uint32_t)c->x[8]);
    g_addsub_is(c, 0x4b7fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint8_t)c->x[0]));
    c->x[28] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    if (COND_LT(c)) { goto L_4229a18; }
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_addsub_rs(c, 0x1db5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42299c0; }
L_4229a18:;
    g_addsub_rs(c, 0x1db5fu);
    if (COND_NE(c)) { goto L_4229a2c; }
L_4229a20:;
    g_ld32_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st32_u(c, 0x1fe8u);
L_4229a2c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - 0x6u);
    g_addsub_is(c, 0x6e91fu);
    if (COND_HI(c)) { goto L_4229a88; }
    c->x[9] = 0x45bfe90ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4229a4cu: goto L_4229a4c; case 0x4229ab4u: goto L_4229ab4; case 0x4229ae4u: goto L_4229ae4; case 0x4229b00u: goto L_4229b00; case 0x4229b1cu: goto L_4229b1c; case 0x4229b38u: goto L_4229b38; case 0x4229b54u: goto L_4229b54; case 0x4229b70u: goto L_4229b70; case 0x4229b8cu: goto L_4229b8c; case 0x4229ba8u: goto L_4229ba8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4229a4c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229a58ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x77u);
    c->x[30] = 0x4229a64ull; f_42c70cc(c);
    goto L_4229a7c;
L_4229a68:;
    g_ldp64_d(c, 0x34d09u);
L_4229a6c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[9] = (uint32_t)(0x6du);
    g_ldst_s(c, 0x1ff0109u);
L_4229a78:;
    g_ld64_u(c, 0x13fau);
L_4229a7c:;
    g_addsub_rs(c, 0x1db5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4229734; }
    goto L_4229be0;
L_4229a88:;
    g_addsub_is(c, 0x2d8b9fu);
    if (COND_EQ(c)) { goto L_4229bc4; }
    g_addsub_is(c, 0x101ab9fu);
    if (COND_NE(c)) { goto L_4229ab4; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229aa4ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x59u);
    c->x[30] = 0x4229ab0ull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229ab4:;
    g_ld64_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4229a7c; }
L_4229ac0:;
    g_ld8_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229accull; f_42c70cc(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1e91fu);
    g_st64_u(c, 0x13e8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4229ac0; }
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229ae4:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229af0ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x75u);
    c->x[30] = 0x4229afcull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229b00:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229b0cull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x49u);
    c->x[30] = 0x4229b18ull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229b1c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229b28ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x6du);
    c->x[30] = 0x4229b34ull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229b38:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229b44ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x48u);
    c->x[30] = 0x4229b50ull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229b54:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229b60ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x64u);
    c->x[30] = 0x4229b6cull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229b70:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229b7cull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x4du);
    c->x[30] = 0x4229b88ull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229b8c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229b98ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x53u);
    c->x[30] = 0x4229ba4ull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229ba8:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229bb4ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x79u);
    c->x[30] = 0x4229bc0ull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229bc4:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x4229bd0ull; f_42c70cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x6au);
    c->x[30] = 0x4229bdcull; f_42c70cc(c);
    __asm__ volatile("" ::: "memory"); goto L_4229a7c;
L_4229be0:;
    g_ldp64_d(c, 0x497fddu);
    g_ldp64_d(c, 0x457e74u);
    g_ldp64_d(c, 0x417eb6u);
    g_ldp64_d(c, 0x3d7ef8u);
    g_ldp64_d(c, 0x397f3au);
    g_ldp64_d(c, 0x357f7cu);
    g_addi64(c, 0x1303ffu);
    return;
    goto L_4229c10;
    goto L_4229c10;
    goto L_4229c10;
    goto L_4229c10;
L_4229c10:;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229c1cull; f_42cbbdc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4229c24ull; f_42c384c(c);
    TAIL_CALL(f_4229c24(c));
}
void f_4229c24(Cpu *c) {
    FN_ENTER(0x4229c24ull);
L_4229c24:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x73u);
    g_stp64_d(c, 0xf7c01u);
    g_mov64(c, 0x56u);
    c->x[9] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[8] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x99u);
    g_addsub_is(c, 0xcaf7fu);
    if (COND_CC(c)) { goto L_4229c94; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x4229c80ull; f_42c052c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] != 0) { goto L_4229c8c; }
    c->x[30] = 0x4229c8cull; f_42c587c(c);
L_4229c8c:;
    g_mov64(c, 0x2a8u);
    goto L_4229c9c;
L_4229c94:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x4c3e8u);
L_4229c9c:;
    g_addsub_rs(c, 0x1cedfu);
    g_st64_u(c, 0xbf4u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1be8u);
    if (COND_EQ(c)) { goto L_4229cfc; }
    g_ld64_u(c, 0x1bebu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2cau);
L_4229cc0:;
    g_ld8_u(c, 0x14cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4229cd0; }
    c->x[12] = (uint64_t)(ROR64(c->x[12], 1) & 0x7fffffffffffffffull);
    goto L_4229cd4;
L_4229cd0:;
    g_ld64_u(c, 0x54cu);
L_4229cd4:;
    if (c->x[12] == 0) { goto L_4229ce0; }
    g_st8_u(c, 0x169u);
    goto L_4229cec;
L_4229ce0:;
    g_addi64(c, 0x177bu);
    g_st8_u(c, 0x168u);
    g_addi64(c, 0x1294u);
L_4229cec:;
    g_addi64(c, 0x1814au);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1aa7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4229cc0; }
L_4229cfc:;
    g_ld64_u(c, 0x23e8u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xff5u);
    if (c->x[27] == 0) { goto L_4229f1c; }
    g_ld64_u(c, 0x1fe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4229f1c; }
    g_ld64_u(c, 0x1bf5u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x17f6u);
    g_st32_u(c, 0x27fau);
L_4229d28:;
    g_ld8_u(c, 0x11cu);
    if (((c->x[26] >> 0) & 1) != 0) { goto L_4229d48; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    rt_blr(c, 8, 0x4229d44u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_4229d48:;
    g_addi64(c, 0x12f8u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_EQ(c)) { goto L_4229efc; }
    if (((c->x[26] >> 0) & 1) == 0) { goto L_4229de0; }
    c->x[26] = (uint32_t)(0u | 0u);
L_4229d5c:;
    g_ld8_u(c, 0x2aau);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_4229dcc; }
    g_ld8_u(c, 0x2cau);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4229d78; }
    g_addi64(c, 0x12cbu);
    goto L_4229d7c;
L_4229d78:;
    g_ld64_u(c, 0xacbu);
L_4229d7c:;
    g_ldst_x(c, 0x1a5d6bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4229d98; }
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4229da4; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_4229da8;
L_4229d98:;
    g_addi64(c, 0x177bu);
    g_st8_u(c, 0x2bfu);
    goto L_4229dcc;
L_4229da4:;
    g_ld64_u(c, 0x6cau);
L_4229da8:;
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_4229dc8; }
    g_addi64(c, 0x177bu);
    g_addi64(c, 0x1294u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x2aau);
    goto L_4229dcc;
L_4229dc8:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_4229dcc:;
    g_addi64(c, 0x182d6u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4229d5c; }
    goto L_4229e78;
L_4229de0:;
    c->x[26] = (uint32_t)(0u | 0u);
L_4229de4:;
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4229e68; }
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4229e00; }
    g_addi64(c, 0x12c8u);
    goto L_4229e04;
L_4229e00:;
    g_ld64_u(c, 0xac8u);
L_4229e04:;
    g_ld64_u(c, 0x329u);
    g_ldst_x(c, 0x1a5d01u);
    g_ld64_u(c, 0xd29u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x4229e18u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[0]))));
    if (COND_NE(c)) { goto L_4229e34; }
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4229e40; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4229e44;
L_4229e34:;
    g_addi64(c, 0x177bu);
    g_st8_u(c, 0x2bfu);
    goto L_4229e68;
L_4229e40:;
    g_ld64_u(c, 0x6c8u);
L_4229e44:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_4229e64; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x177bu);
    g_addi64(c, 0x1294u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    goto L_4229e68;
L_4229e64:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_4229e68:;
    g_addi64(c, 0x182d6u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4229de4; }
L_4229e78:;
    if (((c->x[26] >> 0) & 1) == 0) { goto L_4229ea4; }
    g_ld64_u(c, 0x23eau);
    c->x[9] = (uint64_t)(c->x[20] + c->x[27]);
    g_addsub_is(c, 0x4d3fu);
    g_ld64_u(c, 0x148u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x148u);
    g_ldp64_d(c, 0xb7eb6u);
    if (COND_CS(c)) { goto L_4229eb0; }
    g_ld32_u(c, 0x27fau);
    goto L_4229efc;
L_4229ea4:;
    g_ldp64_d(c, 0xb7eb6u);
    g_ld32_u(c, 0x27fau);
    goto L_4229efc;
L_4229eb0:;
    g_ld32_u(c, 0x27fau);
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x2a9u);
L_4229ebc:;
    g_ld8_u(c, 0x12au);
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_4229eec; }
    g_ld8_u(c, 0x10au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4229ed8; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_4229edc;
L_4229ed8:;
    g_ld64_u(c, 0x50au);
L_4229edc:;
    g_addsub_rs(c, 0x1e15fu);
    if (COND_EQ(c)) { goto L_4229eec; }
    g_addi64(c, 0x1694u);
    g_st8_u(c, 0x13fu);
L_4229eec:;
    g_addi64(c, 0x18108u);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4229ebc; }
L_4229efc:;
    g_ld64_u(c, 0x23e8u);
    g_ld64_u(c, 0x108u);
    if (c->x[27] == 0) { goto L_4229f20; }
    g_ld64_u(c, 0x1fe9u);
    g_addsub_rs(c, 0x1a51fu);
    g_mov64(c, 0x317u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4229d28; }
    goto L_4229f20;
L_4229f1c:;
    g_ld64_u(c, 0x1bf5u);
L_4229f20:;
    g_ld64_u(c, 0x1fe9u);
    g_addsub_rs(c, 0x1a51fu);
    g_ld64_u(c, 0xbe9u);
    if (COND_NE(c)) { goto L_4229f3c; }
    g_ld32_u(c, 0x128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st32_u(c, 0x128u);
L_4229f3c:;
    g_ld64_u(c, 0xfe0u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_EQ(c)) { goto L_4229f64; }
L_4229f48:;
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_4229f74; }
    g_addi64(c, 0x182d6u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4229f48; }
L_4229f64:;
    g_ld32_u(c, 0x128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x128u);
    goto L_4229f78;
L_4229f74:;
    g_mov64(c, 0x2d3u);
L_4229f78:;
    if (c->x[0] == 0) { goto L_4229f80; }
    c->x[30] = 0x4229f80ull; f_42cc1bc(c);
L_4229f80:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
    c->x[30] = 0x4229fa8ull; f_42c384c(c);
    goto L_4229fac;
L_4229fac:;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4229fbc; }
    c->x[30] = 0x4229fbcull; f_42cc1bc(c);
L_4229fbc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4229fc4ull; f_42c384c(c);
    TAIL_CALL(f_4229fc4(c));
}
void f_4229fc4(Cpu *c) {
    FN_ENTER(0x4229fc4ull);
L_4229fc4:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2807ffu);
    c->x[9] = (uint64_t)(0x45bf000ull);
    v_modimm(c, 0, 1, 2, 0x0ull);
    c->x[10] = (uint64_t)(0x45bf000ull);
    g_ldst_s(c, 0x10807bfu);
    g_addi64(c, 0x907abu);
    v_ld_u(c, 0x1cd120u);
    c->x[9] = (uint32_t)(0xffffffffu);
    v_ld_u(c, 0x1cf141u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x197fu);
    c->x[23] = (uint32_t)(0x64u);
    v_stp_p(c, 0x52c42u);
    g_mov64(c, 0x54u);
    v_st_u(c, 0x5162u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[1]);
    v_stp_p(c, 0x52c20u);
    g_addi64(c, 0xf47a0u);
    g_ldst_s(c, 0x1900ba9u);
    c->x[9] = (uint32_t)(0x25u);
    g_ld64_u(c, 0x2a4u);
    g_addi64(c, 0xf87a2u);
    g_addi64(c, 0x907a3u);
    g_ldst_s(c, 0x10a03bfu);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x10803a9u);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x10903bcu);
    g_addi64(c, 0xf47b6u);
    c->x[30] = 0x422a058ull; f_42ce68c(c);
    g_ld64_u(c, 0x2a0u);
    g_stp64_d(c, 0xf7ff6u);
    c->x[30] = 0x422a064ull; f_42cd6fc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x403e3u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x422a07cull; f_42bcdac(c);
    g_mov64(c, 0x17u);
    if (c->x[22] == 0) { goto L_422a08c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422a08cull; f_42cd6fc(c);
L_422a08c:;
    g_addsub_is(c, 0x26ffu);
    if (COND_EQ(c)) { goto L_422a604; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    if (c->x[23] == 0) { goto L_422a5e4; }
    g_addi64(c, 0x483e8u);
    c->x[23] = (uint64_t)(c->x[8] + (c->x[23] << 2));
    g_addi64(c, 0x3982a8u);
    g_addi64(c, 0x483fau);
    g_addi64(c, 0x82b6u);
    g_st64_u(c, 0x13e8u);
    g_addi64(c, 0x4268u);
    g_addi64(c, 0x1582b8u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x3c82a8u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    g_st32_u(c, 0x1fe8u);
L_422a0d8:;
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x342u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x422a0f0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_422a12c; }
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422a100ull; f_42be4cc(c);
L_422a100:;
    g_addi64(c, 0x435au);
    g_addsub_rs(c, 0x1df5fu);
    if (COND_EQ(c)) { goto L_422a4b0; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x342u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x422a124u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422a100; }
    goto L_422a4b0;
L_422a12c:;
    g_st64_u(c, 0x1bfau);
    g_st32_u(c, 0x2fffu);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x2c3e5u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x284u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x422a154ull; f_422a654(c);
    c->x[25] = (uint64_t)(c->x[0] - c->x[22]);
    g_addsub_is(c, 0x29ef3fu);
    if (COND_GT(c)) { goto L_422a184; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a16cull; f_42be4cc(c);
    g_addsub_is(c, 0x14ef3fu);
    if (COND_GT(c)) { goto L_422a1e8; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x41u);
    c->x[30] = 0x422a180ull; f_42be4cc(c);
    goto L_422a4ac;
L_422a184:;
    g_st64_u(c, 0x1bfau);
    g_ld64_u(c, 0x13e3u);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x2c3e5u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x284u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x422a1a8ull; f_422a654(c);
    c->x[9] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[27] = (uint64_t)(c->x[0] - c->x[24]);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[27], 3) & 0x1fffffffffffffffull));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addsub_is(c, 0x47ef7fu);
    if (COND_GT(c)) { goto L_422a1f8; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a1d0ull; f_42be4cc(c);
    g_addsub_is(c, 0x23ef7fu);
    if (COND_GT(c)) { goto L_422a39c; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x42u);
    c->x[30] = 0x422a1e4ull; f_42be4cc(c);
    goto L_422a3a8;
L_422a1e8:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x61u);
    c->x[30] = 0x422a1f4ull; f_42be4cc(c);
    goto L_422a4ac;
L_422a1f8:;
    g_ld64_u(c, 0x13e8u);
    g_ld8_u(c, 0x108u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422a20c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422a210;
L_422a20c:;
    g_ld64_u(c, 0x1d2a8u);
L_422a210:;
    g_ld8_u(c, 0xec2a9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422a220; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_422a224;
L_422a220:;
    g_ld64_u(c, 0x1dea9u);
L_422a224:;
    g_addsub_rs(c, 0xa51fu);
    if (COND_EQ(c)) { goto L_422a27c; }
    g_st64_u(c, 0x1bfau);
    g_ld64_u(c, 0x13e2u);
    g_addi64(c, 0x303e0u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x2c3e5u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x284u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x422a250ull; f_422a654(c);
    g_ld64_u(c, 0x13e8u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8]);
    g_addsub_is(c, 0x5ed1fu);
    if (COND_GT(c)) { goto L_422a27c; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a26cull; f_42be4cc(c);
    c->x[1] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422a278ull; f_42be4cc(c);
    goto L_422a4ac;
L_422a27c:;
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x342u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0x1bfau);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x422a298u);
    g_ld32_u(c, 0x35cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_422a3d0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    rt_blr(c, 8, 0x422a2b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_422a44c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x422a2d4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x435au);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_rs(c, 0x1df5fu);
    if (COND_EQ(c)) { goto L_422a354; }
    c->x[25] = (uint32_t)(0u | 0x3u);
L_422a2ec:;
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x35cu);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    rt_blr(c, 8, 0x422a308u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_422a360; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x422a324u);
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x435au);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[27] * (uint32_t)c->x[8]);
    g_addsub_is(c, 0x4b3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint8_t)c->x[0]));
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    if (COND_LT(c)) { goto L_422a34c; }
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    g_addsub_rs(c, 0x1df5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a2ec; }
L_422a34c:;
    g_addsub_rs(c, 0x1df5fu);
    if (COND_NE(c)) { goto L_422a360; }
L_422a354:;
    g_ld32_u(c, 0x2fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st32_u(c, 0x2fe8u);
L_422a360:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - 0x6u);
    g_addsub_is(c, 0x6e91fu);
    if (COND_HI(c)) { goto L_422a4bc; }
    c->x[9] = 0x45bff70ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x422a380u: goto L_422a380; case 0x422a458u: goto L_422a458; case 0x422a4e8u: goto L_422a4e8; case 0x422a504u: goto L_422a504; case 0x422a520u: goto L_422a520; case 0x422a53cu: goto L_422a53c; case 0x422a558u: goto L_422a558; case 0x422a574u: goto L_422a574; case 0x422a590u: goto L_422a590; case 0x422a5acu: goto L_422a5ac; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_422a380:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a38cull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x77u);
    c->x[30] = 0x422a398ull; f_42be4cc(c);
    goto L_422a4b0;
L_422a39c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x62u);
    c->x[30] = 0x422a3a8ull; f_42be4cc(c);
L_422a3a8:;
    g_ld32_u(c, 0x1fe8u);
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_422a4ac; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(0ull + c->x[25] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld64_u(c, 0xad08u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422a410; }
    c->x[2] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    goto L_422a420;
L_422a3d0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x422a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x4a91fu);
    if (COND_NE(c)) { goto L_422a488; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a400ull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a40cull; f_42be4cc(c);
    goto L_422a494;
L_422a410:;
    c->x[8] = (uint64_t)(0ull + c->x[25] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld64_u(c, 0xb508u);
    g_ld32_u(c, 0x102u);
L_422a420:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x422a434u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_422a4ac; }
    g_ld8_u(c, 0x269u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422a49c; }
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_422a4a0;
L_422a44c:;
    g_ld32_u(c, 0x2fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x2fe8u);
L_422a458:;
    g_ld64_u(c, 0x1be8u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_EQ(c)) { goto L_422a4b0; }
L_422a464:;
    g_ld32_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422a470ull; f_42be4cc(c);
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x4108u);
    g_addsub_rs(c, 0x1e91fu);
    g_st64_u(c, 0x1be8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a464; }
    goto L_422a4b0;
L_422a488:;
    g_ld32_u(c, 0x341u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422a494ull; f_42be4cc(c);
L_422a494:;
    g_addi64(c, 0x435au);
    goto L_422a4b0;
L_422a49c:;
    g_ldp64_d(c, 0x34d09u);
L_422a4a0:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0x6du);
    g_ldst_s(c, 0x1fc0909u);
L_422a4ac:;
    g_ld64_u(c, 0x1bfau);
L_422a4b0:;
    g_addsub_rs(c, 0x1df5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a0d8; }
    goto L_422a5e4;
L_422a4bc:;
    g_addsub_is(c, 0x2d8b7fu);
    if (COND_EQ(c)) { goto L_422a5c8; }
    g_addsub_is(c, 0x101ab7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a458; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a4d8ull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x59u);
    c->x[30] = 0x422a4e4ull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a4e8:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a4f4ull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x48u);
    c->x[30] = 0x422a500ull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a504:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a510ull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x49u);
    c->x[30] = 0x422a51cull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a520:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a52cull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x79u);
    c->x[30] = 0x422a538ull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a53c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a548ull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x6du);
    c->x[30] = 0x422a554ull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a558:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a564ull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x75u);
    c->x[30] = 0x422a570ull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a574:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a580ull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x4du);
    c->x[30] = 0x422a58cull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a590:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a59cull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x53u);
    c->x[30] = 0x422a5a8ull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a5ac:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a5b8ull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x64u);
    c->x[30] = 0x422a5c4ull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a5c8:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x422a5d4ull; f_42be4cc(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x6au);
    c->x[30] = 0x422a5e0ull; f_42be4cc(c);
    __asm__ volatile("" ::: "memory"); goto L_422a4b0;
L_422a5e4:;
    g_addi64(c, 0x2803ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_422a604:;
    c->x[0] = 0x45c02efull;
    c->x[30] = 0x422a610ull; f_42c3e2c(c);
    c->x[30] = 0x422a614ull; f_41f3080(c);
    g_mov64(c, 0x14u);
    if (c->x[22] == 0) { goto L_422a64c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422a624ull; f_42cd6fc(c);
    goto L_422a64c;
    c->x[30] = 0x422a62cull; f_41f3080(c);
    goto L_422a640;
    goto L_422a640;
    goto L_422a640;
    goto L_422a640;
    goto L_422a640;
L_422a640:;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422a64cull; f_42c5f9c(c);
L_422a64c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x422a654ull; f_42c384c(c);
    TAIL_CALL(f_422a654(c));
}
void f_422a654(Cpu *c) {
    FN_ENTER(0x422a654ull);
L_422a654:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x73u);
    g_stp64_d(c, 0xf7c01u);
    g_mov64(c, 0x56u);
    c->x[9] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[8] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x99u);
    g_addsub_is(c, 0xcaf7fu);
    if (COND_CC(c)) { goto L_422a6c4; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x422a6b0ull; f_42c052c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] != 0) { goto L_422a6bc; }
    c->x[30] = 0x422a6bcull; f_42c587c(c);
L_422a6bc:;
    g_mov64(c, 0x2a8u);
    goto L_422a6cc;
L_422a6c4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x4c3e8u);
L_422a6cc:;
    g_addsub_rs(c, 0x1cedfu);
    g_st64_u(c, 0xbf4u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1be8u);
    if (COND_EQ(c)) { goto L_422a72c; }
    g_ld64_u(c, 0x1bebu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2cau);
L_422a6f0:;
    g_ld8_u(c, 0x14cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_422a700; }
    c->x[12] = (uint64_t)(ROR64(c->x[12], 1) & 0x7fffffffffffffffull);
    goto L_422a704;
L_422a700:;
    g_ld64_u(c, 0x54cu);
L_422a704:;
    if (c->x[12] == 0) { goto L_422a710; }
    g_st8_u(c, 0x169u);
    goto L_422a71c;
L_422a710:;
    g_addi64(c, 0x177bu);
    g_st8_u(c, 0x168u);
    g_addi64(c, 0x1294u);
L_422a71c:;
    g_addi64(c, 0x1814au);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1aa7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a6f0; }
L_422a72c:;
    g_ld64_u(c, 0x23e8u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xff5u);
    if (c->x[27] == 0) { goto L_422a944; }
    g_ld64_u(c, 0x1fe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_422a944; }
    g_ld64_u(c, 0x1bf5u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x17f6u);
    g_st32_u(c, 0x27fau);
L_422a758:;
    g_ld32_u(c, 0x11cu);
    if (((c->x[26] >> 0) & 1) != 0) { goto L_422a778; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    rt_blr(c, 8, 0x422a774u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_422a778:;
    g_addi64(c, 0x12f8u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_EQ(c)) { goto L_422a924; }
    if (((c->x[26] >> 0) & 1) == 0) { goto L_422a80c; }
    c->x[26] = (uint32_t)(0u | 0u);
L_422a78c:;
    g_ld8_u(c, 0x2aau);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_422a7f8; }
    g_ld8_u(c, 0x2cau);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_422a7a8; }
    g_addi64(c, 0x42cbu);
    goto L_422a7ac;
L_422a7a8:;
    g_ld64_u(c, 0xacbu);
L_422a7ac:;
    g_ldst_x(c, 0x5b5d6bu);
    g_addsub_rs(c, 0x12f9fu);
    if (COND_NE(c)) { goto L_422a7c4; }
    if (((c->x[10] >> 0) & 1) != 0) { goto L_422a7d0; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_422a7d4;
L_422a7c4:;
    g_addi64(c, 0x177bu);
    g_st8_u(c, 0x2bfu);
    goto L_422a7f8;
L_422a7d0:;
    g_ld64_u(c, 0x6cau);
L_422a7d4:;
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_422a7f4; }
    g_addi64(c, 0x177bu);
    g_addi64(c, 0x1294u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x2aau);
    goto L_422a7f8;
L_422a7f4:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_422a7f8:;
    g_addi64(c, 0x182d6u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a78c; }
    goto L_422a8a0;
L_422a80c:;
    c->x[26] = (uint32_t)(0u | 0u);
L_422a810:;
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_422a890; }
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422a82c; }
    g_addi64(c, 0x42c8u);
    goto L_422a830;
L_422a82c:;
    g_ld64_u(c, 0xac8u);
L_422a830:;
    g_ld64_u(c, 0x329u);
    g_ldst_x(c, 0x5b5d01u);
    g_ld64_u(c, 0x1d28u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x422a844u);
    g_addsub_rs(c, 0x1039fu);
    if (COND_NE(c)) { goto L_422a85c; }
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422a868; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422a86c;
L_422a85c:;
    g_addi64(c, 0x177bu);
    g_st8_u(c, 0x2bfu);
    goto L_422a890;
L_422a868:;
    g_ld64_u(c, 0x6c8u);
L_422a86c:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_422a88c; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x177bu);
    g_addi64(c, 0x1294u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    goto L_422a890;
L_422a88c:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_422a890:;
    g_addi64(c, 0x182d6u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a810; }
L_422a8a0:;
    if (((c->x[26] >> 0) & 1) == 0) { goto L_422a8cc; }
    g_ld64_u(c, 0x23eau);
    c->x[9] = (uint64_t)(c->x[20] + c->x[27]);
    g_addsub_is(c, 0x4d3fu);
    g_ld64_u(c, 0x148u);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x148u);
    g_ldp64_d(c, 0xb7eb6u);
    if (COND_CS(c)) { goto L_422a8d8; }
    g_ld32_u(c, 0x27fau);
    goto L_422a924;
L_422a8cc:;
    g_ldp64_d(c, 0xb7eb6u);
    g_ld32_u(c, 0x27fau);
    goto L_422a924;
L_422a8d8:;
    g_ld32_u(c, 0x27fau);
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x2a9u);
L_422a8e4:;
    g_ld8_u(c, 0x12au);
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_422a914; }
    g_ld8_u(c, 0x10au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_422a900; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_422a904;
L_422a900:;
    g_ld64_u(c, 0x50au);
L_422a904:;
    g_addsub_rs(c, 0x1e15fu);
    if (COND_EQ(c)) { goto L_422a914; }
    g_addi64(c, 0x1694u);
    g_st8_u(c, 0x13fu);
L_422a914:;
    g_addi64(c, 0x18108u);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a8e4; }
L_422a924:;
    g_ld64_u(c, 0x23e8u);
    g_ld64_u(c, 0x108u);
    if (c->x[27] == 0) { goto L_422a948; }
    g_ld64_u(c, 0x1fe9u);
    g_addsub_rs(c, 0x1a51fu);
    g_mov64(c, 0x317u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a758; }
    goto L_422a948;
L_422a944:;
    g_ld64_u(c, 0x1bf5u);
L_422a948:;
    g_ld64_u(c, 0x1fe9u);
    g_addsub_rs(c, 0x1a51fu);
    g_ld64_u(c, 0xbe9u);
    if (COND_NE(c)) { goto L_422a964; }
    g_ld32_u(c, 0x128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st32_u(c, 0x128u);
L_422a964:;
    g_ld64_u(c, 0xfe0u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_EQ(c)) { goto L_422a98c; }
L_422a970:;
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_422a99c; }
    g_addi64(c, 0x182d6u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422a970; }
L_422a98c:;
    g_ld32_u(c, 0x128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x128u);
    goto L_422a9a0;
L_422a99c:;
    g_mov64(c, 0x2d3u);
L_422a9a0:;
    if (c->x[0] == 0) { goto L_422a9a8; }
    c->x[30] = 0x422a9a8ull; f_42cc1bc(c);
L_422a9a8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
    c->x[30] = 0x422a9d0ull; f_42c384c(c);
    goto L_422a9d4;
L_422a9d4:;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_422a9e4; }
    c->x[30] = 0x422a9e4ull; f_42cc1bc(c);
L_422a9e4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422a9ecull; f_42c384c(c);
    TAIL_CALL(f_422a9ec(c));
}
void f_422a9ec(Cpu *c) {
    FN_ENTER(0x422a9ecull);
L_422a9ec:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x317f3cu);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(0x45c0000ull);
    g_ldst_s(c, 0x1b80fbfu);
    c->x[24] = (uint64_t)(0x45c0000ull);
    g_mov64(c, 0x34u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3042b5u);
    c->x[22] = (uint32_t)(0x64u);
    v_st_s(c, 0xd413a0u);
    g_addi64(c, 0xb0277u);
    v_st_s(c, 0xcc13a0u);
    g_addi64(c, 0x307318u);
    v_st_s(c, 0xc413a0u);
L_422aa40:;
    g_ld64_u(c, 0x264u);
    g_addi64(c, 0x243e0u);
    g_addi64(c, 0x787a3u);
    g_ldst_s(c, 0x1a00bb9u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x422aa5cull; f_42ce68c(c);
    g_addi64(c, 0xa86e0u);
    g_addi64(c, 0x243e1u);
    c->x[30] = 0x422aa68ull; f_42cb03c(c);
    g_ld64_u(c, 0x264u);
    g_addi64(c, 0x243e0u);
    g_addi64(c, 0x787a3u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x422aa80ull; f_42ce68c(c);
    g_addi64(c, 0x243e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x422aa8cull; f_42cb03c(c);
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x182f7u);
    g_addsub_is(c, 0xef3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422aa40; }
    c->x[23] = (uint64_t)(0x45c0000ull);
    c->x[24] = (uint64_t)(0x45c0000ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x158275u);
    c->x[22] = (uint32_t)(0x64u);
    g_addi64(c, 0x30a2f7u);
    g_addi64(c, 0x30d318u);
L_422aab8:;
    g_ld64_u(c, 0x264u);
    g_addi64(c, 0x243e0u);
    g_addi64(c, 0x787a3u);
    g_ldst_s(c, 0x1980bb9u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x422aad4ull; f_42ce68c(c);
    g_addi64(c, 0x243e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x422aae0ull; f_42cb03c(c);
    g_ld64_u(c, 0x264u);
    g_addi64(c, 0x243e0u);
    g_addi64(c, 0x787a3u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x422aaf8ull; f_42ce68c(c);
    g_addi64(c, 0x1202a0u);
    g_addi64(c, 0x243e1u);
    c->x[30] = 0x422ab04ull; f_42cb03c(c);
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x182b5u);
    g_addsub_is(c, 0x18f3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422aab8; }
    c->x[21] = (uint64_t)(0x45c0000ull);
    g_ld64_u(c, 0x264u);
    g_addi64(c, 0x2c32b5u);
    c->x[22] = (uint32_t)(0x64u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x243e0u);
    g_addi64(c, 0x787a3u);
    g_mov64(c, 0x2a2u);
    g_ldst_s(c, 0x1900ba8u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x422ab40ull; f_42ce68c(c);
    g_addi64(c, 0x398260u);
    g_addi64(c, 0x243e1u);
    c->x[30] = 0x422ab4cull; f_42cb03c(c);
    g_ld64_u(c, 0x264u);
    c->x[8] = (uint32_t)(0xdu);
    g_addi64(c, 0x243e0u);
    g_addi64(c, 0x787a3u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1900ba8u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x422ab6cull; f_42ce68c(c);
    g_addi64(c, 0x3b0260u);
    g_addi64(c, 0x243e1u);
    c->x[30] = 0x422ab78ull; f_42cb03c(c);
    c->x[1] = (uint32_t)(0x63u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x3c8275u);
    c->x[30] = 0x422ab90ull; f_42bf4dc(c);
    g_ld8_u(c, 0xf2268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422aba0; }
    g_st16_u(c, 0x2bfu);
    goto L_422abac;
L_422aba0:;
    g_ld64_u(c, 0x1ee68u);
    g_st8_u(c, 0x11fu);
    g_st64_u(c, 0x1ea7fu);
L_422abac:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422abb8ull; f_42c31dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_addi64(c, 0x83e0u);
    v_st_s(c, 0x413e1u);
    g_st64_u(c, 0xaa8u);
    v_st_u(c, 0x12a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x422abdcull; f_42cbbdc(c);
    c->x[1] = (uint32_t)(0x72u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x3e0275u);
    c->x[30] = 0x422abf4ull; f_42bf4dc(c);
    g_ld8_u(c, 0xf8268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422ac04; }
    g_st16_u(c, 0x2bfu);
    goto L_422ac10;
L_422ac04:;
    g_ld64_u(c, 0x1fa68u);
    g_st8_u(c, 0x11fu);
    g_st64_u(c, 0x1f67fu);
L_422ac10:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422ac1cull; f_42c31dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_addi64(c, 0x83e0u);
    v_st_s(c, 0x413e1u);
    g_st64_u(c, 0xaa8u);
    v_st_u(c, 0x12a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x422ac40ull; f_42cbbdc(c);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x3f8275u);
    c->x[30] = 0x422ac58ull; f_42bf4dc(c);
    g_ld8_u(c, 0xfe268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422ac68; }
    g_st16_u(c, 0x2bfu);
    goto L_422ac74;
L_422ac68:;
    g_ld64_u(c, 0x20668u);
    g_st8_u(c, 0x11fu);
    g_st64_u(c, 0x2027fu);
L_422ac74:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422ac80ull; f_42c31dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_addi64(c, 0x83e0u);
    v_st_s(c, 0x413e1u);
    g_st64_u(c, 0xaa8u);
    v_st_u(c, 0x12a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x422aca4ull; f_42cbbdc(c);
    c->x[1] = (uint32_t)(0x58u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x410275u);
    c->x[30] = 0x422acbcull; f_42bf4dc(c);
    g_ld8_u(c, 0x104268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422accc; }
    g_st16_u(c, 0x2bfu);
    goto L_422acd8;
L_422accc:;
    g_ld64_u(c, 0x21268u);
    g_st8_u(c, 0x11fu);
    g_st64_u(c, 0x20e7fu);
L_422acd8:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422ace4ull; f_42c31dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_addi64(c, 0x83e0u);
    v_st_s(c, 0x413e1u);
    g_st64_u(c, 0xaa8u);
    v_st_u(c, 0x12a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x422ad08ull; f_42cbbdc(c);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3cu);
    g_addi64(c, 0x1103ffu);
    return;
    c->x[30] = 0x422ad28ull; f_41f3080(c);
    c->x[30] = 0x422ad2cull; f_41f3080(c);
    c->x[30] = 0x422ad30ull; f_41f3080(c);
    c->x[30] = 0x422ad34ull; f_41f3080(c);
    TAIL_CALL(f_422ad34(c));
}
void f_422ad34(Cpu *c) {
    FN_ENTER(0x422ad34ull);
L_422ad34:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2807ffu);
    g_addi64(c, 0x543fbu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x4369u);
    g_st64_u(c, 0x7e1u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1a80fbfu);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27ffu);
    g_addi64(c, 0x887a8u);
    g_st64_u(c, 0xfe9u);
    c->x[21] = (uint32_t)(0x64u);
    g_addi64(c, 0xec7b4u);
    g_addi64(c, 0x10369u);
    v_st_u(c, 0x5100u);
    c->x[28] = (uint32_t)(0u | 0x18u);
    v_st_u(c, 0x1100u);
    v_st_u(c, 0x3100u);
    g_st64_u(c, 0xbe9u);
L_422ad9c:;
    g_ld64_u(c, 0x264u);
    c->x[2] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0xec7a0u);
    g_ldst_s(c, 0x1900bbau);
    g_addi64(c, 0x887a3u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x304042u);
    c->x[30] = 0x422adbcull; f_42ce68c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27ffu);
    g_st64_u(c, 0x13f4u);
    c->x[30] = 0x422adccull; f_42cd6fc(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x543e0u);
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x483e3u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x422ade4ull; f_42bcdac(c);
    g_mov64(c, 0x18u);
    if (c->x[25] == 0) { goto L_422adf4; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x422adf4ull; f_42cd6fc(c);
L_422adf4:;
    g_addsub_is(c, 0x271fu);
    if (COND_EQ(c)) { goto L_422b9c4; }
    c->x[25] = (uint64_t)(c->x[19] + c->x[26] * c->x[28]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 61) & 1)) & 0xc000000000000000ull) | (c->x[24] & 0x3fffffffffffffffull));
    g_ldst_s(c, 0x8d328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422ae1c; }
    g_ld64_u(c, 0x328u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_422ae1c:;
    g_addsub_rs(c, 0x186c2u);
    if (COND_LS(c)) { goto L_422ae54; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422ae34; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422ae3c;
L_422ae34:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[26] * c->x[28]);
    g_ld64_u(c, 0x903u);
L_422ae3c:;
    g_mov64(c, 0x320u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422ae50ull; f_42c393c(c);
    g_ld8_u(c, 0x328u);
L_422ae54:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422ae60; }
    g_addi64(c, 0x4328u);
    goto L_422ae68;
L_422ae60:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[26] * c->x[28]);
    g_ld64_u(c, 0xd08u);
L_422ae68:;
    if (c->x[24] == 0) { goto L_422af28; }
    c->x[10] = (uint64_t)(ROR64(c->x[24], 62) & 0xfffffffffffffffcull);
    c->x[11] = (uint64_t)(c->x[27] + c->x[10]);
    g_addi64(c, 0x543e9u);
    g_addi64(c, 0x456bu);
    g_addi64(c, 0x454eu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[11] = (uint64_t)(ROR64(c->x[14], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x116cu);
    g_addsub_is(c, 0x10d9fu);
    g_mov64(c, 0x10bu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 2) & 0x3fffffffffffffffull);
    if (COND_CC(c)) { goto L_422af0c; }
    g_addi64(c, 0x543e9u);
    c->x[13] = (uint64_t)(c->x[12] & 0x7ffffffffffffff8ull);
    g_mov64(c, 0x10bu);
    if (c->x[13] == 0) { goto L_422af0c; }
    g_ld64_u(c, 0xfefu);
    c->x[11] = (uint64_t)(c->x[8] + c->x[14]);
    g_addi64(c, 0x416bu);
    g_addsub_rs(c, 0x1ad3fu);
    c->x[15] = (uint64_t)(c->x[15] + c->x[14]);
    g_csel(c, 0x217feeu);
    g_addsub_rs(c, 0x1bd1fu);
    if (COND_CS(c)) { goto L_422aed4; }
    g_mov64(c, 0x10bu);
    if (((c->x[14] >> 0) & 1) != 0) { goto L_422af0c; }
L_422aed4:;
    c->x[14] = (uint64_t)(ROR64(c->x[13], 62) & 0xfffffffffffffffcull);
    g_ld64_u(c, 0xbf0u);
    c->x[11] = (uint64_t)(c->x[8] + c->x[14]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[14]);
    g_addi64(c, 0x1010eu);
    g_mov64(c, 0x1afu);
L_422aeec:;
    v_ldp_p(c, 0x3fd4020u);
    g_addi64(c, 0x20210u);
    g_addi64(c, 0x85efu);
    v_stp_p(c, 0x3fd3820u);
    g_addi64(c, 0x201ceu);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_422aeec; }
    g_addsub_rs(c, 0x1b59fu);
    if (COND_EQ(c)) { goto L_422af20; }
L_422af0c:;
    c->x[12] = (uint64_t)(c->x[27] + (c->x[24] << 2));
L_422af10:;
    g_ldst_s(c, 0x4592du);
    g_ldst_s(c, 0x4496du);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422af10; }
L_422af20:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 2));
    g_addi64(c, 0x4108u);
L_422af28:;
    g_st32_u(c, 0x11fu);
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422af40; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x328u);
    goto L_422af48;
L_422af40:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[26] * c->x[28]);
    g_st64_u(c, 0x916u);
L_422af48:;
    g_ld64_u(c, 0x264u);
    c->x[2] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0xec7a0u);
    g_addi64(c, 0x887a3u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x307042u);
    c->x[30] = 0x422af64ull; f_42ce68c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27ffu);
    g_st64_u(c, 0x13f4u);
    c->x[30] = 0x422af74ull; f_42cd6fc(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x543e0u);
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x483e3u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x422af8cull; f_42bcdac(c);
    g_mov64(c, 0x18u);
    if (c->x[25] == 0) { goto L_422af9c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x422af9cull; f_42cd6fc(c);
L_422af9c:;
    g_addsub_is(c, 0x271fu);
    if (COND_EQ(c)) { goto L_422b9d0; }
    g_addi64(c, 0x7356u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[25] = (uint64_t)(c->x[19] + c->x[22] * c->x[28]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 61) & 1)) & 0xc000000000000000ull) | (c->x[24] & 0x3fffffffffffffffull));
    g_ldst_s(c, 0x8d328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422afc8; }
    g_ld64_u(c, 0x328u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_422afc8:;
    g_addsub_rs(c, 0x186e2u);
    if (COND_LS(c)) { goto L_422b004; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422afe0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422afec;
L_422afe0:;
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[28]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x903u);
L_422afec:;
    g_mov64(c, 0x320u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422b000ull; f_42c393c(c);
    g_ld8_u(c, 0x328u);
L_422b004:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b010; }
    g_addi64(c, 0x4328u);
    goto L_422b01c;
L_422b010:;
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[28]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0xd08u);
L_422b01c:;
    if (c->x[24] == 0) { goto L_422b0dc; }
    c->x[10] = (uint64_t)(ROR64(c->x[24], 62) & 0xfffffffffffffffcull);
    c->x[11] = (uint64_t)(c->x[27] + c->x[10]);
    g_addi64(c, 0x543e9u);
    g_addi64(c, 0x456bu);
    g_addi64(c, 0x454eu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[11] = (uint64_t)(ROR64(c->x[14], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x116cu);
    g_addsub_is(c, 0x10d9fu);
    g_mov64(c, 0x10bu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 2) & 0x3fffffffffffffffull);
    if (COND_CC(c)) { goto L_422b0c0; }
    g_addi64(c, 0x543e9u);
    c->x[13] = (uint64_t)(c->x[12] & 0x7ffffffffffffff8ull);
    g_mov64(c, 0x10bu);
    if (c->x[13] == 0) { goto L_422b0c0; }
    g_ld64_u(c, 0xfefu);
    c->x[11] = (uint64_t)(c->x[8] + c->x[14]);
    g_addi64(c, 0x416bu);
    g_addsub_rs(c, 0x1ad3fu);
    c->x[15] = (uint64_t)(c->x[15] + c->x[14]);
    g_csel(c, 0x217feeu);
    g_addsub_rs(c, 0x1bd1fu);
    if (COND_CS(c)) { goto L_422b088; }
    g_mov64(c, 0x10bu);
    if (((c->x[14] >> 0) & 1) != 0) { goto L_422b0c0; }
L_422b088:;
    c->x[14] = (uint64_t)(ROR64(c->x[13], 62) & 0xfffffffffffffffcull);
    g_ld64_u(c, 0xbf0u);
    c->x[11] = (uint64_t)(c->x[8] + c->x[14]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[14]);
    g_addi64(c, 0x1010eu);
    g_mov64(c, 0x1afu);
L_422b0a0:;
    v_ldp_p(c, 0x3fd4020u);
    g_addi64(c, 0x20210u);
    g_addi64(c, 0x85efu);
    v_stp_p(c, 0x3fd3820u);
    g_addi64(c, 0x201ceu);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_422b0a0; }
    g_addsub_rs(c, 0x1b59fu);
    if (COND_EQ(c)) { goto L_422b0d4; }
L_422b0c0:;
    c->x[12] = (uint64_t)(c->x[27] + (c->x[24] << 2));
L_422b0c4:;
    g_ldst_s(c, 0x4592du);
    g_ldst_s(c, 0x4496du);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422b0c4; }
L_422b0d4:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 2));
    g_addi64(c, 0x4108u);
L_422b0dc:;
    g_st32_u(c, 0x11fu);
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b0f4; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x328u);
    goto L_422b100;
L_422b0f4:;
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[28]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_st64_u(c, 0x917u);
L_422b100:;
    g_addi64(c, 0x135au);
    g_addsub_is(c, 0xef5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_422ad9c; }
    g_addi64(c, 0x543fbu);
    g_addi64(c, 0x4368u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0x64u);
    g_st64_u(c, 0xfe8u);
    g_addi64(c, 0x10368u);
    g_addi64(c, 0xec7b4u);
    c->x[28] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0xbe8u);
L_422b130:;
    g_ld64_u(c, 0x264u);
    c->x[2] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0xec7a0u);
    g_ldst_s(c, 0x1880bbau);
    g_addi64(c, 0x887a3u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x30a042u);
    c->x[30] = 0x422b150ull; f_42ce68c(c);
    g_ld64_u(c, 0x260u);
    g_stp64_d(c, 0x117ff4u);
    c->x[30] = 0x422b15cull; f_42cd6fc(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x543e0u);
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x483e3u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x422b174ull; f_42bcdac(c);
    g_mov64(c, 0x18u);
    if (c->x[25] == 0) { goto L_422b184; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x422b184ull; f_42cd6fc(c);
L_422b184:;
    g_addsub_is(c, 0x271fu);
    if (COND_EQ(c)) { goto L_422b9dc; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[26] * c->x[28]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 61) & 1)) & 0xc000000000000000ull) | (c->x[24] & 0x3fffffffffffffffull));
    g_addi64(c, 0x158119u);
    g_ld8_u(c, 0x56108u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422b1b0; }
    g_ld64_u(c, 0x328u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_422b1b0:;
    g_addsub_rs(c, 0x186c2u);
    if (COND_LS(c)) { goto L_422b1e8; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b1c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422b1d0;
L_422b1c8:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[26] * c->x[28]);
    g_ld64_u(c, 0xb103u);
L_422b1d0:;
    g_mov64(c, 0x320u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422b1e4ull; f_42c393c(c);
    g_ld8_u(c, 0x328u);
L_422b1e8:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b1f4; }
    g_addi64(c, 0x4328u);
    goto L_422b1fc;
L_422b1f4:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[26] * c->x[28]);
    g_ld64_u(c, 0xb508u);
L_422b1fc:;
    if (c->x[24] == 0) { goto L_422b2bc; }
    c->x[10] = (uint64_t)(ROR64(c->x[24], 62) & 0xfffffffffffffffcull);
    c->x[11] = (uint64_t)(c->x[27] + c->x[10]);
    g_addi64(c, 0x543e9u);
    g_addi64(c, 0x456bu);
    g_addi64(c, 0x454eu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[11] = (uint64_t)(ROR64(c->x[14], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x116cu);
    g_addsub_is(c, 0x10d9fu);
    g_mov64(c, 0x10bu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 2) & 0x3fffffffffffffffull);
    if (COND_CC(c)) { goto L_422b2a0; }
    g_addi64(c, 0x543e9u);
    c->x[13] = (uint64_t)(c->x[12] & 0x7ffffffffffffff8ull);
    g_mov64(c, 0x10bu);
    if (c->x[13] == 0) { goto L_422b2a0; }
    g_ld64_u(c, 0xfefu);
    c->x[11] = (uint64_t)(c->x[8] + c->x[14]);
    g_addi64(c, 0x416bu);
    g_addsub_rs(c, 0x1ad3fu);
    c->x[15] = (uint64_t)(c->x[15] + c->x[14]);
    g_csel(c, 0x217feeu);
    g_addsub_rs(c, 0x1bd1fu);
    if (COND_CS(c)) { goto L_422b268; }
    g_mov64(c, 0x10bu);
    if (((c->x[14] >> 0) & 1) != 0) { goto L_422b2a0; }
L_422b268:;
    c->x[14] = (uint64_t)(ROR64(c->x[13], 62) & 0xfffffffffffffffcull);
    g_ld64_u(c, 0xbf0u);
    c->x[11] = (uint64_t)(c->x[8] + c->x[14]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[14]);
    g_addi64(c, 0x1010eu);
    g_mov64(c, 0x1afu);
L_422b280:;
    v_ldp_p(c, 0x3fd4020u);
    g_addi64(c, 0x20210u);
    g_addi64(c, 0x85efu);
    v_stp_p(c, 0x3fd3820u);
    g_addi64(c, 0x201ceu);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_422b280; }
    g_addsub_rs(c, 0x1b59fu);
    if (COND_EQ(c)) { goto L_422b2b4; }
L_422b2a0:;
    c->x[12] = (uint64_t)(c->x[27] + (c->x[24] << 2));
L_422b2a4:;
    g_ldst_s(c, 0x4592du);
    g_ldst_s(c, 0x4496du);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422b2a4; }
L_422b2b4:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 2));
    g_addi64(c, 0x4108u);
L_422b2bc:;
    g_st32_u(c, 0x11fu);
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b2d4; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x328u);
    goto L_422b2dc;
L_422b2d4:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[26] * c->x[28]);
    g_st64_u(c, 0xb116u);
L_422b2dc:;
    g_ld64_u(c, 0x264u);
    c->x[2] = (uint64_t)(0x45c0000ull);
    g_addi64(c, 0xec7a0u);
    g_addi64(c, 0x887a3u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x30d042u);
    c->x[30] = 0x422b2f8ull; f_42ce68c(c);
    g_ld64_u(c, 0x260u);
    g_stp64_d(c, 0x117ff4u);
    c->x[30] = 0x422b304ull; f_42cd6fc(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x543e0u);
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x483e3u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x422b31cull; f_42bcdac(c);
    g_mov64(c, 0x18u);
    if (c->x[25] == 0) { goto L_422b32c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x422b32cull; f_42cd6fc(c);
L_422b32c:;
    g_addsub_is(c, 0x271fu);
    if (COND_EQ(c)) { goto L_422b9e8; }
    g_addi64(c, 0xc356u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[22] * c->x[28]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 61) & 1)) & 0xc000000000000000ull) | (c->x[24] & 0x3fffffffffffffffull));
    g_addi64(c, 0x158119u);
    g_ld8_u(c, 0x56108u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422b35c; }
    g_ld64_u(c, 0x328u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_422b35c:;
    g_addsub_rs(c, 0x186e2u);
    if (COND_LS(c)) { goto L_422b398; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b374; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422b380;
L_422b374:;
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[28]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0xb103u);
L_422b380:;
    g_mov64(c, 0x320u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422b394ull; f_42c393c(c);
    g_ld8_u(c, 0x328u);
L_422b398:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b3a4; }
    g_addi64(c, 0x4328u);
    goto L_422b3b0;
L_422b3a4:;
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[28]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0xb508u);
L_422b3b0:;
    if (c->x[24] == 0) { goto L_422b470; }
    c->x[10] = (uint64_t)(ROR64(c->x[24], 62) & 0xfffffffffffffffcull);
    c->x[11] = (uint64_t)(c->x[27] + c->x[10]);
    g_addi64(c, 0x543e9u);
    g_addi64(c, 0x456bu);
    g_addi64(c, 0x454eu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[11] = (uint64_t)(ROR64(c->x[14], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x116cu);
    g_addsub_is(c, 0x10d9fu);
    g_mov64(c, 0x10bu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 2) & 0x3fffffffffffffffull);
    if (COND_CC(c)) { goto L_422b454; }
    g_addi64(c, 0x543e9u);
    c->x[13] = (uint64_t)(c->x[12] & 0x7ffffffffffffff8ull);
    g_mov64(c, 0x10bu);
    if (c->x[13] == 0) { goto L_422b454; }
    g_ld64_u(c, 0xfefu);
    c->x[11] = (uint64_t)(c->x[8] + c->x[14]);
    g_addi64(c, 0x416bu);
    g_addsub_rs(c, 0x1ad3fu);
    c->x[15] = (uint64_t)(c->x[15] + c->x[14]);
    g_csel(c, 0x217feeu);
    g_addsub_rs(c, 0x1bd1fu);
    if (COND_CS(c)) { goto L_422b41c; }
    g_mov64(c, 0x10bu);
    if (((c->x[14] >> 0) & 1) != 0) { goto L_422b454; }
L_422b41c:;
    c->x[14] = (uint64_t)(ROR64(c->x[13], 62) & 0xfffffffffffffffcull);
    g_ld64_u(c, 0xbf0u);
    c->x[11] = (uint64_t)(c->x[8] + c->x[14]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[14]);
    g_addi64(c, 0x1010eu);
    g_mov64(c, 0x1afu);
L_422b434:;
    v_ldp_p(c, 0x3fd4020u);
    g_addi64(c, 0x20210u);
    g_addi64(c, 0x85efu);
    v_stp_p(c, 0x3fd3820u);
    g_addi64(c, 0x201ceu);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_422b434; }
    g_addsub_rs(c, 0x1b59fu);
    if (COND_EQ(c)) { goto L_422b468; }
L_422b454:;
    c->x[12] = (uint64_t)(c->x[27] + (c->x[24] << 2));
L_422b458:;
    g_ldst_s(c, 0x4592du);
    g_ldst_s(c, 0x4496du);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422b458; }
L_422b468:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 2));
    g_addi64(c, 0x4108u);
L_422b470:;
    g_st32_u(c, 0x11fu);
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b488; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x328u);
    goto L_422b494;
L_422b488:;
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[28]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_st64_u(c, 0xb117u);
L_422b494:;
    g_addi64(c, 0x135au);
    g_addsub_is(c, 0x18f5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_422b130; }
    g_ld64_u(c, 0x264u);
    c->x[2] = (uint64_t)(0x45c0000ull);
    c->x[21] = (uint32_t)(0x64u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x2c3042u);
    g_addi64(c, 0xec7a0u);
    g_addi64(c, 0x887a3u);
    g_ldst_s(c, 0x1800ba8u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0xec7b4u);
    c->x[30] = 0x422b4ccull; f_42ce68c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27ffu);
    g_st64_u(c, 0x1ff4u);
    c->x[30] = 0x422b4dcull; f_42cd6fc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x543e0u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x483e3u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x422b4f4ull; f_42bcdac(c);
    g_mov64(c, 0x15u);
    if (c->x[22] == 0) { goto L_422b504; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422b504ull; f_42cd6fc(c);
L_422b504:;
    g_addsub_is(c, 0x26bfu);
    if (COND_EQ(c)) { goto L_422b9f4; }
    g_ld8_u(c, 0xe6268u);
    g_addi64(c, 0x398276u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 61) & 1)) & 0xc000000000000000ull) | (c->x[21] & 0x3fffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422b52c; }
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_422b52c:;
    g_addsub_rs(c, 0x18682u);
    if (COND_LS(c)) { goto L_422b560; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b544; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422b548;
L_422b544:;
    g_ld64_u(c, 0x1d263u);
L_422b548:;
    g_mov64(c, 0x2c0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422b55cull; f_42c393c(c);
    g_ld8_u(c, 0x2c8u);
L_422b560:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b56c; }
    g_addi64(c, 0x42c8u);
    goto L_422b570;
L_422b56c:;
    g_ld64_u(c, 0x1d668u);
L_422b570:;
    if (c->x[21] == 0) { goto L_422b634; }
    c->x[15] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x543e9u);
    g_addi64(c, 0x45eau);
    c->x[9] = (uint64_t)(c->x[9] + c->x[15]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x114du);
    g_addi64(c, 0x543ebu);
    g_addi64(c, 0x4529u);
    g_addsub_is(c, 0x10dbfu);
    c->x[9] = (uint64_t)(c->x[9] - c->x[11]);
    g_mov64(c, 0x10cu);
    g_addi64(c, 0x543eau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    if (COND_CC(c)) { goto L_422b618; }
    g_addi64(c, 0x543eau);
    c->x[14] = (uint64_t)(c->x[13] & 0x7ffffffffffffff8ull);
    g_mov64(c, 0x10cu);
    if (c->x[14] == 0) { goto L_422b618; }
    c->x[12] = (uint64_t)(c->x[8] + c->x[15]);
    g_addsub_rs(c, 0x1b15fu);
    c->x[16] = (uint64_t)(c->x[10] + c->x[15]);
    g_csel(c, 0x217fefu);
    g_addsub_rs(c, 0x1c11fu);
    if (COND_CS(c)) { goto L_422b5dc; }
    g_mov64(c, 0x10cu);
    if (((c->x[15] >> 0) & 1) != 0) { goto L_422b618; }
L_422b5dc:;
    c->x[15] = (uint64_t)(ROR64(c->x[14], 62) & 0xfffffffffffffffcull);
    c->x[12] = (uint64_t)(c->x[8] + c->x[15]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[15]);
    g_addi64(c, 0x543efu);
    g_addi64(c, 0x101efu);
    g_addi64(c, 0x10110u);
    g_mov64(c, 0x1d1u);
L_422b5f8:;
    v_ldp_p(c, 0x3fd3c20u);
    g_addi64(c, 0x201efu);
    g_addi64(c, 0x8631u);
    v_stp_p(c, 0x3fd4020u);
    g_addi64(c, 0x20210u);
    if (c->x[17] != 0) { __asm__ volatile("" ::: "memory"); goto L_422b5f8; }
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_422b62c; }
L_422b618:;
    c->x[11] = (uint64_t)(c->x[11] + (c->x[21] << 2));
L_422b61c:;
    g_ldst_s(c, 0x4594du);
    g_ldst_s(c, 0x4498du);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422b61c; }
L_422b62c:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x4108u);
L_422b634:;
    g_st32_u(c, 0x11fu);
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b64c; }
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2c8u);
    goto L_422b650;
L_422b64c:;
    g_st64_u(c, 0x1d274u);
L_422b650:;
    g_ld64_u(c, 0x264u);
    c->x[2] = (uint64_t)(0x45c0000ull);
    c->x[21] = (uint32_t)(0x64u);
    c->x[8] = (uint32_t)(0xdu);
    g_addi64(c, 0x2c3042u);
    g_addi64(c, 0xec7a0u);
    g_addi64(c, 0x887a3u);
    g_ldst_s(c, 0x1800ba8u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0xec7b4u);
    c->x[30] = 0x422b67cull; f_42ce68c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27ffu);
    g_st64_u(c, 0x1ff4u);
    c->x[30] = 0x422b68cull; f_42cd6fc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x543e0u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x483e3u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x422b6a4ull; f_42bcdac(c);
    g_mov64(c, 0x15u);
    if (c->x[22] == 0) { goto L_422b6b4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422b6b4ull; f_42cd6fc(c);
L_422b6b4:;
    g_addsub_is(c, 0x26bfu);
    if (COND_EQ(c)) { goto L_422ba00; }
    g_ld8_u(c, 0xec268u);
    g_addi64(c, 0x3b0276u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 61) & 1)) & 0xc000000000000000ull) | (c->x[21] & 0x3fffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422b6dc; }
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_422b6dc:;
    g_addsub_rs(c, 0x18682u);
    if (COND_LS(c)) { goto L_422b710; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b6f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422b6f8;
L_422b6f4:;
    g_ld64_u(c, 0x1de63u);
L_422b6f8:;
    g_mov64(c, 0x2c0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422b70cull; f_42c393c(c);
    g_ld8_u(c, 0x2c8u);
L_422b710:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b71c; }
    g_addi64(c, 0x42c8u);
    goto L_422b720;
L_422b71c:;
    g_ld64_u(c, 0x1e268u);
L_422b720:;
    if (c->x[21] == 0) { goto L_422b7e4; }
    c->x[15] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x543e9u);
    g_addi64(c, 0x45eau);
    c->x[9] = (uint64_t)(c->x[9] + c->x[15]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x114du);
    g_addi64(c, 0x543ebu);
    g_addi64(c, 0x4529u);
    g_addsub_is(c, 0x10dbfu);
    c->x[9] = (uint64_t)(c->x[9] - c->x[11]);
    g_mov64(c, 0x10cu);
    g_addi64(c, 0x543eau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    if (COND_CC(c)) { goto L_422b7c8; }
    g_addi64(c, 0x543eau);
    c->x[14] = (uint64_t)(c->x[13] & 0x7ffffffffffffff8ull);
    g_mov64(c, 0x10cu);
    if (c->x[14] == 0) { goto L_422b7c8; }
    c->x[12] = (uint64_t)(c->x[8] + c->x[15]);
    g_addsub_rs(c, 0x1b15fu);
    c->x[16] = (uint64_t)(c->x[10] + c->x[15]);
    g_csel(c, 0x217fefu);
    g_addsub_rs(c, 0x1c11fu);
    if (COND_CS(c)) { goto L_422b78c; }
    g_mov64(c, 0x10cu);
    if (((c->x[15] >> 0) & 1) != 0) { goto L_422b7c8; }
L_422b78c:;
    c->x[15] = (uint64_t)(ROR64(c->x[14], 62) & 0xfffffffffffffffcull);
    c->x[12] = (uint64_t)(c->x[8] + c->x[15]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[15]);
    g_addi64(c, 0x543efu);
    g_addi64(c, 0x101efu);
    g_addi64(c, 0x10110u);
    g_mov64(c, 0x1d1u);
L_422b7a8:;
    v_ldp_p(c, 0x3fd3c20u);
    g_addi64(c, 0x201efu);
    g_addi64(c, 0x8631u);
    v_stp_p(c, 0x3fd4020u);
    g_addi64(c, 0x20210u);
    if (c->x[17] != 0) { __asm__ volatile("" ::: "memory"); goto L_422b7a8; }
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_422b7dc; }
L_422b7c8:;
    c->x[11] = (uint64_t)(c->x[11] + (c->x[21] << 2));
L_422b7cc:;
    g_ldst_s(c, 0x4594du);
    g_ldst_s(c, 0x4498du);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422b7cc; }
L_422b7dc:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x4108u);
L_422b7e4:;
    g_st32_u(c, 0x11fu);
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b7fc; }
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2c8u);
    goto L_422b800;
L_422b7fc:;
    g_st64_u(c, 0x1de74u);
L_422b800:;
    g_ld64_u(c, 0x7f4u);
    c->x[1] = (uint32_t)(0x63u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3c8275u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x422b81cull; f_42be1ec(c);
    g_ld8_u(c, 0xf2268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b830; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_422b83c;
L_422b830:;
    g_ld64_u(c, 0x1ee68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1ea7fu);
L_422b83c:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422b848ull; f_42cba0c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x1be8u);
    v_ld_u(c, 0x53e0u);
    g_addi64(c, 0x203e0u);
    v_st_u(c, 0x53e1u);
    g_st64_u(c, 0xaa8u);
    v_st_u(c, 0x12a0u);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x422b86cull; f_42c5f9c(c);
    c->x[1] = (uint32_t)(0x72u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x3e0275u);
    c->x[30] = 0x422b884ull; f_42be1ec(c);
    g_ld8_u(c, 0xf8268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b898; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_422b8a4;
L_422b898:;
    g_ld64_u(c, 0x1fa68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1f67fu);
L_422b8a4:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422b8b0ull; f_42cba0c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x1be8u);
    v_ld_u(c, 0x53e0u);
    g_addi64(c, 0x203e0u);
    v_st_u(c, 0x53e1u);
    g_st64_u(c, 0xaa8u);
    v_st_u(c, 0x12a0u);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x422b8d4ull; f_42c5f9c(c);
    g_addi64(c, 0x203e8u);
    c->x[1] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x3f8275u);
    c->x[30] = 0x422b8ecull; f_42be1ec(c);
    g_ld8_u(c, 0xfe268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b900; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_422b90c;
L_422b900:;
    g_ld64_u(c, 0x20668u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x2027fu);
L_422b90c:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422b918ull; f_42cba0c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x1be8u);
    v_ld_u(c, 0x53e0u);
    g_addi64(c, 0x203e0u);
    v_st_u(c, 0x53e1u);
    g_st64_u(c, 0xaa8u);
    v_st_u(c, 0x12a0u);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x422b93cull; f_42c5f9c(c);
    c->x[1] = (uint32_t)(0x58u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x410275u);
    c->x[30] = 0x422b954ull; f_42be1ec(c);
    g_ld8_u(c, 0x104268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422b968; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_422b974;
L_422b968:;
    g_ld64_u(c, 0x21268u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x20e7fu);
L_422b974:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422b980ull; f_42cba0c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x1be8u);
    v_ld_u(c, 0x53e0u);
    g_addi64(c, 0x203e0u);
    v_st_u(c, 0x53e1u);
    g_st64_u(c, 0xaa8u);
    v_st_u(c, 0x12a0u);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x422b9a4ull; f_42c5f9c(c);
    g_addi64(c, 0x2803ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_422b9c4:;
    c->x[0] = 0x45c02efull;
    c->x[30] = 0x422b9d0ull; f_42c3e2c(c);
L_422b9d0:;
    c->x[0] = 0x45c02efull;
    c->x[30] = 0x422b9dcull; f_42c3e2c(c);
L_422b9dc:;
    c->x[0] = 0x45c02efull;
    c->x[30] = 0x422b9e8ull; f_42c3e2c(c);
L_422b9e8:;
    c->x[0] = 0x45c02efull;
    c->x[30] = 0x422b9f4ull; f_42c3e2c(c);
L_422b9f4:;
    c->x[0] = 0x45c02efull;
    c->x[30] = 0x422ba00ull; f_42c3e2c(c);
L_422ba00:;
    c->x[0] = 0x45c02efull;
    c->x[30] = 0x422ba0cull; f_42c3e2c(c);
    c->x[30] = 0x422ba10ull; f_41f3080(c);
    c->x[30] = 0x422ba14ull; f_41f3080(c);
    c->x[30] = 0x422ba18ull; f_41f3080(c);
    c->x[30] = 0x422ba1cull; f_41f3080(c);
    c->x[30] = 0x422ba20ull; f_41f3080(c);
    c->x[30] = 0x422ba24ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_422babc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422ba34ull; f_42cd6fc(c);
    goto L_422babc;
    c->x[30] = 0x422ba3cull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_422babc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422ba4cull; f_42cd6fc(c);
    goto L_422babc;
    c->x[30] = 0x422ba54ull; f_41f3080(c);
    c->x[30] = 0x422ba58ull; f_41f3080(c);
    c->x[30] = 0x422ba5cull; f_41f3080(c);
    c->x[30] = 0x422ba60ull; f_41f3080(c);
    c->x[30] = 0x422ba64ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[25] == 0) { goto L_422babc; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x422ba74ull; f_42cd6fc(c);
    goto L_422babc;
    c->x[30] = 0x422ba7cull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[25] == 0) { goto L_422babc; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x422ba8cull; f_42cd6fc(c);
    goto L_422babc;
    c->x[30] = 0x422ba94ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[25] == 0) { goto L_422babc; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x422baa4ull; f_42cd6fc(c);
    goto L_422babc;
    c->x[30] = 0x422baacull; f_41f3080(c);
    g_mov64(c, 0x13u);
    if (c->x[25] == 0) { goto L_422babc; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x422babcull; f_42cd6fc(c);
L_422babc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422bac4ull; f_42c384c(c);
    c->x[30] = 0x422bac8ull; f_41f3080(c);
    TAIL_CALL(f_422bac8(c));
}
void f_422bac8(Cpu *c) {
    FN_ENTER(0x422bac8ull);
L_422bac8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d908u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x422baf0ull; f_42bdacc(c);
    g_ld64_r(c, 8, 0x46beb10u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_422bb14; }
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_422bb14; }
    c->x[30] = 0x422bb14ull; f_42bdf9c(c);
L_422bb14:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c4e8c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422bb30ull; f_42bd2fc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422bb38ull; f_41f3080(c);
    TAIL_CALL(f_422bb38(c));
}
void f_422bb38(Cpu *c) {
    FN_ENTER(0x422bb38ull);
L_422bb38:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x68108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x422bb60ull; f_42bdacc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c4e8c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422bb7cull; f_42c51ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422bb84ull; f_41f3080(c);
    TAIL_CALL(f_422bb84(c));
}
void f_422bb84(Cpu *c) {
    FN_ENTER(0x422bb84ull);
L_422bb84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x13u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_422bbbc; }
    g_ld8_u(c, 0x109u);
    g_ld64_u(c, 0x50au);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82969u);
    g_addsub_is(c, 0x8d3fu);
    g_csel(c, 0x20ffe9u);
    goto L_422bbc0;
L_422bbbc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_422bbc0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422bc1c; }
    if ((uint32_t)c->x[10] != 0) { goto L_422beec; }
    if ((uint32_t)c->x[9] == 0) { goto L_422bde0; }
    g_ld8_u(c, 0x10au);
    g_ldp64_d(c, 0x3216cu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    c->x[13] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x28a16au);
    g_csel(c, 0x831acu);
    g_addsub_is(c, 0x6d9fu);
    if (COND_EQ(c)) { goto L_422bde0; }
    c->x[11] = (uint64_t)(c->x[10] + c->x[12]);
    g_addsub_is(c, 0x8d9fu);
    if (COND_NE(c)) { goto L_422bc68; }
    g_ld8_u(c, 0x94cu);
    g_ld16_u(c, 0x14du);
    g_ld8_u(c, 0xd4eu);
    g_ldst_s(c, 0x1ff016cu);
    g_ldst_s(c, 0x1fd056du);
    g_st8_u(c, 0x14eu);
    goto L_422bde0;
L_422bc1c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[5] & 0xffu);
    g_addsub_is(c, 0x895fu);
    if (COND_HI(c)) { goto L_422beec; }
    c->x[11] = 0x45c0050ull;
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x422bc3cu: goto L_422bc3c; case 0x422bcacu: goto L_422bcac; case 0x422bcd8u: goto L_422bcd8; case 0x422bd0cu: goto L_422bd0c; case 0x422bd40u: goto L_422bd40; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_422bc3c:;
    c->x[11] = (uint32_t)(0x4000000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x203u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_st32_u(c, 0x26bu);
    if ((uint32_t)c->x[10] == 0) { goto L_422bef8; }
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_422bef8; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_422beec; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422bef8; }
    goto L_422bfc4;
L_422bc68:;
    g_addi64(c, 0x314cu);
    c->x[12] = (uint64_t)(c->x[11] - c->x[12]);
    g_addsub_is(c, 0x6d9fu);
    if (COND_NE(c)) { goto L_422bd74; }
    g_ld8_u(c, 0xd4bu);
    g_ld8_u(c, 0x14cu);
    g_ld8_u(c, 0x114du);
    g_ld8_u(c, 0x94eu);
    g_st8_u(c, 0x14bu);
    g_st8_u(c, 0xd4cu);
    g_ld8_u(c, 0x54bu);
    g_ld8_u(c, 0x154cu);
    g_st8_u(c, 0x54du);
    g_st8_u(c, 0x154eu);
    g_st8_u(c, 0x114bu);
    g_st8_u(c, 0x94cu);
    goto L_422bde0;
L_422bcac:;
    c->x[11] = (uint32_t)(0u | 0x3u);
    c->x[12] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422bf04; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422bf0c; }
    if ((uint32_t)c->x[10] == 0) { goto L_422bd34; }
    goto L_422beec;
L_422bcd8:;
    c->x[11] = (uint32_t)(0u | 0x2u);
    c->x[12] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422bf58; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422bf88; }
    if ((uint32_t)c->x[10] != 0) { goto L_422beec; }
    c->x[8] = (uint32_t)(0u | 0x400u);
    g_ldst_s(c, 0x10668u);
    goto L_422bef8;
L_422bd0c:;
    c->x[11] = (uint32_t)(0u | 0x3u);
    c->x[12] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422bf04; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422bf0c; }
    if ((uint32_t)c->x[10] != 0) { goto L_422beec; }
L_422bd34:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x10668u);
    goto L_422bef8;
L_422bd40:;
    c->x[11] = (uint32_t)(0u | 0x2u);
    c->x[12] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422bf1c; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422bf24; }
    if ((uint32_t)c->x[10] != 0) { goto L_422beec; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_ldst_s(c, 0x10668u);
    goto L_422bef8;
L_422bd74:;
    c->x[13] = (uint32_t)(0u | 0x3u);
L_422bd78:;
    g_mov64(c, 0x1aeu);
    g_mov64(c, 0x18du);
    c->x[12] = (uint64_t)(sdiv64(c->x[14], c->x[13]));
    c->x[12] = (uint64_t)(c->x[14] - c->x[12] * c->x[13]);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_422bd78; }
    if (c->x[13] == 0) { goto L_422bde0; }
    c->x[12] = (uint64_t)(c->x[10] + c->x[13]);
    c->x[13] = (uint32_t)(0u | 0x3u);
L_422bd98:;
    g_ldst_s(c, 0x1ffd18eu);
    g_addi64(c, 0x3191u);
    g_mov64(c, 0x190u);
L_422bda4:;
    g_mov64(c, 0x22fu);
    g_mov64(c, 0x1f2u);
    c->x[17] = (uint64_t)(c->x[11] - c->x[15]);
    c->x[1] = (uint64_t)(c->x[13] - c->x[17]);
    g_ldst_s(c, 0x35240u);
    g_addsub_is(c, 0x6e3fu);
    c->x[17] = (uint64_t)(c->x[10] + c->x[1]);
    g_st8_u(c, 0x200u);
    g_csel(c, 0xe4651u);
    g_addsub_rs(c, 0x1b23fu);
    g_mov64(c, 0x1f0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422bda4; }
    g_addsub_rs(c, 0x1a99fu);
    g_st8_u(c, 0x1eeu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422bd98; }
L_422bde0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[5] & 0xffu);
    g_addsub_is(c, 0x895fu);
    if (COND_HI(c)) { goto L_422beec; }
    c->x[11] = 0x45c0064ull;
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x422be00u: goto L_422be00; case 0x422be2cu: goto L_422be2c; case 0x422be58u: goto L_422be58; case 0x422be8cu: goto L_422be8c; case 0x422beb8u: goto L_422beb8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_422be00:;
    c->x[11] = (uint32_t)(0x2000000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x403u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_st32_u(c, 0x26bu);
    if ((uint32_t)c->x[10] == 0) { goto L_422bef8; }
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_422bef8; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_422beec; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422bef8; }
    goto L_422bfc4;
L_422be2c:;
    c->x[11] = (uint32_t)(0u | 0x4u);
    c->x[12] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422bf14; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422bf2c; }
    if ((uint32_t)c->x[10] != 0) { goto L_422beec; }
    goto L_422bf4c;
L_422be58:;
    c->x[11] = (uint32_t)(0u | 0x3u);
    c->x[12] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422bfa8; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422bfb0; }
    if ((uint32_t)c->x[10] != 0) { goto L_422beec; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x10668u);
    goto L_422bef8;
L_422be8c:;
    c->x[11] = (uint32_t)(0u | 0x4u);
    c->x[12] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422bf14; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422bf34; }
    if ((uint32_t)c->x[10] != 0) { goto L_422beec; }
    goto L_422bf4c;
L_422beb8:;
    c->x[11] = (uint32_t)(0u | 0x4u);
    c->x[12] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422bfb8; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422bfe0; }
    if ((uint32_t)c->x[10] != 0) { goto L_422beec; }
    c->x[8] = (uint32_t)(0u | 0x300u);
    g_ldst_s(c, 0x10668u);
    goto L_422bef8;
L_422beec:;
    c->x[8] = (uint32_t)(0x4000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x302u);
    g_st32_u(c, 0x268u);
L_422bef8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_422bf04:;
    c->x[10] = (uint32_t)(0x201u);
    goto L_422bf5c;
L_422bf0c:;
    c->x[10] = (uint32_t)(0u | 0x2u);
    goto L_422bf8c;
L_422bf14:;
    c->x[10] = (uint32_t)(0x102u);
    goto L_422bfe4;
L_422bf1c:;
    c->x[10] = (uint32_t)(0u | 0x300u);
    goto L_422bf8c;
L_422bf24:;
    c->x[10] = (uint32_t)(0x103u);
    goto L_422bf5c;
L_422bf2c:;
    c->x[10] = (uint32_t)(0u | 0x200u);
    goto L_422bfbc;
L_422bf34:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422bf4c; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422bf4cull; f_42bf89c(c);
L_422bf4c:;
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_ldst_s(c, 0x10668u);
    __asm__ volatile("" ::: "memory"); goto L_422bef8;
L_422bf58:;
    c->x[10] = (uint32_t)(0x104u);
L_422bf5c:;
    g_ldst_s(c, 0x1066au);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_422bef8; }
    g_ld8_u(c, 0x109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422c004; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1529u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_st8_u(c, 0x10au);
    g_st8_u(c, 0x53fu);
    __asm__ volatile("" ::: "memory"); goto L_422bef8;
L_422bf88:;
    c->x[10] = (uint32_t)(0u | 0x400u);
L_422bf8c:;
    g_ldst_s(c, 0x1066au);
    if (((c->x[9] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422bef8; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c70cc(c));
L_422bfa8:;
    c->x[10] = (uint32_t)(0x401u);
    goto L_422bfe4;
L_422bfb0:;
    c->x[10] = (uint32_t)(0u | 0x4u);
    goto L_422bfbc;
L_422bfb8:;
    c->x[10] = (uint32_t)(0u | 0x3u);
L_422bfbc:;
    g_ldst_s(c, 0x1066au);
    if (((c->x[9] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422bef8; }
L_422bfc4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bf89c(c));
L_422bfe0:;
    c->x[10] = (uint32_t)(0x301u);
L_422bfe4:;
    g_ldst_s(c, 0x1066au);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_422bef8; }
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c887c(c));
L_422c004:;
    g_ldp64_d(c, 0x32149u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x509u);
    g_ldst_x(c, 0x18255fu);
    __asm__ volatile("" ::: "memory"); goto L_422bef8;
}
void f_422c018(Cpu *c) {
    FN_ENTER(0x422c018ull);
L_422c018:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x13u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_422c050; }
    g_ld8_u(c, 0x109u);
    g_ld64_u(c, 0x50au);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82969u);
    g_addsub_is(c, 0x8d3fu);
    g_csel(c, 0x20ffe9u);
    goto L_422c054;
L_422c050:;
    c->x[9] = (uint32_t)(0u | 0u);
L_422c054:;
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422c0b0; }
    if ((uint32_t)c->x[10] != 0) { goto L_422c370; }
    if ((uint32_t)c->x[9] == 0) { goto L_422c264; }
    g_ld8_u(c, 0x10au);
    g_addi64(c, 0x410du);
    g_ldp64_d(c, 0x3216cu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    c->x[14] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82daau);
    g_csel(c, 0x831ccu);
    g_addsub_is(c, 0x6d9fu);
    if (COND_EQ(c)) { goto L_422c264; }
    c->x[11] = (uint64_t)(c->x[10] + (c->x[12] << 2));
    g_addsub_is(c, 0x8d9fu);
    if (COND_NE(c)) { goto L_422c0fc; }
    g_ld64_u(c, 0x14cu);
    g_ldp32_d(c, 0x529cdu);
    g_ldst_s(c, 0x1f40d6cu);
    g_ldst_s(c, 0x1fc096du);
    g_st32_u(c, 0x14eu);
    goto L_422c264;
L_422c0b0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[5] & 0xffu);
    g_addsub_is(c, 0x895fu);
    if (COND_HI(c)) { goto L_422c370; }
    c->x[11] = 0x45c0078ull;
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x422c0d0u: goto L_422c0d0; case 0x422c130u: goto L_422c130; case 0x422c15cu: goto L_422c15c; case 0x422c190u: goto L_422c190; case 0x422c1c4u: goto L_422c1c4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_422c0d0:;
    c->x[11] = (uint32_t)(0x4000000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x203u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_st32_u(c, 0x26bu);
    if ((uint32_t)c->x[10] == 0) { goto L_422c37c; }
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_422c37c; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_422c370; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422c37c; }
    goto L_422c448;
L_422c0fc:;
    g_addi64(c, 0xc14cu);
    c->x[12] = (uint64_t)(c->x[11] - c->x[12]);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[12], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0x6d9fu);
    if (COND_NE(c)) { goto L_422c1f8; }
    g_ldp32_d(c, 0x5298bu);
    g_ldp32_d(c, 0x129cdu);
    g_st32_u(c, 0x14cu);
    g_ldp32_d(c, 0x9298fu);
    g_stp32_d(c, 0x729cdu);
    g_st32_u(c, 0x154bu);
    g_stp32_d(c, 0x3298fu);
    goto L_422c264;
L_422c130:;
    c->x[11] = (uint32_t)(0u | 0x3u);
    c->x[12] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422c388; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422c390; }
    if ((uint32_t)c->x[10] == 0) { goto L_422c1b8; }
    goto L_422c370;
L_422c15c:;
    c->x[11] = (uint32_t)(0u | 0x2u);
    c->x[12] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422c3dc; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422c40c; }
    if ((uint32_t)c->x[10] != 0) { goto L_422c370; }
    c->x[8] = (uint32_t)(0u | 0x400u);
    g_ldst_s(c, 0x10668u);
    goto L_422c37c;
L_422c190:;
    c->x[11] = (uint32_t)(0u | 0x3u);
    c->x[12] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422c388; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422c390; }
    if ((uint32_t)c->x[10] != 0) { goto L_422c370; }
L_422c1b8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x10668u);
    goto L_422c37c;
L_422c1c4:;
    c->x[11] = (uint32_t)(0u | 0x2u);
    c->x[12] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422c3a0; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422c3a8; }
    if ((uint32_t)c->x[10] != 0) { goto L_422c370; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_ldst_s(c, 0x10668u);
    goto L_422c37c;
L_422c1f8:;
    c->x[13] = (uint32_t)(0u | 0x3u);
L_422c1fc:;
    g_mov64(c, 0x1aeu);
    g_mov64(c, 0x18du);
    c->x[12] = (uint64_t)(sdiv64(c->x[14], c->x[13]));
    c->x[12] = (uint64_t)(c->x[14] - c->x[12] * c->x[13]);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_422c1fc; }
    if (c->x[13] == 0) { goto L_422c264; }
    c->x[12] = (uint64_t)(c->x[10] + (c->x[13] << 2));
    c->x[13] = (uint32_t)(0u | 0x3u);
L_422c21c:;
    g_ldst_s(c, 0x1fcd98eu);
    g_addi64(c, 0xc191u);
    g_mov64(c, 0x190u);
L_422c228:;
    g_mov64(c, 0x22fu);
    c->x[17] = (uint64_t)(c->x[11] - c->x[15]);
    g_addsub_is(c, 0x18e3fu);
    g_mov64(c, 0x1f2u);
    c->x[17] = (uint64_t)(c->x[13] - (c->x[17] >> 2));
    g_ldst_s(c, 0xc5a40u);
    c->x[17] = (uint64_t)(c->x[10] + (c->x[17] << 2));
    g_st32_u(c, 0x200u);
    g_csel(c, 0xe4651u);
    g_addsub_rs(c, 0x1b23fu);
    g_mov64(c, 0x1f0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422c228; }
    g_addsub_rs(c, 0x1a99fu);
    g_st32_u(c, 0x1eeu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422c21c; }
L_422c264:;
    c->x[10] = (uint32_t)((uint32_t)c->x[5] & 0xffu);
    g_addsub_is(c, 0x895fu);
    if (COND_HI(c)) { goto L_422c370; }
    c->x[11] = 0x45c008cull;
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x422c284u: goto L_422c284; case 0x422c2b0u: goto L_422c2b0; case 0x422c2dcu: goto L_422c2dc; case 0x422c310u: goto L_422c310; case 0x422c33cu: goto L_422c33c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_422c284:;
    c->x[11] = (uint32_t)(0x2000000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x403u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_st32_u(c, 0x26bu);
    if ((uint32_t)c->x[10] == 0) { goto L_422c37c; }
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_422c37c; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_422c370; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422c37c; }
    goto L_422c448;
L_422c2b0:;
    c->x[11] = (uint32_t)(0u | 0x4u);
    c->x[12] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422c398; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422c3b0; }
    if ((uint32_t)c->x[10] != 0) { goto L_422c370; }
    goto L_422c3d0;
L_422c2dc:;
    c->x[11] = (uint32_t)(0u | 0x3u);
    c->x[12] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422c42c; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422c434; }
    if ((uint32_t)c->x[10] != 0) { goto L_422c370; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x10668u);
    goto L_422c37c;
L_422c310:;
    c->x[11] = (uint32_t)(0u | 0x4u);
    c->x[12] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422c398; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422c3b8; }
    if ((uint32_t)c->x[10] != 0) { goto L_422c370; }
    goto L_422c3d0;
L_422c33c:;
    c->x[11] = (uint32_t)(0u | 0x4u);
    c->x[12] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_addsub_is(c, 0x495fu);
    g_st8_u(c, 0x26bu);
    g_st8_u(c, 0xe6cu);
    if (COND_EQ(c)) { goto L_422c43c; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_422c464; }
    if ((uint32_t)c->x[10] != 0) { goto L_422c370; }
    c->x[8] = (uint32_t)(0u | 0x300u);
    g_ldst_s(c, 0x10668u);
    goto L_422c37c;
L_422c370:;
    c->x[8] = (uint32_t)(0x4000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x302u);
    g_st32_u(c, 0x268u);
L_422c37c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_422c388:;
    c->x[10] = (uint32_t)(0x201u);
    goto L_422c3e0;
L_422c390:;
    c->x[10] = (uint32_t)(0u | 0x2u);
    goto L_422c410;
L_422c398:;
    c->x[10] = (uint32_t)(0x102u);
    goto L_422c468;
L_422c3a0:;
    c->x[10] = (uint32_t)(0u | 0x300u);
    goto L_422c410;
L_422c3a8:;
    c->x[10] = (uint32_t)(0x103u);
    goto L_422c3e0;
L_422c3b0:;
    c->x[10] = (uint32_t)(0u | 0x200u);
    goto L_422c440;
L_422c3b8:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422c3d0; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422c3d0ull; f_42c287c(c);
L_422c3d0:;
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_ldst_s(c, 0x10668u);
    __asm__ volatile("" ::: "memory"); goto L_422c37c;
L_422c3dc:;
    c->x[10] = (uint32_t)(0x104u);
L_422c3e0:;
    g_ldst_s(c, 0x1066au);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_422c37c; }
    g_ld8_u(c, 0x109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422c488; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1529u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_st8_u(c, 0x10au);
    g_st32_u(c, 0x53fu);
    __asm__ volatile("" ::: "memory"); goto L_422c37c;
L_422c40c:;
    c->x[10] = (uint32_t)(0u | 0x400u);
L_422c410:;
    g_ldst_s(c, 0x1066au);
    if (((c->x[9] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422c37c; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42be4cc(c));
L_422c42c:;
    c->x[10] = (uint32_t)(0x401u);
    goto L_422c468;
L_422c434:;
    c->x[10] = (uint32_t)(0u | 0x4u);
    goto L_422c440;
L_422c43c:;
    c->x[10] = (uint32_t)(0u | 0x3u);
L_422c440:;
    g_ldst_s(c, 0x1066au);
    if (((c->x[9] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422c37c; }
L_422c448:;
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c287c(c));
L_422c464:;
    c->x[10] = (uint32_t)(0x301u);
L_422c468:;
    g_ldst_s(c, 0x1066au);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_422c37c; }
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42ccebc(c));
L_422c488:;
    g_ldp64_d(c, 0x32149u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x509u);
    g_ldst_x(c, 0x59255fu);
    __asm__ volatile("" ::: "memory"); goto L_422c37c;
}
void f_422c49c(Cpu *c) {
    FN_ENTER(0x422c49cull);
L_422c49c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46bf000ull);
    c->x[20] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x630294u);
    g_addi64(c, 0x8280u);
    g_ld64_u(c, 0xa75u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422c500; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422c4dcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_422c500; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422c4f4ull; f_42c95dc(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422c500ull; f_42c01cc(c);
L_422c500:;
    g_ld64_r(c, 8, 0x475e630u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_422c518; }
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x422c518ull; f_42bdacc(c);
L_422c518:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c4e8c(c));
    g_mov64(c, 0x15u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x422c538ull; f_42c520c(c);
    goto L_422c540;
    g_mov64(c, 0x15u);
L_422c540:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422c548ull; f_42c51ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x422c550ull; f_41f3080(c);
    TAIL_CALL(f_422c550(c));
}
void f_422c550(Cpu *c) {
    FN_ENTER(0x422c550ull);
L_422c550:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c564ull; f_42c11cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c574(Cpu *c) {
    FN_ENTER(0x422c574ull);
L_422c574:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c588ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c598(Cpu *c) {
    FN_ENTER(0x422c598ull);
L_422c598:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c5acull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c5bc(Cpu *c) {
    FN_ENTER(0x422c5bcull);
L_422c5bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c5d0ull; f_42c11cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c5e0(Cpu *c) {
    FN_ENTER(0x422c5e0ull);
L_422c5e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c5f4ull; f_42c11cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c604(Cpu *c) {
    FN_ENTER(0x422c604ull);
L_422c604:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c618ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c628(Cpu *c) {
    FN_ENTER(0x422c628ull);
L_422c628:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c63cull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c64c(Cpu *c) {
    FN_ENTER(0x422c64cull);
L_422c64c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c660ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c670(Cpu *c) {
    FN_ENTER(0x422c670ull);
L_422c670:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c684ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c694(Cpu *c) {
    FN_ENTER(0x422c694ull);
L_422c694:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c6a8ull; f_42c11cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c6b8(Cpu *c) {
    FN_ENTER(0x422c6b8ull);
L_422c6b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c6ccull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c6dc(Cpu *c) {
    FN_ENTER(0x422c6dcull);
L_422c6dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422c6f0ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422c700(Cpu *c) {
    FN_ENTER(0x422c700ull);
L_422c700:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x2f8280u);
    c->x[30] = 0x422c71cull; f_42cbbdc(c);
    g_addi64(c, 0x2e0280u);
    g_addi64(c, 0x1c0293u);
    c->x[30] = 0x422c728ull; f_42cbbdc(c);
    g_addi64(c, 0x2c8280u);
    c->x[30] = 0x422c730ull; f_42cbbdc(c);
    g_addi64(c, 0x2b0280u);
    c->x[30] = 0x422c738ull; f_42cbbdc(c);
    g_addi64(c, 0x298280u);
    c->x[30] = 0x422c740ull; f_42cbbdc(c);
    g_addi64(c, 0x280280u);
    c->x[30] = 0x422c748ull; f_42cbbdc(c);
    g_addi64(c, 0x268280u);
    c->x[30] = 0x422c750ull; f_42cbbdc(c);
    g_addi64(c, 0x250280u);
    c->x[30] = 0x422c758ull; f_42cbbdc(c);
    g_addi64(c, 0x238280u);
    c->x[30] = 0x422c760ull; f_42cbbdc(c);
    g_addi64(c, 0x220280u);
    c->x[30] = 0x422c768ull; f_42cbbdc(c);
    g_addi64(c, 0x208280u);
    c->x[30] = 0x422c770ull; f_42cbbdc(c);
    g_addi64(c, 0x1f0280u);
    c->x[30] = 0x422c778ull; f_42cbbdc(c);
    g_addi64(c, 0x1d8280u);
    c->x[30] = 0x422c780ull; f_42cbbdc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42cbbdc(c));
}
void f_422c790(Cpu *c) {
    FN_ENTER(0x422c790ull);
L_422c790:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x448280u);
    c->x[30] = 0x422c7acull; f_42c5f9c(c);
    g_addi64(c, 0x430280u);
    g_addi64(c, 0x310293u);
    c->x[30] = 0x422c7b8ull; f_42c5f9c(c);
    g_addi64(c, 0x418280u);
    c->x[30] = 0x422c7c0ull; f_42c5f9c(c);
    g_addi64(c, 0x400280u);
    c->x[30] = 0x422c7c8ull; f_42c5f9c(c);
    g_addi64(c, 0x3e8280u);
    c->x[30] = 0x422c7d0ull; f_42c5f9c(c);
    g_addi64(c, 0x3d0280u);
    c->x[30] = 0x422c7d8ull; f_42c5f9c(c);
    g_addi64(c, 0x3b8280u);
    c->x[30] = 0x422c7e0ull; f_42c5f9c(c);
    g_addi64(c, 0x3a0280u);
    c->x[30] = 0x422c7e8ull; f_42c5f9c(c);
    g_addi64(c, 0x388280u);
    c->x[30] = 0x422c7f0ull; f_42c5f9c(c);
    g_addi64(c, 0x370280u);
    c->x[30] = 0x422c7f8ull; f_42c5f9c(c);
    g_addi64(c, 0x358280u);
    c->x[30] = 0x422c800ull; f_42c5f9c(c);
    g_addi64(c, 0x340280u);
    c->x[30] = 0x422c808ull; f_42c5f9c(c);
    g_addi64(c, 0x328280u);
    c->x[30] = 0x422c810ull; f_42c5f9c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c5f9c(c));
}
void f_422c820(Cpu *c) {
    FN_ENTER(0x422c820ull);
L_422c820:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x688280u);
    c->x[30] = 0x422c83cull; f_42cbbdc(c);
    g_addi64(c, 0x670280u);
    g_addi64(c, 0x460293u);
    c->x[30] = 0x422c848ull; f_42cbbdc(c);
    g_addi64(c, 0x658280u);
    c->x[30] = 0x422c850ull; f_42cbbdc(c);
    g_addi64(c, 0x640280u);
    c->x[30] = 0x422c858ull; f_42cbbdc(c);
    g_addi64(c, 0x628280u);
    c->x[30] = 0x422c860ull; f_42cbbdc(c);
    g_addi64(c, 0x610280u);
    c->x[30] = 0x422c868ull; f_42cbbdc(c);
    g_addi64(c, 0x5f8280u);
    c->x[30] = 0x422c870ull; f_42cbbdc(c);
    g_addi64(c, 0x5e0280u);
    c->x[30] = 0x422c878ull; f_42cbbdc(c);
    g_addi64(c, 0x5c8280u);
    c->x[30] = 0x422c880ull; f_42cbbdc(c);
    g_addi64(c, 0x5b0280u);
    c->x[30] = 0x422c888ull; f_42cbbdc(c);
    g_addi64(c, 0x598280u);
    c->x[30] = 0x422c890ull; f_42cbbdc(c);
    g_addi64(c, 0x580280u);
    c->x[30] = 0x422c898ull; f_42cbbdc(c);
    g_addi64(c, 0x568280u);
    c->x[30] = 0x422c8a0ull; f_42cbbdc(c);
    g_addi64(c, 0x550280u);
    c->x[30] = 0x422c8a8ull; f_42cbbdc(c);
    g_addi64(c, 0x538280u);
    c->x[30] = 0x422c8b0ull; f_42cbbdc(c);
    g_addi64(c, 0x520280u);
    c->x[30] = 0x422c8b8ull; f_42cbbdc(c);
    g_addi64(c, 0x508280u);
    c->x[30] = 0x422c8c0ull; f_42cbbdc(c);
    g_addi64(c, 0x4f0280u);
    c->x[30] = 0x422c8c8ull; f_42cbbdc(c);
    g_addi64(c, 0x4d8280u);
    c->x[30] = 0x422c8d0ull; f_42cbbdc(c);
    g_addi64(c, 0x4c0280u);
    c->x[30] = 0x422c8d8ull; f_42cbbdc(c);
    g_addi64(c, 0x4a8280u);
    c->x[30] = 0x422c8e0ull; f_42cbbdc(c);
    g_addi64(c, 0x490280u);
    c->x[30] = 0x422c8e8ull; f_42cbbdc(c);
    g_addi64(c, 0x478280u);
    c->x[30] = 0x422c8f0ull; f_42cbbdc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42cbbdc(c));
}
void f_422c900(Cpu *c) {
    FN_ENTER(0x422c900ull);
L_422c900:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0x8c8280u);
    c->x[30] = 0x422c91cull; f_42c5f9c(c);
    g_addi64(c, 0x8b0280u);
    g_addi64(c, 0x6a0293u);
    c->x[30] = 0x422c928ull; f_42c5f9c(c);
    g_addi64(c, 0x898280u);
    c->x[30] = 0x422c930ull; f_42c5f9c(c);
    g_addi64(c, 0x880280u);
    c->x[30] = 0x422c938ull; f_42c5f9c(c);
    g_addi64(c, 0x868280u);
    c->x[30] = 0x422c940ull; f_42c5f9c(c);
    g_addi64(c, 0x850280u);
    c->x[30] = 0x422c948ull; f_42c5f9c(c);
    g_addi64(c, 0x838280u);
    c->x[30] = 0x422c950ull; f_42c5f9c(c);
    g_addi64(c, 0x820280u);
    c->x[30] = 0x422c958ull; f_42c5f9c(c);
    g_addi64(c, 0x808280u);
    c->x[30] = 0x422c960ull; f_42c5f9c(c);
    g_addi64(c, 0x7f0280u);
    c->x[30] = 0x422c968ull; f_42c5f9c(c);
    g_addi64(c, 0x7d8280u);
    c->x[30] = 0x422c970ull; f_42c5f9c(c);
    g_addi64(c, 0x7c0280u);
    c->x[30] = 0x422c978ull; f_42c5f9c(c);
    g_addi64(c, 0x7a8280u);
    c->x[30] = 0x422c980ull; f_42c5f9c(c);
    g_addi64(c, 0x790280u);
    c->x[30] = 0x422c988ull; f_42c5f9c(c);
    g_addi64(c, 0x778280u);
    c->x[30] = 0x422c990ull; f_42c5f9c(c);
    g_addi64(c, 0x760280u);
    c->x[30] = 0x422c998ull; f_42c5f9c(c);
    g_addi64(c, 0x748280u);
    c->x[30] = 0x422c9a0ull; f_42c5f9c(c);
    g_addi64(c, 0x730280u);
    c->x[30] = 0x422c9a8ull; f_42c5f9c(c);
    g_addi64(c, 0x718280u);
    c->x[30] = 0x422c9b0ull; f_42c5f9c(c);
    g_addi64(c, 0x700280u);
    c->x[30] = 0x422c9b8ull; f_42c5f9c(c);
    g_addi64(c, 0x6e8280u);
    c->x[30] = 0x422c9c0ull; f_42c5f9c(c);
    g_addi64(c, 0x6d0280u);
    c->x[30] = 0x422c9c8ull; f_42c5f9c(c);
    g_addi64(c, 0x6b8280u);
    c->x[30] = 0x422c9d0ull; f_42c5f9c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c5f9c(c));
}
void f_422c9e0(Cpu *c) {
    FN_ENTER(0x422c9e0ull);
L_422c9e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0xb08280u);
    c->x[30] = 0x422c9fcull; f_42cbbdc(c);
    g_addi64(c, 0xaf0280u);
    g_addi64(c, 0x8e0293u);
    c->x[30] = 0x422ca08ull; f_42cbbdc(c);
    g_addi64(c, 0xad8280u);
    c->x[30] = 0x422ca10ull; f_42cbbdc(c);
    g_addi64(c, 0xac0280u);
    c->x[30] = 0x422ca18ull; f_42cbbdc(c);
    g_addi64(c, 0xaa8280u);
    c->x[30] = 0x422ca20ull; f_42cbbdc(c);
    g_addi64(c, 0xa90280u);
    c->x[30] = 0x422ca28ull; f_42cbbdc(c);
    g_addi64(c, 0xa78280u);
    c->x[30] = 0x422ca30ull; f_42cbbdc(c);
    g_addi64(c, 0xa60280u);
    c->x[30] = 0x422ca38ull; f_42cbbdc(c);
    g_addi64(c, 0xa48280u);
    c->x[30] = 0x422ca40ull; f_42cbbdc(c);
    g_addi64(c, 0xa30280u);
    c->x[30] = 0x422ca48ull; f_42cbbdc(c);
    g_addi64(c, 0xa18280u);
    c->x[30] = 0x422ca50ull; f_42cbbdc(c);
    g_addi64(c, 0xa00280u);
    c->x[30] = 0x422ca58ull; f_42cbbdc(c);
    g_addi64(c, 0x9e8280u);
    c->x[30] = 0x422ca60ull; f_42cbbdc(c);
    g_addi64(c, 0x9d0280u);
    c->x[30] = 0x422ca68ull; f_42cbbdc(c);
    g_addi64(c, 0x9b8280u);
    c->x[30] = 0x422ca70ull; f_42cbbdc(c);
    g_addi64(c, 0x9a0280u);
    c->x[30] = 0x422ca78ull; f_42cbbdc(c);
    g_addi64(c, 0x988280u);
    c->x[30] = 0x422ca80ull; f_42cbbdc(c);
    g_addi64(c, 0x970280u);
    c->x[30] = 0x422ca88ull; f_42cbbdc(c);
    g_addi64(c, 0x958280u);
    c->x[30] = 0x422ca90ull; f_42cbbdc(c);
    g_addi64(c, 0x940280u);
    c->x[30] = 0x422ca98ull; f_42cbbdc(c);
    g_addi64(c, 0x928280u);
    c->x[30] = 0x422caa0ull; f_42cbbdc(c);
    g_addi64(c, 0x910280u);
    c->x[30] = 0x422caa8ull; f_42cbbdc(c);
    g_addi64(c, 0x8f8280u);
    c->x[30] = 0x422cab0ull; f_42cbbdc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42cbbdc(c));
}
void f_422cac0(Cpu *c) {
    FN_ENTER(0x422cac0ull);
L_422cac0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475e630ull;
    g_addi64(c, 0xd48280u);
    c->x[30] = 0x422cadcull; f_42c5f9c(c);
    g_addi64(c, 0xd30280u);
    g_addi64(c, 0xb20293u);
    c->x[30] = 0x422cae8ull; f_42c5f9c(c);
    g_addi64(c, 0xd18280u);
    c->x[30] = 0x422caf0ull; f_42c5f9c(c);
    g_addi64(c, 0xd00280u);
    c->x[30] = 0x422caf8ull; f_42c5f9c(c);
    g_addi64(c, 0xce8280u);
    c->x[30] = 0x422cb00ull; f_42c5f9c(c);
    g_addi64(c, 0xcd0280u);
    c->x[30] = 0x422cb08ull; f_42c5f9c(c);
    g_addi64(c, 0xcb8280u);
    c->x[30] = 0x422cb10ull; f_42c5f9c(c);
    g_addi64(c, 0xca0280u);
    c->x[30] = 0x422cb18ull; f_42c5f9c(c);
    g_addi64(c, 0xc88280u);
    c->x[30] = 0x422cb20ull; f_42c5f9c(c);
    g_addi64(c, 0xc70280u);
    c->x[30] = 0x422cb28ull; f_42c5f9c(c);
    g_addi64(c, 0xc58280u);
    c->x[30] = 0x422cb30ull; f_42c5f9c(c);
    g_addi64(c, 0xc40280u);
    c->x[30] = 0x422cb38ull; f_42c5f9c(c);
    g_addi64(c, 0xc28280u);
    c->x[30] = 0x422cb40ull; f_42c5f9c(c);
    g_addi64(c, 0xc10280u);
    c->x[30] = 0x422cb48ull; f_42c5f9c(c);
    g_addi64(c, 0xbf8280u);
    c->x[30] = 0x422cb50ull; f_42c5f9c(c);
    g_addi64(c, 0xbe0280u);
    c->x[30] = 0x422cb58ull; f_42c5f9c(c);
    g_addi64(c, 0xbc8280u);
    c->x[30] = 0x422cb60ull; f_42c5f9c(c);
    g_addi64(c, 0xbb0280u);
    c->x[30] = 0x422cb68ull; f_42c5f9c(c);
    g_addi64(c, 0xb98280u);
    c->x[30] = 0x422cb70ull; f_42c5f9c(c);
    g_addi64(c, 0xb80280u);
    c->x[30] = 0x422cb78ull; f_42c5f9c(c);
    g_addi64(c, 0xb68280u);
    c->x[30] = 0x422cb80ull; f_42c5f9c(c);
    g_addi64(c, 0xb50280u);
    c->x[30] = 0x422cb88ull; f_42c5f9c(c);
    g_addi64(c, 0xb38280u);
    c->x[30] = 0x422cb90ull; f_42c5f9c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c5f9c(c));
}
void f_422cba0(Cpu *c) {
    FN_ENTER(0x422cba0ull);
L_422cba0:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0xa68u);
    c->x[21] = (uint64_t)(c->x[23] - c->x[20]);
    g_ld64_u(c, 0x276u);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[21], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    g_addsub_rs(c, 0x1da71fu);
    if (COND_LS(c)) { goto L_422cc20; }
    if (c->x[22] == 0) { goto L_422ccbc; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_422cc08; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_422cc08:;
    g_addi64(c, 0x20268u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_422cca8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422cc1cull; f_42c054c(c);
    goto L_422ccac;
L_422cc20:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addsub_rs(c, 0x1eb1fu);
    g_csel(c, 0xc5d15u);
    c->x[2] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[25] == 0) { goto L_422cc50; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memmove(c);
L_422cc50:;
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_LS(c)) { goto L_422cc80; }
    c->x[20] = (uint64_t)(c->x[23] - c->x[21]);
    g_addsub_is(c, 0x2e9fu);
    if (COND_LT(c)) { goto L_422cd48; }
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20]);
    goto L_422cd44;
L_422cc80:;
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[25] << 3));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_422cd48; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    goto L_422cd44;
L_422cca8:;
    g_st8_u(c, 0x4027fu);
L_422ccac:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
L_422ccbc:;
    c->x[9] = (uint64_t)(ROR64(c->x[24], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_422cd60; }
    c->x[10] = (uint64_t)(0ull | 0xffffffffffffffeull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_422cd10; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x316u);
    if (COND_CC(c)) { goto L_422ccf0; }
    g_mov64(c, 0x116u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_422cd60; }
L_422ccf0:;
    g_addsub_is(c, 0x38edfu);
    if (COND_HI(c)) { goto L_422cd14; }
    g_ld8_u(c, 0x40268u);
    if ((uint32_t)c->x[8] != 0) { goto L_422cd14; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x20260u);
    g_st8_u(c, 0x40268u);
    goto L_422cd1c;
L_422cd10:;
    c->x[22] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_422cd14:;
    c->x[0] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x422cd1cull; f_42be70c(c);
L_422cd1c:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_stp64_d(c, 0x14c00u);
    g_addsub_is(c, 0x2ebfu);
    g_st64_u(c, 0xa68u);
    if (COND_LT(c)) { goto L_422cd48; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[24] << 3));
L_422cd44:;
    g_st64_u(c, 0x668u);
L_422cd48:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_422cd60:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422cd68ull; f_42c7e1c(c);
    TAIL_CALL(f_422cd68(c));
}
void f_422cd68(Cpu *c) {
    FN_ENTER(0x422cd68ull);
L_422cd68:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ldp64_d(c, 0x34d28u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_422cdf8; }
    g_mov64(c, 0x276u);
    g_ldst_s(c, 0x205ecau);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[11] != 0) { goto L_422cea4; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[10] = (uint64_t)(0ull | 0xffffffffffffffeull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1a97fu);
    if (COND_HI(c)) { goto L_422ce14; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a517u);
    if (c->x[23] == 0) { goto L_422ce24; }
    g_addsub_is(c, 0x38effu);
    if (COND_HI(c)) { goto L_422ce18; }
    g_ld8_u(c, 0x40268u);
    if ((uint32_t)c->x[8] != 0) { goto L_422ce18; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_st8_u(c, 0x40268u);
    goto L_422ce28;
L_422cdf8:;
    g_st64_u(c, 0x11fu);
    g_addi64(c, 0x1694u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_422cdf8; }
    goto L_422ce90;
L_422ce14:;
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_422ce18:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x422ce20ull; f_42be70c(c);
    goto L_422ce28;
L_422ce24:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_422ce28:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 3));
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    g_mov64(c, 0x118u);
L_422ce34:;
    g_addi64(c, 0x1694u);
    g_ldst_s(c, 0x84f1fu);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_422ce34; }
    g_ldp64_d(c, 0x14d34u);
    c->x[2] = (uint64_t)(c->x[9] - c->x[20]);
    c->x[21] = (uint64_t)(c->x[8] - c->x[2]);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_422ce60; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_422ce60:;
    g_stp64_d(c, 0x14f15u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_422ce90; }
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422ce8c; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_42c054c(c));
L_422ce8c:;
    g_st8_u(c, 0x4027fu);
L_422ce90:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_422cea4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422ceacull; f_42c7e1c(c);
    TAIL_CALL(f_422ceac(c));
}
void f_422ceac(Cpu *c) {
    FN_ENTER(0x422ceacull);
L_422ceac:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x32121u);
    g_ld64_u(c, 0x10au);
    c->x[0] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_422cecc; }
    g_ld64_u(c, 0x8u);
    g_ldst_x(c, 0x1b8501u);
L_422cecc:;
    TAIL_CALL(rt_br(c, 1));
}
void f_422ced0(Cpu *c) {
    FN_ENTER(0x422ced0ull);
L_422ced0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[21]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull | 0x3ffffffffffffff0ull);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_CC(c)) { goto L_422cf14; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x422cf10ull; f_42ccf4c(c);
    goto L_422cf28;
L_422cf14:;
    g_addsub_is(c, 0x8edfu);
    if (COND_HI(c)) { goto L_422cf28; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_ldst_s(c, 0x44268u);
    goto L_422cf50;
L_422cf28:;
    g_addi64(c, 0x42c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0x3ull);
    if (c->x[9] != 0) { goto L_422d00c; }
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[0] = (uint64_t)(ROR64(c->x[23], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x422cf40ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0x34c16u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x13u);
L_422cf50:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_422cfb4; }
    g_addi64(c, 0x4688u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x10d1fu);
    if (COND_CC(c)) { goto L_422cf98; }
    c->x[11] = (uint64_t)(c->x[8] & 0x7ffffffffffffff8ull);
    if (c->x[11] == 0) { goto L_422cf98; }
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    g_addi64(c, 0x4129u);
    c->x[10] = (uint64_t)(c->x[21] + c->x[9]);
    g_addsub_rs(c, 0x1aa7fu);
    if (COND_CS(c)) { goto L_422cfd0; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_LS(c)) { goto L_422cfd0; }
L_422cf98:;
    g_mov64(c, 0x2a9u);
    g_mov64(c, 0x26au);
L_422cfa0:;
    g_ldst_s(c, 0x4592bu);
    g_ldst_s(c, 0x4494bu);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422cfa0; }
L_422cfb0:;
    c->x[19] = (uint64_t)(c->x[19] + (c->x[8] << 2));
L_422cfb4:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ld64_u(c, 0xbf7u);
    g_addi64(c, 0x503ffu);
    return;
L_422cfd0:;
    c->x[10] = (uint64_t)(ROR64(c->x[11], 62) & 0xfffffffffffffffcull);
    c->x[9] = (uint64_t)(c->x[21] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x1026cu);
    g_addi64(c, 0x102adu);
    g_mov64(c, 0x16eu);
L_422cfe8:;
    v_ldp_p(c, 0x3fd3420u);
    g_addi64(c, 0x201adu);
    g_addi64(c, 0x85ceu);
    v_stp_p(c, 0x3fd3020u);
    g_addi64(c, 0x2018cu);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_422cfe8; }
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422cfa0; }
    __asm__ volatile("" ::: "memory"); goto L_422cfb0;
L_422d00c:;
    c->x[1] = 0x45c0441ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x422d01cull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ld64_u(c, 0x4e908u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x422d034ull; f_42c2dac(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422d040ull; f_42c058c(c);
    g_st64_u(c, 0x274u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x66c42u);
    c->x[30] = 0x422d05cull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x422d068ull; f_42c949c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d070ull; f_42c384c(c);
    TAIL_CALL(f_422d070(c));
}
void f_422d070(Cpu *c) {
    FN_ENTER(0x422d070ull);
L_422d070:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d908u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x422d098ull; f_42bdacc(c);
    g_ld64_r(c, 8, 0x46beb10u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_422d0bc; }
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_422d0bc; }
    c->x[30] = 0x422d0bcull; f_42bdf9c(c);
L_422d0bc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d0c4ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d0e0ull; f_42bd2fc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422d0e8ull; f_41f3080(c);
    TAIL_CALL(f_422d0e8(c));
}
void f_422d0e8(Cpu *c) {
    FN_ENTER(0x422d0e8ull);
L_422d0e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x68108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x422d110ull; f_42bdacc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d118ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d134ull; f_42c51ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422d13cull; f_41f3080(c);
    TAIL_CALL(f_422d13c(c));
}
void f_422d13c(Cpu *c) {
    FN_ENTER(0x422d13cull);
L_422d13c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x53u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422d1e0; }
    c->x[30] = 0x422d170ull; f_42bd53c(c);
    c->x[24] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x630318u);
    g_addi64(c, 0x8300u);
    g_ld32_u(c, 0x2f9u);
    g_st32_u(c, 0x2ffu);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422d1b8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422d194u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422d1b8; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422d1acull; f_42c95dc(c);
    g_ldst_s(c, 0x84f00u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x422d1b8ull; f_42c01cc(c);
L_422d1b8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x422d1c8ull; f_42cc83c(c);
    g_ld32_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_422d1d4; }
    g_st32_u(c, 0x2f9u);
L_422d1d4:;
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_422d204; }
L_422d1e0:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_422d1e8:;
    g_st32_u(c, 0x268u);
L_422d1ec:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_422d204:;
    g_addsub_is(c, 0x4491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422d1ec; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addsub_is(c, 0xc1fu);
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_csel(c, 0x1e2520u);
    __asm__ volatile("" ::: "memory"); goto L_422d1e8;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8300u);
    c->x[30] = 0x422d22cull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d234ull; f_42c384c(c);
    TAIL_CALL(f_422d234(c));
}
void f_422d234(Cpu *c) {
    FN_ENTER(0x422d234ull);
L_422d234:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x53u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422d2d8; }
    c->x[30] = 0x422d268ull; f_42bd53c(c);
    c->x[24] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x630318u);
    g_addi64(c, 0x8300u);
    g_ld32_u(c, 0x2f9u);
    g_st32_u(c, 0x2ffu);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422d2b0; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422d28cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_422d2b0; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422d2a4ull; f_42c95dc(c);
    g_ldst_s(c, 0x84f00u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x422d2b0ull; f_42c01cc(c);
L_422d2b0:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x422d2c0ull; f_42cc83c(c);
    g_ld32_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_422d2cc; }
    g_st32_u(c, 0x2f9u);
L_422d2cc:;
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_422d2fc; }
L_422d2d8:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_422d2e0:;
    g_st32_u(c, 0x268u);
L_422d2e4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_422d2fc:;
    g_addsub_is(c, 0x4491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422d2e4; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addsub_is(c, 0xc1fu);
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_csel(c, 0x1e2520u);
    __asm__ volatile("" ::: "memory"); goto L_422d2e0;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8300u);
    c->x[30] = 0x422d324ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d32cull; f_42c384c(c);
    TAIL_CALL(f_422d32c(c));
}
void f_422d32c(Cpu *c) {
    FN_ENTER(0x422d32cull);
L_422d32c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x53u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422d3dc; }
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_422d3dc; }
    c->x[30] = 0x422d36cull; f_42bd53c(c);
    c->x[24] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x630318u);
    g_addi64(c, 0x8300u);
    g_ld32_u(c, 0x2f9u);
    g_st32_u(c, 0x2ffu);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422d3b4; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422d390u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422d3b4; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422d3a8ull; f_42c95dc(c);
    g_ldst_s(c, 0x84f00u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x422d3b4ull; f_42c01cc(c);
L_422d3b4:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x422d3c4ull; f_42c39ec(c);
    g_ld32_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_422d3d0; }
    g_st32_u(c, 0x2f9u);
L_422d3d0:;
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_422d400; }
L_422d3dc:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint32_t)(0u | 0u);
L_422d3e4:;
    g_st32_u(c, 0x268u);
L_422d3e8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_422d400:;
    c->x[9] = (uint64_t)(ROR64(c->x[0], 16) & 0xffffffffffffull);
    if (c->x[9] != 0) { goto L_422d410; }
    g_addsub_is(c, 0x4491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422d3e8; }
L_422d410:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint32_t)(0u | 0xffffu);
    __asm__ volatile("" ::: "memory"); goto L_422d3e4;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8300u);
    c->x[30] = 0x422d428ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d430ull; f_42c384c(c);
    TAIL_CALL(f_422d430(c));
}
void f_422d430(Cpu *c) {
    FN_ENTER(0x422d430ull);
L_422d430:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x53u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422d4e0; }
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_422d4e0; }
    c->x[30] = 0x422d470ull; f_42bd53c(c);
    c->x[24] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x630318u);
    g_addi64(c, 0x8300u);
    g_ld32_u(c, 0x2f9u);
    g_st32_u(c, 0x2ffu);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422d4b8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422d494u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422d4b8; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422d4acull; f_42c95dc(c);
    g_ldst_s(c, 0x84f00u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x422d4b8ull; f_42c01cc(c);
L_422d4b8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x422d4c8ull; f_42c39ec(c);
    g_ld32_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_422d4d4; }
    g_st32_u(c, 0x2f9u);
L_422d4d4:;
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_422d504; }
L_422d4e0:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint32_t)(0u | 0u);
L_422d4e8:;
    g_st32_u(c, 0x268u);
L_422d4ec:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_422d504:;
    c->x[9] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    if (c->x[9] != 0) { goto L_422d514; }
    g_addsub_is(c, 0x4491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422d4ec; }
L_422d514:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint32_t)(0xffffffffu);
    __asm__ volatile("" ::: "memory"); goto L_422d4e8;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8300u);
    c->x[30] = 0x422d52cull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d534ull; f_42c384c(c);
    TAIL_CALL(f_422d534(c));
}
void f_422d534(Cpu *c) {
    FN_ENTER(0x422d534ull);
L_422d534:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x53u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422d5e4; }
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_422d5e4; }
    c->x[30] = 0x422d574ull; f_42bd53c(c);
    c->x[24] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x630318u);
    g_addi64(c, 0x8300u);
    g_ld32_u(c, 0x2f9u);
    g_st32_u(c, 0x2ffu);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422d5bc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422d598u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422d5bc; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422d5b0ull; f_42c95dc(c);
    g_ldst_s(c, 0x84f00u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x422d5bcull; f_42c01cc(c);
L_422d5bc:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x422d5ccull; f_42c39ec(c);
    g_ld32_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_422d5d8; }
    g_st32_u(c, 0x2f9u);
L_422d5d8:;
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_422d608; }
L_422d5e4:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_422d5ec:;
    g_st32_u(c, 0x268u);
L_422d5f0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_422d608:;
    g_addsub_is(c, 0x4491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422d5f0; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    __asm__ volatile("" ::: "memory"); goto L_422d5ec;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8300u);
    c->x[30] = 0x422d628ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d630ull; f_42c384c(c);
    TAIL_CALL(f_422d630(c));
}
void f_422d630(Cpu *c) {
    FN_ENTER(0x422d630ull);
L_422d630:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x53u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422d6e0; }
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_422d6e0; }
    c->x[30] = 0x422d670ull; f_42bd53c(c);
    c->x[24] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x630318u);
    g_addi64(c, 0x8300u);
    g_ld32_u(c, 0x2f9u);
    g_st32_u(c, 0x2ffu);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422d6b8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422d694u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422d6b8; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422d6acull; f_42c95dc(c);
    g_ldst_s(c, 0x84f00u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x422d6b8ull; f_42c01cc(c);
L_422d6b8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x422d6c8ull; f_42c39ec(c);
    g_ld32_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_422d6d4; }
    g_st32_u(c, 0x2f9u);
L_422d6d4:;
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_422d704; }
L_422d6e0:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_422d6e8:;
    g_st32_u(c, 0x268u);
L_422d6ec:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_422d704:;
    g_addsub_is(c, 0x4491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422d6ec; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    __asm__ volatile("" ::: "memory"); goto L_422d6e8;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8300u);
    c->x[30] = 0x422d724ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d72cull; f_42c384c(c);
    TAIL_CALL(f_422d72c(c));
}
void f_422d72c(Cpu *c) {
    FN_ENTER(0x422d72cull);
L_422d72c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422d7d0; }
    c->x[30] = 0x422d75cull; f_42bd53c(c);
    c->x[23] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x6302f7u);
    g_addi64(c, 0x82e0u);
    g_ld32_u(c, 0x2b8u);
    g_st32_u(c, 0x2bfu);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422d7a4; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422d780u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422d7a4; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422d798ull; f_42c95dc(c);
    g_ldst_s(c, 0x84ee0u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x422d7a4ull; f_42c01cc(c);
L_422d7a4:;
    c->x[8] = (uint64_t)(0x475e000ull);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x31902u);
    c->x[30] = 0x422d7b8ull; f_42c503c(c);
    g_ld32_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_422d7c4; }
    g_st32_u(c, 0x2b8u);
L_422d7c4:;
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_422d7f4; }
L_422d7d0:;
    fp_imm_s(c, 0, 0u);
L_422d7d4:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x268u);
L_422d7dc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_422d7f4:;
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_422d7d4; }
    __asm__ volatile("" ::: "memory"); goto L_422d7dc;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x422d80cull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d814ull; f_42c384c(c);
    TAIL_CALL(f_422d814(c));
}
void f_422d814(Cpu *c) {
    FN_ENTER(0x422d814ull);
L_422d814:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422d8b8; }
    c->x[30] = 0x422d844ull; f_42bd53c(c);
    c->x[23] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x6302f7u);
    g_addi64(c, 0x82e0u);
    g_ld32_u(c, 0x2b8u);
    g_st32_u(c, 0x2bfu);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422d88c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422d868u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422d88c; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422d880ull; f_42c95dc(c);
    g_ldst_s(c, 0x84ee0u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x422d88cull; f_42c01cc(c);
L_422d88c:;
    c->x[8] = (uint64_t)(0x475e000ull);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x31902u);
    c->x[30] = 0x422d8a0ull; f_42cadcc(c);
    g_ld32_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_422d8ac; }
    g_st32_u(c, 0x2b8u);
L_422d8ac:;
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_422d8dc; }
L_422d8b8:;
    fp_imm_d(c, 0, 0ull);
L_422d8bc:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x268u);
L_422d8c4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_422d8dc:;
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_422d8bc; }
    __asm__ volatile("" ::: "memory"); goto L_422d8c4;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x422d8f4ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d8fcull; f_42c384c(c);
    TAIL_CALL(f_422d8fc(c));
}
void f_422d8fc(Cpu *c) {
    FN_ENTER(0x422d8fcull);
L_422d8fc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_422d9a0; }
    c->x[30] = 0x422d92cull; f_42bd53c(c);
    c->x[23] = (uint64_t)(0x475e000ull);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x6302f7u);
    g_addi64(c, 0x82e0u);
    g_ld32_u(c, 0x2b8u);
    g_st32_u(c, 0x2bfu);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422d974; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422d950u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422d974; }
    c->x[1] = 0x45bf2b1ull;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x422d968ull; f_42c95dc(c);
    g_ldst_s(c, 0x84ee0u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x422d974ull; f_42c01cc(c);
L_422d974:;
    c->x[8] = (uint64_t)(0x475e000ull);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x31902u);
    c->x[30] = 0x422d988ull; f_42c8abc(c);
    g_ld32_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_422d994; }
    g_st32_u(c, 0x2b8u);
L_422d994:;
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_422d9c8; }
L_422d9a0:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    c->x[9] = (uint32_t)(0u | 0x4u);
    v_ld_u(c, 0x1d1100u);
    g_st32_u(c, 0x269u);
L_422d9b0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_422d9c8:;
    g_addsub_is(c, 0x4491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422d9b0; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_422d9b0;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x422d9e8ull; f_42c520c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422d9f0ull; f_42c384c(c);
    TAIL_CALL(f_422d9f0(c));
}
void f_422d9f0(Cpu *c) {
    FN_ENTER(0x422d9f0ull);
L_422d9f0:;
    TAIL_CALL(f_42ca19c(c));
}
void f_422d9f4(Cpu *c) {
    FN_ENTER(0x422d9f4ull);
L_422d9f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422da08ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422da18(Cpu *c) {
    FN_ENTER(0x422da18ull);
L_422da18:;
    c->x[0] = 0x45c1c1eull;
    return;
}
void f_422da24(Cpu *c) {
    FN_ENTER(0x422da24ull);
L_422da24:;
    return;
}
void f_422da28(Cpu *c) {
    FN_ENTER(0x422da28ull);
L_422da28:;
    TAIL_CALL(f_42c054c(c));
}
void f_422da2c(Cpu *c) {
    FN_ENTER(0x422da2cull);
L_422da2c:;
    g_addi64(c, 0x8008u);
L_422da30:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[8]));
    g_addi64(c, 0x1129u);
    { uint32_t st = stx64(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_422da30; }
    return;
}
void f_422da44(Cpu *c) {
    FN_ENTER(0x422da44ull);
L_422da44:;
    g_addi64(c, 0x8009u);
L_422da48:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[9]));
    g_addi64(c, 0x150au);
    { uint32_t st = stx64(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_422da48; }
    if (c->x[8] == 0) { goto L_422da64; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_422da64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x422da78u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_422da84(Cpu *c) {
    FN_ENTER(0x422da84ull);
L_422da84:;
    TAIL_CALL(f_42c054c(c));
}
void f_422da88(Cpu *c) {
    FN_ENTER(0x422da88ull);
L_422da88:;
    g_addi64(c, 0x8008u);
L_422da8c:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[8]));
    g_addi64(c, 0x1129u);
    { uint32_t st = stx64(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_422da8c; }
    return;
}
void f_422daa0(Cpu *c) {
    FN_ENTER(0x422daa0ull);
L_422daa0:;
    g_addi64(c, 0x10008u);
L_422daa4:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[8]));
    g_addi64(c, 0x1129u);
    { uint32_t st = stx64(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_422daa4; }
    return;
}
void f_422dab8(Cpu *c) {
    FN_ENTER(0x422dab8ull);
L_422dab8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8268u);
L_422dacc:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[8]));
    g_addi64(c, 0x152au);
    { uint32_t st = stx64(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_422dacc; }
    if (c->x[9] != 0) { goto L_422db08; }
    g_mov64(c, 0x274u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x105e88u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x422daf4u);
L_422daf4:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[20]));
    g_addi64(c, 0x1509u);
    { uint32_t st = stx64(c, c->x[20], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_422daf4; }
    if (c->x[8] == 0) { goto L_422db14; }
L_422db08:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_422db14:;
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x1101u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_422db2c(Cpu *c) {
    FN_ENTER(0x422db2cull);
L_422db2c:;
    g_addi64(c, 0x10008u);
L_422db30:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[8]));
    g_addi64(c, 0x152au);
    { uint32_t st = stx64(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_422db30; }
    if (c->x[9] == 0) { goto L_422db48; }
    return;
L_422db48:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_422db54(Cpu *c) {
    FN_ENTER(0x422db54ull);
L_422db54:;
    g_addi64(c, 0x8008u);
    c->x[9] = (uint64_t)(lda64(c, c->x[8]));
    g_addsub_is(c, 0x253fu);
    if (COND_EQ(c)) { goto L_422db90; }
L_422db64:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[8]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_422db80; }
    g_addi64(c, 0x1129u);
    { uint32_t st = stx64(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_422db84; }
    goto L_422db94;
L_422db80:;
    c->excl_addr = ~0ull;
L_422db84:;
    g_addsub_is(c, 0x255fu);
    g_mov64(c, 0x149u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422db64; }
L_422db90:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_422db94:;
    return;
}
void f_422db98(Cpu *c) {
    FN_ENTER(0x422db98ull);
L_422db98:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_422dba0(Cpu *c) {
    FN_ENTER(0x422dba0ull);
L_422dba0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0u);
L_422dbb4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422dbbcull; f_42c768c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_422dbdc; }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_is(c, 0x22a9fu);
    if (COND_CS(c)) { goto L_422dbd4; }
    c->x[30] = 0x422dbd0ull; f_42c33ec(c);
    __asm__ volatile("" ::: "memory"); goto L_422dbb4;
L_422dbd4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422dbdcull; f_42bddec(c);
L_422dbdc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
    c->x[30] = 0x422dbecull; f_41f3080(c);
    c->x[30] = 0x422dbf0ull; f_41f3080(c);
    TAIL_CALL(f_422dbf0(c));
}
void f_422dbf0(Cpu *c) {
    FN_ENTER(0x422dbf0ull);
L_422dbf0:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42bf85c(c));
}
void f_422dbf8(Cpu *c) {
    FN_ENTER(0x422dbf8ull);
L_422dbf8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x475f410ull;
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422dcd0; }
    c->x[0] = 0x475f410ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x422dc24u); }
    if ((uint32_t)c->x[0] == 0) { goto L_422dcd0; }
    c->x[8] = 0x46a99a8ull;
    g_addi64(c, 0x4010au);
    g_addi64(c, 0x8010cu);
    g_addi64(c, 0xc010eu);
    fp_imm_d(c, 0, c->x[8]);
    g_addi64(c, 0x100110u);
    fp_imm_d(c, 1, c->x[10]);
    g_addi64(c, 0x140112u);
    fp_imm_d(c, 2, c->x[12]);
    g_addi64(c, 0x180101u);
    fp_imm_d(c, 3, c->x[14]);
    g_addi64(c, 0x1c0103u);
    fp_imm_d(c, 4, c->x[16]);
    fp_imm_d(c, 5, c->x[18]);
    g_addi64(c, 0x20109u);
    fp_imm_d(c, 6, c->x[1]);
    g_addi64(c, 0x6010bu);
    fp_imm_d(c, 7, c->x[3]);
    g_addi64(c, 0xa010du);
    g_addi64(c, 0xe010fu);
    v_copy_ins_gen(c, 3, 0, 1, c->x[9]);
    g_addi64(c, 0x120111u);
    v_copy_ins_gen(c, 3, 1, 1, c->x[11]);
    g_addi64(c, 0x160100u);
    v_copy_ins_gen(c, 3, 2, 1, c->x[13]);
    g_addi64(c, 0x1a0102u);
    v_copy_ins_gen(c, 3, 3, 1, c->x[15]);
    g_addi64(c, 0x1e0108u);
    v_copy_ins_gen(c, 3, 4, 1, c->x[17]);
    v_copy_ins_gen(c, 3, 5, 1, c->x[0]);
    c->x[9] = (uint64_t)(0x475f000ull);
    v_copy_ins_gen(c, 3, 6, 1, c->x[2]);
    c->x[0] = (uint64_t)(0x475f000ull);
    v_copy_ins_gen(c, 3, 7, 1, c->x[8]);
    g_addi64(c, 0x390129u);
    g_addi64(c, 0x410000u);
    v_stp_p(c, 0x52420u);
    v_stp_p(c, 0x152462u);
    v_stp_p(c, 0x2524a4u);
    v_stp_p(c, 0x3524e6u);
    c->x[30] = 0x422dcd0ull; f_42c01cc(c);
L_422dcd0:;
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 47) & 0x1ffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0xeb380000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2d69u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = 0x475f390ull;
    c->x[8] = (uint64_t)(c->x[8] & 0xfull);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_422dd30(Cpu *c) {
    FN_ENTER(0x422dd30ull);
L_422dd30:;
    return;
}
void f_422dd34(Cpu *c) {
    FN_ENTER(0x422dd34ull);
L_422dd34:;
    return;
}
void f_422dd38(Cpu *c) {
    FN_ENTER(0x422dd38ull);
L_422dd38:;
    return;
}
void f_422dd3c(Cpu *c) {
    FN_ENTER(0x422dd3cull);
L_422dd3c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_422dd44(Cpu *c) {
    FN_ENTER(0x422dd44ull);
L_422dd44:;
    return;
}
void f_422dd48(Cpu *c) {
    FN_ENTER(0x422dd48ull);
L_422dd48:;
    g_ld64_u(c, 0x69u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addsub_rs(c, 0x1852au);
    if (COND_CC(c)) { goto L_422dd8c; }
    g_ld64_u(c, 0x4bu);
    c->x[12] = (uint64_t)(0ull - c->x[8]);
    c->x[8] = (uint64_t)(c->x[11] + c->x[8]);
    g_addi64(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[12]);
    c->x[11] = (uint64_t)(c->x[8] - c->x[11]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_HI(c)) { goto L_422dd8c; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[11]);
    g_st64_u(c, 0x48u);
    g_mov64(c, 0x100u);
    g_st64_u(c, 0x69u);
L_422dd8c:;
    return;
}
void f_422dd90(Cpu *c) {
    FN_ENTER(0x422dd90ull);
L_422dd90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422dd9cull; f_42c044c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x422dda8ull; f_41f3080(c);
    TAIL_CALL(f_422dda8(c));
}
void f_422dda8(Cpu *c) {
    FN_ENTER(0x422dda8ull);
L_422dda8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422ddb4ull; f_42c0bac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422ddc8; }
    c->x[1] = 0x45c1d31ull;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42c09fc(c));
L_422ddc8:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_422ddd0(Cpu *c) {
    FN_ENTER(0x422ddd0ull);
L_422ddd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422dddcull; f_42cb01c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x422ddf0ull; f_41f3080(c);
    TAIL_CALL(f_422ddf0(c));
}
void f_422ddf0(Cpu *c) {
    FN_ENTER(0x422ddf0ull);
L_422ddf0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422ddfcull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422de20; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422de20ull; f_42c84dc(c);
L_422de20:;
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x422de2cull; f_41f3080(c);
    c->x[30] = 0x422de30ull; f_41f3080(c);
    TAIL_CALL(f_422de30(c));
}
void f_422de30(Cpu *c) {
    FN_ENTER(0x422de30ull);
L_422de30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422de3cull; f_42c078c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422de50; }
    c->x[1] = 0x45c1cecull;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42c09fc(c));
L_422de50:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_422de58(Cpu *c) {
    FN_ENTER(0x422de58ull);
L_422de58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422de64ull; f_42c044c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422de88; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xd0f000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xd16063u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x422de88ull; f_42c84dc(c);
L_422de88:;
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x422de94ull; f_41f3080(c);
    c->x[30] = 0x422de98ull; f_41f3080(c);
    TAIL_CALL(f_422de98(c));
}
void f_422de98(Cpu *c) {
    FN_ENTER(0x422de98ull);
L_422de98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422dea4ull; f_42c0bac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422deb8; }
    c->x[1] = 0x45c1d27ull;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42c09fc(c));
L_422deb8:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_422dec0(Cpu *c) {
    FN_ENTER(0x422dec0ull);
L_422dec0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422deccull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422def0; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xd0f000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0x50u);
    c->x[30] = 0x422def0ull; f_42c84dc(c);
L_422def0:;
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x422defcull; f_41f3080(c);
    c->x[30] = 0x422df00ull; f_41f3080(c);
    TAIL_CALL(f_422df00(c));
}
void f_422df00(Cpu *c) {
    FN_ENTER(0x422df00ull);
L_422df00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422df0cull; f_42cb01c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x422df20ull; f_41f3080(c);
    TAIL_CALL(f_422df20(c));
}
void f_422df20(Cpu *c) {
    FN_ENTER(0x422df20ull);
L_422df20:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x40c1fu);
    g_st64_u(c, 0x81fu);
    g_st32_u(c, 0x181fu);
    g_st16_u(c, 0x8u);
    g_st8_u(c, 0x8008u);
    g_st32_u(c, 0x241fu);
    g_st8_u(c, 0xa01fu);
    return;
}
void f_422df44(Cpu *c) {
    FN_ENTER(0x422df44ull);
L_422df44:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422df58ull; f_42c0bac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422df68; }
    c->x[1] = 0x45c1d31ull;
    c->x[30] = 0x422df68ull; f_42c09fc(c);
L_422df68:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422df70ull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422df94; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422df94ull; f_42c84dc(c);
L_422df94:;
    g_addi64(c, 0x20260u);
    c->x[30] = 0x422df9cull; f_42c758c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422dfa4ull; f_42c044c(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
    c->x[30] = 0x422dfb4ull; f_41f3080(c);
    c->x[30] = 0x422dfb8ull; f_41f3080(c);
    c->x[30] = 0x422dfbcull; f_41f3080(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x422dfc8ull; f_42c758c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422dfd0ull; f_42bd18c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422dfd8ull; f_41f3080(c);
    TAIL_CALL(f_422dfd8(c));
}
void f_422dfd8(Cpu *c) {
    FN_ENTER(0x422dfd8ull);
L_422dfd8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3f3u);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x422dffcull; f_42c0bac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e00c; }
    c->x[1] = 0x45c1d31ull;
    c->x[30] = 0x422e00cull; f_42c09fc(c);
L_422e00c:;
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] == 0) { goto L_422e040; }
    g_addi64(c, 0x20274u);
L_422e018:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422e024ull; f_42cb71c(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_422e018; }
    g_ld8_u(c, 0x23e8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa269u);
    if ((uint32_t)c->x[8] != 0) { goto L_422e048; }
    goto L_422e074;
L_422e040:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa268u);
L_422e048:;
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x422e050ull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e074; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422e074ull; f_42c84dc(c);
L_422e074:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
    c->x[30] = 0x422e088ull; f_41f3080(c);
    c->x[30] = 0x422e08cull; f_41f3080(c);
    TAIL_CALL(f_422e08c(c));
}
void f_422e08c(Cpu *c) {
    FN_ENTER(0x422e08cull);
L_422e08c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[30] = 0x422e0a0ull; f_42cb01c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e0ac; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_422e0f0;
L_422e0ac:;
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] == 0) { goto L_422e0bc; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_422e0c4;
L_422e0bc:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa293u);
L_422e0c4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x422e0ccull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e0f0; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422e0f0ull; f_42c84dc(c);
L_422e0f0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
    c->x[30] = 0x422e104ull; f_41f3080(c);
    c->x[30] = 0x422e108ull; f_41f3080(c);
    c->x[30] = 0x422e10cull; f_41f3080(c);
    TAIL_CALL(f_422e10c(c));
}
void f_422e10c(Cpu *c) {
    FN_ENTER(0x422e10cull);
L_422e10c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e120ull; f_42c0bac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e130; }
    c->x[1] = 0x45c1d31ull;
    c->x[30] = 0x422e130ull; f_42c09fc(c);
L_422e130:;
    g_addi64(c, 0x20260u);
    g_st8_u(c, 0xa27fu);
    c->x[30] = 0x422e13cull; f_42c751c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e144ull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e168; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422e168ull; f_42c84dc(c);
L_422e168:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    c->x[30] = 0x422e178ull; f_41f3080(c);
    c->x[30] = 0x422e17cull; f_41f3080(c);
    c->x[30] = 0x422e180ull; f_41f3080(c);
    TAIL_CALL(f_422e180(c));
}
void f_422e180(Cpu *c) {
    FN_ENTER(0x422e180ull);
L_422e180:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x40c1fu);
    g_st64_u(c, 0x81fu);
    g_st16_u(c, 0x8u);
    g_st32_u(c, 0x181fu);
    g_st8_u(c, 0x8008u);
    v_st_s(c, 0x121000u);
    return;
}
void f_422e1a4(Cpu *c) {
    FN_ENTER(0x422e1a4ull);
L_422e1a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e1b8ull; f_42c0bac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e1c8; }
    c->x[1] = 0x45c1d31ull;
    c->x[30] = 0x422e1c8ull; f_42c09fc(c);
L_422e1c8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e1d0ull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e1f4; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422e1f4ull; f_42c84dc(c);
L_422e1f4:;
    g_addi64(c, 0x20260u);
    c->x[30] = 0x422e1fcull; f_42c758c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e204ull; f_42c044c(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
    c->x[30] = 0x422e214ull; f_41f3080(c);
    c->x[30] = 0x422e218ull; f_41f3080(c);
    c->x[30] = 0x422e21cull; f_41f3080(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x422e228ull; f_42c758c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e230ull; f_42bd18c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422e238ull; f_41f3080(c);
    TAIL_CALL(f_422e238(c));
}
void f_422e238(Cpu *c) {
    FN_ENTER(0x422e238ull);
L_422e238:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e254ull; f_42c385c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st64_u(c, 0x3f3u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x422e26cull; f_42c0bac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e27c; }
    c->x[1] = 0x45c1d31ull;
    c->x[30] = 0x422e27cull; f_42c09fc(c);
L_422e27c:;
    g_ld32_u(c, 0x3269u);
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1269fu);
    if (COND_NE(c)) { goto L_422e2b0; }
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_422e2a8; }
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[0] = (uint32_t)(0xbu);
    g_addi64(c, 0xd43021u);
    c->x[30] = 0x422e2a4ull; f_42c09fc(c);
    g_ld64_u(c, 0x1668u);
L_422e2a8:;
    g_addi64(c, 0x1108u);
    goto L_422e2d4;
L_422e2b0:;
    if (c->x[8] == 0) { goto L_422e2cc; }
    g_addi64(c, 0x20275u);
L_422e2b8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x422e2c4ull; f_42cb71c(c);
    g_ld64_u(c, 0x1668u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_422e2b8; }
L_422e2cc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3274u);
L_422e2d4:;
    g_st64_u(c, 0x1668u);
    g_ld8_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_422e30c; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x422e2e8ull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e30c; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422e30cull; f_42c84dc(c);
L_422e30c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_422e358; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x422e334ull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e358; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422e358ull; f_42c84dc(c);
L_422e358:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e360ull; f_42c384c(c);
    c->x[30] = 0x422e364ull; f_41f3080(c);
    c->x[30] = 0x422e368ull; f_41f3080(c);
    c->x[30] = 0x422e36cull; f_41f3080(c);
    c->x[30] = 0x422e370ull; f_41f3080(c);
    TAIL_CALL(f_422e370(c));
}
void f_422e370(Cpu *c) {
    FN_ENTER(0x422e370ull);
L_422e370:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e388ull; f_42c385c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e394ull; f_42cb01c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e3a0; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_422e3fc;
L_422e3a0:;
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_422e3c0; }
    g_ld32_u(c, 0x3269u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x126bfu);
    if (COND_NE(c)) { goto L_422e3d0; }
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_422e3d0; }
L_422e3c0:;
    g_addi64(c, 0x1108u);
    g_st32_u(c, 0x3275u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1668u);
L_422e3d0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e3d8ull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e3fc; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422e3fcull; f_42c84dc(c);
L_422e3fc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    c->x[30] = 0x422e414ull; f_41f3080(c);
    c->x[30] = 0x422e418ull; f_41f3080(c);
    c->x[30] = 0x422e41cull; f_41f3080(c);
    c->x[30] = 0x422e420ull; f_41f3080(c);
    TAIL_CALL(f_422e420(c));
}
void f_422e420(Cpu *c) {
    FN_ENTER(0x422e420ull);
L_422e420:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e434ull; f_42c0bac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e444; }
    c->x[1] = 0x45c1d31ull;
    c->x[30] = 0x422e444ull; f_42c09fc(c);
L_422e444:;
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_422e48c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e45cull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e480; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422e480ull; f_42c84dc(c);
L_422e480:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_422e48c:;
    g_st32_u(c, 0x327fu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e498ull; f_42bfabc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422e4bc; }
    c->x[0] = (uint64_t)(0x45c1000ull);
    c->x[1] = (uint64_t)(0x45c1000ull);
    c->x[3] = (uint64_t)(0x45c1000ull);
    g_addi64(c, 0xc8a000u);
    g_addi64(c, 0xc92021u);
    g_addi64(c, 0xce5063u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x422e4bcull; f_42c84dc(c);
L_422e4bc:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x20260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c751c(c));
    c->x[30] = 0x422e4d0ull; f_41f3080(c);
    c->x[30] = 0x422e4d4ull; f_41f3080(c);
    c->x[30] = 0x422e4d8ull; f_41f3080(c);
    c->x[30] = 0x422e4dcull; f_41f3080(c);
    c->x[30] = 0x422e4e0ull; f_41f3080(c);
    TAIL_CALL(f_422e4e0(c));
}
void f_422e4e0(Cpu *c) {
    FN_ENTER(0x422e4e0ull);
L_422e4e0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x46a9bb0ull;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8260u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x422e510ull; f_42c0bac(c);
    goto L_422e520;
L_422e514:;
    g_addi64(c, 0x8261u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e520ull; f_42cd4bc(c);
L_422e520:;
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_422e514; }
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_422e54c; }
    g_addi64(c, 0x8260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42bfabc(c));
L_422e54c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x8275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x422e560ull; f_42bfabc(c);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 22, 0x422e568u);
    g_addi64(c, 0x8276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422e574ull; f_42c0bac(c);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422e584ull; f_42bfabc(c);
    c->x[0] = 0x46a9bb0ull;
    c->x[30] = 0x422e590ull; f_42cb9cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
    c->x[30] = 0x422e5a8ull; f_42bd46c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x422e5b0ull; f_42c0bac(c);
    g_st64_u(c, 0x29fu);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x422e5bcull; f_42bfabc(c);
    c->x[0] = 0x46a9bb0ull;
    c->x[30] = 0x422e5c8ull; f_42cb9cc(c);
    c->x[30] = 0x422e5ccull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e5d4ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e5dcull; f_42c384c(c);
    c->x[30] = 0x422e5e0ull; f_41f3080(c);
    TAIL_CALL(f_422e5e0(c));
}
void f_422e5e0(Cpu *c) {
    FN_ENTER(0x422e5e0ull);
L_422e5e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0xc1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x80113u);
    goto L_422e600;
L_422e5fc:;
    rt_blr(c, 0, 0x422e600u);
L_422e600:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e608ull; f_42c052c(c);
    if (c->x[0] != 0) { goto L_422e63c; }
    c->x[30] = 0x422e610ull; f_42bfe1c(c);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_422e5fc; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x422e61cull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e624ull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x422e63cull; f_42c4f9c(c);
L_422e63c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_422e648(Cpu *c) {
    FN_ENTER(0x422e648ull);
L_422e648:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422e654ull; f_42be70c(c);
L_422e654:;
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x422e660ull; f_42bd46c(c);
    c->x[30] = 0x422e664ull; f_42c72dc(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_422e654;
    c->x[30] = 0x422e670ull; f_41f3080(c);
    TAIL_CALL(f_422e670(c));
}
void f_422e670(Cpu *c) {
    FN_ENTER(0x422e670ull);
L_422e670:;
    TAIL_CALL(f_42be70c(c));
}
void f_422e674(Cpu *c) {
    FN_ENTER(0x422e674ull);
L_422e674:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422e680ull; f_42c1cdc(c);
L_422e680:;
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x422e68cull; f_42bd46c(c);
    c->x[30] = 0x422e690ull; f_42c72dc(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_422e680;
    c->x[30] = 0x422e69cull; f_41f3080(c);
    TAIL_CALL(f_422e69c(c));
}
void f_422e69c(Cpu *c) {
    FN_ENTER(0x422e69cull);
L_422e69c:;
    if (c->x[0] == 0) { goto L_422e6a4; }
    TAIL_CALL(f_42cc1bc(c));
L_422e6a4:;
    return;
}
void f_422e6a8(Cpu *c) {
    FN_ENTER(0x422e6a8ull);
L_422e6a8:;
    TAIL_CALL(f_42c054c(c));
}
void f_422e6ac(Cpu *c) {
    FN_ENTER(0x422e6acull);
L_422e6ac:;
    TAIL_CALL(f_42c054c(c));
}
void f_422e6b0(Cpu *c) {
    FN_ENTER(0x422e6b0ull);
L_422e6b0:;
    TAIL_CALL(f_42c054c(c));
}
void f_422e6b4(Cpu *c) {
    FN_ENTER(0x422e6b4ull);
L_422e6b4:;
    TAIL_CALL(f_42bdf9c(c));
}
void f_422e6b8(Cpu *c) {
    FN_ENTER(0x422e6b8ull);
L_422e6b8:;
    TAIL_CALL(f_42bdf9c(c));
}
void f_422e6bc(Cpu *c) {
    FN_ENTER(0x422e6bcull);
L_422e6bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x422e6d0ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e6d8ull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x422e6f0ull; f_42c4f9c(c);
    TAIL_CALL(f_422e6f0(c));
}
void f_422e6f0(Cpu *c) {
    FN_ENTER(0x422e6f0ull);
L_422e6f0:;
    TAIL_CALL(f_42cd0ec(c));
}
void f_422e6f4(Cpu *c) {
    FN_ENTER(0x422e6f4ull);
L_422e6f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e708ull; f_42cd0ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422e718(Cpu *c) {
    FN_ENTER(0x422e718ull);
L_422e718:;
    c->x[8] = (uint32_t)(0x1571u);
    c->x[9] = (uint32_t)(0x6c070000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8965u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_422e730:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] >> 30));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11] * (uint32_t)c->x[9]);
    g_ldst_x(c, 0x59280bu);
    g_addi64(c, 0x114au);
    g_addsub_is(c, 0x4e0d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422e730; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x4e01fu);
    g_st32_u(c, 0x8u);
L_422e754:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 30));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    g_ldst_x(c, 0x592808u);
    g_addi64(c, 0x114au);
    g_addsub_is(c, 0x4e0d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_422e754; }
    g_st64_u(c, 0x4e01fu);
    return;
}
void f_422e774(Cpu *c) {
    FN_ENTER(0x422e774ull);
L_422e774:;
    return;
}
void f_422e778(Cpu *c) {
    FN_ENTER(0x422e778ull);
L_422e778:;
    g_mov64(c, 0x8u);
    c->x[9] = (uint64_t)(0xd20000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xd20d00000000ull);
    g_ld64_u(c, 0x4e10au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x20d20000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xd21ull);
    c->x[13] = (uint32_t)(0x270u);
    g_addi64(c, 0x114bu);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[12] = (uint64_t)(umulh64(c->x[12], c->x[9]));
    c->x[14] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x18d14au);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 1) & 0x7fffffffffffffffull);
    g_ldst_x(c, 0x1b390fu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12] * c->x[13]);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint64_t)(umulh64(c->x[12], c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_ldst_x(c, 0x5b2d0cu);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9] * c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[15] & 0x80000000u);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0x7ffffffeu);
    g_ldst_x(c, 0x5b2509u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)(0x99080000u);
    c->x[12] = (uint32_t)(0u - (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0xb0dfu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[13]);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[10] >> 1));
    c->x[10] = (uint32_t)(0x9d2c0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x5680u);
    g_ldst_x(c, 0x193909u);
    g_ld64_u(c, 0x4e109u);
    g_ldst_x(c, 0x5b2509u);
    g_st64_u(c, 0x4e10bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[9] >> 11));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & ((uint32_t)c->x[9] << 7));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0xefc60000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & ((uint32_t)c->x[9] << 15));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[9] >> 18));
    return;
}
void f_422e82c(Cpu *c) {
    FN_ENTER(0x422e82cull);
L_422e82c:;
    fp_imm_d(c, 0, 0ull);
    return;
}
void f_422e834(Cpu *c) {
    FN_ENTER(0x422e834ull);
L_422e834:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    g_addsub_is(c, 0x1c91fu);
    if (COND_HI(c)) { goto L_422e864; }
    c->x[9] = 0x46aa440ull;
    g_ldst_x(c, 0x73a121u);
    goto L_422e86c;
L_422e864:;
    c->x[1] = 0x45c218eull;
L_422e86c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x422e874ull; f_42c789c(c);
    g_ld64_r(c, 8, 0x46be1e8u);
    g_st32_u(c, 0x1293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_422e894(Cpu *c) {
    FN_ENTER(0x422e894ull);
L_422e894:;
    TAIL_CALL(f_42bf96c(c));
}
void f_422e898(Cpu *c) {
    FN_ENTER(0x422e898ull);
L_422e898:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422e8acull; f_42bf96c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_422e8bc(Cpu *c) {
    FN_ENTER(0x422e8bcull);
L_422e8bc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x46a9c40ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(0x6fu);
    g_mov64(c, 0x2d5u);
    goto L_422e8fc;
L_422e8f0:;
    g_addi64(c, 0x1708u);
    g_addi64(c, 0x10335u);
    c->x[23] = (uint64_t)(c->x[8] - c->x[23]);
L_422e8fc:;
    g_mov64(c, 0x2f8u);
    if (c->x[24] == 0) { goto L_422e928; }
    g_addsub_is(c, 0xf1fu);
    g_csel(c, 0x2d6308u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[25] = (uint64_t)(c->x[21] + (c->x[23] << 4));
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x320u);
    hle_strcmp(c);
    if (((c->x[0] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_422e8fc; }
    __asm__ volatile("" ::: "memory"); goto L_422e8f0;
L_422e928:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x6f02c8u);
    g_addsub_rs(c, 0x1a2bfu);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    if (COND_EQ(c)) { goto L_422e95c; }
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x280u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_422e95c; }
    g_ld8_u(c, 0x22a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e95cull; f_42bfc0c(c);
L_422e95c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422e980ull; f_42cbbdc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422e988ull; f_42c384c(c);
    TAIL_CALL(f_422e988(c));
}
void f_422e988(Cpu *c) {
    FN_ENTER(0x422e988ull);
L_422e988:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x46aa330ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[23] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x2d5u);
    goto L_422e9c8;
L_422e9bc:;
    g_addi64(c, 0x1708u);
    g_addi64(c, 0x10335u);
    c->x[23] = (uint64_t)(c->x[8] - c->x[23]);
L_422e9c8:;
    g_mov64(c, 0x2f8u);
    if (c->x[24] == 0) { goto L_422e9f4; }
    g_addsub_is(c, 0xf1fu);
    g_csel(c, 0x2d6308u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[25] = (uint64_t)(c->x[21] + (c->x[23] << 4));
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x320u);
    hle_strcmp(c);
    if (((c->x[0] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_422e9c8; }
    __asm__ volatile("" ::: "memory"); goto L_422e9bc;
L_422e9f4:;
    g_addi64(c, 0xf02c8u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_422ea10; }
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x280u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_422ea2c; }
L_422ea10:;
    c->x[0] = (uint32_t)(0u | 0u);
L_422ea14:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_422ea2c:;
    g_ld16_u(c, 0x12a0u);
    g_addsub_is(c, 0x10081fu);
    if (COND_NE(c)) { goto L_422ea40; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] | 0xf00u);
    __asm__ volatile("" ::: "memory"); goto L_422ea14;
L_422ea40:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x300u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_422ea14; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422ea14; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] | 0x400u);
    __asm__ volatile("" ::: "memory"); goto L_422ea14;
}
void f_422ea58(Cpu *c) {
    FN_ENTER(0x422ea58ull);
L_422ea58:;
    g_ldp64_d(c, 0x50528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_422ea74; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x1a93fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0xau); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_422ea84; }
L_422ea74:;
    c->x[8] = (uint32_t)(0u | 0xfffffc1fu);
    g_st64_u(c, 0x283fu);
    g_st32_u(c, 0x28u);
    return;
L_422ea84:;
    g_ld64_u(c, 0x40au);
    c->x[9] = (uint32_t)(0xfffffc1du);
    g_addi64(c, 0x1108u);
    g_st32_u(c, 0x29u);
    g_st64_u(c, 0x828u);
    g_st64_u(c, 0x282au);
    return;
}
void f_422eaa0(Cpu *c) {
    FN_ENTER(0x422eaa0ull);
L_422eaa0:;
    g_ldp64_d(c, 0x50528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_422eac8; }
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0xffffdfd8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x495fu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[9], 0xdu); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0xau); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_422ead8; }
L_422eac8:;
    c->x[8] = (uint32_t)(0u | 0xfffffc1fu);
    g_st64_u(c, 0x283fu);
    g_st32_u(c, 0x28u);
    return;
L_422ead8:;
    g_ld64_u(c, 0x40au);
    c->x[9] = (uint32_t)(0xfffffc1du);
    g_addi64(c, 0x4108u);
    g_st32_u(c, 0x29u);
    g_st64_u(c, 0x828u);
    g_st64_u(c, 0x282au);
    return;
}
void f_422eaf4(Cpu *c) {
    FN_ENTER(0x422eaf4ull);
L_422eaf4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x40c1fu);
    g_st64_u(c, 0x81fu);
    g_st32_u(c, 0x181fu);
    g_st16_u(c, 0x8u);
    g_st8_u(c, 0x8008u);
    g_st32_u(c, 0x241fu);
    g_st8_u(c, 0xa008u);
    g_stp32_d(c, 0x1703ffu);
    return;
}
void f_422eb1c(Cpu *c) {
    FN_ENTER(0x422eb1cull);
L_422eb1c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3f3u);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x422eb40ull; f_42bddec(c);
    g_ld32_u(c, 0x3268u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_422eb60; }
    g_addi64(c, 0x20274u);
L_422eb4c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422eb58ull; f_42cb71c(c);
    g_ld32_u(c, 0x3268u);
    if (((c->x[8] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422eb4c; }
L_422eb60:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_st32_u(c, 0x3269u);
    if ((uint32_t)c->x[8] == 0) { goto L_422eb8c; }
    g_addi64(c, 0x28274u);
L_422eb74:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422eb80ull; f_42cb71c(c);
    g_ld32_u(c, 0x3268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_422eb74; }
L_422eb8c:;
    g_ld8_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_422eb9c; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x422eb9cull; f_42bf85c(c);
L_422eb9c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_422ebac(Cpu *c) {
    FN_ENTER(0x422ebacull);
L_422ebac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422ebc0ull; f_42bddec(c);
    g_ld32_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_422ebd0; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_422ebdc;
L_422ebd0:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3268u);
L_422ebdc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422ebe4ull; f_42bf85c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_422ebf4(Cpu *c) {
    FN_ENTER(0x422ebf4ull);
L_422ebf4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422ec08ull; f_42bddec(c);
    g_addi64(c, 0x20260u);
    g_st32_u(c, 0x327fu);
    c->x[30] = 0x422ec14ull; f_42c5acc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bf85c(c));
}
void f_422ec24(Cpu *c) {
    FN_ENTER(0x422ec24ull);
L_422ec24:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3f3u);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x422ec4cull; f_42bddec(c);
    g_addi64(c, 0x20274u);
    c->x[21] = (uint32_t)(0u | 0x7fffffffu);
    goto L_422ec64;
L_422ec58:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422ec64ull; f_42cb71c(c);
L_422ec64:;
    g_ld32_u(c, 0x3268u);
    if (((c->x[8] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422ec58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_422ec58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld8_u(c, 0x23e9u);
    g_st32_u(c, 0x3268u);
    if ((uint32_t)c->x[9] == 0) { goto L_422ec90; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x422ec90ull; f_42bf85c(c);
L_422ec90:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_422eca4(Cpu *c) {
    FN_ENTER(0x422eca4ull);
L_422eca4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422ecb8ull; f_42bddec(c);
    g_ld32_u(c, 0x3268u);
    c->x[20] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_422ece0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_422ece0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3268u);
L_422ece0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422ece8ull; f_42bf85c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_422ecf8(Cpu *c) {
    FN_ENTER(0x422ecf8ull);
L_422ecf8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422ed0cull; f_42bddec(c);
    g_ld32_u(c, 0x3269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x3269u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_422ed3c; }
    c->x[9] = (uint32_t)(0u | 0x7ffffffeu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_422ed48; }
    g_addi64(c, 0x20260u);
    goto L_422ed44;
L_422ed3c:;
    if ((uint32_t)c->x[8] != 0) { goto L_422ed48; }
    g_addi64(c, 0x28260u);
L_422ed44:;
    c->x[30] = 0x422ed48ull; f_42c751c(c);
L_422ed48:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bf85c(c));
}
void f_422ed58(Cpu *c) {
    FN_ENTER(0x422ed58ull);
L_422ed58:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x40c1fu);
    g_st64_u(c, 0x81fu);
    g_st32_u(c, 0x181fu);
    g_st16_u(c, 0x8u);
    g_st8_u(c, 0x8008u);
    g_st32_u(c, 0x241fu);
    g_st8_u(c, 0xa008u);
    g_stp32_d(c, 0x1703ffu);
    return;
}
void f_422ed80(Cpu *c) {
    FN_ENTER(0x422ed80ull);
L_422ed80:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3f3u);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x422eda4ull; f_42bddec(c);
    g_ld32_u(c, 0x3268u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_422edc4; }
    g_addi64(c, 0x20274u);
L_422edb0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422edbcull; f_42cb71c(c);
    g_ld32_u(c, 0x3268u);
    if (((c->x[8] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422edb0; }
L_422edc4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_st32_u(c, 0x3269u);
    if ((uint32_t)c->x[8] == 0) { goto L_422edf0; }
    g_addi64(c, 0x28274u);
L_422edd8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422ede4ull; f_42cb71c(c);
    g_ld32_u(c, 0x3268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_422edd8; }
L_422edf0:;
    g_ld8_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_422ee00; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x422ee00ull; f_42bf85c(c);
L_422ee00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_422ee10(Cpu *c) {
    FN_ENTER(0x422ee10ull);
L_422ee10:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422ee24ull; f_42bddec(c);
    g_ld32_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_422ee34; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_422ee40;
L_422ee34:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3268u);
L_422ee40:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422ee48ull; f_42bf85c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_422ee58(Cpu *c) {
    FN_ENTER(0x422ee58ull);
L_422ee58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422ee6cull; f_42bddec(c);
    g_addi64(c, 0x20260u);
    g_st32_u(c, 0x327fu);
    c->x[30] = 0x422ee78ull; f_42c5acc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bf85c(c));
}
void f_422ee88(Cpu *c) {
    FN_ENTER(0x422ee88ull);
L_422ee88:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3f3u);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x422eeb0ull; f_42bddec(c);
    g_addi64(c, 0x20274u);
    c->x[21] = (uint32_t)(0u | 0x7fffffffu);
    goto L_422eec8;
L_422eebc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422eec8ull; f_42cb71c(c);
L_422eec8:;
    g_ld32_u(c, 0x3268u);
    if (((c->x[8] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_422eebc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_422eebc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld8_u(c, 0x23e9u);
    g_st32_u(c, 0x3268u);
    if ((uint32_t)c->x[9] == 0) { goto L_422eef4; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x422eef4ull; f_42bf85c(c);
L_422eef4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_422ef08(Cpu *c) {
    FN_ENTER(0x422ef08ull);
L_422ef08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422ef1cull; f_42bddec(c);
    g_ld32_u(c, 0x3268u);
    c->x[20] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_422ef44; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_422ef44; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3268u);
L_422ef44:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422ef4cull; f_42bf85c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_422ef5c(Cpu *c) {
    FN_ENTER(0x422ef5cull);
L_422ef5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x422ef70ull; f_42bddec(c);
    g_ld32_u(c, 0x3269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x3269u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_422efa0; }
    c->x[9] = (uint32_t)(0u | 0x7ffffffeu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_422efac; }
    g_addi64(c, 0x20260u);
    goto L_422efa8;
L_422efa0:;
    if ((uint32_t)c->x[8] != 0) { goto L_422efac; }
    g_addi64(c, 0x28260u);
L_422efa8:;
    c->x[30] = 0x422efacull; f_42c751c(c);
L_422efac:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bf85c(c));
}
void f_422efbc(Cpu *c) {
    FN_ENTER(0x422efbcull);
L_422efbc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x33108u);
    g_ld8_u(c, 0x29u);
    g_addi64(c, 0x10108u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x828u);
    g_csel(c, 0x288514u);
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x192a0u);
    c->x[30] = 0x422f004ull; f_42be70c(c);
    g_addi64(c, 0x18016u);
    g_stp64_d(c, 0x102b5u);
    g_addi64(c, 0x12a2u);
    g_st32_u(c, 0x101fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_st64_u(c, 0x676u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f040ull; f_42ca19c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422f048ull; f_42c384c(c);
    TAIL_CALL(f_422f048(c));
}
void f_422f048(Cpu *c) {
    FN_ENTER(0x422f048ull);
L_422f048:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x33108u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    hle_strlen(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x192a0u);
    c->x[30] = 0x422f084ull; f_42be70c(c);
    g_addi64(c, 0x18016u);
    g_stp64_d(c, 0x102b5u);
    g_addi64(c, 0x12a2u);
    g_st32_u(c, 0x101fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_st64_u(c, 0x676u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f0c0ull; f_42ca19c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422f0c8ull; f_42c384c(c);
    TAIL_CALL(f_422f0c8(c));
}
void f_422f0c8(Cpu *c) {
    FN_ENTER(0x422f0c8ull);
L_422f0c8:;
    g_ld64_r(c, 8, 0x46be660u);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x1010au);
    g_addi64(c, 0x8528u);
    g_stp64_d(c, 0x1012au);
L_422f0e0:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_422f0e0; }
    return;
}
void f_422f0f4(Cpu *c) {
    FN_ENTER(0x422f0f4ull);
L_422f0f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x42au);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8549u);
    g_st64_u(c, 0x66au);
L_422f114:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_422f114; }
    g_addi64(c, 0x8509u);
L_422f128:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_422f128; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_422f144; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x422f144ull; f_42c054c(c);
L_422f144:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_422f154(Cpu *c) {
    FN_ENTER(0x422f154ull);
L_422f154:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x67908u);
    g_ld8_u(c, 0x29u);
    g_addi64(c, 0x10108u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x828u);
    g_csel(c, 0x288514u);
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x192a0u);
    c->x[30] = 0x422f19cull; f_42be70c(c);
    g_addi64(c, 0x18016u);
    g_stp64_d(c, 0x102b5u);
    g_addi64(c, 0x12a2u);
    g_st32_u(c, 0x101fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_st64_u(c, 0x676u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f1d8ull; f_42ca19c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422f1e0ull; f_42c384c(c);
    TAIL_CALL(f_422f1e0(c));
}
void f_422f1e0(Cpu *c) {
    FN_ENTER(0x422f1e0ull);
L_422f1e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x67908u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    hle_strlen(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x192a0u);
    c->x[30] = 0x422f21cull; f_42be70c(c);
    g_addi64(c, 0x18016u);
    g_stp64_d(c, 0x102b5u);
    g_addi64(c, 0x12a2u);
    g_st32_u(c, 0x101fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_st64_u(c, 0x676u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f258ull; f_42ca19c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422f260ull; f_42c384c(c);
    TAIL_CALL(f_422f260(c));
}
void f_422f260(Cpu *c) {
    FN_ENTER(0x422f260ull);
L_422f260:;
    g_ld64_r(c, 8, 0x46bdcf0u);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x1010au);
    g_addi64(c, 0x8528u);
    g_stp64_d(c, 0x1012au);
L_422f278:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_422f278; }
    return;
}
void f_422f28c(Cpu *c) {
    FN_ENTER(0x422f28cull);
L_422f28c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x42au);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8549u);
    g_st64_u(c, 0x66au);
L_422f2ac:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_422f2ac; }
    g_addi64(c, 0x8509u);
L_422f2c0:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_422f2c0; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_422f2dc; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x422f2dcull; f_42c054c(c);
L_422f2dc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_422f2ec(Cpu *c) {
    FN_ENTER(0x422f2ecull);
L_422f2ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x422f300ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[1] = 0x45c3d40ull;
    c->x[30] = 0x422f310ull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x4e908u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x66c42u);
    c->x[30] = 0x422f338ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f344ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422f34cull; f_42c384c(c);
    TAIL_CALL(f_422f34c(c));
}
void f_422f34c(Cpu *c) {
    FN_ENTER(0x422f34cull);
L_422f34c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x422f360ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[1] = 0x45c3d40ull;
    c->x[30] = 0x422f370ull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x422f398ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f3a4ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x422f3acull; f_42c384c(c);
    TAIL_CALL(f_422f3ac(c));
}
void f_422f3ac(Cpu *c) {
    FN_ENTER(0x422f3acull);
L_422f3ac:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    g_ld8_u(c, 0x28u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f3e8; }
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0xa68u);
    v_ld_u(c, 0x1020u);
    v_st_u(c, 0x1260u);
    goto L_422f444;
L_422f3e8:;
    g_ld64_u(c, 0x434u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CS(c)) { goto L_422f454; }
    g_ld64_u(c, 0x835u);
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_422f410; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14268u);
    if (c->x[20] != 0) { goto L_422f430; }
    goto L_422f440;
L_422f410:;
    g_addi64(c, 0x10288u);
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422f420ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x34c14u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x13u);
L_422f430:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_422f440:;
    g_ldst_x(c, 0x18527fu);
L_422f444:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_422f454:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f45cull; f_42ccf4c(c);
    TAIL_CALL(f_422f45c(c));
}
void f_422f45c(Cpu *c) {
    FN_ENTER(0x422f45cull);
L_422f45c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2067fu);
    if (COND_CS(c)) { goto L_422f4dc; }
    g_addsub_is(c, 0x2ee7fu);
    if (COND_CS(c)) { goto L_422f498; }
    c->x[8] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14288u);
    if (c->x[19] != 0) { goto L_422f4b8; }
    goto L_422f4c8;
L_422f498:;
    g_addi64(c, 0x10268u);
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422f4a8ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x35013u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x14u);
L_422f4b8:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
L_422f4c8:;
    g_ldst_x(c, 0x184e9fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_422f4dc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x422f4e4ull; f_42ccf4c(c);
    TAIL_CALL(f_422f4e4(c));
}
void f_422f4e4(Cpu *c) {
    FN_ENTER(0x422f4e4ull);
L_422f4e4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    g_ld8_u(c, 0x28u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f520; }
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0xa68u);
    v_ld_u(c, 0x1020u);
    v_st_u(c, 0x1260u);
    goto L_422f57c;
L_422f520:;
    g_ld64_u(c, 0x434u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CS(c)) { goto L_422f58c; }
    g_ld64_u(c, 0x835u);
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_422f548; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14268u);
    if (c->x[20] != 0) { goto L_422f568; }
    goto L_422f578;
L_422f548:;
    g_addi64(c, 0x10288u);
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422f558ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x34c14u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x13u);
L_422f568:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_422f578:;
    g_ldst_x(c, 0x18527fu);
L_422f57c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_422f58c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f594ull; f_42ccf4c(c);
    TAIL_CALL(f_422f594(c));
}
void f_422f594(Cpu *c) {
    FN_ENTER(0x422f594ull);
L_422f594:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2067fu);
    if (COND_CS(c)) { goto L_422f614; }
    g_addsub_is(c, 0x2ee7fu);
    if (COND_CS(c)) { goto L_422f5d0; }
    c->x[8] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14288u);
    if (c->x[19] != 0) { goto L_422f5f0; }
    goto L_422f600;
L_422f5d0:;
    g_addi64(c, 0x10268u);
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422f5e0ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x35013u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x14u);
L_422f5f0:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x262u);
    hle_memset(c);
L_422f600:;
    g_ldst_x(c, 0x184e9fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_422f614:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x422f61cull; f_42ccf4c(c);
    TAIL_CALL(f_422f61c(c));
}
void f_422f61c(Cpu *c) {
    FN_ENTER(0x422f61cull);
L_422f61c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    g_ld8_u(c, 0x28u);
    g_ld64_u(c, 0x429u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1d129u);
    if (COND_CC(c)) { goto L_422f6dc; }
    g_ld64_u(c, 0x82au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x288557u);
    g_addsub_rs(c, 0x18d3fu);
    g_csel(c, 0x98d35u);
    g_addsub_is(c, 0x206bfu);
    if (COND_CS(c)) { goto L_422f6e4; }
    g_addsub_is(c, 0x2eebfu);
    if (COND_CS(c)) { goto L_422f694; }
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14268u);
    if (c->x[21] != 0) { goto L_422f6b4; }
    goto L_422f6c4;
L_422f694:;
    g_addi64(c, 0x102a8u);
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422f6a4ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x34c15u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x13u);
L_422f6b4:;
    c->x[1] = (uint64_t)(c->x[23] + c->x[20]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_422f6c4:;
    g_ldst_x(c, 0x18567fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_422f6dc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f6e4ull; f_42c988c(c);
L_422f6e4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f6ecull; f_42ccf4c(c);
    TAIL_CALL(f_422f6ec(c));
}
void f_422f6ec(Cpu *c) {
    FN_ENTER(0x422f6ecull);
L_422f6ec:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f6f8; }
    return;
L_422f6f8:;
    g_ld64_u(c, 0x800u);
    TAIL_CALL(f_42c054c(c));
}
void f_422f700(Cpu *c) {
    FN_ENTER(0x422f700ull);
L_422f700:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_422f738; }
    g_ld8_u(c, 0x28u);
    g_ldp64_d(c, 0x3052au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x288521u);
    g_csel(c, 0x82902u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f738ull; f_42c1bec(c);
L_422f738:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_422f748(Cpu *c) {
    FN_ENTER(0x422f748ull);
L_422f748:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld8_u(c, 0x268u);
    c->x[25] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422f784; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1539u);
L_422f784:;
    g_addsub_rs(c, 0x1d33fu);
    if (COND_CS(c)) { goto L_422f7ac; }
    c->x[10] = (uint64_t)(0xffffffffffffffeeull);
    c->x[9] = (uint64_t)(c->x[20] - c->x[25]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[25]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { goto L_422f888; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f7f0; }
    g_addi64(c, 0x1276u);
    goto L_422f7f4;
L_422f7ac:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f7b8; }
    g_addi64(c, 0x1276u);
    goto L_422f7bc;
L_422f7b8:;
    g_ld64_u(c, 0xa76u);
L_422f7bc:;
    if (c->x[20] == 0) { goto L_422f7d0; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memmove(c);
L_422f7d0:;
    g_ldst_x(c, 0x1852dfu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f7e8; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_422f86c;
L_422f7e8:;
    g_st64_u(c, 0x674u);
    goto L_422f86c;
L_422f7f0:;
    g_ld64_u(c, 0xa76u);
L_422f7f4:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_HI(c)) { goto L_422f828; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0xc5108u);
    c->x[23] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_422f82c; }
    g_addi64(c, 0x10108u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_422f82c;
L_422f828:;
    c->x[23] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_422f82c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x422f834ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    if (c->x[20] == 0) { goto L_422f84c; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_422f84c:;
    g_addsub_is(c, 0x2cf3fu);
    if (COND_EQ(c)) { goto L_422f85c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422f85cull; f_42c054c(c);
L_422f85c:;
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0x34f14u);
    g_st64_u(c, 0x268u);
    g_ldst_x(c, 0x18531fu);
L_422f86c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_422f888:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422f890ull; f_42ccf4c(c);
    TAIL_CALL(f_422f890(c));
}
void f_422f890(Cpu *c) {
    FN_ENTER(0x422f890ull);
L_422f890:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c1bec(c));
}
void f_422f8c4(Cpu *c) {
    FN_ENTER(0x422f8c4ull);
L_422f8c4:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f8dc; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x14109u);
    goto L_422f8e8;
L_422f8dc:;
    g_ld64_u(c, 0x808u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x409u);
L_422f8e8:;
    g_st8_u(c, 0x101u);
    g_st8_u(c, 0x51fu);
    return;
}
void f_422f8f4(Cpu *c) {
    FN_ENTER(0x422f8f4ull);
L_422f8f4:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f904; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422f908;
L_422f904:;
    g_ld64_u(c, 0x409u);
L_422f908:;
    g_addsub_rs(c, 0x1853fu);
    if (COND_CS(c)) { goto L_422f918; }
    c->x[1] = (uint64_t)(c->x[1] - c->x[9]);
    TAIL_CALL(f_42c761c(c));
L_422f918:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f930; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[1]);
    c->x[9] = (uint64_t)(ROR64(c->x[1], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    g_st8_u(c, 0x9u);
    return;
L_422f930:;
    g_ld64_u(c, 0x808u);
    g_ldst_x(c, 0x18051fu);
    g_st64_u(c, 0x401u);
    return;
}
void f_422f940(Cpu *c) {
    FN_ENTER(0x422f940ull);
L_422f940:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_422fa7c; }
    g_ld8_u(c, 0x268u);
    c->x[26] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422f980; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x153au);
L_422f980:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f990; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[22] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_422f994;
L_422f990:;
    g_ld64_u(c, 0x676u);
L_422f994:;
    c->x[9] = (uint64_t)(c->x[26] - c->x[22]);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CS(c)) { goto L_422fa3c; }
    c->x[9] = (uint64_t)(c->x[22] + c->x[20]);
    c->x[10] = (uint64_t)(0ull | 0xffffffffffffffefull);
    c->x[11] = (uint64_t)(c->x[9] - c->x[26]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[26]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { goto L_422fa98; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422f9c4; }
    g_addi64(c, 0x1277u);
    goto L_422f9c8;
L_422f9c4:;
    g_ld64_u(c, 0xa77u);
L_422f9c8:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_HI(c)) { goto L_422f9fc; }
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a508u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_422fa00; }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_422fa00;
L_422f9fc:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_422fa00:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x422fa08ull; f_42be70c(c);
    g_mov64(c, 0x19u);
    if (c->x[22] == 0) { goto L_422fa20; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_422fa20:;
    g_addsub_is(c, 0x2cf5fu);
    if (COND_EQ(c)) { goto L_422fa30; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x422fa30ull; f_42c054c(c);
L_422fa30:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_st64_u(c, 0xa79u);
    g_st64_u(c, 0x268u);
L_422fa3c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422fa48; }
    g_addi64(c, 0x1277u);
    goto L_422fa4c;
L_422fa48:;
    g_ld64_u(c, 0xa77u);
L_422fa4c:;
    c->x[0] = (uint64_t)(c->x[23] + c->x[22]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    hle_memset(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422fa74; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_422fa78;
L_422fa74:;
    g_st64_u(c, 0x668u);
L_422fa78:;
    g_ldst_x(c, 0x1822ffu);
L_422fa7c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_422fa98:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422faa0ull; f_42ccf4c(c);
    TAIL_CALL(f_422faa0(c));
}
void f_422faa0(Cpu *c) {
    FN_ENTER(0x422faa0ull);
L_422faa0:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2043fu);
    if (COND_CS(c)) { goto L_422fbdc; }
    g_ld8_u(c, 0x277u);
    c->x[8] = (uint32_t)(0x16u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_422fadc; }
    g_ld64_u(c, 0x277u);
    c->x[8] = (uint64_t)(c->x[23] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1508u);
L_422fadc:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_422faec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xfeu);
    c->x[22] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_422faf0;
L_422faec:;
    g_ld64_u(c, 0x676u);
L_422faf0:;
    g_addsub_rs(c, 0x186dfu);
    g_csel(c, 0xc06c9u);
    c->x[24] = (uint32_t)(0x16u);
    g_addsub_is(c, 0x2ed3fu);
    if (COND_CC(c)) { goto L_422fb10; }
    g_addi64(c, 0x10129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_addi64(c, 0x1538u);
L_422fb10:;
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_422fbc4; }
    g_addsub_is(c, 0x2cf1fu);
    if (COND_NE(c)) { goto L_422fb34; }
    g_ld64_u(c, 0xa75u);
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1274u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_422fb70;
L_422fb34:;
    g_addi64(c, 0x1300u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_LS(c)) { goto L_422fb4c; }
    c->x[30] = 0x422fb44ull; f_42be70c(c);
    g_mov64(c, 0x14u);
    goto L_422fb54;
L_422fb4c:;
    c->x[30] = 0x422fb50ull; f_42be70c(c);
    g_mov64(c, 0x14u);
L_422fb54:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_422fb64; }
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1275u);
    goto L_422fb6c;
L_422fb64:;
    g_ld64_u(c, 0xa75u);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_422fb6c:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_422fb70:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_422fb80; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422fb84;
L_422fb80:;
    g_ld64_u(c, 0x668u);
L_422fb84:;
    g_addi64(c, 0x1102u);
    if (c->x[2] == 0) { goto L_422fb98; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
L_422fb98:;
    if ((uint32_t)c->x[26] == 0) { goto L_422fba4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x422fba4ull; f_42c054c(c);
L_422fba4:;
    if ((uint32_t)c->x[25] == 0) { goto L_422fbbc; }
    g_addi64(c, 0x1308u);
    g_st64_u(c, 0xa74u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_stp64_d(c, 0x14ec8u);
    goto L_422fbc4;
L_422fbbc:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
L_422fbc4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_422fbdc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x422fbe4ull; f_42ccf4c(c);
    c->x[30] = 0x422fbe8ull; f_42bd46c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42c72dc(c));
}
void f_422fc00(Cpu *c) {
    FN_ENTER(0x422fc00ull);
L_422fc00:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422fc10; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422fc14;
L_422fc10:;
    g_ld64_u(c, 0x409u);
L_422fc14:;
    g_addsub_rs(c, 0x1853fu);
    if (COND_LS(c)) { goto L_422fc38; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422fc2c; }
    g_addi64(c, 0x1008u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[1]);
    return;
L_422fc2c:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[1]);
    return;
L_422fc38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422fc44ull; f_42c988c(c);
    TAIL_CALL(f_422fc44(c));
}
void f_422fc44(Cpu *c) {
    FN_ENTER(0x422fc44ull);
L_422fc44:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422fc54; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_422fc58;
L_422fc54:;
    g_ld64_u(c, 0x409u);
L_422fc58:;
    g_addsub_rs(c, 0x1853fu);
    if (COND_LS(c)) { goto L_422fc7c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422fc70; }
    g_addi64(c, 0x1008u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[1]);
    return;
L_422fc70:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[1]);
    return;
L_422fc7c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x422fc88ull; f_42c988c(c);
    TAIL_CALL(f_422fc88(c));
}
void f_422fc88(Cpu *c) {
    FN_ENTER(0x422fc88ull);
L_422fc88:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x15u);
    c->x[1] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422fcc8; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_422fcc8:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422fcd8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[22] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_422fcdc;
L_422fcd8:;
    g_ld64_u(c, 0x676u);
L_422fcdc:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[22]);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CS(c)) { goto L_422fd10; }
    c->x[8] = (uint64_t)(c->x[21] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[22]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2c4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a6u);
    g_mov64(c, 0x287u);
    c->x[30] = 0x422fd0cull; f_42c6f1c(c);
    goto L_422fd54;
L_422fd10:;
    if (c->x[21] == 0) { goto L_422fd54; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422fd20; }
    g_addi64(c, 0x1277u);
    goto L_422fd24;
L_422fd20:;
    g_ld64_u(c, 0xa77u);
L_422fd24:;
    c->x[0] = (uint64_t)(c->x[23] + c->x[22]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[21]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422fd4c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_422fd50;
L_422fd4c:;
    g_st64_u(c, 0x668u);
L_422fd50:;
    g_ldst_x(c, 0x1822ffu);
L_422fd54:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_422fd6c(Cpu *c) {
    FN_ENTER(0x422fd6cull);
L_422fd6c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld8_u(c, 0x288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_422fda8; }
    g_ldp64_d(c, 0x15328u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1555u);
    goto L_422fdb0;
L_422fda8:;
    c->x[21] = (uint32_t)(0x16u);
    c->x[25] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
L_422fdb0:;
    g_addsub_rs(c, 0x1d73fu);
    if (COND_NE(c)) { goto L_422fdcc; }
    g_addsub_is(c, 0x226bfu);
    if (COND_EQ(c)) { goto L_422fe8c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422fdec; }
    g_addi64(c, 0x1296u);
    goto L_422fdf0;
L_422fdcc:;
    if ((uint32_t)c->x[9] == 0) { goto L_422fdd8; }
    g_ld64_u(c, 0xa98u);
    goto L_422fe60;
L_422fdd8:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[25], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_ldst_s(c, 0x14288u);
    g_mov64(c, 0x298u);
    goto L_422fe68;
L_422fdec:;
    g_ld64_u(c, 0xa96u);
L_422fdf0:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_HI(c)) { goto L_422fe28; }
    g_addi64(c, 0x12a8u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29d528u);
    c->x[23] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_422fe2c; }
    g_addi64(c, 0x10108u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_422fe2c;
L_422fe28:;
    c->x[23] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_422fe2c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x422fe34ull; f_42be70c(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x18u);
    hle_memcpy(c);
    g_addsub_is(c, 0x2cebfu);
    if (COND_EQ(c)) { goto L_422fe54; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x422fe54ull; f_42c054c(c);
L_422fe54:;
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_st64_u(c, 0xa98u);
    g_st64_u(c, 0x288u);
L_422fe60:;
    g_addi64(c, 0x1328u);
    g_st64_u(c, 0x688u);
L_422fe68:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[25]);
    g_st8_u(c, 0x113u);
    g_st8_u(c, 0x51fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_422fe8c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x422fe94ull; f_42ccf4c(c);
    TAIL_CALL(f_422fe94(c));
}
void f_422fe94(Cpu *c) {
    FN_ENTER(0x422fe94ull);
L_422fe94:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x28u);
    g_ld8_u(c, 0x269u);
    c->x[1] = (uint32_t)(0x16u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_422fec8; }
    g_ld64_u(c, 0x269u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_422fec8:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422fed8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[21] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_422fedc;
L_422fed8:;
    g_ld64_u(c, 0x675u);
L_422fedc:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[21]);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_422ff10; }
    c->x[9] = (uint64_t)(c->x[20] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[9] + c->x[21]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x2a4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x107u);
    c->x[30] = 0x422ff0cull; f_42c6f1c(c);
    goto L_422ff54;
L_422ff10:;
    if (c->x[20] == 0) { goto L_422ff54; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422ff20; }
    g_addi64(c, 0x1276u);
    goto L_422ff24;
L_422ff20:;
    g_ld64_u(c, 0xa76u);
L_422ff24:;
    c->x[0] = (uint64_t)(c->x[22] + c->x[21]);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_422ff4c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_422ff50;
L_422ff4c:;
    g_st64_u(c, 0x668u);
L_422ff50:;
    g_ldst_x(c, 0x1822dfu);
L_422ff54:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_422ff68(Cpu *c) {
    FN_ENTER(0x422ff68ull);
L_422ff68:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld8_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x429u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1892au);
    if (COND_CC(c)) { goto L_4230064; }
    g_ld64_u(c, 0x829u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld8_u(c, 0x268u);
    g_csel(c, 0x288529u);
    g_addsub_rs(c, 0x18d5fu);
    g_csel(c, 0x98d54u);
    c->x[1] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_422ffc4; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_422ffc4:;
    c->x[7] = (uint64_t)(c->x[9] + c->x[2]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_422ffd8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[21] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_422ffdc;
L_422ffd8:;
    g_ld64_u(c, 0x675u);
L_422ffdc:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[21]);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CS(c)) { goto L_423000c; }
    c->x[8] = (uint64_t)(c->x[20] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[21]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x2a4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    c->x[30] = 0x4230008ull; f_42c6f1c(c);
    goto L_4230050;
L_423000c:;
    if (c->x[20] == 0) { goto L_4230050; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423001c; }
    g_addi64(c, 0x1276u);
    goto L_4230020;
L_423001c:;
    g_ld64_u(c, 0xa76u);
L_4230020:;
    c->x[0] = (uint64_t)(c->x[22] + c->x[21]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4230048; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_423004c;
L_4230048:;
    g_st64_u(c, 0x668u);
L_423004c:;
    g_ldst_x(c, 0x1822dfu);
L_4230050:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_4230064:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x423006cull; f_42c988c(c);
    TAIL_CALL(f_423006c(c));
}
void f_423006c(Cpu *c) {
    FN_ENTER(0x423006cull);
L_423006c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0xfau);
    g_mov64(c, 0x35u);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    g_addsub_rs(c, 0x1891fu);
    if (COND_CC(c)) { goto L_4230198; }
    g_ld8_u(c, 0x288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42300c4; }
    g_addi64(c, 0x1298u);
    goto L_42300c8;
L_42300c4:;
    g_ld64_u(c, 0xa98u);
L_42300c8:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_HI(c)) { goto L_4230100; }
    c->x[8] = (uint64_t)(c->x[2] + c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[27] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4230104; }
    g_addi64(c, 0x10108u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4230104;
L_4230100:;
    c->x[27] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4230104:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x423010cull; f_42be70c(c);
    g_mov64(c, 0x1cu);
    if (c->x[23] == 0) { goto L_4230124; }
    g_mov64(c, 0x380u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_4230124:;
    if (c->x[19] == 0) { goto L_4230138; }
    c->x[0] = (uint64_t)(c->x[28] + c->x[23]);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
L_4230138:;
    c->x[25] = (uint64_t)(c->x[25] - c->x[22]);
    c->x[2] = (uint64_t)(c->x[25] - c->x[23]);
    if (c->x[2] == 0) { goto L_4230158; }
    c->x[8] = (uint64_t)(c->x[28] + c->x[23]);
    c->x[9] = (uint64_t)(c->x[24] + c->x[23]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[22]);
    hle_memcpy(c);
L_4230158:;
    g_addsub_is(c, 0x2cebfu);
    if (COND_EQ(c)) { goto L_4230168; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4230168ull; f_42c054c(c);
L_4230168:;
    c->x[8] = (uint64_t)(c->x[27] | 0x1ull);
    c->x[9] = (uint64_t)(c->x[25] + c->x[19]);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x35389u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_x(c, 0x18279fu);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_4230198:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42301a0ull; f_42ccf4c(c);
    TAIL_CALL(f_42301a0(c));
}
void f_42301a0(Cpu *c) {
    FN_ENTER(0x42301a0ull);
L_42301a0:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0ull | 0xffffffffffffffefull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    g_addsub_rs(c, 0x1891fu);
    if (COND_CC(c)) { goto L_42302ac; }
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42301f4; }
    g_addi64(c, 0x1278u);
    goto L_42301f8;
L_42301f4:;
    g_ld64_u(c, 0xa78u);
L_42301f8:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_HI(c)) { goto L_4230230; }
    c->x[8] = (uint64_t)(c->x[2] + c->x[20]);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4230234; }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4230234;
L_4230230:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4230234:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x423023cull; f_42be70c(c);
    g_mov64(c, 0x1bu);
    if (c->x[23] == 0) { goto L_4230254; }
    g_mov64(c, 0x360u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_4230254:;
    c->x[8] = (uint64_t)(c->x[25] - c->x[22]);
    c->x[2] = (uint64_t)(c->x[8] - c->x[23]);
    if (c->x[2] == 0) { goto L_4230274; }
    c->x[8] = (uint64_t)(c->x[27] + c->x[23]);
    c->x[9] = (uint64_t)(c->x[24] + c->x[23]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[22]);
    hle_memcpy(c);
L_4230274:;
    g_addsub_is(c, 0x2ce9fu);
    if (COND_EQ(c)) { goto L_4230284; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4230284ull; f_42c054c(c);
L_4230284:;
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_st64_u(c, 0xa7bu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_42302ac:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42302b4ull; f_42ccf4c(c);
    TAIL_CALL(f_42302b4(c));
}
void f_42302b4(Cpu *c) {
    FN_ENTER(0x42302b4ull);
L_42302b4:;
    g_ld8_u(c, 0x28u);
    g_ld64_u(c, 0x429u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x18929u);
    if (COND_CC(c)) { goto L_42302ec; }
    g_ld64_u(c, 0x82au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x288548u);
    g_addsub_rs(c, 0x18d3fu);
    c->x[1] = (uint64_t)(c->x[8] + c->x[2]);
    g_csel(c, 0x98d22u);
    TAIL_CALL(f_42c1bec(c));
L_42302ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42302f8ull; f_42c988c(c);
    TAIL_CALL(f_42302f8(c));
}
void f_42302f8(Cpu *c) {
    FN_ENTER(0x42302f8ull);
L_42302f8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x268u);
    c->x[25] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4230334; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1539u);
L_4230334:;
    g_addsub_rs(c, 0x1d33fu);
    if (COND_CS(c)) { goto L_42303cc; }
    c->x[10] = (uint64_t)(0ull | 0xffffffffffffffefull);
    c->x[9] = (uint64_t)(c->x[20] - c->x[25]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[25]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { goto L_4230428; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423035c; }
    g_addi64(c, 0x1276u);
    goto L_4230360;
L_423035c:;
    g_ld64_u(c, 0xa76u);
L_4230360:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_CS(c)) { goto L_42303a8; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0xc5108u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0x2ed1fu);
    c->x[8] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0x17u);
    g_csel(c, 0x9a137u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4230398ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    g_addsub_is(c, 0x2cf3fu);
    if (COND_NE(c)) { goto L_42303b8; }
    goto L_42303c0;
L_42303a8:;
    c->x[0] = (uint64_t)(0ull | 0xffffffffffffffefull);
    c->x[23] = (uint64_t)(0ull | 0xffffffffffffffefull);
    c->x[30] = 0x42303b4ull; f_42be70c(c);
    g_mov64(c, 0x18u);
L_42303b8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x42303c0ull; f_42c054c(c);
L_42303c0:;
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_st64_u(c, 0xa78u);
    g_st64_u(c, 0x268u);
L_42303cc:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42303d8; }
    g_addi64(c, 0x1276u);
    goto L_42303dc;
L_42303d8:;
    g_ld64_u(c, 0xa76u);
L_42303dc:;
    if (c->x[20] == 0) { goto L_42303f0; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    hle_memset(c);
L_42303f0:;
    g_ldst_x(c, 0x1852dfu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230408; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_423040c;
L_4230408:;
    g_st64_u(c, 0x674u);
L_423040c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_4230428:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4230430ull; f_42ccf4c(c);
    TAIL_CALL(f_4230430(c));
}
void f_4230430(Cpu *c) {
    FN_ENTER(0x4230430ull);
L_4230430:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_ld8_u(c, 0x269u);
    g_mov64(c, 0x28u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4230464; }
    c->x[22] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4230468;
L_4230464:;
    g_ld64_u(c, 0x676u);
L_4230468:;
    g_addsub_rs(c, 0x1a2c2u);
    if (COND_CC(c)) { goto L_423053c; }
    c->x[1] = (uint32_t)(0x16u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4230484; }
    g_ld64_u(c, 0x269u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4230484:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[22]);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_42304b8; }
    c->x[9] = (uint64_t)(c->x[22] + c->x[20]);
    c->x[2] = (uint64_t)(c->x[9] - c->x[1]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x104u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x2a7u);
    c->x[30] = 0x42304b4ull; f_42c6f1c(c);
    goto L_4230524;
L_42304b8:;
    if (c->x[20] == 0) { goto L_4230524; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42304c8; }
    g_addi64(c, 0x1278u);
    goto L_42304cc;
L_42304c8:;
    g_ld64_u(c, 0xa78u);
L_42304cc:;
    c->x[23] = (uint64_t)(c->x[24] + c->x[8]);
    if (c->x[2] == 0) { goto L_42304f4; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) (void)subs64(c, c->x[23], c->x[21]); else c->nzcv = 0x20000000ull;
    c->x[0] = (uint64_t)(c->x[23] + c->x[20]);
    g_mov64(c, 0x2e1u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    g_csel(c, 0xcd515u);
    hle_memmove(c);
L_42304f4:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memmove(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423051c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4230520;
L_423051c:;
    g_st64_u(c, 0x668u);
L_4230520:;
    g_ldst_x(c, 0x18231fu);
L_4230524:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_423053c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4230544ull; f_42c988c(c);
    TAIL_CALL(f_4230544(c));
}
void f_4230544(Cpu *c) {
    FN_ENTER(0x4230544ull);
L_4230544:;
    g_ld8_u(c, 0x48u);
    g_ld64_u(c, 0x449u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x18d29u);
    if (COND_CC(c)) { goto L_423057c; }
    g_ld64_u(c, 0x84au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x288948u);
    g_addsub_rs(c, 0x1913fu);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    g_csel(c, 0x99123u);
    TAIL_CALL(f_42c05bc(c));
L_423057c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4230588ull; f_42c988c(c);
    TAIL_CALL(f_4230588(c));
}
void f_4230588(Cpu *c) {
    FN_ENTER(0x4230588ull);
L_4230588:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    hle_strlen(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c05bc(c));
}
void f_42305cc(Cpu *c) {
    FN_ENTER(0x42305ccull);
L_42305cc:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x36u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230608; }
    c->x[27] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_423060c;
L_4230608:;
    g_ld64_u(c, 0x67bu);
L_423060c:;
    g_addsub_rs(c, 0x1db77u);
    if (COND_CC(c)) { goto L_4230764; }
    if (c->x[20] == 0) { goto L_4230744; }
    c->x[28] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423062c; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x153cu);
L_423062c:;
    c->x[9] = (uint64_t)(c->x[28] - c->x[27]);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CS(c)) { goto L_423065c; }
    c->x[9] = (uint64_t)(c->x[27] + c->x[20]);
    c->x[10] = (uint64_t)(0ull | 0xffffffffffffffefull);
    c->x[11] = (uint64_t)(c->x[9] - c->x[28]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[28]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { goto L_423076c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230684; }
    g_addi64(c, 0x1279u);
    goto L_4230688;
L_423065c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230668; }
    g_addi64(c, 0x1278u);
    goto L_423066c;
L_4230668:;
    g_ld64_u(c, 0xa78u);
L_423066c:;
    if (c->x[23] == 0) { goto L_4230714; }
    c->x[1] = (uint64_t)(c->x[24] + c->x[22]);
    c->x[0] = (uint64_t)(c->x[1] + c->x[20]);
    g_mov64(c, 0x2e2u);
    hle_memmove(c);
    goto L_4230714;
L_4230684:;
    g_ld64_u(c, 0xa79u);
L_4230688:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_HI(c)) { goto L_42306bc; }
    c->x[8] = (uint64_t)(ROR64(c->x[28], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a508u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_42306c0; }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_42306c0;
L_42306bc:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_42306c0:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x42306c8ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    if (c->x[22] == 0) { goto L_42306e0; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_42306e0:;
    if (c->x[23] == 0) { goto L_42306f8; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[1] = (uint64_t)(c->x[25] + c->x[22]);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_42306f8:;
    g_addsub_is(c, 0x2cf9fu);
    if (COND_EQ(c)) { goto L_4230708; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x4230708ull; f_42c054c(c);
L_4230708:;
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_st64_u(c, 0xa78u);
    g_st64_u(c, 0x268u);
L_4230714:;
    c->x[0] = (uint64_t)(c->x[24] + c->x[22]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    hle_memset(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[27] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423073c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4230740;
L_423073c:;
    g_st64_u(c, 0x668u);
L_4230740:;
    g_ldst_x(c, 0x18231fu);
L_4230744:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_4230764:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x423076cull; f_42c988c(c);
L_423076c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4230774ull; f_42ccf4c(c);
    TAIL_CALL(f_4230774(c));
}
void f_4230774(Cpu *c) {
    FN_ENTER(0x4230774ull);
L_4230774:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42307ac; }
    g_addi64(c, 0x1269u);
    c->x[10] = (uint32_t)(0x16u);
    c->x[25] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_42307bc;
L_42307ac:;
    g_ldp64_d(c, 0x14f28u);
    g_ld64_u(c, 0xa69u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x154au);
L_42307bc:;
    c->x[21] = (uint64_t)(c->x[1] - c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_42307dc; }
    g_addsub_is(c, 0x2273fu);
    if (COND_EQ(c)) { goto L_42308e8; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230804; }
    g_addi64(c, 0x1277u);
    goto L_4230808;
L_42307dc:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42307e8; }
    g_addi64(c, 0x1276u);
    goto L_42307ec;
L_42307e8:;
    g_ld64_u(c, 0xa76u);
L_42307ec:;
    c->x[2] = (uint64_t)(c->x[25] - c->x[21]);
    if (c->x[2] == 0) { goto L_4230898; }
    c->x[1] = (uint64_t)(c->x[22] + c->x[21]);
    g_addi64(c, 0x1020u);
    hle_memmove(c);
    goto L_4230898;
L_4230804:;
    g_ld64_u(c, 0xa77u);
L_4230808:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_HI(c)) { goto L_4230840; }
    g_addi64(c, 0x1328u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29e528u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4230844; }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4230844;
L_4230840:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4230844:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x423084cull; f_42be70c(c);
    g_mov64(c, 0x16u);
    if (c->x[21] == 0) { goto L_4230864; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_4230864:;
    c->x[2] = (uint64_t)(c->x[25] - c->x[21]);
    if (c->x[2] == 0) { goto L_423087c; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[21]);
    g_addi64(c, 0x1100u);
    c->x[1] = (uint64_t)(c->x[23] + c->x[21]);
    hle_memcpy(c);
L_423087c:;
    g_addsub_is(c, 0x2cf3fu);
    if (COND_EQ(c)) { goto L_423088c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x423088cull; f_42c054c(c);
L_423088c:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_st64_u(c, 0xa76u);
    g_st64_u(c, 0x268u);
L_4230898:;
    g_addi64(c, 0x1329u);
    g_ldst_x(c, 0x1856d4u);
    g_ldst_x(c, 0x1826dfu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42308b8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_st8_u(c, 0x268u);
    goto L_42308bc;
L_42308b8:;
    g_st64_u(c, 0x669u);
L_42308bc:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42308c8; }
    g_addi64(c, 0x1268u);
    goto L_42308cc;
L_42308c8:;
    g_ld64_u(c, 0xa68u);
L_42308cc:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_42308e8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42308f0ull; f_42ccf4c(c);
    TAIL_CALL(f_42308f0(c));
}
void f_42308f0(Cpu *c) {
    FN_ENTER(0x42308f0ull);
L_42308f0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x3au);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230938; }
    g_addi64(c, 0x127cu);
    c->x[23] = (uint32_t)(0x16u);
    c->x[25] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4230948;
L_4230938:;
    g_ldp64_d(c, 0x14f28u);
    g_ld64_u(c, 0xa7cu);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1537u);
L_4230948:;
    c->x[21] = (uint64_t)(c->x[26] - c->x[28]);
    c->x[27] = (uint64_t)(c->x[20] - c->x[22]);
    if (c->x[27] == 0) { goto L_4230abc; }
    c->x[9] = (uint64_t)(c->x[23] - c->x[25]);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CS(c)) { goto L_4230984; }
    c->x[9] = (uint64_t)(c->x[25] + c->x[27]);
    c->x[10] = (uint64_t)(0ull | 0xffffffffffffffefull);
    c->x[11] = (uint64_t)(c->x[9] - c->x[23]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[23]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { goto L_4230b1c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42309b0; }
    g_addi64(c, 0x1268u);
    goto L_42309b4;
L_4230984:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230990; }
    g_addi64(c, 0x1278u);
    goto L_4230994;
L_4230990:;
    g_ld64_u(c, 0xa78u);
L_4230994:;
    c->x[2] = (uint64_t)(c->x[25] - c->x[21]);
    if (c->x[2] == 0) { goto L_4230a4c; }
    c->x[1] = (uint64_t)(c->x[24] + c->x[21]);
    c->x[0] = (uint64_t)(c->x[1] + c->x[27]);
    hle_memmove(c);
    g_ld8_u(c, 0x268u);
    goto L_4230a4c;
L_42309b0:;
    g_ld64_u(c, 0xa68u);
L_42309b4:;
    g_stp64_d(c, 0x17d1au);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_HI(c)) { goto L_42309ec; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a508u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_42309f0; }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_42309f0;
L_42309ec:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_42309f0:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x42309f8ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    if (c->x[21] == 0) { goto L_4230a10; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_4230a10:;
    c->x[2] = (uint64_t)(c->x[25] - c->x[21]);
    if (c->x[2] == 0) { goto L_4230a2c; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[21]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[27]);
    g_ld64_u(c, 0x7e8u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[21]);
    hle_memcpy(c);
L_4230a2c:;
    g_addsub_is(c, 0x2ceffu);
    if (COND_EQ(c)) { goto L_4230a3c; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4230a3cull; f_42c054c(c);
L_4230a3c:;
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_st64_u(c, 0xa78u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3fau);
L_4230a4c:;
    c->x[9] = (uint64_t)(c->x[25] + c->x[27]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230a60; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_4230a64;
L_4230a60:;
    g_st64_u(c, 0x669u);
L_4230a64:;
    g_addsub_rs(c, 0x1d2dfu);
    g_ldst_x(c, 0x18271fu);
    if (COND_EQ(c)) { goto L_4230abc; }
    c->x[10] = (uint64_t)(c->x[24] + c->x[21]);
    g_addsub_is(c, 0x20f7fu);
    if (COND_CC(c)) { goto L_4230aa4; }
    c->x[11] = (uint64_t)(c->x[27] & 0xfffffffffffffff0ull);
    if (c->x[11] == 0) { goto L_4230aa4; }
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_4230af4; }
    c->x[8] = (uint64_t)(c->x[26] - c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[28]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[24] + c->x[8]);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LS(c)) { goto L_4230af4; }
L_4230aa4:;
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x149u);
L_4230aac:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4230aac; }
L_4230abc:;
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230acc; }
    g_addi64(c, 0x1268u);
    goto L_4230ad0;
L_4230acc:;
    g_ld64_u(c, 0xa68u);
L_4230ad0:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_4230af4:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[11]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[11]);
    g_mov64(c, 0x16cu);
L_4230b00:;
    v_ld_s(c, 0x832c0u);
    g_addi64(c, 0x1058cu);
    v_st_s(c, 0x83140u);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4230b00; }
    g_addsub_rs(c, 0x1af7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4230aac; }
    __asm__ volatile("" ::: "memory"); goto L_4230abc;
L_4230b1c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4230b24ull; f_42ccf4c(c);
    TAIL_CALL(f_4230b24(c));
}
void f_4230b24(Cpu *c) {
    FN_ENTER(0x4230b24ull);
L_4230b24:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230b48; }
    c->x[20] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4230b4c;
L_4230b48:;
    g_ld64_u(c, 0x674u);
L_4230b4c:;
    g_addsub_rs(c, 0x18689u);
    if (COND_CC(c)) { goto L_4230bb8; }
    if (c->x[2] == 0) { goto L_4230ba4; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230b64; }
    g_addi64(c, 0x1275u);
    goto L_4230b68;
L_4230b64:;
    g_ld64_u(c, 0xa75u);
L_4230b68:;
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x98936u);
    c->x[2] = (uint64_t)(c->x[9] - c->x[22]);
    if (c->x[2] == 0) { goto L_4230b88; }
    c->x[0] = (uint64_t)(c->x[21] + c->x[1]);
    c->x[1] = (uint64_t)(c->x[0] + c->x[22]);
    hle_memmove(c);
    g_ld8_u(c, 0x268u);
L_4230b88:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[22]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230b9c; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_4230ba0;
L_4230b9c:;
    g_st64_u(c, 0x669u);
L_4230ba0:;
    g_ldst_x(c, 0x1826bfu);
L_4230ba4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_4230bb8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4230bc0ull; f_42c988c(c);
    TAIL_CALL(f_4230bc0(c));
}
void f_4230bc0(Cpu *c) {
    FN_ENTER(0x4230bc0ull);
L_4230bc0:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x76u);
    g_ld8_u(c, 0x269u);
    g_mov64(c, 0x38u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4230bfc; }
    c->x[21] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4230c00;
L_4230bfc:;
    g_ld64_u(c, 0x675u);
L_4230c00:;
    g_addsub_rs(c, 0x1e2a8u);
    if (COND_CC(c)) { goto L_4230d74; }
    g_addsub_rs(c, 0x1891fu);
    g_csel(c, 0x98917u);
    c->x[1] = (uint32_t)(0x16u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4230c24; }
    g_ld64_u(c, 0x269u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4230c24:;
    c->x[10] = (uint64_t)(c->x[23] - c->x[21]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[1]);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_4230c60; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[23]);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x304u);
    g_mov64(c, 0x2e5u);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x2c7u);
    c->x[30] = 0x4230c5cull; f_42c6f1c(c);
    goto L_4230d54;
L_4230c60:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4230c6c; }
    g_addi64(c, 0x127bu);
    goto L_4230c70;
L_4230c6c:;
    g_ld64_u(c, 0xa7bu);
L_4230c70:;
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_NE(c)) { goto L_4230c80; }
    g_mov64(c, 0x297u);
    goto L_4230d1c;
L_4230c80:;
    c->x[25] = (uint64_t)(c->x[8] - c->x[23]);
    if (c->x[25] == 0) { goto L_4230d1c; }
    c->x[26] = (uint64_t)(c->x[27] + c->x[24]);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_LS(c)) { goto L_4230cb8; }
    if (c->x[20] == 0) { goto L_4230ca8; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    hle_memmove(c);
L_4230ca8:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[20]);
    c->x[1] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0x322u);
    goto L_4230d2c;
L_4230cb8:;
    g_addsub_rs(c, 0x1db5fu);
    if (COND_CS(c)) { goto L_4230d08; }
    c->x[8] = (uint64_t)(c->x[27] + c->x[21]);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LS(c)) { goto L_4230d08; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[23]);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LS(c)) { goto L_4230d00; }
    if (c->x[23] == 0) { goto L_4230cec; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    hle_memmove(c);
L_4230cec:;
    c->x[24] = (uint64_t)(c->x[23] + c->x[24]);
    c->x[22] = (uint64_t)(c->x[22] + c->x[20]);
    c->x[20] = (uint64_t)(c->x[20] - c->x[23]);
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_4230d08;
L_4230d00:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[23]);
    c->x[22] = (uint64_t)(c->x[22] + c->x[8]);
L_4230d08:;
    c->x[8] = (uint64_t)(c->x[27] + c->x[24]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x322u);
    hle_memmove(c);
L_4230d1c:;
    if (c->x[20] == 0) { goto L_4230d30; }
    c->x[0] = (uint64_t)(c->x[27] + c->x[24]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
L_4230d2c:;
    hle_memmove(c);
L_4230d30:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[23]);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4230d4c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4230d50;
L_4230d4c:;
    g_st64_u(c, 0x668u);
L_4230d50:;
    g_ldst_x(c, 0x18237fu);
L_4230d54:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_4230d74:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4230d7cull; f_42c988c(c);
    TAIL_CALL(f_4230d7c(c));
}
void f_4230d7c(Cpu *c) {
    FN_ENTER(0x4230d7cull);
L_4230d7c:;
    g_ld8_u(c, 0x68u);
    g_ld64_u(c, 0x469u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x19129u);
    if (COND_CC(c)) { goto L_4230db4; }
    g_ld64_u(c, 0x86au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x288d48u);
    g_addsub_rs(c, 0x1953fu);
    c->x[3] = (uint64_t)(c->x[8] + c->x[4]);
    g_csel(c, 0x99524u);
    TAIL_CALL(f_42bbeac(c));
L_4230db4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4230dc0ull; f_42c988c(c);
    TAIL_CALL(f_4230dc0(c));
}
void f_4230dc0(Cpu *c) {
    FN_ENTER(0x4230dc0ull);
L_4230dc0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    hle_strlen(c);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bbeac(c));
}
void f_4230e0c(Cpu *c) {
    FN_ENTER(0x4230e0cull);
L_4230e0c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x36u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230e4c; }
    c->x[26] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4230e50;
L_4230e4c:;
    g_ld64_u(c, 0x67au);
L_4230e50:;
    g_addsub_rs(c, 0x1db49u);
    if (COND_CC(c)) { goto L_4230fd8; }
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x9893bu);
    c->x[28] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4230e74; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x155cu);
L_4230e74:;
    c->x[10] = (uint64_t)(c->x[27] - c->x[26]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[28]);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_4230eb0; }
    c->x[21] = (uint64_t)(c->x[26] - c->x[27]);
    c->x[9] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[10] = (uint64_t)(0ull | 0xffffffffffffffefull);
    c->x[11] = (uint64_t)(c->x[9] - c->x[28]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[28]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { goto L_4230fe0; }
    g_st32_u(c, 0xff8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230ee4; }
    g_addi64(c, 0x1278u);
    goto L_4230ee8;
L_4230eb0:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4230ebc; }
    g_addi64(c, 0x1277u);
    goto L_4230ec0;
L_4230ebc:;
    g_ld64_u(c, 0xa77u);
L_4230ec0:;
    g_addsub_rs(c, 0x1d37fu);
    if (COND_EQ(c)) { goto L_4230f7c; }
    c->x[2] = (uint64_t)(c->x[9] - c->x[27]);
    if (c->x[2] == 0) { goto L_4230f7c; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[27]);
    hle_memmove(c);
    goto L_4230f7c;
L_4230ee4:;
    g_ld64_u(c, 0xa78u);
L_4230ee8:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_HI(c)) { goto L_4230f1c; }
    c->x[8] = (uint64_t)(ROR64(c->x[28], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a508u);
    c->x[25] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4230f20; }
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4230f20;
L_4230f1c:;
    c->x[25] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4230f20:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x4230f28ull; f_42be70c(c);
    g_mov64(c, 0x17u);
    if (c->x[22] == 0) { goto L_4230f40; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_4230f40:;
    c->x[2] = (uint64_t)(c->x[21] - c->x[22]);
    if (c->x[2] == 0) { goto L_4230f5c; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    c->x[9] = (uint64_t)(c->x[24] + c->x[22]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[27]);
    hle_memcpy(c);
L_4230f5c:;
    g_addsub_is(c, 0x2cf9fu);
    if (COND_EQ(c)) { goto L_4230f6c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4230f6cull; f_42c054c(c);
L_4230f6c:;
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_st64_u(c, 0xa77u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0xff8u);
L_4230f7c:;
    if (c->x[20] == 0) { goto L_4230f90; }
    c->x[0] = (uint64_t)(c->x[23] + c->x[22]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x282u);
    hle_memset(c);
L_4230f90:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[27]);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4230fac; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4230fb0;
L_4230fac:;
    g_st64_u(c, 0x668u);
L_4230fb0:;
    g_ldst_x(c, 0x1822ffu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_4230fd8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4230fe0ull; f_42c988c(c);
L_4230fe0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4230fe8ull; f_42ccf4c(c);
    TAIL_CALL(f_4230fe8(c));
}
void f_4230fe8(Cpu *c) {
    FN_ENTER(0x4230fe8ull);
L_4230fe8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    c->x[25] = (uint64_t)(c->x[22] - c->x[23]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2073fu);
    v_st_s(c, 0x413e0u);
    g_st64_u(c, 0xfffu);
    if (COND_CS(c)) { goto L_4231144; }
    g_addsub_is(c, 0x2cf3fu);
    if (COND_HI(c)) { goto L_423104c; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x83e9u);
    c->x[0] = (uint64_t)(c->x[9] | 0x1ull);
    g_st8_u(c, 0x23e8u);
    goto L_4231068;
L_423104c:;
    g_addi64(c, 0x10328u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x423105cull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_stp64_d(c, 0x57c19u);
    g_st64_u(c, 0x7e8u);
L_4231068:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_42310c8; }
    g_addsub_is(c, 0x20f3fu);
    if (COND_CC(c)) { goto L_42310ac; }
    c->x[10] = (uint64_t)(c->x[25] & 0xfffffffffffffff0ull);
    if (c->x[10] == 0) { goto L_42310ac; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10]);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0xcu);
L_4231090:;
    v_ld_s(c, 0x832e0u);
    g_addi64(c, 0x1056bu);
    v_st_s(c, 0x83180u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4231090; }
    g_addsub_rs(c, 0x1ab3fu);
    if (COND_NE(c)) { goto L_42310b4; }
    goto L_42310c4;
L_42310ac:;
    g_mov64(c, 0x2e8u);
    g_mov64(c, 0x9u);
L_42310b4:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42310b4; }
L_42310c4:;
    c->x[0] = (uint64_t)(c->x[0] + c->x[25]);
L_42310c8:;
    g_st8_u(c, 0x1fu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42310dc; }
    g_addi64(c, 0x1268u);
    goto L_42310e0;
L_42310dc:;
    g_ld64_u(c, 0xa68u);
L_42310e0:;
    c->x[1] = (uint64_t)(c->x[21] - c->x[8]);
    g_ld8_u(c, 0x23e8u);
    g_ldp64_d(c, 0x57d2bu);
    g_addi64(c, 0x83eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[2] = (uint64_t)(c->x[20] - c->x[21]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82543u);
    g_csel(c, 0x82d04u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4231110ull; f_42bbeac(c);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4231124; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4231124ull; f_42c054c(c);
L_4231124:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_4231144:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x423114cull; f_42ccf4c(c);
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4231160; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4231160ull; f_42c054c(c);
L_4231160:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4231168ull; f_42c384c(c);
    TAIL_CALL(f_4231168(c));
}
void f_4231168(Cpu *c) {
    FN_ENTER(0x4231168ull);
L_4231168:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231184; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4231188;
L_4231184:;
    g_ld64_u(c, 0x409u);
L_4231188:;
    g_addsub_rs(c, 0x18d29u);
    if (COND_CC(c)) { goto L_42311d0; }
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x98933u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42311a4; }
    g_addi64(c, 0x1008u);
    goto L_42311a8;
L_42311a4:;
    g_ld64_u(c, 0x808u);
L_42311a8:;
    if (c->x[19] == 0) { goto L_42311c0; }
    c->x[8] = (uint64_t)(c->x[8] + c->x[3]);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
L_42311c0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_42311d0:;
    c->x[30] = 0x42311d4ull; f_42c988c(c);
    TAIL_CALL(f_42311d4(c));
}
void f_42311d4(Cpu *c) {
    FN_ENTER(0x42311d4ull);
L_42311d4:;
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42311e8; }
    g_addi64(c, 0x1008u);
    c->x[13] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_42311ec;
L_42311e8:;
    g_ldp64_d(c, 0x3010du);
L_42311ec:;
    g_addsub_rs(c, 0x189a9u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    if (COND_CC(c)) { goto L_42312bc; }
    g_addsub_rs(c, 0x18d3fu);
    if (COND_CC(c)) { goto L_42312bc; }
    if (c->x[3] == 0) { goto L_42312a4; }
    c->x[10] = (uint64_t)(c->x[8] + c->x[2]);
    c->x[9] = (uint64_t)(c->x[8] + c->x[13]);
    c->x[11] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_rs(c, 0x18d7fu);
    g_mov64(c, 0x12bu);
    if (COND_LT(c)) { goto L_42312b0; }
    g_mov64(c, 0x12bu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[3]);
    c->x[12] = (uint64_t)(c->x[9] + c->x[12]);
    g_addsub_rs(c, 0x1a99fu);
    if (COND_EQ(c)) { goto L_42312b0; }
    g_ldst_s(c, 0x1502cu);
    c->x[14] = (uint64_t)(c->x[3] - c->x[8]);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_addi64(c, 0x146eu);
    g_mov64(c, 0x140u);
L_4231248:;
    g_addi64(c, 0x114au);
L_423124c:;
    g_ldst_s(c, 0x1ff114fu);
    g_addsub_rs(c, 0x131ffu);
    if (COND_EQ(c)) { goto L_4231270; }
    g_mov64(c, 0x140u);
    g_addi64(c, 0x114au);
    c->x[15] = (uint64_t)(c->x[10] + c->x[13]);
    g_addsub_is(c, 0x4dffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423124c; }
    goto L_42312b0;
L_4231270:;
    c->x[15] = (uint64_t)(0ull | 0ull);
L_4231274:;
    g_addsub_rs(c, 0x1bddfu);
    if (COND_EQ(c)) { goto L_42312ac; }
    g_ldst_x(c, 0x1a3d50u);
    g_ldst_x(c, 0x1a3c31u);
    g_addi64(c, 0x11efu);
    g_addsub_rs(c, 0x1461fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4231274; }
    c->x[15] = (uint64_t)(c->x[10] + c->x[13]);
    g_addsub_is(c, 0x2dffu);
    g_mov64(c, 0x140u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4231248; }
    goto L_42312b0;
L_42312a4:;
    g_mov64(c, 0x40u);
    return;
L_42312ac:;
    g_mov64(c, 0xbu);
L_42312b0:;
    c->x[8] = (uint64_t)(c->x[11] - c->x[8]);
    g_addsub_rs(c, 0x1a57fu);
    g_csel(c, 0x18fd00u);
L_42312bc:;
    return;
}
void f_42312c0(Cpu *c) {
    FN_ENTER(0x42312c0ull);
L_42312c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42312e0; }
    g_addi64(c, 0x1013u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_42312e4;
L_42312e0:;
    g_ldp64_d(c, 0x30268u);
L_42312e4:;
    g_addsub_rs(c, 0x18908u);
    if (COND_LS(c)) { goto L_4231304; }
    if (c->x[8] == 0) { goto L_423130c; }
    c->x[0] = (uint64_t)(c->x[19] + c->x[2]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_mov64(c, 0x102u);
    hle_memchr(c);
    goto L_4231310;
L_4231304:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    goto L_423131c;
L_423130c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4231310:;
    c->x[8] = (uint64_t)(c->x[0] - c->x[19]);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x18fd00u);
L_423131c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4231328(Cpu *c) {
    FN_ENTER(0x4231328ull);
L_4231328:;
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423133c; }
    g_addi64(c, 0x1008u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4231340;
L_423133c:;
    g_ldp64_d(c, 0x30109u);
L_4231340:;
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x9892au);
    c->x[11] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[3]);
    g_addsub_rs(c, 0x18d7fu);
    g_csel(c, 0xc254au);
    c->x[9] = (uint64_t)(c->x[8] + c->x[10]);
    if (c->x[3] == 0) { goto L_42313c4; }
    g_addsub_rs(c, 0x18d5fu);
    if (COND_LT(c)) { goto L_42313c4; }
    c->x[10] = (uint64_t)(c->x[1] + c->x[3]);
    c->x[11] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[13] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x156bu);
    g_addi64(c, 0x254cu);
    c->x[14] = (uint64_t)(c->x[13] - c->x[3]);
    g_mov64(c, 0x12du);
    goto L_42313bc;
L_4231388:;
    g_ldst_s(c, 0x1ffd1afu);
    g_ldst_s(c, 0x1ff1150u);
    g_addsub_rs(c, 0x141ffu);
    if (COND_NE(c)) { goto L_42313bc; }
    c->x[15] = (uint64_t)(0ull | 0ull);
L_423139c:;
    g_addsub_rs(c, 0x1bddfu);
    if (COND_EQ(c)) { goto L_42313dc; }
    c->x[16] = (uint64_t)(c->x[13] + c->x[15]);
    g_ldst_x(c, 0x1a3d91u);
    g_addi64(c, 0x15efu);
    g_ldst_s(c, 0x1ff1210u);
    g_addsub_rs(c, 0x1461fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_423139c; }
L_42313bc:;
    g_addsub_rs(c, 0x1b57fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4231388; }
L_42313c4:;
    g_mov64(c, 0x12au);
L_42313c8:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[3], 0x0ull); else c->nzcv = 0x40000000ull;
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_csel(c, 0x187d00u);
    return;
L_42313dc:;
    c->x[10] = (uint64_t)(c->x[13] + c->x[15]);
    __asm__ volatile("" ::: "memory"); goto L_42313c8;
}
void f_42313e4(Cpu *c) {
    FN_ENTER(0x42313e4ull);
L_42313e4:;
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42313f8; }
    g_addi64(c, 0x1008u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_42313fc;
L_42313f8:;
    g_ldp64_d(c, 0x30109u);
L_42313fc:;
    if (c->x[9] == 0) { goto L_423142c; }
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x2c8929u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_423140c:;
    if (c->x[9] == 0) { goto L_4231428; }
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x1529u);
    g_ldst_s(c, 0x1ff114au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[1]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423140c; }
    g_mov64(c, 0x120u);
L_4231428:;
    return;
L_423142c:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    return;
}
void f_4231434(Cpu *c) {
    FN_ENTER(0x4231434ull);
L_4231434:;
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4231448; }
    g_addi64(c, 0x1008u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_423144c;
L_4231448:;
    g_ldp64_d(c, 0x3010bu);
L_423144c:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    if (c->x[3] == 0) { goto L_42314a8; }
    g_addsub_rs(c, 0x1897fu);
    if (COND_LS(c)) { goto L_42314a8; }
    c->x[9] = (uint64_t)(c->x[8] + c->x[2]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[11]);
    g_addsub_rs(c, 0x1897fu);
    if (COND_EQ(c)) { goto L_423149c; }
L_423146c:;
    g_ld8_u(c, 0x12bu);
    g_mov64(c, 0x6cu);
    g_mov64(c, 0x2du);
L_4231478:;
    g_ldst_s(c, 0x151aeu);
    g_addsub_rs(c, 0x1397fu);
    if (COND_EQ(c)) { goto L_423149c; }
    g_addi64(c, 0x158cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4231478; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423146c; }
    g_mov64(c, 0x149u);
L_423149c:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x18fd00u);
L_42314a8:;
    return;
}
void f_42314ac(Cpu *c) {
    FN_ENTER(0x42314acull);
L_42314ac:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld8_u(c, 0x8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42314dc; }
    g_addi64(c, 0x1016u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_42314e0;
L_42314dc:;
    g_ldp64_d(c, 0x302c8u);
L_42314e0:;
    if (c->x[19] == 0) { goto L_4231518; }
    g_addsub_rs(c, 0x1891fu);
    g_csel(c, 0x2c8917u);
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_42314f0:;
    if (c->x[23] == 0) { goto L_423151c; }
    c->x[24] = (uint64_t)(c->x[22] + c->x[23]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_ldst_s(c, 0x1ffd301u);
    hle_memchr(c);
    g_addi64(c, 0x16f7u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_42314f0; }
    c->x[21] = (uint64_t)(c->x[24] - c->x[22]);
    goto L_423151c;
L_4231518:;
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_423151c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_4231534(Cpu *c) {
    FN_ENTER(0x4231534ull);
L_4231534:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld8_u(c, 0x8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231564; }
    g_addi64(c, 0x1016u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4231568;
L_4231564:;
    g_ldp64_d(c, 0x302c8u);
L_4231568:;
    g_addsub_rs(c, 0x18918u);
    if (COND_LS(c)) { goto L_42315a0; }
    c->x[23] = (uint64_t)(c->x[22] + c->x[2]);
    if (c->x[19] == 0) { goto L_42315a8; }
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_423157c:;
    g_ld8_u(c, 0x2e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    hle_memchr(c);
    if (c->x[0] == 0) { goto L_42315a8; }
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x1718u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_423157c; }
    goto L_42315ac;
L_42315a0:;
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
    goto L_42315ac;
L_42315a8:;
    c->x[21] = (uint64_t)(c->x[23] - c->x[22]);
L_42315ac:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_42315c4(Cpu *c) {
    FN_ENTER(0x42315c4ull);
L_42315c4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld8_u(c, 0x8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42315f4; }
    g_addi64(c, 0x1016u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_42315f8;
L_42315f4:;
    g_ldp64_d(c, 0x302c8u);
L_42315f8:;
    g_addsub_rs(c, 0x1891fu);
    g_csel(c, 0x2c8917u);
    if (c->x[19] == 0) { goto L_4231630; }
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_4231608:;
    if (c->x[23] == 0) { goto L_4231648; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_ldst_s(c, 0x1ff1101u);
    hle_memchr(c);
    g_addi64(c, 0x16f7u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4231608; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    goto L_423163c;
L_4231630:;
    if (c->x[23] == 0) { goto L_4231644; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_addi64(c, 0x1508u);
L_423163c:;
    c->x[21] = (uint64_t)(c->x[8] - c->x[22]);
    goto L_4231648;
L_4231644:;
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_4231648:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4231660(Cpu *c) {
    FN_ENTER(0x4231660ull);
L_4231660:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x8u);
    g_mov64(c, 0x93u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231680; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4231684;
L_4231680:;
    g_ld64_u(c, 0x409u);
L_4231684:;
    g_addsub_is(c, 0x267fu);
    if (COND_EQ(c)) { goto L_42316e0; }
    g_addsub_rs(c, 0x18529u);
    if (COND_CC(c)) { goto L_42316e0; }
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x98934u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42316a8; }
    g_addi64(c, 0x1008u);
    goto L_42316ac;
L_42316a8:;
    g_ld64_u(c, 0x808u);
L_42316ac:;
    g_addsub_rs(c, 0x1ce9fu);
    g_csel(c, 0xc5262u);
    if (c->x[2] == 0) { goto L_42316c8; }
    c->x[0] = (uint64_t)(c->x[8] + c->x[1]);
    g_mov64(c, 0x61u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42316d4; }
L_42316c8:;
    g_addsub_rs(c, 0x1ce9fu);
    g_csel(c, 0x24ffe8u);
    g_csel(c, 0x117d00u);
L_42316d4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_42316e0:;
    c->x[30] = 0x42316e4ull; f_42c988c(c);
    TAIL_CALL(f_42316e4(c));
}
void f_42316e4(Cpu *c) {
    FN_ENTER(0x42316e4ull);
L_42316e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x68u);
    g_ld64_u(c, 0x469u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1912au);
    if (COND_CC(c)) { goto L_4231740; }
    g_ld64_u(c, 0x869u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x288d28u);
    g_ld8_u(c, 0x9u);
    g_addsub_rs(c, 0x1955fu);
    g_csel(c, 0x99553u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4231730; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4231734;
L_4231730:;
    g_ld64_u(c, 0x40au);
L_4231734:;
    g_addsub_is(c, 0x267fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[1]); else c->nzcv = 0x0ull;
    if (COND_CS(c)) { goto L_4231744; }
L_4231740:;
    c->x[30] = 0x4231744ull; f_42c988c(c);
L_4231744:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[1]);
    g_addsub_rs(c, 0x1895fu);
    g_csel(c, 0x98954u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423175c; }
    g_addi64(c, 0x1009u);
    goto L_4231760;
L_423175c:;
    g_ld64_u(c, 0x809u);
L_4231760:;
    g_addsub_rs(c, 0x1ce9fu);
    g_csel(c, 0xc5262u);
    if (c->x[2] == 0) { goto L_4231780; }
    c->x[8] = (uint64_t)(c->x[8] + c->x[4]);
    c->x[0] = (uint64_t)(c->x[9] + c->x[1]);
    g_mov64(c, 0x101u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_423178c; }
L_4231780:;
    g_addsub_rs(c, 0x1ce9fu);
    g_csel(c, 0x24ffe8u);
    g_csel(c, 0x117d00u);
L_423178c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4231798(Cpu *c) {
    FN_ENTER(0x4231798ull);
L_4231798:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_ld8_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42317cc; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_42317d0;
L_42317cc:;
    g_ld64_u(c, 0x6b6u);
L_42317d0:;
    g_addsub_is(c, 0x267fu);
    if (COND_EQ(c)) { goto L_423181c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42317e4; }
    g_addi64(c, 0x12a0u);
    goto L_42317e8;
L_42317e4:;
    g_ld64_u(c, 0xaa0u);
L_42317e8:;
    g_addsub_rs(c, 0x1cedfu);
    g_csel(c, 0xc5a62u);
    if (c->x[2] == 0) { goto L_4231800; }
    g_mov64(c, 0x281u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_423180c; }
L_4231800:;
    g_addsub_rs(c, 0x1cedfu);
    g_csel(c, 0x24ffe8u);
    g_csel(c, 0x117d00u);
L_423180c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_423181c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4231824ull; f_42c988c(c);
    c->x[30] = 0x4231828ull; f_41f3080(c);
    TAIL_CALL(f_4231828(c));
}
void f_4231828(Cpu *c) {
    FN_ENTER(0x4231828ull);
L_4231828:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x35u);
    hle_strlen(c);
    g_ld8_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231868; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_423186c;
L_4231868:;
    g_ld64_u(c, 0x6c9u);
L_423186c:;
    g_addsub_is(c, 0x267fu);
    if (COND_EQ(c)) { goto L_42318d0; }
    g_addsub_rs(c, 0x1d529u);
    if (COND_CC(c)) { goto L_42318d0; }
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x9dd37u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231890; }
    g_addi64(c, 0x12c8u);
    goto L_4231894;
L_4231890:;
    g_ld64_u(c, 0xac8u);
L_4231894:;
    g_addsub_rs(c, 0x1ceffu);
    g_csel(c, 0xc5e62u);
    if (c->x[2] == 0) { goto L_42318b0; }
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    g_mov64(c, 0x281u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42318bc; }
L_42318b0:;
    g_addsub_rs(c, 0x1ceffu);
    g_csel(c, 0x24ffe8u);
    g_csel(c, 0x117d00u);
L_42318bc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_42318d0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x42318d8ull; f_42c988c(c);
    TAIL_CALL(f_42318d8(c));
}
void f_42318d8(Cpu *c) {
    FN_ENTER(0x42318d8ull);
L_42318d8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2047fu);
    if (COND_CS(c)) { goto L_4231958; }
    g_addsub_is(c, 0x2cc7fu);
    if (COND_HI(c)) { goto L_4231910; }
    c->x[8] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14288u);
    goto L_4231930;
L_4231910:;
    g_addi64(c, 0x10068u);
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4231920ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x35013u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x14u);
L_4231930:;
    if (c->x[19] == 0) { goto L_4231944; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
L_4231944:;
    g_ldst_x(c, 0x184e9fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_4231958:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4231960ull; f_42ccf4c(c);
    TAIL_CALL(f_4231960(c));
}
void f_4231960(Cpu *c) {
    FN_ENTER(0x4231960ull);
L_4231960:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_ld8_u(c, 0x28u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231988; }
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0x808u);
    v_ld_u(c, 0x1020u);
    v_st_u(c, 0x1000u);
    return;
L_4231988:;
    g_ldp64_d(c, 0x30502u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42cc96c(c));
}
void f_4231994(Cpu *c) {
    FN_ENTER(0x4231994ull);
L_4231994:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0x3ffffffffffffff0ull);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_CS(c)) { goto L_4231a28; }
    g_addsub_is(c, 0xae7fu);
    if (COND_CS(c)) { goto L_42319d8; }
    c->x[8] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x44288u);
    if (c->x[19] != 0) { goto L_4231a00; }
    goto L_4231a10;
L_42319d8:;
    g_addi64(c, 0x4268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0x3ull);
    if (c->x[9] != 0) { goto L_4231a30; }
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[0] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x42319f0ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x35013u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x14u);
L_4231a00:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4231a10ull; f_42cbd2c(c);
L_4231a10:;
    g_ldst_x(c, 0x594e9fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4231a28:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4231a30ull; f_42ccf4c(c);
L_4231a30:;
    c->x[1] = 0x45c0441ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4231a40ull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ld64_u(c, 0x4e908u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x4231a58ull; f_42c2dac(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4231a64ull; f_42c058c(c);
    g_st64_u(c, 0x274u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x66c42u);
    c->x[30] = 0x4231a80ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4231a8cull; f_42c949c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4231a94ull; f_42c384c(c);
    TAIL_CALL(f_4231a94(c));
}
void f_4231a94(Cpu *c) {
    FN_ENTER(0x4231a94ull);
L_4231a94:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_ld8_u(c, 0x28u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231abc; }
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0x808u);
    v_ld_u(c, 0x1020u);
    v_st_u(c, 0x1000u);
    return;
L_4231abc:;
    g_ldp64_d(c, 0x30502u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42cc96c(c));
}
void f_4231ac8(Cpu *c) {
    FN_ENTER(0x4231ac8ull);
L_4231ac8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0x3ffffffffffffff0ull);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_CS(c)) { goto L_4231b5c; }
    g_addsub_is(c, 0xae7fu);
    if (COND_CS(c)) { goto L_4231b0c; }
    c->x[8] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x44288u);
    if (c->x[19] != 0) { goto L_4231b34; }
    goto L_4231b44;
L_4231b0c:;
    g_addi64(c, 0x4268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0x3ull);
    if (c->x[9] != 0) { goto L_4231b64; }
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[0] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x4231b24ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x35013u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x14u);
L_4231b34:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4231b44ull; f_42c833c(c);
L_4231b44:;
    g_ldst_x(c, 0x594e9fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4231b5c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4231b64ull; f_42ccf4c(c);
L_4231b64:;
    c->x[1] = 0x45c0441ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4231b74ull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ld64_u(c, 0x4e908u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x4231b8cull; f_42c2dac(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4231b98ull; f_42c058c(c);
    g_st64_u(c, 0x274u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x66c42u);
    c->x[30] = 0x4231bb4ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4231bc0ull; f_42c949c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4231bc8ull; f_42c384c(c);
    TAIL_CALL(f_4231bc8(c));
}
void f_4231bc8(Cpu *c) {
    FN_ENTER(0x4231bc8ull);
L_4231bc8:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_ld8_u(c, 0x28u);
    g_ld64_u(c, 0x429u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x18929u);
    if (COND_CC(c)) { goto L_4231c10; }
    g_ld64_u(c, 0x82au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x4028u);
    g_csel(c, 0x82908u);
    g_addsub_rs(c, 0x18d3fu);
    c->x[1] = (uint64_t)(c->x[8] + (c->x[2] << 2));
    g_csel(c, 0x98d22u);
    TAIL_CALL(f_42cc96c(c));
L_4231c10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4231c1cull; f_42c988c(c);
    TAIL_CALL(f_4231c1c(c));
}
void f_4231c1c(Cpu *c) {
    FN_ENTER(0x4231c1cull);
L_4231c1c:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231c28; }
    return;
L_4231c28:;
    g_ld64_u(c, 0x800u);
    TAIL_CALL(f_42c054c(c));
}
void f_4231c30(Cpu *c) {
    FN_ENTER(0x4231c30ull);
L_4231c30:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_4231cf8; }
    g_ld8_u(c, 0x28u);
    g_addi64(c, 0x402bu);
    g_ldp64_d(c, 0x3052au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_ld8_u(c, 0x268u);
    g_csel(c, 0x82567u);
    g_csel(c, 0x82994u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4231c80; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4231c80:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addsub_rs(c, 0x18682u);
    if (COND_LS(c)) { goto L_4231c9c; }
    if ((uint32_t)c->x[9] != 0) { goto L_4231ca8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4231cac;
L_4231c9c:;
    if ((uint32_t)c->x[9] != 0) { goto L_4231cc4; }
    g_addi64(c, 0x4275u);
    goto L_4231cc8;
L_4231ca8:;
    g_ld64_u(c, 0x663u);
L_4231cac:;
    g_mov64(c, 0x260u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    g_mov64(c, 0x286u);
    c->x[30] = 0x4231cc0ull; f_42c9ddc(c);
    goto L_4231cf8;
L_4231cc4:;
    g_ld64_u(c, 0xa75u);
L_4231cc8:;
    if (c->x[20] == 0) { goto L_4231cdc; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4231cdcull; f_42c125c(c);
L_4231cdc:;
    g_ldst_x(c, 0x5952bfu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231cf4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_4231cf8;
L_4231cf4:;
    g_st64_u(c, 0x674u);
L_4231cf8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4231d0c(Cpu *c) {
    FN_ENTER(0x4231d0cull);
L_4231d0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x28u);
    g_ld8_u(c, 0x269u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4231d40; }
    g_ld64_u(c, 0x269u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4231d40:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addsub_rs(c, 0x1d03fu);
    if (COND_CS(c)) { goto L_4231d5c; }
    if ((uint32_t)c->x[10] != 0) { goto L_4231d68; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4231d6c;
L_4231d5c:;
    if ((uint32_t)c->x[10] != 0) { goto L_4231d8c; }
    g_addi64(c, 0x4275u);
    goto L_4231d90;
L_4231d68:;
    g_ld64_u(c, 0x663u);
L_4231d6c:;
    c->x[2] = (uint64_t)(c->x[20] - c->x[1]);
    g_mov64(c, 0x260u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x107u);
    c->x[30] = 0x4231d88ull; f_42c9ddc(c);
    goto L_4231dc0;
L_4231d8c:;
    g_ld64_u(c, 0xa75u);
L_4231d90:;
    if (c->x[20] == 0) { goto L_4231da4; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4231da4ull; f_42c125c(c);
L_4231da4:;
    g_ldst_x(c, 0x5952bfu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231dbc; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_4231dc0;
L_4231dbc:;
    g_st64_u(c, 0x674u);
L_4231dc0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4231dd4(Cpu *c) {
    FN_ENTER(0x4231dd4ull);
L_4231dd4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4231df4ull; f_42ce05c(c);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x14u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4231e10; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4231e10:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addsub_rs(c, 0x18682u);
    if (COND_LS(c)) { goto L_4231e2c; }
    if ((uint32_t)c->x[9] != 0) { goto L_4231e38; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4231e3c;
L_4231e2c:;
    if ((uint32_t)c->x[9] != 0) { goto L_4231e58; }
    g_addi64(c, 0x4276u);
    goto L_4231e5c;
L_4231e38:;
    g_ld64_u(c, 0x663u);
L_4231e3c:;
    g_mov64(c, 0x260u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x2a7u);
    c->x[30] = 0x4231e54ull; f_42c9ddc(c);
    goto L_4231e8c;
L_4231e58:;
    g_ld64_u(c, 0xa76u);
L_4231e5c:;
    if (c->x[20] == 0) { goto L_4231e70; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4231e70ull; f_42c125c(c);
L_4231e70:;
    g_ldst_x(c, 0x5952dfu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231e88; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_4231e8c;
L_4231e88:;
    g_st64_u(c, 0x674u);
L_4231e8c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4231ea0(Cpu *c) {
    FN_ENTER(0x4231ea0ull);
L_4231ea0:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231eb8; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x44109u);
    goto L_4231ec4;
L_4231eb8:;
    g_ld64_u(c, 0x808u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x409u);
L_4231ec4:;
    g_stp32_d(c, 0x123e1u);
    return;
}
void f_4231ecc(Cpu *c) {
    FN_ENTER(0x4231eccull);
L_4231ecc:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231edc; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4231ee0;
L_4231edc:;
    g_ld64_u(c, 0x409u);
L_4231ee0:;
    g_addsub_rs(c, 0x1853fu);
    if (COND_CS(c)) { goto L_4231ef0; }
    c->x[1] = (uint64_t)(c->x[1] - c->x[9]);
    TAIL_CALL(f_42ca09c(c));
L_4231ef0:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231f08; }
    c->x[8] = (uint64_t)(c->x[0] + (c->x[1] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[1], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x9u);
    return;
L_4231f08:;
    g_ld64_u(c, 0x808u);
    g_ldst_x(c, 0x59051fu);
    g_st64_u(c, 0x401u);
    return;
}
void f_4231f18(Cpu *c) {
    FN_ENTER(0x4231f18ull);
L_4231f18:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_4231fd8; }
    g_ld8_u(c, 0x268u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4231f54; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4231f54:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231f64; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[22] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4231f68;
L_4231f64:;
    g_ld64_u(c, 0x676u);
L_4231f68:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[22]);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CS(c)) { goto L_4231f98; }
    c->x[8] = (uint64_t)(c->x[20] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[22]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2c4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4231f94ull; f_42c393c(c);
    g_ld8_u(c, 0x268u);
L_4231f98:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4231fa4; }
    g_addi64(c, 0x4277u);
    goto L_4231fa8;
L_4231fa4:;
    g_ld64_u(c, 0xa77u);
L_4231fa8:;
    c->x[0] = (uint64_t)(c->x[23] + (c->x[22] << 2));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4231fb8ull; f_42c833c(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4231fd0; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4231fd4;
L_4231fd0:;
    g_st64_u(c, 0x668u);
L_4231fd4:;
    g_ldst_x(c, 0x5922ffu);
L_4231fd8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4231ff0(Cpu *c) {
    FN_ENTER(0x4231ff0ull);
L_4231ff0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0ull | 0x3ffffffffffffff0ull);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_CS(c)) { goto L_4232150; }
    g_ld8_u(c, 0x277u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_4232034; }
    g_ld64_u(c, 0x277u);
    c->x[8] = (uint64_t)(c->x[23] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1508u);
L_4232034:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_4232044; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xfeu);
    c->x[22] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4232048;
L_4232044:;
    g_ld64_u(c, 0x676u);
L_4232048:;
    g_addsub_rs(c, 0x186dfu);
    g_csel(c, 0xc06c9u);
    c->x[24] = (uint32_t)(0u | 0x4u);
    g_addsub_is(c, 0xad3fu);
    if (COND_CC(c)) { goto L_4232068; }
    g_addi64(c, 0x4129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    g_addi64(c, 0x1538u);
L_4232068:;
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_4232134; }
    g_addsub_is(c, 0x8f1fu);
    if (COND_NE(c)) { goto L_423208c; }
    g_ld64_u(c, 0xa75u);
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4274u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_42320e0;
L_423208c:;
    g_addi64(c, 0x1309u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_LS(c)) { goto L_42320b0; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 62) & 0x3ull);
    if (c->x[8] != 0) { goto L_4232158; }
    c->x[0] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x42320a8ull; f_42be70c(c);
    g_mov64(c, 0x14u);
    goto L_42320c4;
L_42320b0:;
    c->x[8] = (uint64_t)(ROR64(c->x[9], 62) & 0x3ull);
    if (c->x[8] != 0) { goto L_42321a8; }
    c->x[0] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x42320c0ull; f_42be70c(c);
    g_mov64(c, 0x14u);
L_42320c4:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_42320d4; }
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4275u);
    goto L_42320dc;
L_42320d4:;
    g_ld64_u(c, 0xa75u);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_42320dc:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_42320e0:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_42320f0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_42320f4;
L_42320f0:;
    g_ld64_u(c, 0x668u);
L_42320f4:;
    g_addi64(c, 0x1102u);
    if (c->x[2] == 0) { goto L_4232108; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4232108ull; f_42cbd2c(c);
L_4232108:;
    if ((uint32_t)c->x[26] == 0) { goto L_4232114; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4232114ull; f_42c054c(c);
L_4232114:;
    if ((uint32_t)c->x[25] == 0) { goto L_423212c; }
    g_addi64(c, 0x1308u);
    g_st64_u(c, 0xa74u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_stp64_d(c, 0x14ec8u);
    goto L_4232134;
L_423212c:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
L_4232134:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
L_4232150:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4232158ull; f_42ccf4c(c);
L_4232158:;
    c->x[1] = 0x45c0441ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4232168ull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ld64_u(c, 0x4e908u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x4232180ull; f_42c2dac(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x423218cull; f_42c058c(c);
    g_st64_u(c, 0x274u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x66c42u);
    c->x[30] = 0x42321a8ull; f_42c4f9c(c);
L_42321a8:;
    c->x[1] = 0x45c0441ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42321b8ull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ld64_u(c, 0x4e908u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x42321d0ull; f_42c2dac(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x42321dcull; f_42c058c(c);
    g_st64_u(c, 0x274u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x66c42u);
    c->x[30] = 0x42321f8ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4232204ull; f_42c949c(c);
    goto L_4232220;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4232214ull; f_42c949c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x423221cull; f_42c384c(c);
    g_mov64(c, 0x13u);
L_4232220:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4232228ull; f_42bd46c(c);
    c->x[30] = 0x423222cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_4232134;
}
void f_4232230(Cpu *c) {
    FN_ENTER(0x4232230ull);
L_4232230:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232240; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4232244;
L_4232240:;
    g_ld64_u(c, 0x409u);
L_4232244:;
    g_addsub_rs(c, 0x1853fu);
    if (COND_LS(c)) { goto L_4232268; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423225c; }
    g_addi64(c, 0x4008u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[1] << 2));
    return;
L_423225c:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[1] << 2));
    return;
L_4232268:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4232274ull; f_42c988c(c);
    TAIL_CALL(f_4232274(c));
}
void f_4232274(Cpu *c) {
    FN_ENTER(0x4232274ull);
L_4232274:;
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232284; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4232288;
L_4232284:;
    g_ld64_u(c, 0x409u);
L_4232288:;
    g_addsub_rs(c, 0x1853fu);
    if (COND_LS(c)) { goto L_42322ac; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42322a0; }
    g_addi64(c, 0x4008u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[1] << 2));
    return;
L_42322a0:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[1] << 2));
    return;
L_42322ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42322b8ull; f_42c988c(c);
    TAIL_CALL(f_42322b8(c));
}
void f_42322b8(Cpu *c) {
    FN_ENTER(0x42322b8ull);
L_42322b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42322d4ull; f_42ce05c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42cdf0c(c));
}
void f_42322ec(Cpu *c) {
    FN_ENTER(0x42322ecull);
L_42322ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld8_u(c, 0x289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4232320; }
    g_ldp64_d(c, 0x152a9u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
    goto L_4232328;
L_4232320:;
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[21] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
L_4232328:;
    g_addsub_rs(c, 0x186bfu);
    if (COND_NE(c)) { goto L_4232358; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x24u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423234cull; f_42c393c(c);
    g_ld8_u(c, 0x288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423235c; }
    goto L_4232370;
L_4232358:;
    if ((uint32_t)c->x[8] == 0) { goto L_4232370; }
L_423235c:;
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x12a9u);
    g_st64_u(c, 0x689u);
    g_mov64(c, 0x114u);
    goto L_423237c;
L_4232370:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_ldst_s(c, 0x44288u);
L_423237c:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[21] << 2));
    g_stp32_d(c, 0x123f3u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4232394(Cpu *c) {
    FN_ENTER(0x4232394ull);
L_4232394:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x28u);
    g_ld8_u(c, 0x269u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_42323c8; }
    g_ld64_u(c, 0x269u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_42323c8:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42323d8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[21] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_42323dc;
L_42323d8:;
    g_ld64_u(c, 0x675u);
L_42323dc:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[21]);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_4232410; }
    c->x[9] = (uint64_t)(c->x[20] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[9] + c->x[21]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x2a4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x107u);
    c->x[30] = 0x423240cull; f_42c9ddc(c);
    goto L_4232454;
L_4232410:;
    if (c->x[20] == 0) { goto L_4232454; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4232420; }
    g_addi64(c, 0x4276u);
    goto L_4232424;
L_4232420:;
    g_ld64_u(c, 0xa76u);
L_4232424:;
    c->x[0] = (uint64_t)(c->x[22] + (c->x[21] << 2));
    g_mov64(c, 0x101u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4232434ull; f_42cbd2c(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423244c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4232450;
L_423244c:;
    g_st64_u(c, 0x668u);
L_4232450:;
    g_ldst_x(c, 0x5922dfu);
L_4232454:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4232468(Cpu *c) {
    FN_ENTER(0x4232468ull);
L_4232468:;
    g_ld8_u(c, 0x28u);
    g_ld64_u(c, 0x429u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x18929u);
    if (COND_CC(c)) { goto L_42324a4; }
    g_ld64_u(c, 0x82au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x4028u);
    g_csel(c, 0x82908u);
    g_addsub_rs(c, 0x18d3fu);
    c->x[1] = (uint64_t)(c->x[8] + (c->x[2] << 2));
    g_csel(c, 0x98d22u);
    TAIL_CALL(f_42cdf0c(c));
L_42324a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42324b0ull; f_42c988c(c);
    TAIL_CALL(f_42324b0(c));
}
void f_42324b0(Cpu *c) {
    FN_ENTER(0x42324b0ull);
L_42324b0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[8] = (uint64_t)(0x3fffffffffffffffull);
    g_mov64(c, 0xfau);
    g_mov64(c, 0x35u);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffeeull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
    g_addsub_rs(c, 0x1893fu);
    if (COND_CC(c)) { goto L_42325f4; }
    g_ld8_u(c, 0x289u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4232510; }
    g_addi64(c, 0x4297u);
    goto L_4232514;
L_4232510:;
    g_ld64_u(c, 0xa97u);
L_4232514:;
    c->x[9] = (uint64_t)(0x1fffffffffffffffull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_HI(c)) { goto L_4232554; }
    c->x[8] = (uint64_t)(c->x[2] + c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[28] = (uint32_t)(0x5u);
    g_addsub_is(c, 0xad1fu);
    if (COND_CC(c)) { goto L_4232558; }
    g_addi64(c, 0x4108u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0x3ull);
    if (c->x[9] != 0) { goto L_42325fc; }
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    goto L_4232558;
L_4232554:;
    g_addi64(c, 0x111cu);
L_4232558:;
    c->x[0] = (uint64_t)(ROR64(c->x[28], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x4232560ull; f_42be70c(c);
    g_mov64(c, 0x1bu);
    if (c->x[24] == 0) { goto L_4232578; }
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x4232578ull; f_42cbd2c(c);
L_4232578:;
    if (c->x[19] == 0) { goto L_423258c; }
    c->x[0] = (uint64_t)(c->x[27] + (c->x[24] << 2));
    g_mov64(c, 0x341u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423258cull; f_42cbd2c(c);
L_423258c:;
    c->x[25] = (uint64_t)(c->x[25] - c->x[22]);
    c->x[2] = (uint64_t)(c->x[25] - c->x[24]);
    if (c->x[2] == 0) { goto L_42325b0; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 62) & 0xfffffffffffffffcull);
    c->x[9] = (uint64_t)(c->x[27] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[19] << 2));
    c->x[1] = (uint64_t)(c->x[8] + (c->x[22] << 2));
    c->x[30] = 0x42325b0ull; f_42cbd2c(c);
L_42325b0:;
    g_addsub_is(c, 0x8ebfu);
    if (COND_EQ(c)) { goto L_42325c0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x42325c0ull; f_42c054c(c);
L_42325c0:;
    c->x[8] = (uint64_t)(c->x[28] | 0x1ull);
    c->x[9] = (uint64_t)(c->x[25] + c->x[19]);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x35369u);
    g_ldst_x(c, 0x59277fu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_42325f4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42325fcull; f_42ccf4c(c);
L_42325fc:;
    c->x[1] = 0x45c0441ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x423260cull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ld64_u(c, 0x4e908u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x4232624ull; f_42c2dac(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4232630ull; f_42c058c(c);
    g_st64_u(c, 0x274u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x66c42u);
    c->x[30] = 0x423264cull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4232658ull; f_42c949c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4232660ull; f_42c384c(c);
    TAIL_CALL(f_4232660(c));
}
void f_4232660(Cpu *c) {
    FN_ENTER(0x4232660ull);
L_4232660:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[27] = (uint64_t)(0x3fffffffffffffffull);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x13u);
    c->x[27] = (uint64_t)((c->x[27] & 0xffffffffffff0000ull) | 0xffefull);
    c->x[8] = (uint64_t)(c->x[27] - c->x[20]);
    g_addsub_rs(c, 0x1891fu);
    if (COND_CC(c)) { goto L_423277c; }
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42326bc; }
    g_addi64(c, 0x4277u);
    goto L_42326c0;
L_42326bc:;
    g_ld64_u(c, 0xa77u);
L_42326c0:;
    c->x[8] = (uint64_t)(0x1fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_HI(c)) { goto L_42326fc; }
    c->x[8] = (uint64_t)(c->x[2] + c->x[20]);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[27] = (uint32_t)(0x5u);
    g_addsub_is(c, 0xad1fu);
    if (COND_CC(c)) { goto L_42326fc; }
    g_addi64(c, 0x4108u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0x3ull);
    if (c->x[9] != 0) { goto L_4232784; }
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
L_42326fc:;
    c->x[0] = (uint64_t)(ROR64(c->x[27], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x4232704ull; f_42be70c(c);
    g_mov64(c, 0x1au);
    if (c->x[24] == 0) { goto L_423271c; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x423271cull; f_42cbd2c(c);
L_423271c:;
    c->x[8] = (uint64_t)(c->x[25] - c->x[22]);
    c->x[2] = (uint64_t)(c->x[8] - c->x[24]);
    if (c->x[2] == 0) { goto L_4232740; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 62) & 0xfffffffffffffffcull);
    c->x[9] = (uint64_t)(c->x[26] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[21] << 2));
    c->x[1] = (uint64_t)(c->x[8] + (c->x[22] << 2));
    c->x[30] = 0x4232740ull; f_42cbd2c(c);
L_4232740:;
    g_addsub_is(c, 0x8e9fu);
    if (COND_EQ(c)) { goto L_4232750; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4232750ull; f_42c054c(c);
L_4232750:;
    c->x[8] = (uint64_t)(c->x[27] | 0x1ull);
    g_st64_u(c, 0xa7au);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ld64_u(c, 0xbfbu);
    g_addi64(c, 0x703ffu);
    return;
L_423277c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4232784ull; f_42ccf4c(c);
L_4232784:;
    c->x[1] = 0x45c0441ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4232794ull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ld64_u(c, 0x4e908u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x42327acull; f_42c2dac(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x42327b8ull; f_42c058c(c);
    g_st64_u(c, 0x274u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x66c42u);
    c->x[30] = 0x42327d4ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42327e0ull; f_42c949c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42327e8ull; f_42c384c(c);
    TAIL_CALL(f_42327e8(c));
}
void f_42327e8(Cpu *c) {
    FN_ENTER(0x42327e8ull);
L_42327e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld8_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x429u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x18929u);
    if (COND_CC(c)) { goto L_42328d8; }
    g_ld64_u(c, 0x82au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x4028u);
    g_csel(c, 0x82908u);
    g_addsub_rs(c, 0x18d3fu);
    c->x[7] = (uint64_t)(c->x[8] + (c->x[2] << 2));
    g_ld8_u(c, 0x268u);
    g_csel(c, 0x98d34u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423284c; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_423284c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addsub_rs(c, 0x18682u);
    if (COND_LS(c)) { goto L_4232868; }
    if ((uint32_t)c->x[9] != 0) { goto L_4232874; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4232878;
L_4232868:;
    if ((uint32_t)c->x[9] != 0) { goto L_4232890; }
    g_addi64(c, 0x4275u);
    goto L_4232894;
L_4232874:;
    g_ld64_u(c, 0x663u);
L_4232878:;
    g_mov64(c, 0x260u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    g_mov64(c, 0x286u);
    c->x[30] = 0x423288cull; f_42c9ddc(c);
    goto L_42328c4;
L_4232890:;
    g_ld64_u(c, 0xa75u);
L_4232894:;
    if (c->x[20] == 0) { goto L_42328a8; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42328a8ull; f_42c125c(c);
L_42328a8:;
    g_ldst_x(c, 0x5952bfu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42328c0; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_42328c4;
L_42328c0:;
    g_st64_u(c, 0x674u);
L_42328c4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_42328d8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42328e0ull; f_42c988c(c);
    TAIL_CALL(f_42328e0(c));
}
void f_42328e0(Cpu *c) {
    FN_ENTER(0x42328e0ull);
L_42328e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x268u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4232914; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4232914:;
    g_addsub_rs(c, 0x1d03fu);
    if (COND_CS(c)) { goto L_423294c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423292c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4232930;
L_423292c:;
    g_ld64_u(c, 0x663u);
L_4232930:;
    c->x[2] = (uint64_t)(c->x[20] - c->x[1]);
    g_mov64(c, 0x260u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x65u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4232948ull; f_42c393c(c);
    g_ld8_u(c, 0x268u);
L_423294c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232958; }
    g_addi64(c, 0x4276u);
    goto L_423295c;
L_4232958:;
    g_ld64_u(c, 0xa76u);
L_423295c:;
    if (c->x[20] == 0) { goto L_4232970; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4232970ull; f_42c833c(c);
L_4232970:;
    g_ldst_x(c, 0x5952dfu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232988; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_423298c;
L_4232988:;
    g_st64_u(c, 0x674u);
L_423298c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_42329a0(Cpu *c) {
    FN_ENTER(0x42329a0ull);
L_42329a0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_ld8_u(c, 0x269u);
    g_mov64(c, 0x28u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42329d4; }
    c->x[22] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_42329d8;
L_42329d4:;
    g_ld64_u(c, 0x676u);
L_42329d8:;
    g_addsub_rs(c, 0x1a2c2u);
    if (COND_CC(c)) { goto L_4232ab0; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_42329f4; }
    g_ld64_u(c, 0x269u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_42329f4:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[22]);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_4232a28; }
    c->x[9] = (uint64_t)(c->x[22] + c->x[20]);
    c->x[2] = (uint64_t)(c->x[9] - c->x[1]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x104u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x2a7u);
    c->x[30] = 0x4232a24ull; f_42c9ddc(c);
    goto L_4232a98;
L_4232a28:;
    if (c->x[20] == 0) { goto L_4232a98; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4232a38; }
    g_addi64(c, 0x4278u);
    goto L_4232a3c;
L_4232a38:;
    g_ld64_u(c, 0xa78u);
L_4232a3c:;
    c->x[23] = (uint64_t)(c->x[24] + (c->x[8] << 2));
    if (c->x[2] == 0) { goto L_4232a68; }
    c->x[8] = (uint64_t)(c->x[24] + (c->x[22] << 2));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) (void)subs64(c, c->x[23], c->x[21]); else c->nzcv = 0x20000000ull;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 62) & 0xfffffffffffffffcull);
    c->x[0] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x2e1u);
    c->x[9] = (uint64_t)(c->x[21] + c->x[8]);
    g_csel(c, 0xcd535u);
    c->x[30] = 0x4232a68ull; f_42c125c(c);
L_4232a68:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4232a78ull; f_42c125c(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4232a90; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4232a94;
L_4232a90:;
    g_st64_u(c, 0x668u);
L_4232a94:;
    g_ldst_x(c, 0x59231fu);
L_4232a98:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_4232ab0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4232ab8ull; f_42c988c(c);
    TAIL_CALL(f_4232ab8(c));
}
void f_4232ab8(Cpu *c) {
    FN_ENTER(0x4232ab8ull);
L_4232ab8:;
    g_ld8_u(c, 0x48u);
    g_ld64_u(c, 0x449u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x18d29u);
    if (COND_CC(c)) { goto L_4232af4; }
    g_ld64_u(c, 0x84au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x4048u);
    g_csel(c, 0x82908u);
    g_addsub_rs(c, 0x1913fu);
    c->x[2] = (uint64_t)(c->x[8] + (c->x[3] << 2));
    g_csel(c, 0x99123u);
    TAIL_CALL(f_42c0eec(c));
L_4232af4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4232b00ull; f_42c988c(c);
    TAIL_CALL(f_4232b00(c));
}
void f_4232b00(Cpu *c) {
    FN_ENTER(0x4232b00ull);
L_4232b00:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4232b24ull; f_42ce05c(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c0eec(c));
}
void f_4232b44(Cpu *c) {
    FN_ENTER(0x4232b44ull);
L_4232b44:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x37u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232b78; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4232b7c;
L_4232b78:;
    g_ld64_u(c, 0x676u);
L_4232b7c:;
    g_addsub_rs(c, 0x1dec2u);
    if (COND_CC(c)) { goto L_4232c38; }
    if (c->x[20] == 0) { goto L_4232c20; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4232b9c; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4232b9c:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[22]);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CS(c)) { goto L_4232bd0; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[20]);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    c->x[30] = 0x4232bc8ull; f_42c393c(c);
    g_ld64_u(c, 0xa78u);
    goto L_4232bf0;
L_4232bd0:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232bdc; }
    g_addi64(c, 0x4278u);
    goto L_4232be0;
L_4232bdc:;
    g_ld64_u(c, 0xa78u);
L_4232be0:;
    if (c->x[2] == 0) { goto L_4232bf0; }
    c->x[1] = (uint64_t)(c->x[24] + (c->x[23] << 2));
    c->x[0] = (uint64_t)(c->x[1] + (c->x[20] << 2));
    c->x[30] = 0x4232bf0ull; f_42c125c(c);
L_4232bf0:;
    c->x[0] = (uint64_t)(c->x[24] + (c->x[23] << 2));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4232c00ull; f_42c833c(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4232c18; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4232c1c;
L_4232c18:;
    g_st64_u(c, 0x668u);
L_4232c1c:;
    g_ldst_x(c, 0x59231fu);
L_4232c20:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_4232c38:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4232c40ull; f_42c988c(c);
    TAIL_CALL(f_4232c40(c));
}
void f_4232c40(Cpu *c) {
    FN_ENTER(0x4232c40ull);
L_4232c40:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232c74; }
    g_addi64(c, 0x4269u);
    c->x[10] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4232c84;
L_4232c74:;
    g_ldp64_d(c, 0x14ec8u);
    g_ld64_u(c, 0xa69u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x154au);
L_4232c84:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[9]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d95fu);
    if (COND_NE(c)) { goto L_4232cbc; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2a4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4232cb4ull; f_42c393c(c);
    g_ld64_u(c, 0xa77u);
    goto L_4232ce0;
L_4232cbc:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232cc8; }
    g_addi64(c, 0x4277u);
    goto L_4232ccc;
L_4232cc8:;
    g_ld64_u(c, 0xa77u);
L_4232ccc:;
    c->x[2] = (uint64_t)(c->x[22] - c->x[21]);
    if (c->x[2] == 0) { goto L_4232ce0; }
    c->x[1] = (uint64_t)(c->x[23] + (c->x[21] << 2));
    g_addi64(c, 0x4020u);
    c->x[30] = 0x4232ce0ull; f_42c125c(c);
L_4232ce0:;
    g_addi64(c, 0x12c9u);
    g_ldst_x(c, 0x5956f4u);
    g_ldst_x(c, 0x5926ffu);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232d00; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_st8_u(c, 0x268u);
    goto L_4232d04;
L_4232d00:;
    g_st64_u(c, 0x669u);
L_4232d04:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232d10; }
    g_addi64(c, 0x4268u);
    goto L_4232d14;
L_4232d10:;
    g_ld64_u(c, 0xa68u);
L_4232d14:;
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 2));
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4232d2c(Cpu *c) {
    FN_ENTER(0x4232d2cull);
L_4232d2c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_ld8_u(c, 0x269u);
    g_mov64(c, 0x28u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4232d6c; }
    g_addi64(c, 0x426au);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4232d7c;
L_4232d6c:;
    g_ldp64_d(c, 0x14ee9u);
    g_ld64_u(c, 0xa6au);
    c->x[11] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1561u);
L_4232d7c:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[10] = (uint64_t)(c->x[20] - c->x[22]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[10], 2) & 0x3fffffffffffffffull));
    if (c->x[24] == 0) { goto L_4232e70; }
    c->x[8] = (uint64_t)(c->x[1] - c->x[23]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CS(c)) { goto L_4232dc4; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[24]);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2a4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x306u);
    c->x[30] = 0x4232dbcull; f_42c393c(c);
    g_ld64_u(c, 0xa79u);
    goto L_4232de8;
L_4232dc4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4232dd0; }
    g_addi64(c, 0x4279u);
    goto L_4232dd4;
L_4232dd0:;
    g_ld64_u(c, 0xa79u);
L_4232dd4:;
    c->x[2] = (uint64_t)(c->x[23] - c->x[21]);
    if (c->x[2] == 0) { goto L_4232de8; }
    c->x[1] = (uint64_t)(c->x[25] + (c->x[21] << 2));
    c->x[0] = (uint64_t)(c->x[1] + (c->x[24] << 2));
    c->x[30] = 0x4232de8ull; f_42c125c(c);
L_4232de8:;
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[24]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4232e00; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4232e04;
L_4232e00:;
    g_st64_u(c, 0x668u);
L_4232e04:;
    g_addsub_rs(c, 0x1d2dfu);
    g_ldst_x(c, 0x59233fu);
    if (COND_EQ(c)) { goto L_4232e70; }
    g_addi64(c, 0x4688u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[12] = (uint64_t)(c->x[25] + (c->x[21] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x110au);
    g_addsub_is(c, 0x10d5fu);
    if (COND_CC(c)) { goto L_4232e58; }
    c->x[11] = (uint64_t)(c->x[10] & 0x7ffffffffffffff8ull);
    if (c->x[11] == 0) { goto L_4232e58; }
    c->x[9] = (uint64_t)(c->x[22] + (c->x[8] << 2));
    g_addi64(c, 0x4129u);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CS(c)) { goto L_4232ea0; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 2));
    g_addi64(c, 0x4108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LS(c)) { goto L_4232ea0; }
L_4232e58:;
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x189u);
L_4232e60:;
    g_ldst_s(c, 0x4590au);
    g_ldst_s(c, 0x4492au);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4232e60; }
L_4232e70:;
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232e80; }
    g_addi64(c, 0x4268u);
    goto L_4232e84;
L_4232e80:;
    g_ld64_u(c, 0xa68u);
L_4232e84:;
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 2));
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_4232ea0:;
    c->x[9] = (uint64_t)(ROR64(c->x[11], 62) & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[22] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[12] + c->x[9]);
    g_addi64(c, 0x1018cu);
    g_addi64(c, 0x102cdu);
    g_mov64(c, 0x16eu);
L_4232eb8:;
    v_ldp_p(c, 0x3fd3420u);
    g_addi64(c, 0x201adu);
    g_addi64(c, 0x85ceu);
    v_stp_p(c, 0x3fd3020u);
    g_addi64(c, 0x2018cu);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_4232eb8; }
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4232e60; }
    __asm__ volatile("" ::: "memory"); goto L_4232e70;
}
void f_4232edc(Cpu *c) {
    FN_ENTER(0x4232edcull);
L_4232edc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232f00; }
    c->x[20] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4232f04;
L_4232f00:;
    g_ld64_u(c, 0x674u);
L_4232f04:;
    g_addsub_rs(c, 0x18689u);
    if (COND_CC(c)) { goto L_4232f70; }
    if (c->x[2] == 0) { goto L_4232f5c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232f1c; }
    g_addi64(c, 0x4275u);
    goto L_4232f20;
L_4232f1c:;
    g_ld64_u(c, 0xa75u);
L_4232f20:;
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x98936u);
    c->x[2] = (uint64_t)(c->x[9] - c->x[22]);
    if (c->x[2] == 0) { goto L_4232f40; }
    c->x[0] = (uint64_t)(c->x[21] + (c->x[1] << 2));
    c->x[1] = (uint64_t)(c->x[0] + (c->x[22] << 2));
    c->x[30] = 0x4232f3cull; f_42c125c(c);
    g_ld8_u(c, 0x268u);
L_4232f40:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[22]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4232f54; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_4232f58;
L_4232f54:;
    g_st64_u(c, 0x669u);
L_4232f58:;
    g_ldst_x(c, 0x5926bfu);
L_4232f5c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_4232f70:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4232f78ull; f_42c988c(c);
    TAIL_CALL(f_4232f78(c));
}
void f_4232f78(Cpu *c) {
    FN_ENTER(0x4232f78ull);
L_4232f78:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x76u);
    g_ld8_u(c, 0x269u);
    g_mov64(c, 0x38u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4232fb4; }
    c->x[21] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4232fb8;
L_4232fb4:;
    g_ld64_u(c, 0x675u);
L_4232fb8:;
    g_addsub_rs(c, 0x1e2a8u);
    if (COND_CC(c)) { goto L_423312c; }
    g_addsub_rs(c, 0x1891fu);
    g_csel(c, 0x98917u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4232fdc; }
    g_ld64_u(c, 0x269u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4232fdc:;
    c->x[10] = (uint64_t)(c->x[23] - c->x[21]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[1]);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_4233018; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[23]);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x304u);
    g_mov64(c, 0x2e5u);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x2c7u);
    c->x[30] = 0x4233014ull; f_42c9ddc(c);
    goto L_423310c;
L_4233018:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4233024; }
    g_addi64(c, 0x427bu);
    goto L_4233028;
L_4233024:;
    g_ld64_u(c, 0xa7bu);
L_4233028:;
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_NE(c)) { goto L_4233038; }
    g_mov64(c, 0x297u);
    goto L_42330d4;
L_4233038:;
    c->x[25] = (uint64_t)(c->x[8] - c->x[23]);
    if (c->x[25] == 0) { goto L_42330d4; }
    c->x[26] = (uint64_t)(c->x[27] + (c->x[24] << 2));
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_LS(c)) { goto L_4233070; }
    if (c->x[20] == 0) { goto L_4233060; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4233060ull; f_42c125c(c);
L_4233060:;
    c->x[0] = (uint64_t)(c->x[26] + (c->x[20] << 2));
    c->x[1] = (uint64_t)(c->x[26] + (c->x[23] << 2));
    g_mov64(c, 0x322u);
    goto L_42330e4;
L_4233070:;
    g_addsub_rs(c, 0x1db5fu);
    if (COND_CS(c)) { goto L_42330c0; }
    c->x[8] = (uint64_t)(c->x[27] + (c->x[21] << 2));
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LS(c)) { goto L_42330c0; }
    c->x[8] = (uint64_t)(c->x[26] + (c->x[23] << 2));
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LS(c)) { goto L_42330b8; }
    if (c->x[23] == 0) { goto L_42330a4; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x42330a4ull; f_42c125c(c);
L_42330a4:;
    c->x[24] = (uint64_t)(c->x[23] + c->x[24]);
    c->x[22] = (uint64_t)(c->x[22] + (c->x[20] << 2));
    c->x[20] = (uint64_t)(c->x[20] - c->x[23]);
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_42330c0;
L_42330b8:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[23]);
    c->x[22] = (uint64_t)(c->x[22] + (c->x[8] << 2));
L_42330c0:;
    c->x[8] = (uint64_t)(c->x[27] + (c->x[24] << 2));
    c->x[0] = (uint64_t)(c->x[8] + (c->x[20] << 2));
    c->x[1] = (uint64_t)(c->x[8] + (c->x[23] << 2));
    g_mov64(c, 0x322u);
    c->x[30] = 0x42330d4ull; f_42c125c(c);
L_42330d4:;
    if (c->x[20] == 0) { goto L_42330e8; }
    c->x[0] = (uint64_t)(c->x[27] + (c->x[24] << 2));
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
L_42330e4:;
    c->x[30] = 0x42330e8ull; f_42c125c(c);
L_42330e8:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[23]);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4233104; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4233108;
L_4233104:;
    g_st64_u(c, 0x668u);
L_4233108:;
    g_ldst_x(c, 0x59237fu);
L_423310c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_423312c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4233134ull; f_42c988c(c);
    TAIL_CALL(f_4233134(c));
}
void f_4233134(Cpu *c) {
    FN_ENTER(0x4233134ull);
L_4233134:;
    g_ld8_u(c, 0x68u);
    g_ld64_u(c, 0x469u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x19129u);
    if (COND_CC(c)) { goto L_4233170; }
    g_ld64_u(c, 0x86au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x4068u);
    g_csel(c, 0x82908u);
    g_addsub_rs(c, 0x1953fu);
    c->x[3] = (uint64_t)(c->x[8] + (c->x[4] << 2));
    g_csel(c, 0x99524u);
    TAIL_CALL(f_42c906c(c));
L_4233170:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x423317cull; f_42c988c(c);
    TAIL_CALL(f_423317c(c));
}
void f_423317c(Cpu *c) {
    FN_ENTER(0x423317cull);
L_423317c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x42331a4ull; f_42ce05c(c);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42c906c(c));
}
void f_42331c8(Cpu *c) {
    FN_ENTER(0x42331c8ull);
L_42331c8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_ld8_u(c, 0x269u);
    g_mov64(c, 0x37u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4233200; }
    c->x[22] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4233204;
L_4233200:;
    g_ld64_u(c, 0x676u);
L_4233204:;
    g_addsub_rs(c, 0x1dec8u);
    if (COND_CC(c)) { goto L_42332e8; }
    g_addsub_rs(c, 0x1891fu);
    g_csel(c, 0x98918u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4233228; }
    g_ld64_u(c, 0x269u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4233228:;
    c->x[10] = (uint64_t)(c->x[24] - c->x[22]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[1]);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_4233264; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[20]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[24]);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2e4u);
    g_mov64(c, 0x305u);
    g_mov64(c, 0x286u);
    c->x[30] = 0x423325cull; f_42c393c(c);
    g_ld64_u(c, 0xa79u);
    goto L_4233294;
L_4233264:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4233270; }
    g_addi64(c, 0x4279u);
    goto L_4233274;
L_4233270:;
    g_ld64_u(c, 0xa79u);
L_4233274:;
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { goto L_4233294; }
    c->x[2] = (uint64_t)(c->x[8] - c->x[24]);
    if (c->x[2] == 0) { goto L_4233294; }
    c->x[8] = (uint64_t)(c->x[25] + (c->x[23] << 2));
    c->x[0] = (uint64_t)(c->x[8] + (c->x[20] << 2));
    c->x[1] = (uint64_t)(c->x[8] + (c->x[24] << 2));
    c->x[30] = 0x4233294ull; f_42c125c(c);
L_4233294:;
    if (c->x[20] == 0) { goto L_42332a8; }
    c->x[0] = (uint64_t)(c->x[25] + (c->x[23] << 2));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42332a8ull; f_42c833c(c);
L_42332a8:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[24]);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42332c4; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_42332c8;
L_42332c4:;
    g_st64_u(c, 0x668u);
L_42332c8:;
    g_ldst_x(c, 0x59233fu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_42332e8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42332f0ull; f_42c988c(c);
    TAIL_CALL(f_42332f0(c));
}
void f_42332f0(Cpu *c) {
    FN_ENTER(0x42332f0ull);
L_42332f0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x82u);
    v_st_s(c, 0x413e0u);
    c->x[30] = 0x4233328ull; f_42c06bc(c);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4233338; }
    g_addi64(c, 0x4268u);
    goto L_423333c;
L_4233338:;
    g_ld64_u(c, 0xa68u);
L_423333c:;
    c->x[8] = (uint64_t)(c->x[21] - c->x[8]);
    g_ld8_u(c, 0x23eau);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_ldp64_d(c, 0x57d88u);
    g_addi64(c, 0x83ebu);
    c->x[9] = (uint64_t)(c->x[20] - c->x[21]);
    c->x[11] = (uint64_t)(c->x[11] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x83163u);
    g_csel(c, 0x82144u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_mov64(c, 0x260u);
    c->x[30] = 0x4233374ull; f_42c906c(c);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4233388; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4233388ull; f_42c054c(c);
L_4233388:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42333b4; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x42333b4ull; f_42c054c(c);
L_42333b4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42333bcull; f_42c384c(c);
    TAIL_CALL(f_42333bc(c));
}
void f_42333bc(Cpu *c) {
    FN_ENTER(0x42333bcull);
L_42333bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42333d8; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_42333dc;
L_42333d8:;
    g_ld64_u(c, 0x409u);
L_42333dc:;
    g_addsub_rs(c, 0x18d29u);
    if (COND_CC(c)) { goto L_4233424; }
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x98933u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42333f8; }
    g_addi64(c, 0x4008u);
    goto L_42333fc;
L_42333f8:;
    g_ld64_u(c, 0x808u);
L_42333fc:;
    if (c->x[19] == 0) { goto L_4233414; }
    c->x[8] = (uint64_t)(c->x[8] + (c->x[3] << 2));
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4233414ull; f_42cbd2c(c);
L_4233414:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4233424:;
    c->x[30] = 0x4233428ull; f_42c988c(c);
    TAIL_CALL(f_4233428(c));
}
void f_4233428(Cpu *c) {
    FN_ENTER(0x4233428ull);
L_4233428:;
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423343c; }
    g_addi64(c, 0x4008u);
    c->x[13] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4233440;
L_423343c:;
    g_ldp64_d(c, 0x3010du);
L_4233440:;
    g_addsub_rs(c, 0x189a9u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    if (COND_CC(c)) { goto L_423352c; }
    g_addsub_rs(c, 0x18d3fu);
    if (COND_CC(c)) { goto L_423352c; }
    if (c->x[3] == 0) { goto L_4233510; }
    c->x[11] = (uint64_t)(c->x[8] + (c->x[2] << 2));
    c->x[9] = (uint64_t)(c->x[8] + (c->x[13] << 2));
    g_mov64(c, 0x16au);
    c->x[12] = (uint64_t)(c->x[3] & 0x3fffffffffffffffull);
    if (c->x[12] == 0) { goto L_423351c; }
    g_mov64(c, 0x12au);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 61) & 1)) & 0xc000000000000000ull) | (c->x[3] & 0x3fffffffffffffffull));
    c->x[12] = (uint64_t)(c->x[9] - c->x[11]);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[12], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1b99fu);
    if (COND_LT(c)) { goto L_423351c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[14]);
    c->x[12] = (uint64_t)(c->x[9] + (c->x[12] << 2));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_423351c; }
    c->x[14] = (uint64_t)(c->x[13] - c->x[14]);
    g_ldst_s(c, 0x4582cu);
    c->x[13] = (uint64_t)(ROR64(c->x[3], 62) & 0xfffffffffffffffcull);
    c->x[14] = (uint64_t)(c->x[8] + (c->x[14] << 2));
    g_addi64(c, 0x45adu);
    c->x[14] = (uint64_t)(0ull - c->x[14]);
    g_mov64(c, 0x160u);
L_42334b4:;
    g_addi64(c, 0x416bu);
L_42334b8:;
    g_ldst_s(c, 0x1fc196fu);
    g_addsub_rs(c, 0x131ffu);
    if (COND_EQ(c)) { goto L_42334dc; }
    g_mov64(c, 0x160u);
    g_addi64(c, 0x416bu);
    c->x[15] = (uint64_t)(c->x[11] + c->x[14]);
    g_addsub_is(c, 0x10dffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42334b8; }
    goto L_423351c;
L_42334dc:;
    c->x[15] = (uint64_t)(0ull | 0ull);
L_42334e0:;
    g_addsub_rs(c, 0x1bdbfu);
    if (COND_EQ(c)) { goto L_4233518; }
    g_ldst_x(c, 0x1b3d70u);
    g_ldst_x(c, 0x1b3c31u);
    g_addi64(c, 0x41efu);
    g_addsub_rs(c, 0x1461fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42334e0; }
    c->x[15] = (uint64_t)(c->x[11] + c->x[14]);
    g_addsub_is(c, 0x8dffu);
    g_mov64(c, 0x160u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42334b4; }
    goto L_423351c;
L_4233510:;
    g_mov64(c, 0x40u);
    return;
L_4233518:;
    g_mov64(c, 0xau);
L_423351c:;
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_rs(c, 0x1a55fu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_csel(c, 0x18fd00u);
L_423352c:;
    return;
}
void f_4233530(Cpu *c) {
    FN_ENTER(0x4233530ull);
L_4233530:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4233550; }
    g_addi64(c, 0x4013u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4233554;
L_4233550:;
    g_ldp64_d(c, 0x30268u);
L_4233554:;
    g_addsub_rs(c, 0x18908u);
    if (COND_LS(c)) { goto L_4233570; }
    if (c->x[8] == 0) { goto L_4233578; }
    c->x[0] = (uint64_t)(c->x[19] + (c->x[2] << 2));
    g_mov64(c, 0x102u);
    c->x[30] = 0x423356cull; f_42cd22c(c);
    goto L_423357c;
L_4233570:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    goto L_423358c;
L_4233578:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_423357c:;
    c->x[8] = (uint64_t)(c->x[0] - c->x[19]);
    g_addsub_is(c, 0xc1fu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_csel(c, 0x18fd00u);
L_423358c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    c->x[30] = 0x423359cull; f_41f3080(c);
    TAIL_CALL(f_423359c(c));
}
void f_423359c(Cpu *c) {
    FN_ENTER(0x423359cull);
L_423359c:;
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42335b0; }
    g_addi64(c, 0x4008u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_42335b4;
L_42335b0:;
    g_ldp64_d(c, 0x30109u);
L_42335b4:;
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x9892au);
    c->x[11] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[3]);
    g_addsub_rs(c, 0x18d7fu);
    g_csel(c, 0xc254au);
    c->x[11] = (uint64_t)(c->x[3] & 0x3fffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[10] << 2));
    if (c->x[11] == 0) { goto L_42335e8; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 61) & 1)) & 0xc000000000000000ull) | (c->x[3] & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 61) & 1)) & 0xc000000000000000ull) | (c->x[10] & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_GE(c)) { goto L_42335f0; }
L_42335e8:;
    g_mov64(c, 0x12au);
    goto L_423365c;
L_42335f0:;
    c->x[13] = (uint64_t)(ROR64(c->x[3], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[1] + c->x[13]);
    c->x[11] = (uint64_t)(c->x[8] + (c->x[11] << 2));
    c->x[14] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x456bu);
    g_addi64(c, 0x854cu);
    c->x[14] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x12du);
    goto L_4233648;
L_4233614:;
    g_ldst_s(c, 0x1fcd9afu);
    g_ldst_s(c, 0x1fc1950u);
    g_addsub_rs(c, 0x141ffu);
    if (COND_NE(c)) { goto L_4233648; }
    c->x[15] = (uint64_t)(0ull | 0ull);
L_4233628:;
    g_addsub_rs(c, 0x1bddfu);
    if (COND_EQ(c)) { goto L_4233658; }
    c->x[16] = (uint64_t)(c->x[13] + c->x[15]);
    g_ldst_x(c, 0x1b3d91u);
    g_addi64(c, 0x45efu);
    g_ldst_s(c, 0x1fc1a10u);
    g_addsub_rs(c, 0x1461fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4233628; }
L_4233648:;
    g_addsub_rs(c, 0x1b57fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4233614; }
    g_mov64(c, 0x12au);
    goto L_423365c;
L_4233658:;
    c->x[10] = (uint64_t)(c->x[13] + c->x[15]);
L_423365c:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[3], 0x0ull); else c->nzcv = 0x40000000ull;
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_csel(c, 0x187d00u);
    return;
}
void f_4233674(Cpu *c) {
    FN_ENTER(0x4233674ull);
L_4233674:;
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4233688; }
    g_addi64(c, 0x4008u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_423368c;
L_4233688:;
    g_ldp64_d(c, 0x30109u);
L_423368c:;
    if (c->x[9] == 0) { goto L_42336c0; }
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x2c8929u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
L_42336a0:;
    if (c->x[9] == 0) { goto L_42336bc; }
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x4529u);
    g_ldst_s(c, 0x1fc194au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42336a0; }
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
L_42336bc:;
    return;
L_42336c0:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    return;
}
void f_42336c8(Cpu *c) {
    FN_ENTER(0x42336c8ull);
L_42336c8:;
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42336dc; }
    g_addi64(c, 0x4008u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_42336e0;
L_42336dc:;
    g_ldp64_d(c, 0x3010bu);
L_42336e0:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    if (c->x[3] == 0) { goto L_4233744; }
    g_addsub_rs(c, 0x1897fu);
    if (COND_LS(c)) { goto L_4233744; }
    c->x[9] = (uint64_t)(c->x[8] + (c->x[2] << 2));
    c->x[10] = (uint64_t)(c->x[8] + (c->x[11] << 2));
    g_addsub_rs(c, 0x1897fu);
    if (COND_EQ(c)) { goto L_4233734; }
    c->x[11] = (uint64_t)(ROR64(c->x[3], 62) & 0xfffffffffffffffcull);
L_4233704:;
    g_ld32_u(c, 0x12cu);
    g_mov64(c, 0x16du);
    g_mov64(c, 0x2eu);
L_4233710:;
    g_ldst_s(c, 0x459cfu);
    g_addsub_rs(c, 0x13d9fu);
    if (COND_EQ(c)) { goto L_4233734; }
    g_addi64(c, 0x45adu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_4233710; }
    g_addi64(c, 0x4129u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4233704; }
    g_mov64(c, 0x149u);
L_4233734:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_csel(c, 0x18fd00u);
L_4233744:;
    return;
}
void f_4233748(Cpu *c) {
    FN_ENTER(0x4233748ull);
L_4233748:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld8_u(c, 0x8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4233778; }
    g_addi64(c, 0x4016u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_423377c;
L_4233778:;
    g_ldp64_d(c, 0x302c8u);
L_423377c:;
    if (c->x[19] == 0) { goto L_42337bc; }
    g_addsub_rs(c, 0x1891fu);
    g_csel(c, 0x2c8908u);
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
L_4233790:;
    if (c->x[23] == 0) { goto L_42337c0; }
    c->x[24] = (uint64_t)(c->x[22] + c->x[23]);
    g_ldst_s(c, 0x1fcdb01u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x42337a8ull; f_42cd22c(c);
    g_addi64(c, 0x46f7u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4233790; }
    c->x[8] = (uint64_t)(c->x[24] - c->x[22]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    goto L_42337c0;
L_42337bc:;
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_42337c0:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
    c->x[30] = 0x42337dcull; f_41f3080(c);
    TAIL_CALL(f_42337dc(c));
}
void f_42337dc(Cpu *c) {
    FN_ENTER(0x42337dcull);
L_42337dc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld8_u(c, 0x8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423380c; }
    g_addi64(c, 0x4016u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4233810;
L_423380c:;
    g_ldp64_d(c, 0x302c8u);
L_4233810:;
    g_addsub_rs(c, 0x1891fu);
    if (COND_LS(c)) { goto L_4233850; }
    c->x[23] = (uint64_t)(c->x[22] + (c->x[2] << 2));
    if (c->x[19] == 0) { goto L_4233858; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[24] = (uint64_t)(c->x[8] - (c->x[2] << 2));
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_423382c:;
    g_ld32_u(c, 0x2e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423383cull; f_42cd22c(c);
    if (c->x[0] == 0) { goto L_4233858; }
    g_addi64(c, 0x42f7u);
    g_addi64(c, 0x4718u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_423382c; }
    goto L_4233860;
L_4233850:;
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
    goto L_4233860;
L_4233858:;
    c->x[8] = (uint64_t)(c->x[23] - c->x[22]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
L_4233860:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
    c->x[30] = 0x423387cull; f_41f3080(c);
    TAIL_CALL(f_423387c(c));
}
void f_423387c(Cpu *c) {
    FN_ENTER(0x423387cull);
L_423387c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld8_u(c, 0x8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42338ac; }
    g_addi64(c, 0x4016u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_42338b0;
L_42338ac:;
    g_ldp64_d(c, 0x302c8u);
L_42338b0:;
    g_addsub_rs(c, 0x1891fu);
    g_csel(c, 0x2c8908u);
    if (c->x[19] == 0) { goto L_42338ec; }
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
L_42338c4:;
    if (c->x[23] == 0) { goto L_4233908; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_ldst_s(c, 0x1fc1901u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x42338dcull; f_42cd22c(c);
    g_addi64(c, 0x46f7u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_42338c4; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    goto L_42338f8;
L_42338ec:;
    if (c->x[8] == 0) { goto L_4233904; }
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 2));
    g_addi64(c, 0x4508u);
L_42338f8:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    goto L_4233908;
L_4233904:;
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_4233908:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
    c->x[30] = 0x4233924ull; f_41f3080(c);
    TAIL_CALL(f_4233924(c));
}
void f_4233924(Cpu *c) {
    FN_ENTER(0x4233924ull);
L_4233924:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x8u);
    g_mov64(c, 0x93u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4233944; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4233948;
L_4233944:;
    g_ld64_u(c, 0x409u);
L_4233948:;
    g_addsub_is(c, 0x267fu);
    if (COND_EQ(c)) { goto L_42339a4; }
    g_addsub_rs(c, 0x18529u);
    if (COND_CC(c)) { goto L_42339a4; }
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x98934u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423396c; }
    g_addi64(c, 0x4008u);
    goto L_4233970;
L_423396c:;
    g_ld64_u(c, 0x808u);
L_4233970:;
    g_addsub_rs(c, 0x1ce9fu);
    g_csel(c, 0xc5262u);
    if (c->x[2] == 0) { goto L_423398c; }
    c->x[0] = (uint64_t)(c->x[8] + (c->x[1] << 2));
    g_mov64(c, 0x61u);
    c->x[30] = 0x4233988ull; f_42c5a5c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4233998; }
L_423398c:;
    g_addsub_rs(c, 0x1ce9fu);
    g_csel(c, 0x24ffe8u);
    g_csel(c, 0x117d00u);
L_4233998:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_42339a4:;
    c->x[30] = 0x42339a8ull; f_42c988c(c);
    TAIL_CALL(f_42339a8(c));
}
void f_42339a8(Cpu *c) {
    FN_ENTER(0x42339a8ull);
L_42339a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x68u);
    g_ld64_u(c, 0x469u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1912au);
    if (COND_CC(c)) { goto L_4233a08; }
    g_ld64_u(c, 0x869u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x4068u);
    g_csel(c, 0x82508u);
    g_ld8_u(c, 0x9u);
    g_addsub_rs(c, 0x1955fu);
    g_csel(c, 0x99553u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42339f8; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_42339fc;
L_42339f8:;
    g_ld64_u(c, 0x40au);
L_42339fc:;
    g_addsub_is(c, 0x267fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[1]); else c->nzcv = 0x0ull;
    if (COND_CS(c)) { goto L_4233a0c; }
L_4233a08:;
    c->x[30] = 0x4233a0cull; f_42c988c(c);
L_4233a0c:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[1]);
    g_addsub_rs(c, 0x1895fu);
    g_csel(c, 0x98954u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4233a24; }
    g_addi64(c, 0x4009u);
    goto L_4233a28;
L_4233a24:;
    g_ld64_u(c, 0x809u);
L_4233a28:;
    g_addsub_rs(c, 0x1ce9fu);
    g_csel(c, 0xc5262u);
    if (c->x[2] == 0) { goto L_4233a48; }
    c->x[8] = (uint64_t)(c->x[8] + (c->x[4] << 2));
    c->x[0] = (uint64_t)(c->x[9] + (c->x[1] << 2));
    g_mov64(c, 0x101u);
    c->x[30] = 0x4233a44ull; f_42c5a5c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4233a54; }
L_4233a48:;
    g_addsub_rs(c, 0x1ce9fu);
    g_csel(c, 0x24ffe8u);
    g_csel(c, 0x117d00u);
L_4233a54:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4233a60(Cpu *c) {
    FN_ENTER(0x4233a60ull);
L_4233a60:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4233a80ull; f_42ce05c(c);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4233a94; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4233a98;
L_4233a94:;
    g_ld64_u(c, 0x6b6u);
L_4233a98:;
    g_addsub_is(c, 0x267fu);
    if (COND_EQ(c)) { goto L_4233ae4; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4233aac; }
    g_addi64(c, 0x42a0u);
    goto L_4233ab0;
L_4233aac:;
    g_ld64_u(c, 0xaa0u);
L_4233ab0:;
    g_addsub_rs(c, 0x1cedfu);
    g_csel(c, 0xc5a62u);
    if (c->x[2] == 0) { goto L_4233ac8; }
    g_mov64(c, 0x281u);
    c->x[30] = 0x4233ac4ull; f_42c5a5c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4233ad4; }
L_4233ac8:;
    g_addsub_rs(c, 0x1cedfu);
    g_csel(c, 0x24ffe8u);
    g_csel(c, 0x117d00u);
L_4233ad4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_4233ae4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4233aecull; f_42c988c(c);
    c->x[30] = 0x4233af0ull; f_41f3080(c);
    TAIL_CALL(f_4233af0(c));
}
void f_4233af0(Cpu *c) {
    FN_ENTER(0x4233af0ull);
L_4233af0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4233b1cull; f_42ce05c(c);
    g_ld8_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4233b30; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4233b34;
L_4233b30:;
    g_ld64_u(c, 0x6c9u);
L_4233b34:;
    g_addsub_is(c, 0x267fu);
    if (COND_EQ(c)) { goto L_4233b98; }
    g_addsub_rs(c, 0x1d529u);
    if (COND_CC(c)) { goto L_4233b98; }
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x9dd37u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4233b58; }
    g_addi64(c, 0x42c8u);
    goto L_4233b5c;
L_4233b58:;
    g_ld64_u(c, 0xac8u);
L_4233b5c:;
    g_addsub_rs(c, 0x1ceffu);
    g_csel(c, 0xc5e62u);
    if (c->x[2] == 0) { goto L_4233b78; }
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 2));
    g_mov64(c, 0x281u);
    c->x[30] = 0x4233b74ull; f_42c5a5c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4233b84; }
L_4233b78:;
    g_addsub_rs(c, 0x1ceffu);
    g_csel(c, 0x24ffe8u);
    g_csel(c, 0x117d00u);
L_4233b84:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4233b98:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4233ba0ull; f_42c988c(c);
    TAIL_CALL(f_4233ba0(c));
}
void f_4233ba0(Cpu *c) {
    FN_ENTER(0x4233ba0ull);
L_4233ba0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0x3ffffffffffffff0ull);
    g_addsub_rs(c, 0x1a07fu);
    if (COND_CS(c)) { goto L_4233c34; }
    g_addsub_is(c, 0x8c7fu);
    if (COND_HI(c)) { goto L_4233be0; }
    c->x[8] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x44288u);
    goto L_4233c08;
L_4233be0:;
    g_addi64(c, 0x4068u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0x3ull);
    if (c->x[9] != 0) { goto L_4233c3c; }
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[0] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x4233bf8ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_stp64_d(c, 0x35013u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x14u);
L_4233c08:;
    if (c->x[19] == 0) { goto L_4233c1c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4233c1cull; f_42cbd2c(c);
L_4233c1c:;
    g_ldst_x(c, 0x594e9fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4233c34:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4233c3cull; f_42ccf4c(c);
L_4233c3c:;
    c->x[1] = 0x45c0441ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4233c4cull; f_42bd26c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ld64_u(c, 0x4e908u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x4233c64ull; f_42c2dac(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4233c70ull; f_42c058c(c);
    g_st64_u(c, 0x274u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x66c42u);
    c->x[30] = 0x4233c8cull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4233c98ull; f_42c949c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4233ca0ull; f_42c384c(c);
    TAIL_CALL(f_4233ca0(c));
}
void f_4233ca0(Cpu *c) {
    FN_ENTER(0x4233ca0ull);
L_4233ca0:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x113u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    hle_strlen(c);
    g_ld8_u(c, 0x2bau);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6a8u);
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[26], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82134u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[22]);
    g_addsub_is(c, 0x2051fu);
    if (COND_CS(c)) { goto L_4233e0c; }
    g_addsub_is(c, 0x2cd1fu);
    if (COND_HI(c)) { goto L_4233d10; }
    g_mov64(c, 0x278u);
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x14319u);
    goto L_4233d30;
L_4233d10:;
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4233d20ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[25] = (uint64_t)(c->x[25] | 0x1ull);
    g_stp64_d(c, 0x34f16u);
    g_st64_u(c, 0x279u);
L_4233d30:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] & 0x1u);
    if (c->x[22] == 0) { goto L_4233d48; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_4233d48:;
    g_ld64_u(c, 0xaa8u);
    g_addsub_is(c, 0xb5fu);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_x(c, 0x185b1fu);
    g_csel(c, 0x28d507u);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_4233d6c; }
    g_ld64_u(c, 0x279u);
    c->x[8] = (uint64_t)(c->x[25] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1501u);
L_4233d6c:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_4233d7c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    c->x[21] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4233d80;
L_4233d7c:;
    g_ld64_u(c, 0x675u);
L_4233d80:;
    c->x[8] = (uint64_t)(c->x[1] - c->x[21]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CS(c)) { goto L_4233db0; }
    c->x[8] = (uint64_t)(c->x[20] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[21]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x2a4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    c->x[30] = 0x4233dacull; f_42c6f1c(c);
    goto L_4233df4;
L_4233db0:;
    if (c->x[20] == 0) { goto L_4233df4; }
    if (((c->x[25] >> 0) & 1) != 0) { goto L_4233dc0; }
    g_addi64(c, 0x1276u);
    goto L_4233dc4;
L_4233dc0:;
    g_ld64_u(c, 0xa76u);
L_4233dc4:;
    c->x[0] = (uint64_t)(c->x[22] + c->x[21]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4233dec; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4233df0;
L_4233dec:;
    g_st64_u(c, 0x668u);
L_4233df0:;
    g_ldst_x(c, 0x1822dfu);
L_4233df4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_4233e0c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4233e14ull; f_42ccf4c(c);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4233e28; }
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x4233e28ull; f_42c054c(c);
L_4233e28:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4233e30ull; f_42c384c(c);
    TAIL_CALL(f_4233e30(c));
}
void f_4233e30(Cpu *c) {
    FN_ENTER(0x4233e30ull);
L_4233e30:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld8_u(c, 0x9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x80au);
    c->x[11] = (uint32_t)(0x696f0000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0xbffu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_u(c, 0x13e0u);
    g_st8_u(c, 0x3e8u);
    g_csel(c, 0x288154u);
    g_ldst_s(c, 0x10bebu);
    g_st8_u(c, 0x17ffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4233e8cull; f_42bd53c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x2d7u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x2dfu);
    c->x[30] = 0x4233ea8ull; f_42c1c3c(c);
    g_ld32_u(c, 0x2c8u);
    g_st32_u(c, 0x2d7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4233ef4; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_4233f44; }
    if (c->x[19] == 0) { goto L_4233ecc; }
    g_st64_u(c, 0x268u);
L_4233ecc:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[8] != 0) { goto L_4233f94; }
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ld64_u(c, 0x33f7u);
    g_addi64(c, 0xa03ffu);
    return;
L_4233ef4:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4233f08ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4233f10ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x4233f1cull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4233f44ull; f_42c4f9c(c);
L_4233f44:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4233f58ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4233f60ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x4233f6cull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x4233f94ull; f_42c4f9c(c);
L_4233f94:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4233fa8ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4233fb0ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x4233fbcull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4233fe4ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4233ff8;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4233ff8ull; f_42bcf5c(c);
L_4233ff8:;
    g_ld8_u(c, 0xc3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234060; }
    g_ld64_u(c, 0x23e0u);
    c->x[30] = 0x4234008ull; f_42c054c(c);
    goto L_4234060;
    g_mov64(c, 0x13u);
    goto L_4234020;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234020ull; f_42bcf5c(c);
L_4234020:;
    g_ld8_u(c, 0x123e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234060; }
    g_ld64_u(c, 0x2fe0u);
    c->x[30] = 0x4234030ull; f_42c054c(c);
    goto L_4234060;
    g_mov64(c, 0x13u);
    goto L_4234048;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234048ull; f_42bcf5c(c);
L_4234048:;
    g_ld8_u(c, 0x63e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234060; }
    g_ld64_u(c, 0x17e0u);
    c->x[30] = 0x4234058ull; f_42c054c(c);
    goto L_4234060;
    g_mov64(c, 0x13u);
L_4234060:;
    g_ld8_u(c, 0x3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234070; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x4234070ull; f_42c054c(c);
L_4234070:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4234078ull; f_42c384c(c);
    TAIL_CALL(f_4234078(c));
}
void f_4234078(Cpu *c) {
    FN_ENTER(0x4234078ull);
L_4234078:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_ld64_u(c, 0x80au);
    c->x[11] = (uint32_t)(0x696f0000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_u(c, 0x13e0u);
    g_st8_u(c, 0x3e8u);
    g_addi64(c, 0x4008u);
    g_ldst_s(c, 0x10bebu);
    g_csel(c, 0x82914u);
    g_st64_u(c, 0xbffu);
    g_st8_u(c, 0x17ffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x42340d8ull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x2b7u);
    g_st32_u(c, 0x2bfu);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x42340f4ull; f_42c640c(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4234144; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_4234194; }
    if (c->x[19] == 0) { goto L_423411c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_st64_u(c, 0x268u);
L_423411c:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[8] != 0) { goto L_42341e4; }
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ld64_u(c, 0x33f7u);
    g_addi64(c, 0xa03ffu);
    return;
L_4234144:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4234158ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234160ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x423416cull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4234194ull; f_42c4f9c(c);
L_4234194:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42341a8ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42341b0ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x42341bcull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x42341e4ull; f_42c4f9c(c);
L_42341e4:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42341f8ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234200ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x423420cull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4234234ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4234248;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234248ull; f_42bcf5c(c);
L_4234248:;
    g_ld8_u(c, 0xc3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42342b0; }
    g_ld64_u(c, 0x23e0u);
    c->x[30] = 0x4234258ull; f_42c054c(c);
    goto L_42342b0;
    g_mov64(c, 0x13u);
    goto L_4234270;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234270ull; f_42bcf5c(c);
L_4234270:;
    g_ld8_u(c, 0x123e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42342b0; }
    g_ld64_u(c, 0x2fe0u);
    c->x[30] = 0x4234280ull; f_42c054c(c);
    goto L_42342b0;
    g_mov64(c, 0x13u);
    goto L_4234298;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234298ull; f_42bcf5c(c);
L_4234298:;
    g_ld8_u(c, 0x63e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42342b0; }
    g_ld64_u(c, 0x17e0u);
    c->x[30] = 0x42342a8ull; f_42c054c(c);
    goto L_42342b0;
    g_mov64(c, 0x13u);
L_42342b0:;
    g_ld8_u(c, 0x3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42342c0; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x42342c0ull; f_42c054c(c);
L_42342c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42342c8ull; f_42c384c(c);
    TAIL_CALL(f_42342c8(c));
}
void f_42342c8(Cpu *c) {
    FN_ENTER(0x42342c8ull);
L_42342c8:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld8_u(c, 0x9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x80au);
    c->x[11] = (uint32_t)(0x6c6f0000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_s(c, 0x413e0u);
    g_st8_u(c, 0x23e8u);
    g_csel(c, 0x288154u);
    g_ldst_s(c, 0x90bebu);
    g_st8_u(c, 0x37ffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4234324ull; f_42bd53c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x2d7u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x2dfu);
    c->x[30] = 0x4234340ull; f_42c1c3c(c);
    g_ld32_u(c, 0x2c8u);
    g_st32_u(c, 0x2d7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_423437c; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_42343cc; }
    if (c->x[19] == 0) { goto L_4234364; }
    g_st64_u(c, 0x268u);
L_4234364:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x903ffu);
    return;
L_423437c:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234390ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234398ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x42343a4ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x42343ccull; f_42c4f9c(c);
L_42343cc:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42343e0ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42343e8ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x42343f4ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x423441cull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4234430;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234430ull; f_42bcf5c(c);
L_4234430:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234470; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4234440ull; f_42c054c(c);
    goto L_4234470;
    g_mov64(c, 0x13u);
    goto L_4234458;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234458ull; f_42bcf5c(c);
L_4234458:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234470; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4234468ull; f_42c054c(c);
    goto L_4234470;
    g_mov64(c, 0x13u);
L_4234470:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234480; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4234480ull; f_42c054c(c);
L_4234480:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4234488ull; f_42c384c(c);
    TAIL_CALL(f_4234488(c));
}
void f_4234488(Cpu *c) {
    FN_ENTER(0x4234488ull);
L_4234488:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_ld64_u(c, 0x80au);
    c->x[11] = (uint32_t)(0x6c6f0000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_s(c, 0x413e0u);
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0x4008u);
    g_ldst_s(c, 0x90bebu);
    g_csel(c, 0x82914u);
    g_st64_u(c, 0xfffu);
    g_st8_u(c, 0x37ffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x42344e8ull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x2b7u);
    g_st32_u(c, 0x2bfu);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4234504ull; f_42c640c(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4234544; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_4234594; }
    if (c->x[19] == 0) { goto L_423452c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_st64_u(c, 0x268u);
L_423452c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x903ffu);
    return;
L_4234544:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234558ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234560ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x423456cull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4234594ull; f_42c4f9c(c);
L_4234594:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42345a8ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42345b0ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x42345bcull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x42345e4ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_42345f8;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42345f8ull; f_42bcf5c(c);
L_42345f8:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234638; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4234608ull; f_42c054c(c);
    goto L_4234638;
    g_mov64(c, 0x13u);
    goto L_4234620;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234620ull; f_42bcf5c(c);
L_4234620:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234638; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4234630ull; f_42c054c(c);
    goto L_4234638;
    g_mov64(c, 0x13u);
L_4234638:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234648; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4234648ull; f_42c054c(c);
L_4234648:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4234650ull; f_42c384c(c);
    TAIL_CALL(f_4234650(c));
}
void f_4234650(Cpu *c) {
    FN_ENTER(0x4234650ull);
L_4234650:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld8_u(c, 0x9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x80au);
    c->x[12] = (uint32_t)(0x756f0000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(0xau);
    c->x[11] = (uint32_t)(0x6cu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x7473u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st8_u(c, 0x23e8u);
    g_st8_u(c, 0x37ebu);
    g_csel(c, 0x288154u);
    g_ldst_s(c, 0x90becu);
    g_st8_u(c, 0x3bffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x42346b4ull; f_42bd53c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x2d7u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x2dfu);
    c->x[30] = 0x42346d0ull; f_42c020c(c);
    g_ld32_u(c, 0x2c8u);
    g_st32_u(c, 0x2d7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_423470c; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_423475c; }
    if (c->x[19] == 0) { goto L_42346f4; }
    g_st64_u(c, 0x268u);
L_42346f4:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x903ffu);
    return;
L_423470c:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234720ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234728ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x4234734ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x423475cull; f_42c4f9c(c);
L_423475c:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234770ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234778ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4234784ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x42347acull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_42347c0;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42347c0ull; f_42bcf5c(c);
L_42347c0:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234800; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x42347d0ull; f_42c054c(c);
    goto L_4234800;
    g_mov64(c, 0x13u);
    goto L_42347e8;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42347e8ull; f_42bcf5c(c);
L_42347e8:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234800; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x42347f8ull; f_42c054c(c);
    goto L_4234800;
    g_mov64(c, 0x13u);
L_4234800:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234810; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4234810ull; f_42c054c(c);
L_4234810:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4234818ull; f_42c384c(c);
    TAIL_CALL(f_4234818(c));
}
void f_4234818(Cpu *c) {
    FN_ENTER(0x4234818ull);
L_4234818:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0x9u);
    c->x[8] = (uint32_t)(0xau);
    g_ld64_u(c, 0x80au);
    c->x[12] = (uint32_t)(0x756f0000u);
    g_st64_u(c, 0xfffu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[11] = (uint32_t)(0x6cu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x7473u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0x4008u);
    g_st8_u(c, 0x37ebu);
    g_ldst_s(c, 0x90becu);
    g_csel(c, 0x82914u);
    g_st8_u(c, 0x3bffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4234880ull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x2b7u);
    g_st32_u(c, 0x2bfu);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x423489cull; f_42c134c(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_42348dc; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_423492c; }
    if (c->x[19] == 0) { goto L_42348c4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_st64_u(c, 0x268u);
L_42348c4:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x903ffu);
    return;
L_42348dc:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42348f0ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42348f8ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x4234904ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x423492cull; f_42c4f9c(c);
L_423492c:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234940ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234948ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4234954ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x423497cull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4234990;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234990ull; f_42bcf5c(c);
L_4234990:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42349d0; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x42349a0ull; f_42c054c(c);
    goto L_42349d0;
    g_mov64(c, 0x13u);
    goto L_42349b8;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42349b8ull; f_42bcf5c(c);
L_42349b8:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42349d0; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x42349c8ull; f_42c054c(c);
    goto L_42349d0;
    g_mov64(c, 0x13u);
L_42349d0:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42349e0; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x42349e0ull; f_42c054c(c);
L_42349e0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42349e8ull; f_42c384c(c);
    TAIL_CALL(f_42349e8(c));
}
void f_42349e8(Cpu *c) {
    FN_ENTER(0x42349e8ull);
L_42349e8:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld8_u(c, 0x9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x80au);
    c->x[12] = (uint32_t)(0x6c6f0000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(0xau);
    c->x[11] = (uint32_t)(0x6cu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x7473u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st8_u(c, 0x23e8u);
    g_st8_u(c, 0x37ebu);
    g_csel(c, 0x288154u);
    g_ldst_s(c, 0x90becu);
    g_st8_u(c, 0x3bffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4234a4cull; f_42bd53c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x2d7u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x2dfu);
    c->x[30] = 0x4234a68ull; f_42cc83c(c);
    g_ld32_u(c, 0x2c8u);
    g_st32_u(c, 0x2d7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4234aa4; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_4234af4; }
    if (c->x[19] == 0) { goto L_4234a8c; }
    g_st64_u(c, 0x268u);
L_4234a8c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x903ffu);
    return;
L_4234aa4:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234ab8ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234ac0ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x4234accull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4234af4ull; f_42c4f9c(c);
L_4234af4:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234b08ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234b10ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4234b1cull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x4234b44ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4234b58;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234b58ull; f_42bcf5c(c);
L_4234b58:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234b98; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4234b68ull; f_42c054c(c);
    goto L_4234b98;
    g_mov64(c, 0x13u);
    goto L_4234b80;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234b80ull; f_42bcf5c(c);
L_4234b80:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234b98; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4234b90ull; f_42c054c(c);
    goto L_4234b98;
    g_mov64(c, 0x13u);
L_4234b98:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234ba8; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4234ba8ull; f_42c054c(c);
L_4234ba8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4234bb0ull; f_42c384c(c);
    TAIL_CALL(f_4234bb0(c));
}
