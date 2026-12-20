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
void f_416eefc(Cpu *c);
void f_41728d0(Cpu *c);
void f_417390c(Cpu *c);
void f_4175af0(Cpu *c);
void f_4175b74(Cpu *c);
void f_4175bf8(Cpu *c);
void f_4175c7c(Cpu *c);
void f_4175d00(Cpu *c);
void f_4175d84(Cpu *c);
void f_4175e08(Cpu *c);
void f_4175e8c(Cpu *c);
void f_4175f10(Cpu *c);
void f_4175f94(Cpu *c);
void f_4176018(Cpu *c);
void f_417609c(Cpu *c);
void f_4176120(Cpu *c);
void f_41761a4(Cpu *c);
void f_4176228(Cpu *c);
void f_41762ac(Cpu *c);
void f_4176330(Cpu *c);
void f_41763b4(Cpu *c);
void f_4176438(Cpu *c);
void f_41764bc(Cpu *c);
void f_4176540(Cpu *c);
void f_41765c4(Cpu *c);
void f_4176648(Cpu *c);
void f_41766cc(Cpu *c);
void f_4176750(Cpu *c);
void f_41767d4(Cpu *c);
void f_4176858(Cpu *c);
void f_41768dc(Cpu *c);
void f_4176960(Cpu *c);
void f_41769e4(Cpu *c);
void f_4176a68(Cpu *c);
void f_4176aec(Cpu *c);
void f_4176b70(Cpu *c);
void f_4176bf4(Cpu *c);
void f_4176c78(Cpu *c);
void f_4176cfc(Cpu *c);
void f_4176d80(Cpu *c);
void f_4176e04(Cpu *c);
void f_4176e88(Cpu *c);
void f_4176f0c(Cpu *c);
void f_4176f90(Cpu *c);
void f_4177014(Cpu *c);
void f_4177098(Cpu *c);
void f_417711c(Cpu *c);
void f_41771a0(Cpu *c);
void f_4177224(Cpu *c);
void f_41772a8(Cpu *c);
void f_417732c(Cpu *c);
void f_41773b0(Cpu *c);
void f_4177434(Cpu *c);
void f_41774b8(Cpu *c);
void f_417753c(Cpu *c);
void f_41775c0(Cpu *c);
void f_4177644(Cpu *c);
void f_41776c8(Cpu *c);
void f_417774c(Cpu *c);
void f_41777d0(Cpu *c);
void f_4177854(Cpu *c);
void f_41778d8(Cpu *c);
void f_42bbfbc(Cpu *c);
void f_42bc0cc(Cpu *c);
void f_42bc19c(Cpu *c);
void f_42bc2dc(Cpu *c);
void f_42bc37c(Cpu *c);
void f_42bc41c(Cpu *c);
void f_42bc56c(Cpu *c);
void f_42bc5fc(Cpu *c);
void f_42bc77c(Cpu *c);
void f_42bc94c(Cpu *c);
void f_42bcd0c(Cpu *c);
void f_42bcd6c(Cpu *c);
void f_42bcd9c(Cpu *c);
void f_42bcf7c(Cpu *c);
void f_42bcf8c(Cpu *c);
void f_42bcfdc(Cpu *c);
void f_42bd02c(Cpu *c);
void f_42bd06c(Cpu *c);
void f_42bd11c(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd5cc(Cpu *c);
void f_42bd6cc(Cpu *c);
void f_42bd7dc(Cpu *c);
void f_42bd8bc(Cpu *c);
void f_42bd94c(Cpu *c);
void f_42bdaac(Cpu *c);
void f_42bdb0c(Cpu *c);
void f_42bdbfc(Cpu *c);
void f_42bdd0c(Cpu *c);
void f_42bddcc(Cpu *c);
void f_42be00c(Cpu *c);
void f_42be05c(Cpu *c);
void f_42be16c(Cpu *c);
void f_42be41c(Cpu *c);
void f_42be45c(Cpu *c);
void f_42be49c(Cpu *c);
void f_42be57c(Cpu *c);
void f_42be5ac(Cpu *c);
void f_42be6ec(Cpu *c);
void f_42be74c(Cpu *c);
void f_42be99c(Cpu *c);
void f_42bea3c(Cpu *c);
void f_42bea5c(Cpu *c);
void f_42beb3c(Cpu *c);
void f_42beb4c(Cpu *c);
void f_42bed4c(Cpu *c);
void f_42bedfc(Cpu *c);
void f_42bf10c(Cpu *c);
void f_42bf19c(Cpu *c);
void f_42bf21c(Cpu *c);
void f_42bf22c(Cpu *c);
void f_42bf32c(Cpu *c);
void f_42bf4ec(Cpu *c);
void f_42bf54c(Cpu *c);
void f_42bf7bc(Cpu *c);
void f_42bf88c(Cpu *c);
void f_42bf8fc(Cpu *c);
void f_42bf9cc(Cpu *c);
void f_42bfefc(Cpu *c);
void f_42bff1c(Cpu *c);
void f_42c005c(Cpu *c);
void f_42c009c(Cpu *c);
void f_42c042c(Cpu *c);
void f_42c04dc(Cpu *c);
void f_42c067c(Cpu *c);
void f_42c07ec(Cpu *c);
void f_42c08cc(Cpu *c);
void f_42c092c(Cpu *c);
void f_42c0a2c(Cpu *c);
void f_42c0b6c(Cpu *c);
void f_42c0b8c(Cpu *c);
void f_42c0b9c(Cpu *c);
void f_42c0cac(Cpu *c);
void f_42c0d6c(Cpu *c);
void f_42c0eac(Cpu *c);
void f_42c109c(Cpu *c);
void f_42c142c(Cpu *c);
void f_42c14ec(Cpu *c);
void f_42c15ec(Cpu *c);
void f_42c168c(Cpu *c);
void f_42c187c(Cpu *c);
void f_42c188c(Cpu *c);
void f_42c1ffc(Cpu *c);
void f_42c20ac(Cpu *c);
void f_42c213c(Cpu *c);
void f_42c220c(Cpu *c);
void f_42c223c(Cpu *c);
void f_42c23ec(Cpu *c);
void f_42c246c(Cpu *c);
void f_42c265c(Cpu *c);
void f_42c26cc(Cpu *c);
void f_42c273c(Cpu *c);
void f_42c27bc(Cpu *c);
void f_42c296c(Cpu *c);
void f_42c29dc(Cpu *c);
void f_42c2aac(Cpu *c);
void f_42c2b9c(Cpu *c);
void f_42c2c8c(Cpu *c);
void f_42c2dec(Cpu *c);
void f_42c2fac(Cpu *c);
void f_42c330c(Cpu *c);
void f_42c335c(Cpu *c);
void f_42c336c(Cpu *c);
void f_42c348c(Cpu *c);
void f_42c34bc(Cpu *c);
void f_42c352c(Cpu *c);
void f_42c358c(Cpu *c);
void f_42c362c(Cpu *c);
void f_42c37dc(Cpu *c);
void f_42c388c(Cpu *c);
void f_42c3b9c(Cpu *c);
void f_42c3e6c(Cpu *c);
void f_42c402c(Cpu *c);
void f_42c409c(Cpu *c);
void f_42c40cc(Cpu *c);
void f_42c411c(Cpu *c);
void f_42c430c(Cpu *c);
void f_42c43ec(Cpu *c);
void f_42c461c(Cpu *c);
void f_42c464c(Cpu *c);
void f_42c46bc(Cpu *c);
void f_42c47ac(Cpu *c);
void f_42c48ec(Cpu *c);
void f_42c499c(Cpu *c);
void f_42c4b4c(Cpu *c);
void f_42c4b6c(Cpu *c);
void f_42c4cdc(Cpu *c);
void f_42c4e6c(Cpu *c);
void f_42c504c(Cpu *c);
void f_42c516c(Cpu *c);
void f_42c523c(Cpu *c);
void f_42c53dc(Cpu *c);
void f_42c556c(Cpu *c);
void f_42c562c(Cpu *c);
void f_42c56cc(Cpu *c);
void f_42c56ec(Cpu *c);
void f_42c577c(Cpu *c);
void f_42c584c(Cpu *c);
void f_42c58dc(Cpu *c);
void f_42c5c1c(Cpu *c);
void f_42c5d5c(Cpu *c);
void f_42c5e6c(Cpu *c);
void f_42c5e7c(Cpu *c);
void f_42c600c(Cpu *c);
void f_42c61fc(Cpu *c);
void f_42c622c(Cpu *c);
void f_42c626c(Cpu *c);
void f_42c629c(Cpu *c);
void f_42c62ec(Cpu *c);
void f_42c661c(Cpu *c);
void f_42c66ec(Cpu *c);
void f_42c699c(Cpu *c);
void f_42c69dc(Cpu *c);
void f_42c69fc(Cpu *c);
void f_42c6e4c(Cpu *c);
void f_42c706c(Cpu *c);
void f_42c718c(Cpu *c);
void f_42c731c(Cpu *c);
void f_42c733c(Cpu *c);
void f_42c739c(Cpu *c);
void f_42c75dc(Cpu *c);
void f_42c775c(Cpu *c);
void f_42c776c(Cpu *c);
void f_42c79dc(Cpu *c);
void f_42c7a5c(Cpu *c);
void f_42c7a7c(Cpu *c);
void f_42c7bbc(Cpu *c);
void f_42c7d6c(Cpu *c);
void f_42c7dac(Cpu *c);
void f_42c7e0c(Cpu *c);
void f_42c823c(Cpu *c);
void f_42c82cc(Cpu *c);
void f_42c82fc(Cpu *c);
void f_42c85ec(Cpu *c);
void f_42c861c(Cpu *c);
void f_42c871c(Cpu *c);
void f_42c898c(Cpu *c);
void f_42c8a5c(Cpu *c);
void f_42c8a6c(Cpu *c);
void f_42c8a7c(Cpu *c);
void f_42c8afc(Cpu *c);
void f_42c8bdc(Cpu *c);
void f_42c8c1c(Cpu *c);
void f_42c8d8c(Cpu *c);
void f_42c8dbc(Cpu *c);
void f_42c8f9c(Cpu *c);
void f_42c915c(Cpu *c);
void f_42c920c(Cpu *c);
void f_42c92bc(Cpu *c);
void f_42c930c(Cpu *c);
void f_42c943c(Cpu *c);
void f_42c96ac(Cpu *c);
void f_42c99dc(Cpu *c);
void f_42c9e3c(Cpu *c);
void f_42c9eac(Cpu *c);
void f_42c9eec(Cpu *c);
void f_42ca16c(Cpu *c);
void f_42ca1fc(Cpu *c);
void f_42ca22c(Cpu *c);
void f_42ca23c(Cpu *c);
void f_42ca3ec(Cpu *c);
void f_42ca67c(Cpu *c);
void f_42ca68c(Cpu *c);
void f_42ca72c(Cpu *c);
void f_42ca75c(Cpu *c);
void f_42ca91c(Cpu *c);
void f_42ca9ac(Cpu *c);
void f_42caabc(Cpu *c);
void f_42cab5c(Cpu *c);
void f_42cabec(Cpu *c);
void f_42cac3c(Cpu *c);
void f_42cad1c(Cpu *c);
void f_42cae2c(Cpu *c);
void f_42caedc(Cpu *c);
void f_42caefc(Cpu *c);
void f_42cafcc(Cpu *c);
void f_42cb07c(Cpu *c);
void f_42cb0ec(Cpu *c);
void f_42cb1ac(Cpu *c);
void f_42cb74c(Cpu *c);
void f_42cbc1c(Cpu *c);
void f_42cbcdc(Cpu *c);
void f_42cbcfc(Cpu *c);
void f_42cbd1c(Cpu *c);
void f_42cbd5c(Cpu *c);
void f_42cbeec(Cpu *c);
void f_42cbfdc(Cpu *c);
void f_42cc09c(Cpu *c);
void f_42cc1ec(Cpu *c);
void f_42cc26c(Cpu *c);
void f_42cc2dc(Cpu *c);
void f_42cc3ac(Cpu *c);
void f_42cc3ec(Cpu *c);
void f_42cc64c(Cpu *c);
void f_42cc72c(Cpu *c);
void f_42cc7bc(Cpu *c);
void f_42cc81c(Cpu *c);
void f_42cc92c(Cpu *c);
void f_42cc93c(Cpu *c);
void f_42ccc1c(Cpu *c);
void f_42cd07c(Cpu *c);
void f_42cd1bc(Cpu *c);
void f_42cd23c(Cpu *c);
void f_42cd36c(Cpu *c);
void f_42cd37c(Cpu *c);
void f_42cd43c(Cpu *c);
void f_42cd6cc(Cpu *c);
void f_42cd84c(Cpu *c);
void f_42cd93c(Cpu *c);
void f_42cdacc(Cpu *c);
void f_42cdb0c(Cpu *c);
void f_42cdb7c(Cpu *c);
void f_42cdf1c(Cpu *c);
void f_42cdf5c(Cpu *c);
void f_42cdf7c(Cpu *c);
void f_42cdfdc(Cpu *c);
void f_42ce03c(Cpu *c);
void f_42ce08c(Cpu *c);
void f_42ce33c(Cpu *c);
void f_42ce41c(Cpu *c);
void f_42ce46c(Cpu *c);
void f_42ce50c(Cpu *c);
void f_416d68c(Cpu *c) {
    FN_ENTER(0x416d68cull);
L_416d68c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d698ull; f_42be45c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d6a0(Cpu *c) {
    FN_ENTER(0x416d6a0ull);
L_416d6a0:;
    return;
}
void f_416d6a4(Cpu *c) {
    FN_ENTER(0x416d6a4ull);
L_416d6a4:;
    TAIL_CALL(f_42c775c(c));
}
void f_416d6a8(Cpu *c) {
    FN_ENTER(0x416d6a8ull);
L_416d6a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d6b4ull; f_42c775c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d6c4(Cpu *c) {
    FN_ENTER(0x416d6c4ull);
L_416d6c4:;
    TAIL_CALL(f_42cd93c(c));
}
void f_416d6c8(Cpu *c) {
    FN_ENTER(0x416d6c8ull);
L_416d6c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d6d4ull; f_42cd93c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d6e4(Cpu *c) {
    FN_ENTER(0x416d6e4ull);
L_416d6e4:;
    TAIL_CALL(f_42c0b9c(c));
}
void f_416d6e8(Cpu *c) {
    FN_ENTER(0x416d6e8ull);
L_416d6e8:;
    TAIL_CALL(f_42c3b9c(c));
}
void f_416d6ec(Cpu *c) {
    FN_ENTER(0x416d6ecull);
L_416d6ec:;
    return;
}
void f_416d6f0(Cpu *c) {
    FN_ENTER(0x416d6f0ull);
L_416d6f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x44u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d710(Cpu *c) {
    FN_ENTER(0x416d710ull);
L_416d710:;
    c->x[8] = (uint64_t)(0x4732000ull);
    g_st32_u(c, 0x96900u);
    return;
}
void f_416d71c(Cpu *c) {
    FN_ENTER(0x416d71cull);
L_416d71c:;
    c->x[8] = (uint64_t)(0x4732000ull);
    g_ld32_u(c, 0x96900u);
    return;
}
void f_416d728(Cpu *c) {
    FN_ENTER(0x416d728ull);
L_416d728:;
    g_ld32_r(c, 8, 0x4732968u);
    c->x[9] = (uint32_t)(0xa5230000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb78fu);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_416d744(Cpu *c) {
    FN_ENTER(0x416d744ull);
L_416d744:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x8u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    hle_memcpy(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416d76cull; f_42cd07c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416d788; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416d778ull; f_42ca67c(c);
    g_ld8_u(c, 0xcfe8u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    goto L_416d78c;
L_416d788:;
    c->x[0] = (uint32_t)(0u | 0u);
L_416d78c:;
    g_ldp64_d(c, 0x197fddu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_416d798(Cpu *c) {
    FN_ENTER(0x416d798ull);
L_416d798:;
    c->x[8] = 0x45a2f40ull;
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_ldst_x(c, 0x530108u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    return;
}
void f_416d7b0(Cpu *c) {
    FN_ENTER(0x416d7b0ull);
L_416d7b0:;
    c->x[8] = 0x45a3038ull;
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_ldst_x(c, 0x530108u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    return;
}
void f_416d7c8(Cpu *c) {
    FN_ENTER(0x416d7c8ull);
L_416d7c8:;
    g_stp64_d(c, 0x10021u);
    g_st64_u(c, 0x802u);
    return;
}
void f_416d7d4(Cpu *c) {
    FN_ENTER(0x416d7d4ull);
L_416d7d4:;
    return;
}
void f_416d7d8(Cpu *c) {
    FN_ENTER(0x416d7d8ull);
L_416d7d8:;
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[1]);
    g_st64_u(c, 0x8u);
    return;
}
void f_416d7e8(Cpu *c) {
    FN_ENTER(0x416d7e8ull);
L_416d7e8:;
    g_ldp64_d(c, 0x10128u);
    g_addsub_rs(c, 0x1a128u);
    g_csel(c, 0x3aa100u);
    return;
}
void f_416d7f8(Cpu *c) {
    FN_ENTER(0x416d7f8ull);
L_416d7f8:;
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_addi64(c, 0x1508u);
    c->x[9] = (uint64_t)(0ull - c->x[1]);
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    g_st64_u(c, 0x8u);
    return;
}
void f_416d814(Cpu *c) {
    FN_ENTER(0x416d814ull);
L_416d814:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_416d81c(Cpu *c) {
    FN_ENTER(0x416d81cull);
L_416d81c:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_416d824(Cpu *c) {
    FN_ENTER(0x416d824ull);
L_416d824:;
    g_ldp64_d(c, 0x10128u);
    g_addsub_rs(c, 0x1a128u);
    g_ld64_u(c, 0x809u);
    g_csel(c, 0x3aa108u);
    c->x[0] = (uint64_t)(c->x[9] - c->x[8]);
    return;
}
void f_416d83c(Cpu *c) {
    FN_ENTER(0x416d83cull);
L_416d83c:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_416d844(Cpu *c) {
    FN_ENTER(0x416d844ull);
L_416d844:;
    return;
}
void f_416d848(Cpu *c) {
    FN_ENTER(0x416d848ull);
L_416d848:;
    if (c->x[1] == 0) { goto L_416d858; }
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[1]);
    g_st64_u(c, 0x8u);
L_416d858:;
    return;
}
void f_416d85c(Cpu *c) {
    FN_ENTER(0x416d85cull);
L_416d85c:;
    if (c->x[1] == 0) { goto L_416d874; }
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(c->x[1] + c->x[2]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x8u);
L_416d874:;
    return;
}
void f_416d878(Cpu *c) {
    FN_ENTER(0x416d878ull);
L_416d878:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[2]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
    g_addi64(c, 0x1508u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x8u);
    return;
}
void f_416d898(Cpu *c) {
    FN_ENTER(0x416d898ull);
L_416d898:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_416d8a0(Cpu *c) {
    FN_ENTER(0x416d8a0ull);
L_416d8a0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_416d8a8(Cpu *c) {
    FN_ENTER(0x416d8a8ull);
L_416d8a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d8b4ull; f_42c213c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d8c4(Cpu *c) {
    FN_ENTER(0x416d8c4ull);
L_416d8c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x416d8d8ull; f_42bddcc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416db9c; }
    g_addi64(c, 0x10260u);
    c->x[30] = 0x416d8e4ull; f_42ce46c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416dba4; }
    g_ld16_u(c, 0x4e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_416dbac; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_416dbb4; }
    g_ld16_u(c, 0x5268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_416dbbc; }
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 15) & 1)) & 0xffffff00u) | (ROR32((uint32_t)c->x[8], 8) & 0xffu));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_416dbc4; }
    g_ld16_u(c, 0x5668u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_416dbcc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_416dbd4; }
    g_ld16_u(c, 0x5a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_416dbdc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_416dbe4; }
    g_ld16_u(c, 0x5e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_416dbec; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_416dbf4; }
    g_ld16_u(c, 0x6268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x1693fu);
    if (COND_HI(c)) { goto L_416dbfc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x10691fu);
    if (COND_HI(c)) { goto L_416dc04; }
    g_ld16_u(c, 0x6668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_416dc0c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_416dc14; }
    g_ld16_u(c, 0x6a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x7693fu);
    if (COND_HI(c)) { goto L_416dc1c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_416dc24; }
    g_ld16_u(c, 0x6e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xe93fu);
    if (COND_HI(c)) { goto L_416dc2c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_416dc34; }
    g_ld16_u(c, 0x7268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xe93fu);
    if (COND_HI(c)) { goto L_416dc3c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x1891fu);
    if (COND_HI(c)) { goto L_416dc44; }
    g_ld16_u(c, 0x7668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x2493fu);
    if (COND_HI(c)) { goto L_416dc4c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x2e91fu);
    if (COND_HI(c)) { goto L_416dc54; }
    g_ld16_u(c, 0x7a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_416dc5c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_416dc64; }
    g_ld16_u(c, 0x7e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xc93fu);
    if (COND_HI(c)) { goto L_416dc6c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_416dc74; }
    g_ld16_u(c, 0x8268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x1893fu);
    if (COND_HI(c)) { goto L_416dc7c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x1e91fu);
    if (COND_HI(c)) { goto L_416dc84; }
    g_ld16_u(c, 0x8668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x2293fu);
    if (COND_HI(c)) { goto L_416dc8c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_416dc94; }
    g_ld16_u(c, 0x8a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x2493fu);
    if (COND_HI(c)) { goto L_416dc9c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x4691fu);
    if (COND_HI(c)) { goto L_416dca4; }
    g_ld16_u(c, 0x8e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_416dcac; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_416dcb4; }
    g_ld16_u(c, 0x9268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xc93fu);
    if (COND_HI(c)) { goto L_416dcbc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x2491fu);
    if (COND_HI(c)) { goto L_416dcc4; }
    g_ld16_u(c, 0x9668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_416dccc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_416dcd4; }
    g_ld16_u(c, 0x9a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xa93fu);
    if (COND_HI(c)) { goto L_416dcdc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_416dce4; }
    g_ld16_u(c, 0x9e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x2093fu);
    if (COND_HI(c)) { goto L_416dcec; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x2691fu);
    if (COND_HI(c)) { goto L_416dcf4; }
    g_ld16_u(c, 0xa268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_416dcfc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_416dd04; }
    g_ld16_u(c, 0xa668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x2893fu);
    if (COND_HI(c)) { goto L_416dd0c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_416dd14; }
    g_ld16_u(c, 0xaa68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_416dd1c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0x2091fu);
    if (COND_HI(c)) { goto L_416dd24; }
    g_ld8_u(c, 0x15a68u);
    g_addsub_is(c, 0x3e91fu);
    c->x[8] = (uint32_t)(0x24u);
    g_csel(c, 0x1a3e0u);
    goto L_416dd28;
L_416db9c:;
    c->x[0] = (uint32_t)(0x32u);
    goto L_416dd28;
L_416dba4:;
    c->x[0] = (uint32_t)(0x33u);
    goto L_416dd28;
L_416dbac:;
    c->x[0] = (uint32_t)(0x17u);
    goto L_416dd28;
L_416dbb4:;
    c->x[0] = (uint32_t)(0x16u);
    goto L_416dd28;
L_416dbbc:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    goto L_416dd28;
L_416dbc4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    goto L_416dd28;
L_416dbcc:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_416dd28;
L_416dbd4:;
    c->x[0] = (uint32_t)(0x35u);
    goto L_416dd28;
L_416dbdc:;
    c->x[0] = (uint32_t)(0x31u);
    goto L_416dd28;
L_416dbe4:;
    c->x[0] = (uint32_t)(0x15u);
    goto L_416dd28;
L_416dbec:;
    c->x[0] = (uint32_t)(0x12u);
    goto L_416dd28;
L_416dbf4:;
    c->x[0] = (uint32_t)(0x14u);
    goto L_416dd28;
L_416dbfc:;
    c->x[0] = (uint32_t)(0x13u);
    goto L_416dd28;
L_416dc04:;
    c->x[0] = (uint32_t)(0u | 0x1fu);
    goto L_416dd28;
L_416dc0c:;
    c->x[0] = (uint32_t)(0x1du);
    goto L_416dd28;
L_416dc14:;
    c->x[0] = (uint32_t)(0u | 0x1eu);
    goto L_416dd28;
L_416dc1c:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    goto L_416dd28;
L_416dc24:;
    c->x[0] = (uint32_t)(0x5u);
    goto L_416dd28;
L_416dc2c:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    goto L_416dd28;
L_416dc34:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    goto L_416dd28;
L_416dc3c:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    goto L_416dd28;
L_416dc44:;
    c->x[0] = (uint32_t)(0x9u);
    goto L_416dd28;
L_416dc4c:;
    c->x[0] = (uint32_t)(0xau);
    goto L_416dd28;
L_416dc54:;
    c->x[0] = (uint32_t)(0u | 0xfu);
    goto L_416dd28;
L_416dc5c:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    goto L_416dd28;
L_416dc64:;
    c->x[0] = (uint32_t)(0u | 0xeu);
    goto L_416dd28;
L_416dc6c:;
    c->x[0] = (uint32_t)(0xbu);
    goto L_416dd28;
L_416dc74:;
    c->x[0] = (uint32_t)(0xdu);
    goto L_416dd28;
L_416dc7c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    goto L_416dd28;
L_416dc84:;
    c->x[0] = (uint32_t)(0x11u);
    goto L_416dd28;
L_416dc8c:;
    c->x[0] = (uint32_t)(0x2fu);
    goto L_416dd28;
L_416dc94:;
    c->x[0] = (uint32_t)(0x2eu);
    goto L_416dd28;
L_416dc9c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    goto L_416dd28;
L_416dca4:;
    c->x[0] = (uint32_t)(0x28u);
    goto L_416dd28;
L_416dcac:;
    c->x[0] = (uint32_t)(0x26u);
    goto L_416dd28;
L_416dcb4:;
    c->x[0] = (uint32_t)(0x27u);
    goto L_416dd28;
L_416dcbc:;
    c->x[0] = (uint32_t)(0x25u);
    goto L_416dd28;
L_416dcc4:;
    c->x[0] = (uint32_t)(0x29u);
    goto L_416dd28;
L_416dccc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_416dd28;
L_416dcd4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_416dd28;
L_416dcdc:;
    c->x[0] = (uint32_t)(0x2bu);
    goto L_416dd28;
L_416dce4:;
    c->x[0] = (uint32_t)(0x2au);
    goto L_416dd28;
L_416dcec:;
    c->x[0] = (uint32_t)(0x2cu);
    goto L_416dd28;
L_416dcf4:;
    c->x[0] = (uint32_t)(0x1bu);
    goto L_416dd28;
L_416dcfc:;
    c->x[0] = (uint32_t)(0x19u);
    goto L_416dd28;
L_416dd04:;
    c->x[0] = (uint32_t)(0x1au);
    goto L_416dd28;
L_416dd0c:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    goto L_416dd28;
L_416dd14:;
    c->x[0] = (uint32_t)(0x22u);
    goto L_416dd28;
L_416dd1c:;
    c->x[0] = (uint32_t)(0x21u);
    goto L_416dd28;
L_416dd24:;
    c->x[0] = (uint32_t)(0x23u);
L_416dd28:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_416dd34(Cpu *c) {
    FN_ENTER(0x416dd34ull);
L_416dd34:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dd54ull; f_42c246c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dd5cull; f_42c739c(c);
    g_stp64_d(c, 0x14c20u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dd68ull; f_42cc2dc(c);
    g_st8_u(c, 0x9a60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dd74ull; f_42c718c(c);
    g_st8_u(c, 0x9e60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dd80ull; f_42cc64c(c);
    g_st8_u(c, 0xa260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dd8cull; f_42c96ac(c);
    g_st8_u(c, 0xa660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dd98ull; f_42c92bc(c);
    g_st8_u(c, 0xaa60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dda4ull; f_42c5e6c(c);
    g_st8_u(c, 0xae60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ddb0ull; f_42c622c(c);
    g_st8_u(c, 0xb260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ddbcull; f_42cd23c(c);
    g_st8_u(c, 0xb660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ddc8ull; f_42c265c(c);
    g_st8_u(c, 0xba60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ddd4ull; f_42c2c8c(c);
    g_st8_u(c, 0xbe60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dde0ull; f_42c187c(c);
    g_st8_u(c, 0xc260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ddecull; f_42bdaac(c);
    g_st8_u(c, 0xc660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ddf8ull; f_42ca91c(c);
    g_st8_u(c, 0xca60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de04ull; f_42c706c(c);
    g_st8_u(c, 0xce60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de10ull; f_42bf4ec(c);
    g_st8_u(c, 0xd260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de1cull; f_42c348c(c);
    g_st8_u(c, 0xd660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de28ull; f_42be57c(c);
    g_st8_u(c, 0xda60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de34ull; f_42c411c(c);
    g_st8_u(c, 0xde60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de40ull; f_42c523c(c);
    g_st8_u(c, 0xe260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de4cull; f_42c8d8c(c);
    g_st8_u(c, 0xe660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de58ull; f_42c66ec(c);
    g_st8_u(c, 0xea60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de64ull; f_42c7a5c(c);
    g_st8_u(c, 0xee60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de70ull; f_42c920c(c);
    g_st8_u(c, 0xf260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de7cull; f_42bf8fc(c);
    g_st8_u(c, 0xf660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de88ull; f_42c82fc(c);
    g_st8_u(c, 0xfa60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416de94ull; f_42c69dc(c);
    g_st8_u(c, 0xfe60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dea0ull; f_42be5ac(c);
    g_st8_u(c, 0x10260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416deacull; f_42c8dbc(c);
    g_st8_u(c, 0x10660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416deb8ull; f_42c733c(c);
    g_st8_u(c, 0x10a60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dec4ull; f_42bc41c(c);
    g_st8_u(c, 0x10e60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ded0ull; f_42c042c(c);
    g_st8_u(c, 0x11260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dedcull; f_42c626c(c);
    g_st8_u(c, 0x11660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dee8ull; f_42c3e6c(c);
    g_st8_u(c, 0x11a60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416def4ull; f_42c69fc(c);
    g_st8_u(c, 0x11e60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df00ull; f_42c600c(c);
    g_st8_u(c, 0x12260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df0cull; f_42be74c(c);
    g_st8_u(c, 0x12660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df18ull; f_42c75dc(c);
    g_st8_u(c, 0x12a60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df24ull; f_42c461c(c);
    g_st8_u(c, 0x12e60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df30ull; f_42c336c(c);
    g_st8_u(c, 0x13260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df3cull; f_42c005c(c);
    g_st8_u(c, 0x13660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df48ull; f_42bdb0c(c);
    g_st8_u(c, 0x13a60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df54ull; f_42bc94c(c);
    g_st8_u(c, 0x13e60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df60ull; f_42bc77c(c);
    g_st8_u(c, 0x14260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df6cull; f_42c661c(c);
    g_st8_u(c, 0x14660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df78ull; f_42bdd0c(c);
    g_st8_u(c, 0x14a60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df84ull; f_42cdf7c(c);
    g_st8_u(c, 0x14e60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df90ull; f_42bd5cc(c);
    g_st8_u(c, 0x15260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416df9cull; f_42cdfdc(c);
    g_st8_u(c, 0x15660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416dfa8ull; f_42be16c(c);
    g_st8_u(c, 0x15a60u);
    g_st8_u(c, 0x15e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_416dfbc(Cpu *c) {
    FN_ENTER(0x416dfbcull);
L_416dfbc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xb5u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x57u);
    c->x[30] = 0x416dfecull; f_42cc26c(c);
    g_mov64(c, 0x18u);
    g_ld32_u(c, 0xbf08u);
    g_st8_u(c, 0x9ac8u);
    g_ld32_u(c, 0xb708u);
    g_st8_u(c, 0x9ec8u);
    g_ld32_u(c, 0xb308u);
    g_st8_u(c, 0xa2c8u);
    g_ld32_u(c, 0xab08u);
    g_st8_u(c, 0xa6c8u);
    g_ld32_u(c, 0xaf08u);
    g_st8_u(c, 0xaac8u);
    g_ld32_u(c, 0xc308u);
    g_st8_u(c, 0xaec8u);
    g_ld32_u(c, 0xbb08u);
    g_st8_u(c, 0xb2c8u);
    g_ld32_u(c, 0x308u);
    g_st8_u(c, 0xb6c8u);
    g_ld32_u(c, 0x700u);
    c->x[30] = 0x416e038ull; f_42c26cc(c);
    g_st8_u(c, 0xbac0u);
    g_ld32_u(c, 0xb08u);
    g_st8_u(c, 0xbec8u);
    g_ld32_u(c, 0xf08u);
    g_st8_u(c, 0xc2c8u);
    g_ld32_u(c, 0x1308u);
    g_st8_u(c, 0xc6c8u);
    g_ld32_u(c, 0x1700u);
    c->x[30] = 0x416e05cull; f_42c61fc(c);
    g_st8_u(c, 0xcac0u);
    g_ld32_u(c, 0x1b08u);
    g_st8_u(c, 0xcec8u);
    g_ld32_u(c, 0x1f08u);
    g_st8_u(c, 0xd2c8u);
    g_ld32_u(c, 0x2300u);
    c->x[30] = 0x416e078ull; f_42bea5c(c);
    g_st8_u(c, 0xd6c0u);
    g_ld32_u(c, 0x2708u);
    g_st8_u(c, 0xdac8u);
    g_ld32_u(c, 0x2b08u);
    g_st8_u(c, 0xdec8u);
    g_ld32_u(c, 0x2f08u);
    g_st8_u(c, 0xe2c8u);
    g_ld32_u(c, 0x3308u);
    g_st8_u(c, 0xe6c8u);
    g_ld32_u(c, 0x3708u);
    g_st8_u(c, 0xeac8u);
    g_ld32_u(c, 0x3b08u);
    g_st8_u(c, 0xeec8u);
    g_ld32_u(c, 0x3f00u);
    c->x[30] = 0x416e0b4ull; f_42c61fc(c);
    g_st8_u(c, 0xf2c0u);
    g_ld32_u(c, 0x4308u);
    g_st8_u(c, 0xf6c8u);
    g_ld32_u(c, 0x4708u);
    g_st8_u(c, 0xfac8u);
    g_ld32_u(c, 0x4b08u);
    g_st8_u(c, 0xfec8u);
    g_ld32_u(c, 0x4f08u);
    g_st8_u(c, 0x102c8u);
    g_ld32_u(c, 0x5308u);
    g_st8_u(c, 0x106c8u);
    g_ld32_u(c, 0x5708u);
    g_st8_u(c, 0x10ac8u);
    g_ld32_u(c, 0x5b08u);
    g_st8_u(c, 0x10ec8u);
    g_ld32_u(c, 0x5f08u);
    g_st8_u(c, 0x112c8u);
    g_ld32_u(c, 0x6308u);
    g_st8_u(c, 0x116c8u);
    g_ld32_u(c, 0x6700u);
    c->x[30] = 0x416e108ull; f_42c7bbc(c);
    g_st8_u(c, 0x11ac0u);
    g_ld32_u(c, 0x6b08u);
    g_st8_u(c, 0x11ec8u);
    g_ld32_u(c, 0x6f08u);
    g_st8_u(c, 0x122c8u);
    g_ld32_u(c, 0x7308u);
    g_st8_u(c, 0x126c8u);
    g_ld32_u(c, 0x7f00u);
    c->x[30] = 0x416e12cull; f_42c61fc(c);
    g_st8_u(c, 0x12ac0u);
    g_ld32_u(c, 0x7b08u);
    g_st8_u(c, 0x12ec8u);
    g_ld32_u(c, 0x7708u);
    g_st8_u(c, 0x132c8u);
    g_ld32_u(c, 0x8308u);
    g_st8_u(c, 0x136c8u);
    g_ld32_u(c, 0x8708u);
    g_st8_u(c, 0x13ac8u);
    g_ld32_u(c, 0x8b08u);
    g_st8_u(c, 0x13ec8u);
    g_ld32_u(c, 0x8f00u);
    c->x[30] = 0x416e160ull; f_42cbd1c(c);
    g_st8_u(c, 0x142c0u);
    g_ld32_u(c, 0x9308u);
    g_st8_u(c, 0x146c8u);
    g_ld32_u(c, 0x9708u);
    g_st8_u(c, 0x14ac8u);
    g_ld32_u(c, 0x9b08u);
    g_st8_u(c, 0x14ec8u);
    g_ld32_u(c, 0x9f08u);
    g_st8_u(c, 0x152c8u);
    g_ld32_u(c, 0xa308u);
    g_st8_u(c, 0x156c8u);
    g_ld32_u(c, 0xa708u);
    g_st8_u(c, 0x15edfu);
    g_st8_u(c, 0x15ac8u);
    g_ldst_s(c, 0xe1ea8u);
    g_ldst_s(c, 0x1e0ec8u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xec8u);
    g_ld64_u(c, 0x2a8u);
    g_stp64_d(c, 0x35914u);
    g_st64_u(c, 0x2d7u);
    g_st8_u(c, 0x9ed3u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_416e1cc(Cpu *c) {
    FN_ENTER(0x416e1ccull);
L_416e1cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416e1e8ull; f_42c213c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_416e520; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x416e1f8ull; f_42bcd6c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_416e520; }
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x10261u);
    c->x[30] = 0x416e208ull; f_42c2aac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416e520; }
    g_ld16_u(c, 0x4e88u);
    g_ld16_u(c, 0x4e69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x5288u);
    g_ld16_u(c, 0x5269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x5688u);
    g_ld16_u(c, 0x5669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x5a88u);
    g_ld16_u(c, 0x5a69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x5e88u);
    g_ld16_u(c, 0x5e69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x6288u);
    g_ld16_u(c, 0x6269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x6688u);
    g_ld16_u(c, 0x6669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x6a88u);
    g_ld16_u(c, 0x6a69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x6e88u);
    g_ld16_u(c, 0x6e69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x7288u);
    g_ld16_u(c, 0x7269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x7688u);
    g_ld16_u(c, 0x7669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x7a88u);
    g_ld16_u(c, 0x7a69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x7e88u);
    g_ld16_u(c, 0x7e69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x8288u);
    g_ld16_u(c, 0x8269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x8688u);
    g_ld16_u(c, 0x8669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x8a88u);
    g_ld16_u(c, 0x8a69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x8e88u);
    g_ld16_u(c, 0x8e69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x9288u);
    g_ld16_u(c, 0x9269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x9688u);
    g_ld16_u(c, 0x9669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x9a88u);
    g_ld16_u(c, 0x9a69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0x9e88u);
    g_ld16_u(c, 0x9e69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0xa288u);
    g_ld16_u(c, 0xa269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0xa688u);
    g_ld16_u(c, 0xa669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld16_u(c, 0xaa88u);
    g_ld16_u(c, 0xaa69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_416e520; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_NE(c)) { goto L_416e520; }
    g_ld8_u(c, 0x15a88u);
    g_ld8_u(c, 0x15a69u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    goto L_416e524;
L_416e520:;
    c->x[0] = (uint32_t)(0u | 0u);
L_416e524:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_416e530(Cpu *c) {
    FN_ENTER(0x416e530ull);
L_416e530:;
    g_ld64_r(c, 8, 0x46be6f8u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[0] * (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0xc109u);
    g_csel(c, 0x82500u);
    return;
}
void f_416e550(Cpu *c) {
    FN_ENTER(0x416e550ull);
L_416e550:;
    g_ld64_r(c, 8, 0x46be838u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 5));
    g_addi64(c, 0xc109u);
    g_csel(c, 0x82500u);
    return;
}
void f_416e570(Cpu *c) {
    FN_ENTER(0x416e570ull);
L_416e570:;
    g_ld64_r(c, 9, 0x46be838u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld32_u(c, 0x1d00u);
    return;
}
void f_416e588(Cpu *c) {
    FN_ENTER(0x416e588ull);
L_416e588:;
    g_ld64_r(c, 8, 0x46bdcc0u);
    g_ldst_x(c, 0x320100u);
    return;
}
void f_416e598(Cpu *c) {
    FN_ENTER(0x416e598ull);
L_416e598:;
    g_ld64_r(c, 8, 0x46be838u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 5));
    g_addi64(c, 0xc109u);
    g_csel(c, 0x82500u);
    return;
}
void f_416e5b8(Cpu *c) {
    FN_ENTER(0x416e5b8ull);
L_416e5b8:;
    g_ld64_r(c, 8, 0x46bdf40u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[0] * (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0xc109u);
    g_csel(c, 0x82500u);
    return;
}
void f_416e5d8(Cpu *c) {
    FN_ENTER(0x416e5d8ull);
L_416e5d8:;
    g_ld64_r(c, 8, 0x46bdff8u);
    g_addi64(c, 0xc109u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x82500u);
    return;
}
void f_416e5f0(Cpu *c) {
    FN_ENTER(0x416e5f0ull);
L_416e5f0:;
    g_ld64_r(c, 8, 0x46bedc0u);
    g_addi64(c, 0xc109u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x82500u);
    return;
}
void f_416e608(Cpu *c) {
    FN_ENTER(0x416e608ull);
L_416e608:;
    g_ld64_r(c, 8, 0x46be760u);
    g_addi64(c, 0xc109u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x82500u);
    return;
}
void f_416e620(Cpu *c) {
    FN_ENTER(0x416e620ull);
L_416e620:;
    g_ld64_r(c, 8, 0x46be838u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 5));
    g_addi64(c, 0xc109u);
    g_csel(c, 0x82500u);
    return;
}
void f_416e640(Cpu *c) {
    FN_ENTER(0x416e640ull);
L_416e640:;
    g_ld64_r(c, 8, 0x46bde58u);
    g_addi64(c, 0xc109u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x82500u);
    return;
}
void f_416e658(Cpu *c) {
    FN_ENTER(0x416e658ull);
L_416e658:;
    g_ld64_r(c, 8, 0x46bf0f0u);
    g_addi64(c, 0xc109u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x82500u);
    return;
}
void f_416e670(Cpu *c) {
    FN_ENTER(0x416e670ull);
L_416e670:;
    g_ld64_r(c, 8, 0x46beda0u);
    g_addi64(c, 0xc109u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x82500u);
    return;
}
void f_416e688(Cpu *c) {
    FN_ENTER(0x416e688ull);
L_416e688:;
    g_ld64_r(c, 8, 0x46be458u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 5));
    g_addi64(c, 0xc109u);
    g_csel(c, 0x82500u);
    return;
}
void f_416e6a8(Cpu *c) {
    FN_ENTER(0x416e6a8ull);
L_416e6a8:;
    g_ld64_r(c, 9, 0x46be458u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld32_u(c, 0x1d00u);
    return;
}
void f_416e6c0(Cpu *c) {
    FN_ENTER(0x416e6c0ull);
L_416e6c0:;
    g_ld64_r(c, 8, 0x46be368u);
    g_ldst_x(c, 0x320100u);
    return;
}
void f_416e6d0(Cpu *c) {
    FN_ENTER(0x416e6d0ull);
L_416e6d0:;
    g_ld64_r(c, 8, 0x46be6f8u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[0] * (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0xc109u);
    g_csel(c, 0x82500u);
    return;
}
void f_416e6f0(Cpu *c) {
    FN_ENTER(0x416e6f0ull);
L_416e6f0:;
    c->x[8] = (uint64_t)(0x46bf000ull);
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x3508u);
    g_ld64_u(c, 0xd129u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8a128u);
    g_addsub_is(c, 0x83fu);
    g_addi64(c, 0xc109u);
    g_csel(c, 0x82500u);
    return;
}
void f_416e718(Cpu *c) {
    FN_ENTER(0x416e718ull);
L_416e718:;
    g_ld64_r(c, 9, 0x46be458u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld32_u(c, 0x1900u);
    return;
}
void f_416e730(Cpu *c) {
    FN_ENTER(0x416e730ull);
L_416e730:;
    g_ld64_r(c, 8, 0x46be048u);
    g_ldst_x(c, 0x120100u);
    return;
}
void f_416e740(Cpu *c) {
    FN_ENTER(0x416e740ull);
L_416e740:;
    g_ld64_r(c, 9, 0x46be838u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x6100u);
    return;
}
void f_416e758(Cpu *c) {
    FN_ENTER(0x416e758ull);
L_416e758:;
    g_ld64_r(c, 8, 0x46bebe8u);
    g_ldst_x(c, 0x120100u);
    return;
}
void f_416e768(Cpu *c) {
    FN_ENTER(0x416e768ull);
L_416e768:;
    g_ld64_r(c, 9, 0x46be838u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x6500u);
    return;
}
void f_416e780(Cpu *c) {
    FN_ENTER(0x416e780ull);
L_416e780:;
    g_ld64_r(c, 8, 0x46be0f0u);
    g_ldst_x(c, 0x120100u);
    return;
}
void f_416e790(Cpu *c) {
    FN_ENTER(0x416e790ull);
L_416e790:;
    g_ld64_r(c, 9, 0x46be838u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x6900u);
    return;
}
void f_416e7a8(Cpu *c) {
    FN_ENTER(0x416e7a8ull);
L_416e7a8:;
    g_ld64_r(c, 8, 0x46bee60u);
    g_ldst_x(c, 0x120100u);
    return;
}
void f_416e7b8(Cpu *c) {
    FN_ENTER(0x416e7b8ull);
L_416e7b8:;
    g_ld64_r(c, 9, 0x46be838u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x6d00u);
    return;
}
void f_416e7d0(Cpu *c) {
    FN_ENTER(0x416e7d0ull);
L_416e7d0:;
    g_ld64_r(c, 8, 0x46be970u);
    g_ldst_x(c, 0x120100u);
    return;
}
void f_416e7e0(Cpu *c) {
    FN_ENTER(0x416e7e0ull);
L_416e7e0:;
    return;
}
void f_416e7e4(Cpu *c) {
    FN_ENTER(0x416e7e4ull);
L_416e7e4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_416e8bc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e818ull; f_42c62ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e824ull; f_42c62ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416e8c4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e834ull; f_42c85ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e840ull; f_42c85ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416e8c4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e850ull; f_42c0a2c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e85cull; f_42c0a2c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416e8c4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e86cull; f_42c223c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e878ull; f_42c223c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[23]);
    g_addsub_is(c, 0x891fu);
    if (COND_CC(c)) { goto L_416e8bc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e88cull; f_42c223c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e898ull; f_42c223c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416e8c4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e8a8ull; f_42c7d6c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e8b4ull; f_42c7d6c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416e8c4; }
L_416e8bc:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_416e8c8;
L_416e8c4:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_416e8c8:;
    if (((c->x[22] >> 1) & 1) == 0) { goto L_416ebdc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e8d4ull; f_42cdf5c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e8e0ull; f_42cdf5c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e8f0ull; f_42caabc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e8fcull; f_42caabc(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e90cull; f_42c220c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e918ull; f_42c220c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e928ull; f_42c82cc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e934ull; f_42c82cc(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e944ull; f_42ca3ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e950ull; f_42ca3ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e960ull; f_42c5e7c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e96cull; f_42c5e7c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e97cull; f_42ca16c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e988ull; f_42ca16c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e998ull; f_42c07ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e9a4ull; f_42c07ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e9b4ull; f_42c776c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e9c0ull; f_42c776c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e9d0ull; f_42c168c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e9dcull; f_42c168c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416e9ecull; f_42bf22c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416e9f8ull; f_42bf22c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ea08ull; f_42c43ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ea14ull; f_42c43ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ea24ull; f_42c15ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ea30ull; f_42c15ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ea40ull; f_42cbc1c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ea4cull; f_42cbc1c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ea5cull; f_42c47ac(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ea68ull; f_42c47ac(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ea78ull; f_42bdbfc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ea84ull; f_42bdbfc(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ea94ull; f_42bcd0c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eaa0ull; f_42bcd0c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eab0ull; f_42cbcdc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eabcull; f_42cbcdc(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eaccull; f_42c8afc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ead8ull; f_42c8afc(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eae8ull; f_42c0cac(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eaf4ull; f_42c0cac(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eb04ull; f_42c0cac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_416eb5c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eb10ull; f_42be6ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eb1cull; f_42be6ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eb2cull; f_42c58dc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eb38ull; f_42c58dc(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eb48ull; f_42c7d6c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eb54ull; f_42c7d6c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
L_416eb5c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eb64ull; f_42cd84c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eb70ull; f_42cd84c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eb80ull; f_42cd84c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_416ebdc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eb8cull; f_42bed4c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eb98ull; f_42bed4c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eba8ull; f_42ca75c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ebb4ull; f_42ca75c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416ebd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ebc4ull; f_42bcd9c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ebd0ull; f_42bcd9c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_EQ(c)) { goto L_416ebdc; }
L_416ebd8:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | 0x2u);
L_416ebdc:;
    if (((c->x[22] >> 2) & 1) == 0) { goto L_416edac; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ebe8ull; f_42c48ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ebf4ull; f_42c48ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ec04ull; f_42bf9cc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ec10ull; f_42bf9cc(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ec20ull; f_42c915c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ec2cull; f_42c915c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ec3cull; f_42c8f9c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ec48ull; f_42c8f9c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ec58ull; f_42c823c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ec64ull; f_42c823c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ec74ull; f_42ca68c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ec80ull; f_42ca68c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ec90ull; f_42cb0ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ec9cull; f_42cb0ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ecacull; f_42c402c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ecb8ull; f_42c402c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ecc8ull; f_42c335c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ecd4ull; f_42c335c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ece4ull; f_42c335c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_416ed3c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ecf0ull; f_42c04dc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ecfcull; f_42c04dc(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ed0cull; f_42ce08c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ed18ull; f_42ce08c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ed28ull; f_42c14ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ed34ull; f_42c14ec(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
L_416ed3c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ed44ull; f_42c223c(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xfffffffeu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ed50ull; f_42c223c(c);
    g_addsub_is(c, 0x8affu);
    if (COND_NE(c)) { goto L_416ed64; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xfffffffeu);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_416edac; }
L_416ed64:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ed6cull; f_42c223c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ed78ull; f_42c223c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_416eda8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ed88ull; f_42c223c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_416edac; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ed94ull; f_42c7d6c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eda0ull; f_42c7d6c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_EQ(c)) { goto L_416edac; }
L_416eda8:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | 0x4u);
L_416edac:;
    if (((c->x[22] >> 3) & 1) == 0) { goto L_416ee0c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x416edb8ull; f_42c99dc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416edc4ull; f_42c99dc(c);
    g_addsub_rs(c, 0x15c1fu);
    if (COND_NE(c)) { goto L_416ee08; }
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x416eddcull; f_42cc81c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x416edecull; f_42cc81c(c);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x416edf8ull; f_42c2aac(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | 0x8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xa318u);
    goto L_416ee0c;
L_416ee08:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | 0x8u);
L_416ee0c:;
    if (((c->x[22] >> 4) & 1) == 0) { goto L_416ee30; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ee18ull; f_42cdb0c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ee24ull; f_42cdb0c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | 0x10u);
    g_addsub_rs(c, 0x102ffu);
    g_csel(c, 0x2318u);
L_416ee30:;
    if (((c->x[22] >> 5) & 1) == 0) { goto L_416ee54; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ee3cull; f_42ca72c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ee48ull; f_42ca72c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | 0x20u);
    g_addsub_rs(c, 0x102ffu);
    g_csel(c, 0x2318u);
L_416ee54:;
    if (((c->x[22] >> 6) & 1) == 0) { goto L_416ee78; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ee60ull; f_42c53dc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ee6cull; f_42c53dc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | 0x40u);
    g_addsub_rs(c, 0x102ffu);
    g_csel(c, 0x2318u);
L_416ee78:;
    if (((c->x[22] >> 7) & 1) == 0) { goto L_416ee9c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416ee84ull; f_42c48ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416ee90ull; f_42c48ec(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | 0x80u);
    g_addsub_rs(c, 0x102ffu);
    g_csel(c, 0x2318u);
L_416ee9c:;
    if (((c->x[22] >> 8) & 1) == 0) { goto L_416eed0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416eea8ull; f_42c8a6c(c);
    g_stp64_d(c, 0x17c20u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416eeb4ull; f_42c8a6c(c);
    g_stp64_d(c, 0xb7c20u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x416eec4ull; f_42bcd6c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | 0x100u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xe118u);
L_416eed0:;
    g_st32_u(c, 0x278u);
    g_addsub_is(c, 0xb1fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_416eef4(Cpu *c) {
    FN_ENTER(0x416eef4ull);
L_416eef4:;
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_416eefc(c));
}
void f_416eefc(Cpu *c) {
    FN_ENTER(0x416eefcull);
L_416eefc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x1c261u);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416ef24ull; f_42c5c1c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416ef2cull; f_42ce46c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_416ef40; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_416f8bc; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416ef3cull; f_42bbfbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416f8bc; }
L_416ef40:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1818109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x1850au);
    g_ld32_u(c, 0x1890bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x18d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_416f8c4; }
    g_lds_u(c, 0x183490au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x34d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3510bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x3550au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1693fu);
    if (COND_HI(c)) { goto L_416f8cc; }
    g_ldp32_d(c, 0x612149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x65218bu);
    g_ldst_x(c, 0x1a2669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0x295fu);
    if (COND_HI(c)) { goto L_416f8d4; }
    g_ldp32_d(c, 0xd216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ldp32_d(c, 0x11218bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0xfe93fu);
    if (COND_HI(c)) { goto L_416f8dc; }
    g_ldp32_d(c, 0x252149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x29218bu);
    g_ldst_x(c, 0x1a2669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0xfe95fu);
    if (COND_HI(c)) { goto L_416f8e4; }
    g_ldp32_d(c, 0x49216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ldp32_d(c, 0x4d218bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_416f8ec; }
    g_lds_u(c, 0x1815109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x1550au);
    g_ld32_u(c, 0x1590bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x15d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_416f8f4; }
    g_lds_u(c, 0x183610au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3650bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3690bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x36d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1693fu);
    if (COND_HI(c)) { goto L_416f8fc; }
    g_lds_u(c, 0x1837909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x37d0au);
    g_ld32_u(c, 0x3810bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x3850bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x1295fu);
    if (COND_HI(c)) { goto L_416f904; }
    g_lds_u(c, 0x183910au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3950bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3990bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x39d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1693fu);
    if (COND_HI(c)) { goto L_416f90c; }
    g_lds_u(c, 0x183a909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x3ad0au);
    g_ld32_u(c, 0x3b10bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x3b50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x1695fu);
    if (COND_HI(c)) { goto L_416f914; }
    g_ldp32_d(c, 0x1216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ldp32_d(c, 0x5218bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0x10693fu);
    if (COND_HI(c)) { goto L_416f91c; }
    g_ldp32_d(c, 0x3d2149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x41218bu);
    g_ldst_x(c, 0x1a2669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0xc695fu);
    if (COND_HI(c)) { goto L_416f924; }
    g_ldp32_d(c, 0x31216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ldp32_d(c, 0x35218bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_416f92c; }
    g_lds_u(c, 0x1813909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x13d0au);
    g_ld32_u(c, 0x1410bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x1450bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x7695fu);
    if (COND_HI(c)) { goto L_416f934; }
    g_ldp32_d(c, 0x55216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ldp32_d(c, 0x59218bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_416f93c; }
    g_lds_u(c, 0x1830109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x3050au);
    g_ld32_u(c, 0x3090bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x30d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0xe95fu);
    if (COND_HI(c)) { goto L_416f944; }
    g_lds_u(c, 0x182d10au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2d50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2d90bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x2dd0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0xc93fu);
    if (COND_HI(c)) { goto L_416f94c; }
    g_lds_u(c, 0x182a109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x2a50au);
    g_ld32_u(c, 0x2a90bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x2ad0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0xe95fu);
    if (COND_HI(c)) { goto L_416f954; }
    g_lds_u(c, 0x183c10au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3c50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3c90bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x3cd0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1893fu);
    if (COND_HI(c)) { goto L_416f95c; }
    g_lds_u(c, 0x1819909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x19d0au);
    g_ld32_u(c, 0x1a10bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x1a50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x2495fu);
    if (COND_HI(c)) { goto L_416f964; }
    g_lds_u(c, 0x181c90au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1cd0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1d10bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x1d50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x2e93fu);
    if (COND_HI(c)) { goto L_416f96c; }
    g_ldp32_d(c, 0x6d2149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x71218bu);
    g_ldst_x(c, 0x1a2669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0xc695fu);
    if (COND_HI(c)) { goto L_416f974; }
    g_lds_u(c, 0x183d90au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3dd0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3e10bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x3e50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_416f97c; }
    g_lds_u(c, 0x1827109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x2750au);
    g_ld32_u(c, 0x2790bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x27d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0xc95fu);
    if (COND_HI(c)) { goto L_416f984; }
    g_lds_u(c, 0x183f10au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3f50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3f90bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x3fd0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1693fu);
    if (COND_HI(c)) { goto L_416f98c; }
    g_lds_u(c, 0x1840909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x40d0au);
    g_ld32_u(c, 0x4110bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x4150bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x1895fu);
    if (COND_HI(c)) { goto L_416f994; }
    g_lds_u(c, 0x184210au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x4250bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x4290bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x42d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x3u);
    g_addsub_is(c, 0x1e93fu);
    if (COND_HI(c)) { goto L_416f99c; }
    g_lds_u(c, 0x181f909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x1fd0au);
    g_ld32_u(c, 0x2010bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x2050bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x2295fu);
    if (COND_HI(c)) { goto L_416f9a4; }
    g_lds_u(c, 0x184390au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x43d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x4410bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x4450au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_416f9ac; }
    g_lds_u(c, 0x1822909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x22d0au);
    g_ld32_u(c, 0x2310bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x2350bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x2495fu);
    if (COND_HI(c)) { goto L_416f9b4; }
    g_lds_u(c, 0x181690au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x16d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1710bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x1750au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x4693fu);
    if (COND_HI(c)) { goto L_416f9bc; }
    g_ldp32_d(c, 0x792149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x7d218bu);
    g_ldst_x(c, 0x1a2669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0xc695fu);
    if (COND_HI(c)) { goto L_416f9c4; }
    g_lds_u(c, 0x184510au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x4550bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x4590bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x45d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_416f9cc; }
    g_lds_u(c, 0x1824109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x2450au);
    g_ld32_u(c, 0x2490bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x24d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0xc95fu);
    if (COND_HI(c)) { goto L_416f9d4; }
    g_lds_u(c, 0x182590au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x25d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2610bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x2650au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x2493fu);
    if (COND_HI(c)) { goto L_416f9dc; }
    g_lds_u(c, 0x1810909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x10d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1110au);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    g_ld32_u(c, 0x1150au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_416f9e0; }
    g_lds_u(c, 0x1821109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x2150au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2190au);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    g_ld32_u(c, 0x21d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0xa93fu);
    if (COND_HI(c)) { goto L_416f9f0; }
    g_lds_u(c, 0x181e109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x1e50au);
    g_ld32_u(c, 0x1e90bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x1ed0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0xa95fu);
    if (COND_HI(c)) { goto L_416f9f8; }
    g_lds_u(c, 0x184690au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x46d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x4710bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x4750au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_416fa00; }
    g_lds_u(c, 0x1828909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x28d0au);
    g_ld32_u(c, 0x2910bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x2950bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x2095fu);
    if (COND_HI(c)) { goto L_416fa08; }
    g_lds_u(c, 0x183310au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3350bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3390bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x33d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x2693fu);
    if (COND_HI(c)) { goto L_416fa10; }
    g_lds_u(c, 0x1812109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x1250au);
    g_ld32_u(c, 0x1290bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x12d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0xc695fu);
    if (COND_HI(c)) { goto L_416fa18; }
    g_lds_u(c, 0x181b10au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1b50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1b90bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x1bd0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0xe93fu);
    if (COND_HI(c)) { goto L_416fa20; }
    g_lds_u(c, 0x182b909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x2bd0au);
    g_ld32_u(c, 0x2c10bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x2c50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x2895fu);
    if (COND_HI(c)) { goto L_416fa28; }
    g_ldp32_d(c, 0x19216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ldp32_d(c, 0x1d218bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_416fa30; }
    g_lds_u(c, 0x1848109u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x4850au);
    g_ld32_u(c, 0x4890bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x48d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x1095fu);
    if (COND_HI(c)) { goto L_416fa38; }
    g_lds_u(c, 0x182e90au);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2ed0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2f10bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_ld32_u(c, 0x2f50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x2093fu);
    if (COND_HI(c)) { goto L_416fa40; }
    g_lds_u(c, 0x1831909u);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x31d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3210au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x32508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x3e91fu);
    c->x[8] = (uint32_t)(0x24u);
    g_csel(c, 0x1a3e0u);
    goto L_416f9e0;
L_416f8bc:;
    c->x[0] = (uint32_t)(0x33u);
    goto L_416f9e0;
L_416f8c4:;
    c->x[0] = (uint32_t)(0x17u);
    goto L_416f9e0;
L_416f8cc:;
    c->x[0] = (uint32_t)(0x16u);
    goto L_416f9e0;
L_416f8d4:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    goto L_416f9e0;
L_416f8dc:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    goto L_416f9e0;
L_416f8e4:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_416f9e0;
L_416f8ec:;
    c->x[0] = (uint32_t)(0x35u);
    goto L_416f9e0;
L_416f8f4:;
    c->x[0] = (uint32_t)(0x31u);
    goto L_416f9e0;
L_416f8fc:;
    c->x[0] = (uint32_t)(0x15u);
    goto L_416f9e0;
L_416f904:;
    c->x[0] = (uint32_t)(0x12u);
    goto L_416f9e0;
L_416f90c:;
    c->x[0] = (uint32_t)(0x14u);
    goto L_416f9e0;
L_416f914:;
    c->x[0] = (uint32_t)(0x13u);
    goto L_416f9e0;
L_416f91c:;
    c->x[0] = (uint32_t)(0u | 0x1fu);
    goto L_416f9e0;
L_416f924:;
    c->x[0] = (uint32_t)(0x1du);
    goto L_416f9e0;
L_416f92c:;
    c->x[0] = (uint32_t)(0u | 0x1eu);
    goto L_416f9e0;
L_416f934:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    goto L_416f9e0;
L_416f93c:;
    c->x[0] = (uint32_t)(0x5u);
    goto L_416f9e0;
L_416f944:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    goto L_416f9e0;
L_416f94c:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    goto L_416f9e0;
L_416f954:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    goto L_416f9e0;
L_416f95c:;
    c->x[0] = (uint32_t)(0x9u);
    goto L_416f9e0;
L_416f964:;
    c->x[0] = (uint32_t)(0xau);
    goto L_416f9e0;
L_416f96c:;
    c->x[0] = (uint32_t)(0u | 0xfu);
    goto L_416f9e0;
L_416f974:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    goto L_416f9e0;
L_416f97c:;
    c->x[0] = (uint32_t)(0u | 0xeu);
    goto L_416f9e0;
L_416f984:;
    c->x[0] = (uint32_t)(0xbu);
    goto L_416f9e0;
L_416f98c:;
    c->x[0] = (uint32_t)(0xdu);
    goto L_416f9e0;
L_416f994:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    goto L_416f9e0;
L_416f99c:;
    c->x[0] = (uint32_t)(0x11u);
    goto L_416f9e0;
L_416f9a4:;
    c->x[0] = (uint32_t)(0x2fu);
    goto L_416f9e0;
L_416f9ac:;
    c->x[0] = (uint32_t)(0x2eu);
    goto L_416f9e0;
L_416f9b4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    goto L_416f9e0;
L_416f9bc:;
    c->x[0] = (uint32_t)(0x28u);
    goto L_416f9e0;
L_416f9c4:;
    c->x[0] = (uint32_t)(0x26u);
    goto L_416f9e0;
L_416f9cc:;
    c->x[0] = (uint32_t)(0x27u);
    goto L_416f9e0;
L_416f9d4:;
    c->x[0] = (uint32_t)(0x25u);
    goto L_416f9e0;
L_416f9dc:;
    c->x[0] = (uint32_t)(0x29u);
L_416f9e0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_416f9f0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416f9f8:;
    c->x[0] = (uint32_t)(0x2bu);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416fa00:;
    c->x[0] = (uint32_t)(0x2au);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416fa08:;
    c->x[0] = (uint32_t)(0x2cu);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416fa10:;
    c->x[0] = (uint32_t)(0x1bu);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416fa18:;
    c->x[0] = (uint32_t)(0x19u);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416fa20:;
    c->x[0] = (uint32_t)(0x1au);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416fa28:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416fa30:;
    c->x[0] = (uint32_t)(0x22u);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416fa38:;
    c->x[0] = (uint32_t)(0x21u);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
L_416fa40:;
    c->x[0] = (uint32_t)(0x23u);
    __asm__ volatile("" ::: "memory"); goto L_416f9e0;
}
void f_416fa48(Cpu *c) {
    FN_ENTER(0x416fa48ull);
L_416fa48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416fa58ull; f_416eefc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416fa68(Cpu *c) {
    FN_ENTER(0x416fa68ull);
L_416fa68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x416fa78ull; f_416eefc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416fa88(Cpu *c) {
    FN_ENTER(0x416fa88ull);
L_416fa88:;
    g_addi64(c, 0x1c008u);
    c->x[2] = (uint32_t)(0xau);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c5c1c(c));
}
void f_416fa9c(Cpu *c) {
    FN_ENTER(0x416fa9cull);
L_416fa9c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x416fac4ull; f_42cc93c(c);
    g_addi64(c, 0x1c260u);
    c->x[1] = (uint32_t)(0xau);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x416fad4ull; f_42bd94c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_416fae4(Cpu *c) {
    FN_ENTER(0x416fae4ull);
L_416fae4:;
    g_mov64(c, 0x28u);
    g_addi64(c, 0x1c000u);
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42bd94c(c));
}
void f_416faf8(Cpu *c) {
    FN_ENTER(0x416faf8ull);
L_416faf8:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1818109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x1850au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1890au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x18d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fb30(Cpu *c) {
    FN_ENTER(0x416fb30ull);
L_416fb30:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1834909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x34d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3510au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x35508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fb68(Cpu *c) {
    FN_ENTER(0x416fb68ull);
L_416fb68:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x612149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x65210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fb9c(Cpu *c) {
    FN_ENTER(0x416fb9cull);
L_416fb9c:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0xd2149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x11210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fbd0(Cpu *c) {
    FN_ENTER(0x416fbd0ull);
L_416fbd0:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x252149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x29210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fc04(Cpu *c) {
    FN_ENTER(0x416fc04ull);
L_416fc04:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x492149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x4d210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fc38(Cpu *c) {
    FN_ENTER(0x416fc38ull);
L_416fc38:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1815109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x1550au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1590au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x15d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fc70(Cpu *c) {
    FN_ENTER(0x416fc70ull);
L_416fc70:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1836109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x3650au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3690au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x36d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fca8(Cpu *c) {
    FN_ENTER(0x416fca8ull);
L_416fca8:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1837909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x37d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3810au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x38508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fce0(Cpu *c) {
    FN_ENTER(0x416fce0ull);
L_416fce0:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1839109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x3950au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3990au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x39d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fd18(Cpu *c) {
    FN_ENTER(0x416fd18ull);
L_416fd18:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x183a909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x3ad0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3b10au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x3b508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fd50(Cpu *c) {
    FN_ENTER(0x416fd50ull);
L_416fd50:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x12149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x5210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fd84(Cpu *c) {
    FN_ENTER(0x416fd84ull);
L_416fd84:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x3d2149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x41210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fdb8(Cpu *c) {
    FN_ENTER(0x416fdb8ull);
L_416fdb8:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x312149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x35210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fdec(Cpu *c) {
    FN_ENTER(0x416fdecull);
L_416fdec:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1813909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x13d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1410au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x14508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fe24(Cpu *c) {
    FN_ENTER(0x416fe24ull);
L_416fe24:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x552149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x59210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fe58(Cpu *c) {
    FN_ENTER(0x416fe58ull);
L_416fe58:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1830109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x3050au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3090au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x30d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fe90(Cpu *c) {
    FN_ENTER(0x416fe90ull);
L_416fe90:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x182d109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x2d50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2d90au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x2dd08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416fec8(Cpu *c) {
    FN_ENTER(0x416fec8ull);
L_416fec8:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x182a109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x2a50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2a90au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x2ad08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416ff00(Cpu *c) {
    FN_ENTER(0x416ff00ull);
L_416ff00:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x183c109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x3c50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3c90au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x3cd08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416ff38(Cpu *c) {
    FN_ENTER(0x416ff38ull);
L_416ff38:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1819909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x19d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1a10au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x1a508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416ff70(Cpu *c) {
    FN_ENTER(0x416ff70ull);
L_416ff70:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x181c909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x1cd0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1d10au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x1d508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416ffa8(Cpu *c) {
    FN_ENTER(0x416ffa8ull);
L_416ffa8:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x6d2149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x71210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416ffdc(Cpu *c) {
    FN_ENTER(0x416ffdcull);
L_416ffdc:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x183d909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x3dd0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3e10au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x3e508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170014(Cpu *c) {
    FN_ENTER(0x4170014ull);
L_4170014:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1827109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x2750au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2790au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x27d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_417004c(Cpu *c) {
    FN_ENTER(0x417004cull);
L_417004c:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x183f109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x3f50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3f90au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x3fd08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170084(Cpu *c) {
    FN_ENTER(0x4170084ull);
L_4170084:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1840909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x40d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x4110au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x41508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_41700bc(Cpu *c) {
    FN_ENTER(0x41700bcull);
L_41700bc:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1842109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x4250au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x4290au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x42d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_41700f4(Cpu *c) {
    FN_ENTER(0x41700f4ull);
L_41700f4:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x181f909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x1fd0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2010au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x20508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_417012c(Cpu *c) {
    FN_ENTER(0x417012cull);
L_417012c:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1843909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x43d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x4410au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x44508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170164(Cpu *c) {
    FN_ENTER(0x4170164ull);
L_4170164:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1822909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x22d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2310au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x23508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_417019c(Cpu *c) {
    FN_ENTER(0x417019cull);
L_417019c:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1816909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x16d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1710au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x17508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_41701d4(Cpu *c) {
    FN_ENTER(0x41701d4ull);
L_41701d4:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x792149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x7d210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170208(Cpu *c) {
    FN_ENTER(0x4170208ull);
L_4170208:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1845109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x4550au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x4590au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x45d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170240(Cpu *c) {
    FN_ENTER(0x4170240ull);
L_4170240:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1824109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x2450au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2490au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x24d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170278(Cpu *c) {
    FN_ENTER(0x4170278ull);
L_4170278:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1825909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x25d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2610au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x26508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_41702b0(Cpu *c) {
    FN_ENTER(0x41702b0ull);
L_41702b0:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1810909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x10d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1110au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x11508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_41702e8(Cpu *c) {
    FN_ENTER(0x41702e8ull);
L_41702e8:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1821109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x2150au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2190au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x21d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170320(Cpu *c) {
    FN_ENTER(0x4170320ull);
L_4170320:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x181e109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x1e50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1e90au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x1ed08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170358(Cpu *c) {
    FN_ENTER(0x4170358ull);
L_4170358:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1846909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x46d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x4710au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x47508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170390(Cpu *c) {
    FN_ENTER(0x4170390ull);
L_4170390:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1828909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x28d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2910au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x29508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_41703c8(Cpu *c) {
    FN_ENTER(0x41703c8ull);
L_41703c8:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1833109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x3350au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3390au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x33d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170400(Cpu *c) {
    FN_ENTER(0x4170400ull);
L_4170400:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1812109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x1250au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1290au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x12d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170438(Cpu *c) {
    FN_ENTER(0x4170438ull);
L_4170438:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x181b109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x1b50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x1b90au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x1bd08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170470(Cpu *c) {
    FN_ENTER(0x4170470ull);
L_4170470:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x182b909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x2bd0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2c10au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x2c508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_41704a8(Cpu *c) {
    FN_ENTER(0x41704a8ull);
L_41704a8:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_ldp32_d(c, 0x192149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldp32_d(c, 0x1d210bu);
    g_ldst_x(c, 0x1a2409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_41704dc(Cpu *c) {
    FN_ENTER(0x41704dcull);
L_41704dc:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1848109u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x4850au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x4890au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x48d08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170514(Cpu *c) {
    FN_ENTER(0x4170514ull);
L_4170514:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x182e909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x2ed0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x2f10au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x2f508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_417054c(Cpu *c) {
    FN_ENTER(0x417054cull);
L_417054c:;
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x1831909u);
    g_ldst_x(c, 0x1a2409u);
    g_ld32_u(c, 0x31d0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x3210au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x32508u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4170584(Cpu *c) {
    FN_ENTER(0x4170584ull);
L_4170584:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1892bu);
    g_lds_u(c, 0x181812au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x18d2bu);
    g_ld32_u(c, 0x18529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_41705cc(Cpu *c) {
    FN_ENTER(0x41705ccull);
L_41705cc:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3512bu);
    g_lds_u(c, 0x183492au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3552bu);
    g_ld32_u(c, 0x34d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170614(Cpu *c) {
    FN_ENTER(0x4170614ull);
L_4170614:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x65256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x61252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_4170658(Cpu *c) {
    FN_ENTER(0x4170658ull);
L_4170658:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x11256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0xd252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_417069c(Cpu *c) {
    FN_ENTER(0x417069cull);
L_417069c:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x29256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x25252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_41706e0(Cpu *c) {
    FN_ENTER(0x41706e0ull);
L_41706e0:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x4d256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x49252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_4170724(Cpu *c) {
    FN_ENTER(0x4170724ull);
L_4170724:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1592bu);
    g_lds_u(c, 0x181512au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x15d2bu);
    g_ld32_u(c, 0x15529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_417076c(Cpu *c) {
    FN_ENTER(0x417076cull);
L_417076c:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3692bu);
    g_lds_u(c, 0x183612au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x36d2bu);
    g_ld32_u(c, 0x36529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_41707b4(Cpu *c) {
    FN_ENTER(0x41707b4ull);
L_41707b4:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3812bu);
    g_lds_u(c, 0x183792au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3852bu);
    g_ld32_u(c, 0x37d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_41707fc(Cpu *c) {
    FN_ENTER(0x41707fcull);
L_41707fc:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3992bu);
    g_lds_u(c, 0x183912au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x39d2bu);
    g_ld32_u(c, 0x39529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170844(Cpu *c) {
    FN_ENTER(0x4170844ull);
L_4170844:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3b12bu);
    g_lds_u(c, 0x183a92au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3b52bu);
    g_ld32_u(c, 0x3ad29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_417088c(Cpu *c) {
    FN_ENTER(0x417088cull);
L_417088c:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x5256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x1252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_41708d0(Cpu *c) {
    FN_ENTER(0x41708d0ull);
L_41708d0:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x41256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x3d252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_4170914(Cpu *c) {
    FN_ENTER(0x4170914ull);
L_4170914:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x35256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x31252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_4170958(Cpu *c) {
    FN_ENTER(0x4170958ull);
L_4170958:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1412bu);
    g_lds_u(c, 0x181392au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1452bu);
    g_ld32_u(c, 0x13d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_41709a0(Cpu *c) {
    FN_ENTER(0x41709a0ull);
L_41709a0:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x59256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x55252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_41709e4(Cpu *c) {
    FN_ENTER(0x41709e4ull);
L_41709e4:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3092bu);
    g_lds_u(c, 0x183012au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x30d2bu);
    g_ld32_u(c, 0x30529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170a2c(Cpu *c) {
    FN_ENTER(0x4170a2cull);
L_4170a2c:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2d92bu);
    g_lds_u(c, 0x182d12au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2dd2bu);
    g_ld32_u(c, 0x2d529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170a74(Cpu *c) {
    FN_ENTER(0x4170a74ull);
L_4170a74:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2a92bu);
    g_lds_u(c, 0x182a12au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2ad2bu);
    g_ld32_u(c, 0x2a529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170abc(Cpu *c) {
    FN_ENTER(0x4170abcull);
L_4170abc:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3c92bu);
    g_lds_u(c, 0x183c12au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3cd2bu);
    g_ld32_u(c, 0x3c529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170b04(Cpu *c) {
    FN_ENTER(0x4170b04ull);
L_4170b04:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1a12bu);
    g_lds_u(c, 0x181992au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1a52bu);
    g_ld32_u(c, 0x19d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170b4c(Cpu *c) {
    FN_ENTER(0x4170b4cull);
L_4170b4c:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1d12bu);
    g_lds_u(c, 0x181c92au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1d52bu);
    g_ld32_u(c, 0x1cd29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170b94(Cpu *c) {
    FN_ENTER(0x4170b94ull);
L_4170b94:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x71256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x6d252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_4170bd8(Cpu *c) {
    FN_ENTER(0x4170bd8ull);
L_4170bd8:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3e12bu);
    g_lds_u(c, 0x183d92au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3e52bu);
    g_ld32_u(c, 0x3dd29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170c20(Cpu *c) {
    FN_ENTER(0x4170c20ull);
L_4170c20:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2792bu);
    g_lds_u(c, 0x182712au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x27d2bu);
    g_ld32_u(c, 0x27529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170c68(Cpu *c) {
    FN_ENTER(0x4170c68ull);
L_4170c68:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3f92bu);
    g_lds_u(c, 0x183f12au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3fd2bu);
    g_ld32_u(c, 0x3f529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170cb0(Cpu *c) {
    FN_ENTER(0x4170cb0ull);
L_4170cb0:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x4112bu);
    g_lds_u(c, 0x184092au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x4152bu);
    g_ld32_u(c, 0x40d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170cf8(Cpu *c) {
    FN_ENTER(0x4170cf8ull);
L_4170cf8:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x4292bu);
    g_lds_u(c, 0x184212au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x42d2bu);
    g_ld32_u(c, 0x42529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170d40(Cpu *c) {
    FN_ENTER(0x4170d40ull);
L_4170d40:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2012bu);
    g_lds_u(c, 0x181f92au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2052bu);
    g_ld32_u(c, 0x1fd29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170d88(Cpu *c) {
    FN_ENTER(0x4170d88ull);
L_4170d88:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x4412bu);
    g_lds_u(c, 0x184392au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x4452bu);
    g_ld32_u(c, 0x43d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170dd0(Cpu *c) {
    FN_ENTER(0x4170dd0ull);
L_4170dd0:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2312bu);
    g_lds_u(c, 0x182292au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2352bu);
    g_ld32_u(c, 0x22d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170e18(Cpu *c) {
    FN_ENTER(0x4170e18ull);
L_4170e18:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1712bu);
    g_lds_u(c, 0x181692au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1752bu);
    g_ld32_u(c, 0x16d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170e60(Cpu *c) {
    FN_ENTER(0x4170e60ull);
L_4170e60:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x7d256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x79252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_4170ea4(Cpu *c) {
    FN_ENTER(0x4170ea4ull);
L_4170ea4:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x4592bu);
    g_lds_u(c, 0x184512au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x45d2bu);
    g_ld32_u(c, 0x45529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170eec(Cpu *c) {
    FN_ENTER(0x4170eecull);
L_4170eec:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2492bu);
    g_lds_u(c, 0x182412au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x24d2bu);
    g_ld32_u(c, 0x24529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170f34(Cpu *c) {
    FN_ENTER(0x4170f34ull);
L_4170f34:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2612bu);
    g_lds_u(c, 0x182592au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2652bu);
    g_ld32_u(c, 0x25d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170f7c(Cpu *c) {
    FN_ENTER(0x4170f7cull);
L_4170f7c:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1112bu);
    g_lds_u(c, 0x181092au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1152bu);
    g_ld32_u(c, 0x10d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4170fc4(Cpu *c) {
    FN_ENTER(0x4170fc4ull);
L_4170fc4:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2192bu);
    g_lds_u(c, 0x182112au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x21d2bu);
    g_ld32_u(c, 0x21529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_417100c(Cpu *c) {
    FN_ENTER(0x417100cull);
L_417100c:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1e92bu);
    g_lds_u(c, 0x181e12au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1ed2bu);
    g_ld32_u(c, 0x1e529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4171054(Cpu *c) {
    FN_ENTER(0x4171054ull);
L_4171054:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x4712bu);
    g_lds_u(c, 0x184692au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x4752bu);
    g_ld32_u(c, 0x46d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_417109c(Cpu *c) {
    FN_ENTER(0x417109cull);
L_417109c:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2912bu);
    g_lds_u(c, 0x182892au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2952bu);
    g_ld32_u(c, 0x28d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_41710e4(Cpu *c) {
    FN_ENTER(0x41710e4ull);
L_41710e4:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3392bu);
    g_lds_u(c, 0x183312au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x33d2bu);
    g_ld32_u(c, 0x33529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_417112c(Cpu *c) {
    FN_ENTER(0x417112cull);
L_417112c:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1292bu);
    g_lds_u(c, 0x181212au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x12d2bu);
    g_ld32_u(c, 0x12529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4171174(Cpu *c) {
    FN_ENTER(0x4171174ull);
L_4171174:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x1b92bu);
    g_lds_u(c, 0x181b12au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x1bd2bu);
    g_ld32_u(c, 0x1b529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_41711bc(Cpu *c) {
    FN_ENTER(0x41711bcull);
L_41711bc:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2c12bu);
    g_lds_u(c, 0x182b92au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2c52bu);
    g_ld32_u(c, 0x2bd29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4171204(Cpu *c) {
    FN_ENTER(0x4171204ull);
L_4171204:;
    g_ld64_r(c, 9, 0x46bf198u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x1d256au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x19252bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_ldst_x(c, 0x1a2c0cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182c08u);
    return;
}
void f_4171248(Cpu *c) {
    FN_ENTER(0x4171248ull);
L_4171248:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x4892bu);
    g_lds_u(c, 0x184812au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x48d2bu);
    g_ld32_u(c, 0x48529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4171290(Cpu *c) {
    FN_ENTER(0x4171290ull);
L_4171290:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x2f12bu);
    g_lds_u(c, 0x182e92au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x2f52bu);
    g_ld32_u(c, 0x2ed29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_41712d8(Cpu *c) {
    FN_ENTER(0x41712d8ull);
L_41712d8:;
    g_ld64_r(c, 9, 0x46bf198u);
    g_ld32_u(c, 0x3212bu);
    g_lds_u(c, 0x183192au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    g_ld32_u(c, 0x3252bu);
    g_ld32_u(c, 0x31d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x1a280cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x182808u);
    return;
}
void f_4171320(Cpu *c) {
    FN_ENTER(0x4171320ull);
L_4171320:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4171344ull; f_416eefc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4171ce4; }
    g_ld64_r(c, 8, 0x46bf198u);
    g_lds_u(c, 0x181810au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ld32_u(c, 0x1890cu);
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x1850bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183490au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3510cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x34d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x61216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0xc90du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[13]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0xd216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0x210du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x25216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0x510du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[13]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x49216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0x990du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181510au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1590cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x1550bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183610au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3690cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x3650bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183790au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3810cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x37d0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183910au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3990cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x3950bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183a90au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3b10cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x3ad0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x1216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0x90du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x3d216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0x810du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[13]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x31216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0x690du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181390au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1410cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x13d0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x55216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0xb10du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183010au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3090cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x3050bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182d10au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2d90cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x2d50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182a10au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2a90cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x2a50bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183c10au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3c90cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x3c50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181990au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1a10cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x19d0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181c90au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1d10cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x1cd0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x6d216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0xe10du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[13]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183d90au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3e10cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x3dd0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182710au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2790cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x2750bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183f10au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3f90cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x3f50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x184090au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x4110cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x40d0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x184210au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x4290cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x4250bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181f90au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2010cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x1fd0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x184390au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x4410cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x43d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182290au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2310cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x22d0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181690au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1710cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x16d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x79216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0xf90du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[13]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x184510au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x4590cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x4550bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182410au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2490cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x2450bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182590au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2610cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x25d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181090au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1110cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x10d0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182110au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2190cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x2150bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181e10au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1e90cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x1e50bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x184690au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x4710cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x46d0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182890au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2910cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x28d0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x183310au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x3390cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x3350bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181210au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1290cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x1250bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x181b10au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x1b90cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x1b50bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182b90au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2c10cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x2bd0bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_ldp32_d(c, 0x19216au);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_ldst_x(c, 0x1a2a8cu);
    g_ld32_u(c, 0x390du);
    g_ldst_x(c, 0x1a2a6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[13] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x184810au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x4890cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x4850bu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[10] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x182e90au);
    g_ldst_x(c, 0x1a2a8bu);
    g_ldst_x(c, 0x1a2a6au);
    g_ld32_u(c, 0x2f10cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ld32_u(c, 0x2ed0bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_4171ce4; }
    g_lds_u(c, 0x1831909u);
    g_ldst_x(c, 0x1a268au);
    g_ldst_x(c, 0x1a2669u);
    g_ld32_u(c, 0x3210bu);
    g_ld32_u(c, 0x31d08u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[8] == 0) { goto L_4171cf8; }
L_4171ce4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4171ce8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_4171cf8:;
    g_addi64(c, 0x1c281u);
    c->x[20] = (uint32_t)(0xau);
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4171d0cull; f_42c5c1c(c);
    g_addi64(c, 0x1c261u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4171d1cull; f_42c5c1c(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x4171d28ull; f_42c2aac(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4171ce8;
}
void f_4171d30(Cpu *c) {
    FN_ENTER(0x4171d30ull);
L_4171d30:;
    g_ld64_r(c, 9, 0x46bde78u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[10] = (uint32_t)(0xd8u);
    c->x[0] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    return;
}
void f_4171d4c(Cpu *c) {
    FN_ENTER(0x4171d4cull);
L_4171d4c:;
    c->x[8] = 0x45a4ef0ull;
    c->x[9] = (uint64_t)(0x46bd000ull);
    g_ldst_x(c, 0x730108u);
    g_ld64_u(c, 0x73d29u);
    c->x[10] = (uint32_t)(0xd8u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    return;
}
void f_4171d6c(Cpu *c) {
    FN_ENTER(0x4171d6cull);
L_4171d6c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld16_u(c, 0x8u);
    g_st16_u(c, 0x13e8u);
    g_ld16_u(c, 0x408u);
    g_st16_u(c, 0x17e8u);
    g_ld16_u(c, 0x808u);
    g_st16_u(c, 0x1be8u);
    g_ld16_u(c, 0xc08u);
    g_st16_u(c, 0x1fe8u);
    g_ld16_u(c, 0x1008u);
    g_st16_u(c, 0x23e8u);
    g_ld16_u(c, 0x1408u);
    g_st16_u(c, 0x27e8u);
    g_ld16_u(c, 0x1808u);
    g_st16_u(c, 0x2be8u);
    g_ld16_u(c, 0x1c08u);
    g_st16_u(c, 0x2fe8u);
    g_ld16_u(c, 0x2008u);
    g_st16_u(c, 0x33e8u);
    g_ld16_u(c, 0x2408u);
    g_st16_u(c, 0x37e8u);
    g_ld16_u(c, 0x2808u);
    g_addi64(c, 0x83e0u);
    g_st16_u(c, 0x3be8u);
    c->x[30] = 0x4171dd8ull; f_42ce46c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4171de8(Cpu *c) {
    FN_ENTER(0x4171de8ull);
L_4171de8:;
    g_ld16_u(c, 0x28u);
    g_st16_u(c, 0x8u);
    g_ld16_u(c, 0x428u);
    g_st16_u(c, 0x408u);
    g_ld16_u(c, 0x828u);
    g_st16_u(c, 0x808u);
    g_ld16_u(c, 0xc28u);
    g_st16_u(c, 0xc08u);
    g_ld16_u(c, 0x1028u);
    g_st16_u(c, 0x1008u);
    g_ld16_u(c, 0x1428u);
    g_st16_u(c, 0x1408u);
    g_ld16_u(c, 0x1828u);
    g_st16_u(c, 0x1808u);
    g_ld16_u(c, 0x1c28u);
    g_st16_u(c, 0x1c08u);
    g_ld16_u(c, 0x2028u);
    g_st16_u(c, 0x2008u);
    g_ld16_u(c, 0x2428u);
    g_st16_u(c, 0x2408u);
    g_ld16_u(c, 0x2828u);
    g_st16_u(c, 0x2808u);
    return;
}
void f_4171e44(Cpu *c) {
    FN_ENTER(0x4171e44ull);
L_4171e44:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld16_u(c, 0x8u);
    g_st16_u(c, 0x13e8u);
    g_ld16_u(c, 0x408u);
    g_st16_u(c, 0x17e8u);
    g_ld16_u(c, 0x808u);
    g_st16_u(c, 0x1be8u);
    g_ld16_u(c, 0xc08u);
    g_st16_u(c, 0x1fe8u);
    g_ld16_u(c, 0x1008u);
    g_st16_u(c, 0x23e8u);
    g_ld16_u(c, 0x1408u);
    g_st16_u(c, 0x27e8u);
    g_ld16_u(c, 0x1808u);
    g_st16_u(c, 0x2be8u);
    g_ld16_u(c, 0x1c08u);
    g_st16_u(c, 0x2fe8u);
    g_ld16_u(c, 0x2008u);
    g_st16_u(c, 0x33e8u);
    g_ld16_u(c, 0x2408u);
    g_st16_u(c, 0x37e8u);
    g_ld16_u(c, 0x2808u);
    g_addi64(c, 0x83e0u);
    g_st16_u(c, 0x3be8u);
    c->x[30] = 0x4171eb0ull; f_42bbfbc(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4171ec0(Cpu *c) {
    FN_ENTER(0x4171ec0ull);
L_4171ec0:;
    g_ld32_u(c, 0x1028u);
    g_st32_u(c, 0x1008u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    g_st16_u(c, 0x281fu);
    return;
}
void f_4171ee0(Cpu *c) {
    FN_ENTER(0x4171ee0ull);
L_4171ee0:;
    g_ld16_u(c, 0x28u);
    g_st16_u(c, 0x8u);
    g_ld16_u(c, 0x428u);
    g_st16_u(c, 0x408u);
    g_ld16_u(c, 0x828u);
    g_st16_u(c, 0x808u);
    g_ld16_u(c, 0xc28u);
    g_st16_u(c, 0xc08u);
    g_ld16_u(c, 0x1028u);
    g_st16_u(c, 0x1008u);
    g_ld16_u(c, 0x1428u);
    g_st16_u(c, 0x1408u);
    g_ld16_u(c, 0x1828u);
    g_st16_u(c, 0x1808u);
    g_ld16_u(c, 0x1c28u);
    g_st16_u(c, 0x1c08u);
    g_ld16_u(c, 0x2028u);
    g_st16_u(c, 0x2008u);
    g_ld16_u(c, 0x2428u);
    g_st16_u(c, 0x2408u);
    g_ld16_u(c, 0x2828u);
    g_st16_u(c, 0x2808u);
    return;
}
void f_4171f3c(Cpu *c) {
    FN_ENTER(0x4171f3cull);
L_4171f3c:;
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4171fa0; }
    g_ld8_u(c, 0x408u);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_4171fa8; }
    g_ld8_u(c, 0x808u);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_4171fb0; }
    g_ld8_u(c, 0xc08u);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_4171fb8; }
    g_ld8_u(c, 0x1008u);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_4171fc0; }
    g_ld8_u(c, 0x1408u);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_4171fc8; }
    g_ld8_u(c, 0x1808u);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_4171fd0; }
    g_ld8_u(c, 0x1c08u);
    g_addsub_is(c, 0x2891fu);
    g_csel(c, 0x217fe0u);
    return;
L_4171fa0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4171fa8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4171fb0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4171fb8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4171fc0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4171fc8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4171fd0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4171fd8(Cpu *c) {
    FN_ENTER(0x4171fd8ull);
L_4171fd8:;
    g_ld8_u(c, 0x0u);
    return;
}
void f_4171fe0(Cpu *c) {
    FN_ENTER(0x4171fe0ull);
L_4171fe0:;
    g_ld8_u(c, 0x400u);
    return;
}
void f_4171fe8(Cpu *c) {
    FN_ENTER(0x4171fe8ull);
L_4171fe8:;
    g_ld8_u(c, 0x800u);
    return;
}
void f_4171ff0(Cpu *c) {
    FN_ENTER(0x4171ff0ull);
L_4171ff0:;
    g_ld8_u(c, 0xc00u);
    return;
}
void f_4171ff8(Cpu *c) {
    FN_ENTER(0x4171ff8ull);
L_4171ff8:;
    g_ld8_u(c, 0x1000u);
    return;
}
void f_4172000(Cpu *c) {
    FN_ENTER(0x4172000ull);
L_4172000:;
    g_ld8_u(c, 0x1400u);
    return;
}
void f_4172008(Cpu *c) {
    FN_ENTER(0x4172008ull);
L_4172008:;
    g_ld8_u(c, 0x1800u);
    return;
}
void f_4172010(Cpu *c) {
    FN_ENTER(0x4172010ull);
L_4172010:;
    g_ld8_u(c, 0x1c00u);
    return;
}
void f_4172018(Cpu *c) {
    FN_ENTER(0x4172018ull);
L_4172018:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_4172020(Cpu *c) {
    FN_ENTER(0x4172020ull);
L_4172020:;
    g_st8_u(c, 0x1u);
    return;
}
void f_4172028(Cpu *c) {
    FN_ENTER(0x4172028ull);
L_4172028:;
    g_st8_u(c, 0x401u);
    return;
}
void f_4172030(Cpu *c) {
    FN_ENTER(0x4172030ull);
L_4172030:;
    g_st8_u(c, 0x801u);
    return;
}
void f_4172038(Cpu *c) {
    FN_ENTER(0x4172038ull);
L_4172038:;
    g_st8_u(c, 0xc01u);
    return;
}
void f_4172040(Cpu *c) {
    FN_ENTER(0x4172040ull);
L_4172040:;
    g_st8_u(c, 0x1001u);
    return;
}
void f_4172048(Cpu *c) {
    FN_ENTER(0x4172048ull);
L_4172048:;
    g_st8_u(c, 0x1401u);
    return;
}
void f_4172050(Cpu *c) {
    FN_ENTER(0x4172050ull);
L_4172050:;
    g_st8_u(c, 0x1801u);
    return;
}
void f_4172058(Cpu *c) {
    FN_ENTER(0x4172058ull);
L_4172058:;
    g_st8_u(c, 0x1c01u);
    return;
}
void f_4172060(Cpu *c) {
    FN_ENTER(0x4172060ull);
L_4172060:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x29fu);
    c->x[30] = 0x4172080ull; f_42c265c(c);
    g_st8_u(c, 0x280u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417208cull; f_42ca91c(c);
    g_st8_u(c, 0x680u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172098ull; f_42c348c(c);
    g_st8_u(c, 0xa80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41720a4ull; f_42c920c(c);
    g_st8_u(c, 0xe80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41720b0ull; f_42c3e6c(c);
    g_st8_u(c, 0x1280u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41720bcull; f_42c75dc(c);
    g_st8_u(c, 0x1680u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41720c8ull; f_42bc77c(c);
    g_st8_u(c, 0x1a80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41720d4ull; f_42bc94c(c);
    g_st8_u(c, 0x1e80u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41720e4(Cpu *c) {
    FN_ENTER(0x41720e4ull);
L_41720e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172104ull; f_42c37dc(c);
    g_ld8_u(c, 0x681u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172110ull; f_42c930c(c);
    g_ld8_u(c, 0xa81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417211cull; f_42cd37c(c);
    g_ld8_u(c, 0xe81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172128ull; f_42bf32c(c);
    g_ld8_u(c, 0x1281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172134ull; f_42cbcfc(c);
    g_ld8_u(c, 0x1681u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172140ull; f_42cc3ec(c);
    g_ld8_u(c, 0x1a81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417214cull; f_42c092c(c);
    g_ld8_u(c, 0x1e81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172158ull; f_42c516c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172160ull; f_42be99c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c731c(c));
}
void f_4172170(Cpu *c) {
    FN_ENTER(0x4172170ull);
L_4172170:;
    TAIL_CALL(f_42bf10c(c));
}
void f_4172174(Cpu *c) {
    FN_ENTER(0x4172174ull);
L_4172174:;
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_4172214; }
    c->x[8] = (uint32_t)(0x1021u);
L_4172180:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[2] & 0x8000u));
    g_csel(c, 0x2929u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_ldst_s(c, 0x15009u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    g_csel(c, 0x2d4au);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[10]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_4172180; }
L_4172214:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    return;
}
void f_417221c(Cpu *c) {
    FN_ENTER(0x417221cull);
L_417221c:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[11] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x2508u);
    g_ldst_x(c, 0x18a01fu);
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_41722d0; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0x1021u);
    g_mov64(c, 0xau);
L_4172240:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0x1fffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_ldst_s(c, 0x1514bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    g_csel(c, 0x358cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[11]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_4172240; }
L_41722d0:;
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_ldst_x(c, 0x18a009u);
    return;
}
void f_41722e0(Cpu *c) {
    FN_ENTER(0x41722e0ull);
L_41722e0:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    g_addi64(c, 0x2508u);
    g_ldst_x(c, 0x18a01fu);
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_4172390; }
    c->x[9] = (uint32_t)(0x1021u);
    g_mov64(c, 0xau);
L_41722fc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[2] & 0x8000u));
    g_csel(c, 0x316bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_csel(c, 0x358bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x8000u));
    g_ldst_s(c, 0x1514bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    g_csel(c, 0x358cu);
    c->x[2] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[11]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_41722fc; }
L_4172390:;
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[2]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_ldst_x(c, 0x18a009u);
    return;
}
void f_41723a0(Cpu *c) {
    FN_ENTER(0x41723a0ull);
L_41723a0:;
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_417244c; }
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0x1021u);
L_41723b0:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0x1fffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_ldst_s(c, 0x15009u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    g_csel(c, 0x2d4au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_41723b0; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0xffffu));
    g_csel(c, 0x20ffe0u);
    return;
L_417244c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4172454(Cpu *c) {
    FN_ENTER(0x4172454ull);
L_4172454:;
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_41724f4; }
    c->x[8] = (uint32_t)(0x1021u);
L_4172460:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[2] & 0x8000u));
    g_csel(c, 0x2929u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_csel(c, 0x2d49u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x8000u));
    g_ldst_s(c, 0x15009u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    g_csel(c, 0x2d4au);
    c->x[2] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_4172460; }
L_41724f4:;
    (void)(logic32(c, (uint32_t)c->x[2] & 0xffffu));
    g_csel(c, 0x20ffe0u);
    return;
}
void f_4172500(Cpu *c) {
    FN_ENTER(0x4172500ull);
L_4172500:;
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_417255c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_417251c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_417254c;
L_417251c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[8]);
L_4172524:;
    c->x[11] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x2129u);
    c->x[12] = (uint64_t)(c->x[0] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[2] + c->x[11]);
    g_ld16_u(c, 0x16du);
    g_st16_u(c, 0x18du);
    g_ld16_u(c, 0x56bu);
    g_st16_u(c, 0x58bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4172524; }
L_417254c:;
    if ((uint32_t)c->x[8] == 0) { goto L_417255c; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ldst_x(c, 0x1aa049u);
    g_ldst_x(c, 0x18a009u);
L_417255c:;
    return;
}
void f_4172560(Cpu *c) {
    FN_ENTER(0x4172560ull);
L_4172560:;
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_41725bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_417257c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_41725ac;
L_417257c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[2] - (uint32_t)c->x[8]);
L_4172584:;
    c->x[11] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x2129u);
    c->x[12] = (uint64_t)(c->x[1] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld16_u(c, 0x18du);
    g_st16_u(c, 0x16du);
    g_ld16_u(c, 0x58cu);
    g_st16_u(c, 0x56cu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4172584; }
L_41725ac:;
    if ((uint32_t)c->x[8] == 0) { goto L_41725bc; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ldst_x(c, 0x1aa029u);
    g_ldst_x(c, 0x18a009u);
L_41725bc:;
    g_ldst_x(c, 0x70881fu);
    return;
}
void f_41725c4(Cpu *c) {
    FN_ENTER(0x41725c4ull);
L_41725c4:;
    c->x[1] = 0x45a55d8ull;
    TAIL_CALL(f_42bfefc(c));
}
void f_41725d0(Cpu *c) {
    FN_ENTER(0x41725d0ull);
L_41725d0:;
    c->x[1] = 0x45a55e8ull;
    TAIL_CALL(f_42bfefc(c));
}
void f_41725dc(Cpu *c) {
    FN_ENTER(0x41725dcull);
L_41725dc:;
    c->x[1] = 0x45a55f8ull;
    TAIL_CALL(f_42bfefc(c));
}
void f_41725e8(Cpu *c) {
    FN_ENTER(0x41725e8ull);
L_41725e8:;
    g_ld16_u(c, 0x8u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0x408u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0x808u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0xc08u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0x1008u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0x1408u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0x1808u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0x1c08u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0x2008u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0x2408u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_417266c; }
    g_ld16_u(c, 0x2808u);
    g_addsub_is(c, 0x8091fu);
    if (COND_NE(c)) { goto L_417268c; }
L_417266c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = 0x45a55f8ull;
    c->x[30] = 0x4172680ull; f_42bfefc(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_417268c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4172694(Cpu *c) {
    FN_ENTER(0x4172694ull);
L_4172694:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41726b4ull; f_42cd07c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41727d0; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x10de88u);
    g_st64_u(c, 0xfe8u);
    g_ldst_s(c, 0xe1e88u);
    g_ldst_s(c, 0x260fe8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x13e8u);
    g_ld32_u(c, 0x1be8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x8093fu);
    if (COND_EQ(c)) { goto L_417276c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffff0000u);
    g_addsub_is(c, 0x80191fu);
    if (COND_EQ(c)) { goto L_417276c; }
    g_ld32_u(c, 0x1fe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x8093fu);
    if (COND_EQ(c)) { goto L_417276c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffff0000u);
    g_addsub_is(c, 0x80191fu);
    if (COND_EQ(c)) { goto L_417276c; }
    g_ld32_u(c, 0x23e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x8093fu);
    if (COND_EQ(c)) { goto L_417276c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffff0000u);
    g_addsub_is(c, 0x80191fu);
    if (COND_EQ(c)) { goto L_417276c; }
    g_ld32_u(c, 0x27e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x8093fu);
    if (COND_EQ(c)) { goto L_417276c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffff0000u);
    g_addsub_is(c, 0x80191fu);
    if (COND_EQ(c)) { goto L_417276c; }
    g_ld32_u(c, 0x2be8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x8093fu);
    if (COND_EQ(c)) { goto L_417276c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffff0000u);
    g_addsub_is(c, 0x80191fu);
    if (COND_EQ(c)) { goto L_417276c; }
    g_ld16_u(c, 0x5be8u);
    g_addsub_is(c, 0x8091fu);
    if (COND_NE(c)) { goto L_4172794; }
L_417276c:;
    c->x[1] = 0x45a55f8ull;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x417277cull; f_42bfefc(c);
    g_ldst_s(c, 0x261fe8u);
    g_ldst_s(c, 0xe0e88u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x288u);
L_4172794:;
    g_ld8_u(c, 0xae68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_41727d0; }
    c->x[30] = 0x41727a4ull; f_42c388c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_417283c; }
    g_ld8_u(c, 0xb274u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41727b4ull; f_42bff1c(c);
    g_lds_u(c, 0x1801be8u);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_41727ec; }
    c->x[9] = 0x45a5600ull;
    g_ldst_x(c, 0x5b2128u);
    goto L_41727f0;
L_41727d0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_41727d4:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_41727ec:;
    c->x[8] = (uint32_t)(0u | 0x6u);
L_41727f0:;
    g_addsub_is(c, 0x6a9fu);
    if (COND_HI(c)) { goto L_41728bc; }
    c->x[9] = 0x45a55c8ull;
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x5d512au);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41727d4u: goto L_41727d4; case 0x4172810u: goto L_4172810; case 0x417281cu: goto L_417281c; case 0x417282cu: goto L_417282c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4172810:;
    if ((uint32_t)c->x[8] != 0) { goto L_417283c; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_41727d4;
L_417281c:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_417283c; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_41727d4;
L_417282c:;
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_417283c; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_41727d4;
L_417283c:;
    g_ld8_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0xaaaa0000u);
    g_ld8_u(c, 0x9e77u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaaabu);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    g_ld8_u(c, 0xa26au);
    g_ldp64_d(c, 0x14ed5u);
    c->x[11] = (uint32_t)(0u | 0x3u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x2feau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 33) & 0x7fffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 1));
    c->x[1] = 0x45a55e8ull;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addi64(c, 0x183e0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[30] = 0x4172884ull; f_42bfefc(c);
    g_ldst_s(c, 0x261fe8u);
    g_ld64_u(c, 0x13e9u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x2c3u);
    g_ldst_s(c, 0xe0fe8u);
    g_ld64_u(c, 0xfe8u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x17d28u);
    c->x[30] = 0x41728b4ull; f_42c499c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_41727d4;
L_41728bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41728d0ull; f_42bd54c(c);
    TAIL_CALL(f_41728d0(c));
}
void f_41728d0(Cpu *c) {
    FN_ENTER(0x41728d0ull);
L_41728d0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41728e4ull; f_42bff1c(c);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41728f4(Cpu *c) {
    FN_ENTER(0x41728f4ull);
L_41728f4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x4172908ull; f_42bff1c(c);
    g_ldst_s(c, 0x1fc2ba8u);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_4172924; }
    c->x[9] = 0x45a5600ull;
    g_ldst_x(c, 0x5b2120u);
    goto L_4172928;
L_4172924:;
    c->x[0] = (uint32_t)(0u | 0x6u);
L_4172928:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4172934(Cpu *c) {
    FN_ENTER(0x4172934ull);
L_4172934:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4172964ull; f_42cc92c(c);
    g_ld64_u(c, 0x2d8u);
    g_ld32_u(c, 0xad9u);
    c->x[21] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    g_addsub_is(c, 0x4ebfu);
    if (COND_NE(c)) { goto L_417298c; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172984ull; f_42c358c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207ff5u);
L_417298c:;
    g_addsub_is(c, 0x6b1fu);
    if (COND_NE(c)) { goto L_41729b4; }
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41729a0ull; f_42c358c(c);
    g_addsub_is(c, 0x1081fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2da108u);
    g_addsub_is(c, 0x881fu);
    g_csel(c, 0xda3f8u);
L_41729b4:;
    g_addsub_is(c, 0x6b3fu);
    if (COND_NE(c)) { goto L_41729dc; }
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41729c8ull; f_42c358c(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x1081fu);
    g_csel(c, 0x257fe9u);
    g_addsub_is(c, 0x881fu);
    g_csel(c, 0x5a519u);
L_41729dc:;
    g_addsub_is(c, 0x2abfu);
    if (COND_EQ(c)) { goto L_41729ec; }
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[24] != 0) { goto L_41729f8; }
L_41729ec:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41729f8ull; f_42c358c(c);
L_41729f8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + ((uint32_t)c->x[24] << 1));
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + ((uint32_t)c->x[21] << 3));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[25]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[27] & 0xffffffffull));
    g_st32_u(c, 0x17e0u);
    c->x[28] = (uint32_t)(0xccu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7e8u);
    g_ld64_r(c, 8, 0x46bee48u);
    c->x[23] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[27] * (int64_t)(int32_t)(uint32_t)c->x[28]));
    g_ld32_u(c, 0xee1u);
    c->x[30] = 0x4172a30ull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[23] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x4172a40ull; f_42c9eac(c);
    g_ld64_r(c, 9, 0x46bebb0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + ((uint32_t)c->x[21] << 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[8]);
    c->x[23] = (uint32_t)(0xc8u);
    c->x[26] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[23]));
    g_ld32_u(c, 0xb41u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172a64ull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[26] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_ld32_u(c, 0xd00u);
    c->x[30] = 0x4172a70ull; f_42c26cc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172a7cull; f_42cc7bc(c);
    g_ld64_r(c, 8, 0x46be130u);
    c->x[26] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[27] * (int64_t)(int32_t)(uint32_t)c->x[28]));
    g_ld32_u(c, 0xf41u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172a94ull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[26] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x4172aa4ull; f_42c7e0c(c);
    g_ld64_r(c, 8, 0x46be178u);
    c->x[26] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[27] * (int64_t)(int32_t)(uint32_t)c->x[28]));
    g_ld32_u(c, 0xf41u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172abcull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[26] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x4172accull; f_42c629c(c);
    g_ld64_r(c, 8, 0x46befe8u);
    c->x[26] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[27] * (int64_t)(int32_t)(uint32_t)c->x[28]));
    g_ld32_u(c, 0xf41u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172ae4ull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[26] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x4172af4ull; f_42cb07c(c);
    g_ld64_r(c, 9, 0x46be528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + ((uint32_t)c->x[25] << 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[24]);
    c->x[23] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[23]));
    g_ld32_u(c, 0xae1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172b14ull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[23] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_ld32_u(c, 0xd00u);
    c->x[30] = 0x4172b20ull; f_42c61fc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172b2cull; f_42cdf1c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172b38ull; f_42c358c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172b44ull; f_42bf19c(c);
    g_ld64_r(c, 8, 0x46bebd8u);
    c->x[23] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[27] * (int64_t)(int32_t)(uint32_t)c->x[28]));
    g_ld32_u(c, 0xee1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172b5cull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[23] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x4172b6cull; f_42beb3c(c);
    g_ld64_r(c, 8, 0x46bef18u);
    c->x[9] = (uint32_t)(0xc4u);
    c->x[23] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[25] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_ld32_u(c, 0x6e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172b88ull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[23] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_ld32_u(c, 0x900u);
    c->x[30] = 0x4172b94ull; f_42bea5c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172ba0ull; f_42ca22c(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[26] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4172bb0ull; f_42be00c(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4172bc0ull; f_42c067c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172bc8ull; f_42ce50c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xabfu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x6900u);
    g_ld32_u(c, 0x17fau);
    g_csel(c, 0x20dad6u);
    c->x[30] = 0x4172be4ull; f_42c504c(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[22]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4172bf0ull; f_42c504c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172bfcull; f_42c8a7c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172c08ull; f_42c352c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[26] + 0xcu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172c14ull; f_42c584c(c);
    g_ld64_r(c, 8, 0x46bec48u);
    c->x[22] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[27] * (int64_t)(int32_t)(uint32_t)c->x[28]));
    g_ld32_u(c, 0xec1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172c2cull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x4172c3cull; f_42cc3ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172c44ull; f_42bd8bc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172c50ull; f_42c56cc(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172c5cull; f_42ca1fc(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172c68ull; f_42c009c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172c70ull; f_42c23ec(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x4b3fu);
    if (COND_NE(c)) { goto L_4172c84; }
    c->x[0] = (uint32_t)(0u | 0x6u);
    goto L_4172c88;
L_4172c84:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4172c88:;
    c->x[30] = 0x4172c8cull; f_42c4b6c(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] + 0x6u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4172c98ull; f_42c4b6c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172ca4ull; f_42cdb7c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172cb0ull; f_42c8bdc(c);
    g_addsub_is(c, 0x4b3fu);
    c->x[8] = (uint32_t)(0x9u);
    g_csel(c, 0x202108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172cc8ull; f_42c0d6c(c);
    g_ld64_r(c, 9, 0x46bde08u);
    g_ld64_u(c, 0x7eau);
    c->x[8] = (uint32_t)(0xccu);
    c->x[22] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    c->x[23] = (uint64_t)(c->x[9] + c->x[22]);
    g_ld32_u(c, 0xee1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172cecull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[23] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x4172cfcull; f_42c577c(c);
    g_addsub_is(c, 0x2abfu);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x202101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172d10ull; f_42caefc(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[26] + 0x9u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172d1cull; f_42c188c(c);
    g_ld64_r(c, 8, 0x46bec58u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[22]);
    g_ld32_u(c, 0xec1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172d34ull; f_42c358c(c);
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x4172d44ull; f_42be41c(c);
    if ((uint32_t)c->x[21] == 0) { goto L_4172d5c; }
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4172d58ull; f_42bd7dc(c);
    goto L_4172d60;
L_4172d5c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4172d60:;
    c->x[30] = 0x4172d64ull; f_42c7bbc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172d70ull; f_42c2fac(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172d7cull; f_42c409c(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172d88ull; f_42c330c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[26] + 0xdu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172d94ull; f_42c362c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172d9cull; f_42bd8bc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172da8ull; f_42c871c(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172db4ull; f_42ca23c(c);
    g_addsub_is(c, 0x2abfu);
    if (COND_EQ(c)) { goto L_4172df4; }
    if ((uint32_t)c->x[24] == 0) { goto L_4172df4; }
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172dccull; f_42c358c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_GE(c)) { goto L_4172df4; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172de0ull; f_42c358c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_4172e14; }
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_4172e28;
L_4172df4:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4172e00ull; f_42cc72c(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4172e0cull; f_42c9e3c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[26] + 0xau);
    goto L_4172e5c;
L_4172e14:;
    c->x[2] = (uint32_t)(0x5u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172e24ull; f_42bd7dc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_4172e28:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172e30ull; f_42cc72c(c);
    if ((uint32_t)c->x[23] != 0) { goto L_4172e3c; }
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_4172e50;
L_4172e3c:;
    c->x[2] = (uint32_t)(0x5u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4172e4cull; f_42bd7dc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_4172e50:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172e58ull; f_42c9e3c(c);
    c->x[1] = (uint32_t)(0xau);
L_4172e5c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172e64ull; f_42cafcc(c);
    c->x[1] = (uint32_t)(0x64u);
    g_mov64(c, 0x280u);
    c->x[23] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[30] = 0x4172e74ull; f_42c358c(c);
    g_ld64_r(c, 10, 0x46bf040u);
    c->x[8] = (uint32_t)(0xc4u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[23] * c->x[8]);
    g_lds_u(c, 0x1800509u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4172eb8; }
    c->x[11] = (uint32_t)(0xc4u);
    c->x[10] = (uint64_t)(c->x[10] + c->x[23] * c->x[11]);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x814au);
L_4172ea0:;
    g_ldst_x(c, 0x5b214bu);
    g_addsub_rs(c, 0x12c1fu);
    if (COND_LT(c)) { goto L_4172ebc; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4172ea0; }
L_4172eb8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_4172ebc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x4172ec4ull; f_42c296c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172ed0ull; f_42c7a7c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4172ed8ull; f_42cbd1c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172ee4ull; f_42bc5fc(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172ef0ull; f_42cb1ac(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[26] + 0xau);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172efcull; f_42cae2c(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4172f08ull; f_42bf54c(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172f14ull; f_42c0b6c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172f20ull; f_42c109c(c);
    c->x[1] = (uint32_t)(0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172f2cull; f_42be49c(c);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172f38ull; f_42c556c(c);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172f44ull; f_42c273c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4172f4cull; f_42cc93c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172f58ull; f_42ca9ac(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4172f64ull; f_42ce33c(c);
    c->x[2] = (uint32_t)(0xbu);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4172f74ull; f_42bd7dc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4172f80ull; f_42c5d5c(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4172f8cull; f_42c464c(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4172f98ull; f_42bea3c(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4172fa4ull; f_42bf88c(c);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4172fc4(Cpu *c) {
    FN_ENTER(0x4172fc4ull);
L_4172fc4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4172fdcull; f_42c0b9c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xd87eu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4173048; }
    g_addi64(c, 0x30260u);
    c->x[30] = 0x4172ff0ull; f_42bddcc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xd47eu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4173048; }
    c->x[1] = (uint32_t)(0x42u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173008ull; f_42c562c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xca7eu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4173048; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417301cull; f_42beb4c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417302cull; f_42c0b8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417303cull; f_42c4b4c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0xcc7eu);
    g_csel(c, 0x8a3e0u);
L_4173048:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4173058(Cpu *c) {
    FN_ENTER(0x4173058ull);
L_4173058:;
    c->x[1] = (uint32_t)(0x42u);
    TAIL_CALL(f_42c562c(c));
}
void f_4173060(Cpu *c) {
    FN_ENTER(0x4173060ull);
L_4173060:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417307cull; f_42beb4c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417308cull; f_42c0b8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417309cull; f_42c4b4c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41730b0(Cpu *c) {
    FN_ENTER(0x41730b0ull);
L_41730b0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41730c8ull; f_42c0b9c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4173114; }
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41730d4ull; f_42bddcc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4173114; }
    c->x[1] = (uint32_t)(0x42u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41730e4ull; f_42c562c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4173114; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41730f0ull; f_42beb4c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4173100ull; f_42c0b8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173110ull; f_42c4b4c(c);
    goto L_4173118;
L_4173114:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4173118:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_417312c(Cpu *c) {
    FN_ENTER(0x417312cull);
L_417312c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4173144ull; f_42c34bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4173190; }
    g_addi64(c, 0x30260u);
    c->x[30] = 0x4173150ull; f_42bddcc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4173190; }
    c->x[1] = (uint32_t)(0x42u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173160ull; f_42c562c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4173190; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417316cull; f_42beb4c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417317cull; f_42c0b8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417318cull; f_42c4b4c(c);
    goto L_4173194;
L_4173190:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4173194:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41731a8(Cpu *c) {
    FN_ENTER(0x41731a8ull);
L_41731a8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41731ccull; f_42c0b9c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41737e8; }
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41731d8ull; f_42bddcc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41737e8; }
    c->x[1] = (uint32_t)(0x42u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41731e8ull; f_42c562c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41737e8; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41731f4ull; f_42beb4c(c);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4173204ull; f_42c0b8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173214ull; f_42c4b4c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_41737ec; }
    g_ldp64_d(c, 0xd5128u);
    g_addi64(c, 0x303e0u);
    g_stp64_d(c, 0xd7d28u);
    g_addi64(c, 0x183e1u);
    g_ldp64_d(c, 0xd4d28u);
    g_stp64_d(c, 0x77d28u);
    c->x[30] = 0x417323cull; f_42bcd6c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173248ull; f_42c79dc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173254ull; f_42c79dc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173264ull; f_42cd1bc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173270ull; f_42cd1bc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173280ull; f_42c20ac(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417328cull; f_42c20ac(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x417329cull; f_42c1ffc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41732a8ull; f_42c1ffc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41732b8ull; f_42c699c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41732c4ull; f_42c699c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41732d4ull; f_42cc1ec(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41732e0ull; f_42cc1ec(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41732f0ull; f_42c8a5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41732fcull; f_42c8a5c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x417330cull; f_42bc37c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173318ull; f_42bc37c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173328ull; f_42cd6cc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173334ull; f_42cd6cc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173344ull; f_42c29dc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173350ull; f_42c29dc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173360ull; f_42cbd5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417336cull; f_42cbd5c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x417337cull; f_42bedfc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173388ull; f_42bedfc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173398ull; f_42bd8bc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41733a4ull; f_42bd8bc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41733b4ull; f_42c0eac(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41733c0ull; f_42c0eac(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41733d0ull; f_42ce50c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41733dcull; f_42ce50c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41733ecull; f_42c861c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41733f8ull; f_42c861c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173408ull; f_42cbfdc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173414ull; f_42cbfdc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173424ull; f_42bf7bc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173430ull; f_42bf7bc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173440ull; f_42cac3c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417344cull; f_42cac3c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x417345cull; f_42bd02c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173468ull; f_42bd02c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173478ull; f_42cd43c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173484ull; f_42cd43c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173494ull; f_42c23ec(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41734a0ull; f_42c23ec(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41734b0ull; f_42bf21c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41734bcull; f_42bf21c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41734ccull; f_42cdacc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41734d8ull; f_42cdacc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41734e8ull; f_42cabec(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41734f4ull; f_42cabec(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173504ull; f_42cb74c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173510ull; f_42cb74c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173520ull; f_42bcf8c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417352cull; f_42bcf8c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x417353cull; f_42c40cc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173548ull; f_42c40cc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173558ull; f_42c4e6c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173564ull; f_42c4e6c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173574ull; f_42bc56c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173580ull; f_42bc56c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173590ull; f_42bc0cc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417359cull; f_42bc0cc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41735acull; f_42bcfdc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41735b8ull; f_42bcfdc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41735c8ull; f_42ce03c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41735d4ull; f_42ce03c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41735e4ull; f_42cc09c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41735f0ull; f_42cc09c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173600ull; f_42ccc1c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417360cull; f_42ccc1c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x417361cull; f_42cd36c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173628ull; f_42cd36c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173638ull; f_42cbeec(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173644ull; f_42cbeec(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173654ull; f_42be05c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173660ull; f_42be05c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173670ull; f_42c4cdc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417367cull; f_42c4cdc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x417368cull; f_42bd11c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173698ull; f_42bd11c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41736a8ull; f_42cab5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41736b4ull; f_42cab5c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41736c4ull; f_42c7dac(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41736d0ull; f_42c7dac(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41736e0ull; f_42bd06c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41736ecull; f_42bd06c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41736fcull; f_42c898c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173708ull; f_42c898c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173718ull; f_42c08cc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173724ull; f_42c08cc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173734ull; f_42c9eec(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173740ull; f_42c9eec(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173750ull; f_42c2dec(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417375cull; f_42c2dec(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x417376cull; f_42bd6cc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173778ull; f_42bd6cc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173788ull; f_42c27bc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173794ull; f_42c27bc(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41737a8ull; f_42caedc(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41737b4ull; f_42caedc(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x41737c0ull; f_42c2aac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41737e8; }
    g_ld16_u(c, 0x8288u);
    g_ld16_u(c, 0x8269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41737e8; }
    g_ld16_u(c, 0x8688u);
    g_ld16_u(c, 0x8669u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    goto L_41737ec;
L_41737e8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_41737ec:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4173800(Cpu *c) {
    FN_ENTER(0x4173800ull);
L_4173800:;
    g_ldp64_d(c, 0xd0028u);
    g_mov64(c, 0x100u);
    return;
}
void f_417380c(Cpu *c) {
    FN_ENTER(0x417380cull);
L_417380c:;
    TAIL_CALL(f_42c79dc(c));
}
void f_4173810(Cpu *c) {
    FN_ENTER(0x4173810ull);
L_4173810:;
    TAIL_CALL(f_42cd1bc(c));
}
void f_4173814(Cpu *c) {
    FN_ENTER(0x4173814ull);
L_4173814:;
    TAIL_CALL(f_42c20ac(c));
}
void f_4173818(Cpu *c) {
    FN_ENTER(0x4173818ull);
L_4173818:;
    TAIL_CALL(f_42c1ffc(c));
}
void f_417381c(Cpu *c) {
    FN_ENTER(0x417381cull);
L_417381c:;
    TAIL_CALL(f_42c699c(c));
}
void f_4173820(Cpu *c) {
    FN_ENTER(0x4173820ull);
L_4173820:;
    TAIL_CALL(f_42cc1ec(c));
}
void f_4173824(Cpu *c) {
    FN_ENTER(0x4173824ull);
L_4173824:;
    TAIL_CALL(f_42c8a5c(c));
}
void f_4173828(Cpu *c) {
    FN_ENTER(0x4173828ull);
L_4173828:;
    TAIL_CALL(f_42bc37c(c));
}
void f_417382c(Cpu *c) {
    FN_ENTER(0x417382cull);
L_417382c:;
    TAIL_CALL(f_42cd6cc(c));
}
void f_4173830(Cpu *c) {
    FN_ENTER(0x4173830ull);
L_4173830:;
    TAIL_CALL(f_42c29dc(c));
}
void f_4173834(Cpu *c) {
    FN_ENTER(0x4173834ull);
L_4173834:;
    TAIL_CALL(f_42cbd5c(c));
}
void f_4173838(Cpu *c) {
    FN_ENTER(0x4173838ull);
L_4173838:;
    TAIL_CALL(f_42bedfc(c));
}
void f_417383c(Cpu *c) {
    FN_ENTER(0x417383cull);
L_417383c:;
    TAIL_CALL(f_42bd8bc(c));
}
void f_4173840(Cpu *c) {
    FN_ENTER(0x4173840ull);
L_4173840:;
    TAIL_CALL(f_42c0eac(c));
}
void f_4173844(Cpu *c) {
    FN_ENTER(0x4173844ull);
L_4173844:;
    TAIL_CALL(f_42ce50c(c));
}
void f_4173848(Cpu *c) {
    FN_ENTER(0x4173848ull);
L_4173848:;
    TAIL_CALL(f_42c861c(c));
}
void f_417384c(Cpu *c) {
    FN_ENTER(0x417384cull);
L_417384c:;
    TAIL_CALL(f_42cbfdc(c));
}
void f_4173850(Cpu *c) {
    FN_ENTER(0x4173850ull);
L_4173850:;
    TAIL_CALL(f_42bf7bc(c));
}
void f_4173854(Cpu *c) {
    FN_ENTER(0x4173854ull);
L_4173854:;
    TAIL_CALL(f_42cac3c(c));
}
void f_4173858(Cpu *c) {
    FN_ENTER(0x4173858ull);
L_4173858:;
    TAIL_CALL(f_42bd02c(c));
}
void f_417385c(Cpu *c) {
    FN_ENTER(0x417385cull);
L_417385c:;
    TAIL_CALL(f_42cd43c(c));
}
void f_4173860(Cpu *c) {
    FN_ENTER(0x4173860ull);
L_4173860:;
    TAIL_CALL(f_42c23ec(c));
}
void f_4173864(Cpu *c) {
    FN_ENTER(0x4173864ull);
L_4173864:;
    TAIL_CALL(f_42bf21c(c));
}
void f_4173868(Cpu *c) {
    FN_ENTER(0x4173868ull);
L_4173868:;
    TAIL_CALL(f_42cdacc(c));
}
void f_417386c(Cpu *c) {
    FN_ENTER(0x417386cull);
L_417386c:;
    TAIL_CALL(f_42cabec(c));
}
void f_4173870(Cpu *c) {
    FN_ENTER(0x4173870ull);
L_4173870:;
    TAIL_CALL(f_42cb74c(c));
}
void f_4173874(Cpu *c) {
    FN_ENTER(0x4173874ull);
L_4173874:;
    TAIL_CALL(f_42bcf8c(c));
}
void f_4173878(Cpu *c) {
    FN_ENTER(0x4173878ull);
L_4173878:;
    TAIL_CALL(f_42c40cc(c));
}
void f_417387c(Cpu *c) {
    FN_ENTER(0x417387cull);
L_417387c:;
    TAIL_CALL(f_42c4e6c(c));
}
void f_4173880(Cpu *c) {
    FN_ENTER(0x4173880ull);
L_4173880:;
    TAIL_CALL(f_42bc56c(c));
}
void f_4173884(Cpu *c) {
    FN_ENTER(0x4173884ull);
L_4173884:;
    TAIL_CALL(f_42bc0cc(c));
}
void f_4173888(Cpu *c) {
    FN_ENTER(0x4173888ull);
L_4173888:;
    TAIL_CALL(f_42bcfdc(c));
}
void f_417388c(Cpu *c) {
    FN_ENTER(0x417388cull);
L_417388c:;
    TAIL_CALL(f_42ce03c(c));
}
void f_4173890(Cpu *c) {
    FN_ENTER(0x4173890ull);
L_4173890:;
    TAIL_CALL(f_42cc09c(c));
}
void f_4173894(Cpu *c) {
    FN_ENTER(0x4173894ull);
L_4173894:;
    TAIL_CALL(f_42ccc1c(c));
}
void f_4173898(Cpu *c) {
    FN_ENTER(0x4173898ull);
L_4173898:;
    TAIL_CALL(f_42cd36c(c));
}
void f_417389c(Cpu *c) {
    FN_ENTER(0x417389cull);
L_417389c:;
    TAIL_CALL(f_42cbeec(c));
}
void f_41738a0(Cpu *c) {
    FN_ENTER(0x41738a0ull);
L_41738a0:;
    TAIL_CALL(f_42be05c(c));
}
void f_41738a4(Cpu *c) {
    FN_ENTER(0x41738a4ull);
L_41738a4:;
    TAIL_CALL(f_42c4cdc(c));
}
void f_41738a8(Cpu *c) {
    FN_ENTER(0x41738a8ull);
L_41738a8:;
    TAIL_CALL(f_42bd11c(c));
}
void f_41738ac(Cpu *c) {
    FN_ENTER(0x41738acull);
L_41738ac:;
    TAIL_CALL(f_42cab5c(c));
}
void f_41738b0(Cpu *c) {
    FN_ENTER(0x41738b0ull);
L_41738b0:;
    TAIL_CALL(f_42c7dac(c));
}
void f_41738b4(Cpu *c) {
    FN_ENTER(0x41738b4ull);
L_41738b4:;
    TAIL_CALL(f_42bd06c(c));
}
void f_41738b8(Cpu *c) {
    FN_ENTER(0x41738b8ull);
L_41738b8:;
    TAIL_CALL(f_42c898c(c));
}
void f_41738bc(Cpu *c) {
    FN_ENTER(0x41738bcull);
L_41738bc:;
    TAIL_CALL(f_42c08cc(c));
}
void f_41738c0(Cpu *c) {
    FN_ENTER(0x41738c0ull);
L_41738c0:;
    TAIL_CALL(f_42c9eec(c));
}
void f_41738c4(Cpu *c) {
    FN_ENTER(0x41738c4ull);
L_41738c4:;
    TAIL_CALL(f_42c2dec(c));
}
void f_41738c8(Cpu *c) {
    FN_ENTER(0x41738c8ull);
L_41738c8:;
    TAIL_CALL(f_42bd6cc(c));
}
void f_41738cc(Cpu *c) {
    FN_ENTER(0x41738ccull);
L_41738cc:;
    TAIL_CALL(f_42c27bc(c));
}
void f_41738d0(Cpu *c) {
    FN_ENTER(0x41738d0ull);
L_41738d0:;
    TAIL_CALL(f_42caedc(c));
}
void f_41738d4(Cpu *c) {
    FN_ENTER(0x41738d4ull);
L_41738d4:;
    return;
}
void f_41738d8(Cpu *c) {
    FN_ENTER(0x41738d8ull);
L_41738d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41738f4ull; f_42cc26c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_417390c(c));
}
void f_417390c(Cpu *c) {
    FN_ENTER(0x417390cull);
L_417390c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4173930ull; f_42cc92c(c);
    g_ld32_u(c, 0x2a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417393cull; f_42c9eac(c);
    g_ld32_u(c, 0x6a0u);
    c->x[30] = 0x4173944ull; f_42c26cc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173950ull; f_42cc7bc(c);
    g_ld32_u(c, 0xaa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417395cull; f_42c7e0c(c);
    g_ld32_u(c, 0xea1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173968ull; f_42c629c(c);
    g_ld32_u(c, 0x12a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173974ull; f_42cb07c(c);
    g_ld32_u(c, 0x16a0u);
    c->x[30] = 0x417397cull; f_42c61fc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173988ull; f_42cdf1c(c);
    g_ld32_u(c, 0x1aa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173994ull; f_42bf19c(c);
    g_ld32_u(c, 0x1ea1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41739a0ull; f_42beb3c(c);
    g_ld32_u(c, 0x22a0u);
    c->x[30] = 0x41739a8ull; f_42bea5c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41739b4ull; f_42ca22c(c);
    g_ld32_u(c, 0x26a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41739c0ull; f_42be00c(c);
    g_ld32_u(c, 0x2aa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41739ccull; f_42c067c(c);
    g_ld32_u(c, 0x2ea1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41739d8ull; f_42c8a7c(c);
    g_ld32_u(c, 0x32a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41739e4ull; f_42c352c(c);
    g_ld32_u(c, 0x36a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41739f0ull; f_42c584c(c);
    g_ld32_u(c, 0x3aa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41739fcull; f_42cc3ac(c);
    g_ld32_u(c, 0x3ea0u);
    c->x[30] = 0x4173a04ull; f_42c61fc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a10ull; f_42c56cc(c);
    g_ld32_u(c, 0x42a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a1cull; f_42ca1fc(c);
    g_ld32_u(c, 0x46a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a28ull; f_42c009c(c);
    g_ld32_u(c, 0x4aa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a34ull; f_42cdb7c(c);
    g_ld32_u(c, 0x4ea1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a40ull; f_42c8bdc(c);
    g_ld32_u(c, 0x52a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a4cull; f_42c0d6c(c);
    g_ld32_u(c, 0x56a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a58ull; f_42c577c(c);
    g_ld32_u(c, 0x5aa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a64ull; f_42caefc(c);
    g_ld32_u(c, 0x5ea1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a70ull; f_42c188c(c);
    g_ld32_u(c, 0x62a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a7cull; f_42be41c(c);
    g_ld32_u(c, 0x66a0u);
    c->x[30] = 0x4173a84ull; f_42c7bbc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a90ull; f_42c2fac(c);
    g_ld32_u(c, 0x6aa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173a9cull; f_42c330c(c);
    g_ld32_u(c, 0x6ea1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173aa8ull; f_42c409c(c);
    g_ld32_u(c, 0x72a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173ab4ull; f_42c362c(c);
    g_ld32_u(c, 0x76a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173ac0ull; f_42cc72c(c);
    g_ld32_u(c, 0x7aa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173accull; f_42c9e3c(c);
    g_ld32_u(c, 0x7ea0u);
    c->x[30] = 0x4173ad4ull; f_42c61fc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173ae0ull; f_42c871c(c);
    g_ld32_u(c, 0x82a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173aecull; f_42ca23c(c);
    g_ld32_u(c, 0x86a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173af8ull; f_42cafcc(c);
    g_ld32_u(c, 0x8aa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b04ull; f_42c7a7c(c);
    g_ld32_u(c, 0x8ea0u);
    c->x[30] = 0x4173b0cull; f_42cbd1c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b18ull; f_42bc5fc(c);
    g_ld32_u(c, 0x92a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b24ull; f_42cb1ac(c);
    g_ld32_u(c, 0x96a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b30ull; f_42cae2c(c);
    g_ld32_u(c, 0x9aa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b3cull; f_42bf54c(c);
    g_ld32_u(c, 0x9ea1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b48ull; f_42c0b6c(c);
    g_ld32_u(c, 0xa2a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b54ull; f_42c109c(c);
    g_ld32_u(c, 0xa6a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b60ull; f_42be49c(c);
    g_ld32_u(c, 0xaaa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b6cull; f_42c556c(c);
    g_ld32_u(c, 0xaea1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b78ull; f_42c273c(c);
    g_ld32_u(c, 0xb2a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b84ull; f_42ce33c(c);
    g_ld32_u(c, 0xb6a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b90ull; f_42c5d5c(c);
    g_ld32_u(c, 0xbaa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173b9cull; f_42c464c(c);
    g_ld32_u(c, 0xbea1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173ba8ull; f_42bea3c(c);
    g_ld32_u(c, 0xc2a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173bb4ull; f_42bf88c(c);
    g_addi64(c, 0xc42a1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4173bc0ull; f_42bfefc(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173bccull; f_42ca9ac(c);
    g_addi64(c, 0x30261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173bd8ull; f_42c46bc(c);
    c->x[1] = (uint32_t)(0x42u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173be4ull; f_42c2b9c(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x4173becull; f_42beb4c(c);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4173bfcull; f_42c0b8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173c0cull; f_42bc19c(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4173c20(Cpu *c) {
    FN_ENTER(0x4173c20ull);
L_4173c20:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4173c40ull; f_42bc2dc(c);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    g_addi64(c, 0x30281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173c5cull; f_42c46bc(c);
    c->x[1] = (uint32_t)(0x42u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173c68ull; f_42c2b9c(c);
    g_addi64(c, 0x207a0u);
    c->x[30] = 0x4173c70ull; f_42beb4c(c);
    g_addi64(c, 0x207a0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4173c80ull; f_42c0b8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173c90ull; f_42bc19c(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4173ca0(Cpu *c) {
    FN_ENTER(0x4173ca0ull);
L_4173ca0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x14u);
    hle_memcpy(c);
    g_addi64(c, 0x30281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173cd4ull; f_42c46bc(c);
    c->x[1] = (uint32_t)(0x42u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173ce0ull; f_42c2b9c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4173ce8ull; f_42beb4c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4173cf8ull; f_42c0b8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4173d08ull; f_42bc19c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4173d18(Cpu *c) {
    FN_ENTER(0x4173d18ull);
L_4173d18:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4173d34ull; f_42ce41c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_417390c(c));
}
void f_4173d4c(Cpu *c) {
    FN_ENTER(0x4173d4cull);
L_4173d4c:;
    TAIL_CALL(f_42ca9ac(c));
}
void f_4173d50(Cpu *c) {
    FN_ENTER(0x4173d50ull);
L_4173d50:;
    TAIL_CALL(f_42bea3c(c));
}
void f_4173d54(Cpu *c) {
    FN_ENTER(0x4173d54ull);
L_4173d54:;
    TAIL_CALL(f_42c5d5c(c));
}
void f_4173d58(Cpu *c) {
    FN_ENTER(0x4173d58ull);
L_4173d58:;
    TAIL_CALL(f_42ce33c(c));
}
void f_4173d5c(Cpu *c) {
    FN_ENTER(0x4173d5cull);
L_4173d5c:;
    TAIL_CALL(f_42c556c(c));
}
void f_4173d60(Cpu *c) {
    FN_ENTER(0x4173d60ull);
L_4173d60:;
    TAIL_CALL(f_42c273c(c));
}
void f_4173d64(Cpu *c) {
    FN_ENTER(0x4173d64ull);
L_4173d64:;
    TAIL_CALL(f_42bf88c(c));
}
void f_4173d68(Cpu *c) {
    FN_ENTER(0x4173d68ull);
L_4173d68:;
    TAIL_CALL(f_42c464c(c));
}
void f_4173d6c(Cpu *c) {
    FN_ENTER(0x4173d6cull);
L_4173d6c:;
    TAIL_CALL(f_42c9eac(c));
}
void f_4173d70(Cpu *c) {
    FN_ENTER(0x4173d70ull);
L_4173d70:;
    TAIL_CALL(f_42cc7bc(c));
}
void f_4173d74(Cpu *c) {
    FN_ENTER(0x4173d74ull);
L_4173d74:;
    TAIL_CALL(f_42c7e0c(c));
}
void f_4173d78(Cpu *c) {
    FN_ENTER(0x4173d78ull);
L_4173d78:;
    TAIL_CALL(f_42c629c(c));
}
void f_4173d7c(Cpu *c) {
    FN_ENTER(0x4173d7cull);
L_4173d7c:;
    TAIL_CALL(f_42cb07c(c));
}
void f_4173d80(Cpu *c) {
    FN_ENTER(0x4173d80ull);
L_4173d80:;
    TAIL_CALL(f_42cdf1c(c));
}
void f_4173d84(Cpu *c) {
    FN_ENTER(0x4173d84ull);
L_4173d84:;
    TAIL_CALL(f_42bf19c(c));
}
void f_4173d88(Cpu *c) {
    FN_ENTER(0x4173d88ull);
L_4173d88:;
    TAIL_CALL(f_42beb3c(c));
}
void f_4173d8c(Cpu *c) {
    FN_ENTER(0x4173d8cull);
L_4173d8c:;
    TAIL_CALL(f_42ca22c(c));
}
void f_4173d90(Cpu *c) {
    FN_ENTER(0x4173d90ull);
L_4173d90:;
    TAIL_CALL(f_42be00c(c));
}
void f_4173d94(Cpu *c) {
    FN_ENTER(0x4173d94ull);
L_4173d94:;
    TAIL_CALL(f_42c067c(c));
}
void f_4173d98(Cpu *c) {
    FN_ENTER(0x4173d98ull);
L_4173d98:;
    TAIL_CALL(f_42c8a7c(c));
}
void f_4173d9c(Cpu *c) {
    FN_ENTER(0x4173d9cull);
L_4173d9c:;
    TAIL_CALL(f_42c352c(c));
}
void f_4173da0(Cpu *c) {
    FN_ENTER(0x4173da0ull);
L_4173da0:;
    TAIL_CALL(f_42c584c(c));
}
void f_4173da4(Cpu *c) {
    FN_ENTER(0x4173da4ull);
L_4173da4:;
    TAIL_CALL(f_42cc3ac(c));
}
void f_4173da8(Cpu *c) {
    FN_ENTER(0x4173da8ull);
L_4173da8:;
    TAIL_CALL(f_42c56cc(c));
}
void f_4173dac(Cpu *c) {
    FN_ENTER(0x4173dacull);
L_4173dac:;
    TAIL_CALL(f_42ca1fc(c));
}
void f_4173db0(Cpu *c) {
    FN_ENTER(0x4173db0ull);
L_4173db0:;
    TAIL_CALL(f_42c009c(c));
}
void f_4173db4(Cpu *c) {
    FN_ENTER(0x4173db4ull);
L_4173db4:;
    TAIL_CALL(f_42cdb7c(c));
}
void f_4173db8(Cpu *c) {
    FN_ENTER(0x4173db8ull);
L_4173db8:;
    TAIL_CALL(f_42c8bdc(c));
}
void f_4173dbc(Cpu *c) {
    FN_ENTER(0x4173dbcull);
L_4173dbc:;
    TAIL_CALL(f_42c0d6c(c));
}
void f_4173dc0(Cpu *c) {
    FN_ENTER(0x4173dc0ull);
L_4173dc0:;
    TAIL_CALL(f_42c577c(c));
}
void f_4173dc4(Cpu *c) {
    FN_ENTER(0x4173dc4ull);
L_4173dc4:;
    TAIL_CALL(f_42caefc(c));
}
void f_4173dc8(Cpu *c) {
    FN_ENTER(0x4173dc8ull);
L_4173dc8:;
    TAIL_CALL(f_42c188c(c));
}
void f_4173dcc(Cpu *c) {
    FN_ENTER(0x4173dccull);
L_4173dcc:;
    TAIL_CALL(f_42be41c(c));
}
void f_4173dd0(Cpu *c) {
    FN_ENTER(0x4173dd0ull);
L_4173dd0:;
    TAIL_CALL(f_42c2fac(c));
}
void f_4173dd4(Cpu *c) {
    FN_ENTER(0x4173dd4ull);
L_4173dd4:;
    TAIL_CALL(f_42c330c(c));
}
void f_4173dd8(Cpu *c) {
    FN_ENTER(0x4173dd8ull);
L_4173dd8:;
    TAIL_CALL(f_42c409c(c));
}
void f_4173ddc(Cpu *c) {
    FN_ENTER(0x4173ddcull);
L_4173ddc:;
    TAIL_CALL(f_42c362c(c));
}
void f_4173de0(Cpu *c) {
    FN_ENTER(0x4173de0ull);
L_4173de0:;
    TAIL_CALL(f_42c871c(c));
}
void f_4173de4(Cpu *c) {
    FN_ENTER(0x4173de4ull);
L_4173de4:;
    TAIL_CALL(f_42c9e3c(c));
}
void f_4173de8(Cpu *c) {
    FN_ENTER(0x4173de8ull);
L_4173de8:;
    TAIL_CALL(f_42cc72c(c));
}
void f_4173dec(Cpu *c) {
    FN_ENTER(0x4173decull);
L_4173dec:;
    TAIL_CALL(f_42ca23c(c));
}
void f_4173df0(Cpu *c) {
    FN_ENTER(0x4173df0ull);
L_4173df0:;
    TAIL_CALL(f_42cafcc(c));
}
void f_4173df4(Cpu *c) {
    FN_ENTER(0x4173df4ull);
L_4173df4:;
    TAIL_CALL(f_42c7a7c(c));
}
void f_4173df8(Cpu *c) {
    FN_ENTER(0x4173df8ull);
L_4173df8:;
    TAIL_CALL(f_42bc5fc(c));
}
void f_4173dfc(Cpu *c) {
    FN_ENTER(0x4173dfcull);
L_4173dfc:;
    TAIL_CALL(f_42cb1ac(c));
}
void f_4173e00(Cpu *c) {
    FN_ENTER(0x4173e00ull);
L_4173e00:;
    TAIL_CALL(f_42cae2c(c));
}
void f_4173e04(Cpu *c) {
    FN_ENTER(0x4173e04ull);
L_4173e04:;
    TAIL_CALL(f_42bf54c(c));
}
void f_4173e08(Cpu *c) {
    FN_ENTER(0x4173e08ull);
L_4173e08:;
    TAIL_CALL(f_42c0b6c(c));
}
void f_4173e0c(Cpu *c) {
    FN_ENTER(0x4173e0cull);
L_4173e0c:;
    TAIL_CALL(f_42c109c(c));
}
void f_4173e10(Cpu *c) {
    FN_ENTER(0x4173e10ull);
L_4173e10:;
    TAIL_CALL(f_42be49c(c));
}
void f_4173e14(Cpu *c) {
    FN_ENTER(0x4173e14ull);
L_4173e14:;
    c->x[1] = (uint32_t)(0x42u);
    TAIL_CALL(f_42c2b9c(c));
}
void f_4173e1c(Cpu *c) {
    FN_ENTER(0x4173e1cull);
L_4173e1c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4173e38ull; f_42beb4c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4173e48ull; f_42c0b8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173e58ull; f_42bc19c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4173e68(Cpu *c) {
    FN_ENTER(0x4173e68ull);
L_4173e68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4173e74ull; f_42cc1ec(c);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4173e84(Cpu *c) {
    FN_ENTER(0x4173e84ull);
L_4173e84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x14fffu);
    c->x[0] = rt_ticks();
    c->x[8] = (uint32_t)(0x75b0000u);
    c->x[9] = (uint32_t)(0x159a0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcd15u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x55e5u);
    g_stp32_d(c, 0x14d28u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_stp32_d(c, 0x54c08u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4173ec4(Cpu *c) {
    FN_ENTER(0x4173ec4ull);
L_4173ec4:;
    { c->x[0] = rt_ticks(); return; }
}
void f_4173ec8(Cpu *c) {
    FN_ENTER(0x4173ec8ull);
L_4173ec8:;
    return;
}
void f_4173ecc(Cpu *c) {
    FN_ENTER(0x4173eccull);
L_4173ecc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4173ee0ull; f_42bcf7c(c);
    g_stp64_d(c, 0x14c20u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4173ef0(Cpu *c) {
    FN_ENTER(0x4173ef0ull);
L_4173ef0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4173f0cull; f_42c8c1c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c56ec(c));
}
void f_4173f1c(Cpu *c) {
    FN_ENTER(0x4173f1cull);
L_4173f1c:;
    g_mov64(c, 0x28u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42c8c1c(c));
}
void f_4173f2c(Cpu *c) {
    FN_ENTER(0x4173f2cull);
L_4173f2c:;
    g_ldp32_d(c, 0x10149u);
    g_st32_u(c, 0xau);
    g_ldp32_d(c, 0x5016au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[9] << 11));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[9] >> 8));
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[2]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[11] >> 19));
    g_stp32_d(c, 0x3016au);
    c->x[10] = (uint32_t)(udiv32((uint32_t)c->x[9], (uint32_t)c->x[8]));
    g_st32_u(c, 0xc09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    return;
}
void f_4173f6c(Cpu *c) {
    FN_ENTER(0x4173f6cull);
L_4173f6c:;
    g_ldp32_d(c, 0x10128u);
    g_st32_u(c, 0x9u);
    g_ldp32_d(c, 0x50149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 11));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[10] >> 19));
    g_stp32_d(c, 0x30149u);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] - (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    g_st32_u(c, 0xc08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    return;
}
void f_4173fa4(Cpu *c) {
    FN_ENTER(0x4173fa4ull);
L_4173fa4:;
    g_ldp32_d(c, 0x10128u);
    g_st32_u(c, 0x9u);
    g_ldp32_d(c, 0x50149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 11));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[10] >> 19));
    g_stp32_d(c, 0x30149u);
    c->x[9] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[1]));
    g_st32_u(c, 0xc08u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[1]);
    return;
}
void f_4173fd4(Cpu *c) {
    FN_ENTER(0x4173fd4ull);
L_4173fd4:;
    g_ldp32_d(c, 0x10128u);
    g_st32_u(c, 0x9u);
    g_ldp32_d(c, 0x50149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 11));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[10] >> 19));
    g_stp32_d(c, 0x30149u);
    c->x[9] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[1]));
    g_st32_u(c, 0xc08u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[1]);
    return;
}
void f_4174004(Cpu *c) {
    FN_ENTER(0x4174004ull);
L_4174004:;
    g_ldp32_d(c, 0x10128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 11));
    g_st32_u(c, 0x9u);
    g_ldp32_d(c, 0x50149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[10] >> 19));
    g_stp32_d(c, 0x30149u);
    g_st32_u(c, 0xc08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4174030(Cpu *c) {
    FN_ENTER(0x4174030ull);
L_4174030:;
    g_ldp32_d(c, 0x10128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 11));
    g_st32_u(c, 0x9u);
    g_ldp32_d(c, 0x50149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[10] >> 19));
    g_stp32_d(c, 0x30149u);
    g_st32_u(c, 0xc08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_417405c(Cpu *c) {
    FN_ENTER(0x417405cull);
L_417405c:;
    g_ldp32_d(c, 0x10128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 11));
    g_st32_u(c, 0x9u);
    g_ldp32_d(c, 0x50149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[10] >> 19));
    g_stp32_d(c, 0x30149u);
    g_st32_u(c, 0xc08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4174088(Cpu *c) {
    FN_ENTER(0x4174088ull);
L_4174088:;
    c->x[8] = (uint32_t)(0x75b0000u);
    c->x[9] = (uint32_t)(0x159a0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcd15u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x55e5u);
    g_stp32_d(c, 0x10128u);
    c->x[8] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    g_stp32_d(c, 0x50028u);
    return;
}
void f_41740a8(Cpu *c) {
    FN_ENTER(0x41740a8ull);
L_41740a8:;
    g_ld64_r(c, 8, 0x46be980u);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[0] * (uint64_t)(uint32_t)c->x[9]);
    return;
}
void f_41740bc(Cpu *c) {
    FN_ENTER(0x41740bcull);
L_41740bc:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_417410c; }
    g_ld8_u(c, 0x409u);
    if ((uint32_t)c->x[9] != 0) { goto L_417410c; }
    g_ld8_u(c, 0x809u);
    if ((uint32_t)c->x[9] != 0) { goto L_417410c; }
    g_ld8_u(c, 0xc09u);
    if ((uint32_t)c->x[9] != 0) { goto L_417410c; }
    g_ld8_u(c, 0x1009u);
    if ((uint32_t)c->x[9] != 0) { goto L_417410c; }
    g_ld8_u(c, 0x1409u);
    if ((uint32_t)c->x[9] != 0) { goto L_417410c; }
    g_ld8_u(c, 0x1809u);
    if ((uint32_t)c->x[9] != 0) { goto L_417410c; }
    g_ld8_u(c, 0x1c09u);
    if ((uint32_t)c->x[9] != 0) { goto L_417410c; }
    g_ld8_u(c, 0x2009u);
    if ((uint32_t)c->x[9] != 0) { goto L_417410c; }
    g_ld8_u(c, 0x2409u);
    if ((uint32_t)c->x[9] == 0) { goto L_4174118; }
L_417410c:;
    (void)(logic32(c, (uint32_t)c->x[8] & 0x20u));
    g_csel(c, 0x20ffe0u);
    return;
L_4174118:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4174120(Cpu *c) {
    FN_ENTER(0x4174120ull);
L_4174120:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4174128(Cpu *c) {
    FN_ENTER(0x4174128ull);
L_4174128:;
    g_ld8_u(c, 0x8u);
    c->x[9] = (uint32_t)(0xd0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffffff0u) | ((uint32_t)c->x[8] & 0xfu)) & 0xfu));
    g_st8_u(c, 0x9u);
    return;
}
void f_417413c(Cpu *c) {
    FN_ENTER(0x417413cull);
L_417413c:;
    c->x[1] = 0x45ada00ull;
    TAIL_CALL(f_42bfefc(c));
}
void f_4174148(Cpu *c) {
    FN_ENTER(0x4174148ull);
L_4174148:;
    c->x[1] = 0x45ada10ull;
    TAIL_CALL(f_42bfefc(c));
}
void f_4174154(Cpu *c) {
    FN_ENTER(0x4174154ull);
L_4174154:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4174168ull; f_42ce46c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_417420c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4174174ull; f_42bbfbc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_417420c; }
    g_ld16_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41741cc; }
    g_ld16_u(c, 0x668u);
    if ((uint32_t)c->x[8] == 0) { goto L_41741d0; }
    g_ld16_u(c, 0xa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_41741dc; }
    g_ld16_u(c, 0xe68u);
    if ((uint32_t)c->x[8] == 0) { goto L_41741e0; }
    g_ld16_u(c, 0x1268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41741ec; }
    g_ld16_u(c, 0x1668u);
    if ((uint32_t)c->x[8] == 0) { goto L_41741f0; }
    g_ld16_u(c, 0x1a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_41741f8; }
    g_ld16_u(c, 0x1e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_41741fc; }
    g_ld16_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4174204; }
    g_ld16_u(c, 0x2668u);
    if ((uint32_t)c->x[8] != 0) { goto L_417420c; }
    goto L_4174208;
L_41741cc:;
    g_st16_u(c, 0x67fu);
L_41741d0:;
    g_stp32_d(c, 0x34fffu);
    g_stp32_d(c, 0x74fffu);
    goto L_4174208;
L_41741dc:;
    g_st16_u(c, 0xe7fu);
L_41741e0:;
    g_stp32_d(c, 0x54fffu);
    g_st32_u(c, 0x127fu);
    goto L_4174208;
L_41741ec:;
    g_st16_u(c, 0x167fu);
L_41741f0:;
    g_stp32_d(c, 0x74fffu);
    goto L_4174208;
L_41741f8:;
    g_st16_u(c, 0x1e7fu);
L_41741fc:;
    g_st32_u(c, 0x127fu);
    goto L_4174208;
L_4174204:;
    g_st16_u(c, 0x267fu);
L_4174208:;
    g_st16_u(c, 0x2a7fu);
L_417420c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4174218(Cpu *c) {
    FN_ENTER(0x4174218ull);
L_4174218:;
    g_ld64_r(c, 8, 0x46bebc0u);
    g_ldst_x(c, 0x530100u);
    return;
}
void f_4174228(Cpu *c) {
    FN_ENTER(0x4174228ull);
L_4174228:;
    return;
}
static __attribute__((noinline, unused)) void f_417422c_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_417422c_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_417422c_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_417422c_c0(Cpu *c) {
L_417422c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417424cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174274; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417427c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174280;
L_4174274:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174280;
L_417427c:;
    g_ldst_x(c, 0x1aa268u);
L_4174280:;
    g_ldp32_d(c, 0x90149u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c)); }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41742a8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41742d0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41742d8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41742dc;
L_41742d0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41742dc;
L_41742d8:;
    g_ldst_x(c, 0x1aa268u);
L_41742dc:;
    g_ldp32_d(c, 0x90149u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c)); }
    c->x[30] = 0x4174304ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417432c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174334; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174338;
L_417432c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174338;
L_4174334:;
    g_ldst_x(c, 0x1aa268u);
L_4174338:;
    g_ldp32_d(c, 0x90149u);
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c)); }
    c->x[30] = 0x4174360ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174388; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174390; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174394;
L_4174388:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174394;
L_4174390:;
    g_ldst_x(c, 0x1aa268u);
L_4174394:;
    g_ldp32_d(c, 0x90149u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c)); }
    c->x[30] = 0x41743bcull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41743e4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41743ec; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41743f0;
L_41743e4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41743f0;
L_41743ec:;
    g_ldst_x(c, 0x1aa268u);
L_41743f0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_4174440; }
    c->x[0] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4174418ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174448; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174450; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174454;
L_4174440:;
    c->x[0] = (uint32_t)(0x5u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174448:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174454;
L_4174450:;
    g_ldst_x(c, 0x1aa268u);
L_4174454:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_41744a4; }
    c->x[0] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x417447cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41744ac; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41744b4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41744b8;
L_41744a4:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41744ac:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41744b8;
L_41744b4:;
    g_ldst_x(c, 0x1aa268u);
L_41744b8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4174508; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41744e0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174510; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174518; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_417451c;
L_4174508:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174510:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417451c;
L_4174518:;
    g_ldst_x(c, 0x1aa268u);
L_417451c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_4174540; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174540:;
    c->x[0] = (uint32_t)(0x9u);
    c->x[30] = 0x4174548ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174570; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174578; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_417457c;
L_4174570:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417457c;
L_4174578:;
    g_ldst_x(c, 0x1aa268u);
L_417457c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_41745d0; }
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x41745a8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41745d8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41745e0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41745e4;
L_41745d0:;
    c->x[0] = (uint32_t)(0x9u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41745d8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41745e4;
L_41745e0:;
    g_ldst_x(c, 0x1aa268u);
L_41745e4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_4174634; }
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x417460cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417463c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174644; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2274u);
    goto L_4174648;
L_4174634:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_417463c:;
    g_ldst_x(c, 0x1b2274u);
    goto L_4174648;
L_4174644:;
    g_ldst_x(c, 0x1aa274u);
L_4174648:;
    g_ldp32_d(c, 0x902b6u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4174654ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417467c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174684; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174688;
L_417467c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174688;
L_4174684:;
    g_ldst_x(c, 0x1aa268u);
L_4174688:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[21] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[20] >> ((uint32_t)c->x[22] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    g_ldp32_d(c, 0x9016au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] == 0) { goto L_41746f0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)(0xdu);
    g_addsub_is(c, 0x1693fu);
    if (COND_HI(c)) { c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c)); }
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c)); }
    c->x[10] = 0x45ada14ull;
    g_ldst_x(c, 0x732549u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41746f0; }
    c->x[0] = (uint32_t)(0xdu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41746f0:;
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x41746f8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174720; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174728; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_417472c;
L_4174720:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417472c;
L_4174728:;
    g_ldst_x(c, 0x1aa268u);
L_417472c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_417477c; }
    c->x[0] = (uint32_t)(0x12u);
    c->x[30] = 0x4174754ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174784; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417478c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174790;
L_417477c:;
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174784:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174790;
L_417478c:;
    g_ldst_x(c, 0x1aa268u);
L_4174790:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_41747e0; }
    c->x[0] = (uint32_t)(0x15u);
    c->x[30] = 0x41747b8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41747e8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41747f0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41747f4;
L_41747e0:;
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41747e8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41747f4;
L_41747f0:;
    g_ldst_x(c, 0x1aa268u);
L_41747f4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x10091fu);
    if (COND_HI(c)) { goto L_4174844; }
    c->x[0] = (uint32_t)(0x16u);
    c->x[30] = 0x417481cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417484c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174854; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174858;
L_4174844:;
    c->x[0] = (uint32_t)(0x11u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_417484c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174858;
L_4174854:;
    g_ldst_x(c, 0x1aa268u);
L_4174858:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x10091fu);
    if (COND_HI(c)) { goto L_41748a8; }
    c->x[0] = (uint32_t)(0x17u);
    c->x[30] = 0x4174880ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41748b0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41748b8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41748bc;
L_41748a8:;
    c->x[0] = (uint32_t)(0x12u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41748b0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41748bc;
L_41748b8:;
    g_ldst_x(c, 0x1aa268u);
L_41748bc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_417490c; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x41748e4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174914; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417491c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174920;
L_417490c:;
    c->x[0] = (uint32_t)(0x13u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174914:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174920;
L_417491c:;
    g_ldst_x(c, 0x1aa268u);
L_4174920:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_4174970; }
    c->x[0] = (uint32_t)(0x19u);
    c->x[30] = 0x4174948ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174978; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174980; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174984;
L_4174970:;
    c->x[0] = (uint32_t)(0x14u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174978:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174984;
L_4174980:;
    g_ldst_x(c, 0x1aa268u);
L_4174984:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_41749d4; }
    c->x[0] = (uint32_t)(0x1au);
    c->x[30] = 0x41749acull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41749dc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41749e4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41749e8;
L_41749d4:;
    c->x[0] = (uint32_t)(0x15u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41749dc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41749e8;
L_41749e4:;
    g_ldst_x(c, 0x1aa268u);
L_41749e8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_4174a38; }
    c->x[0] = (uint32_t)(0x1bu);
    c->x[30] = 0x4174a10ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174a40; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174a48; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174a4c;
L_4174a38:;
    c->x[0] = (uint32_t)(0x16u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174a40:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174a4c;
L_4174a48:;
    g_ldst_x(c, 0x1aa268u);
L_4174a4c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_4174a9c; }
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x4174a74ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174aa4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174aac; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174ab0;
L_4174a9c:;
    c->x[0] = (uint32_t)(0x17u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174aa4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174ab0;
L_4174aac:;
    g_ldst_x(c, 0x1aa268u);
L_4174ab0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x10691fu);
    if (COND_HI(c)) { goto L_4174b00; }
    c->x[0] = (uint32_t)(0x1du);
    c->x[30] = 0x4174ad8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174b08; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { c->pc = 0x4174b10u; TAIL_CALL(f_417422c_c1(c)); }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    c->pc = 0x4174b14u; TAIL_CALL(f_417422c_c1(c));
L_4174b00:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174b08:;
    g_ldst_x(c, 0x1b2268u);
    c->pc = 0x4174b14u; TAIL_CALL(f_417422c_c1(c));
}
static __attribute__((noinline, unused)) void f_417422c_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x4174b10u) { switch ((uint32_t)c->pc) { case 0x4174b14u: goto L_4174b14; default: TAIL_CALL(rt_dispatch(c)); } }
L_4174b10:;
    g_ldst_x(c, 0x1aa268u);
L_4174b14:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_4174b64; }
    c->x[0] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x4174b3cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174b6c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174b74; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174b78;
L_4174b64:;
    c->x[0] = (uint32_t)(0x19u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174b6c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174b78;
L_4174b74:;
    g_ldst_x(c, 0x1aa268u);
L_4174b78:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_4174bc8; }
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4174ba0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174bd0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174bd8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174bdc;
L_4174bc8:;
    c->x[0] = (uint32_t)(0x1au);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174bd0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174bdc;
L_4174bd8:;
    g_ldst_x(c, 0x1aa268u);
L_4174bdc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x7691fu);
    if (COND_HI(c)) { goto L_4174c2c; }
    c->x[0] = (uint32_t)(0x21u);
    c->x[30] = 0x4174c04ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174c34; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174c3c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174c40;
L_4174c2c:;
    c->x[0] = (uint32_t)(0x1bu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174c34:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174c40;
L_4174c3c:;
    g_ldst_x(c, 0x1aa268u);
L_4174c40:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_4174c90; }
    c->x[0] = (uint32_t)(0x22u);
    c->x[30] = 0x4174c68ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174c98; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174ca0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174ca4;
L_4174c90:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174c98:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174ca4;
L_4174ca0:;
    g_ldst_x(c, 0x1aa268u);
L_4174ca4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_4174cf4; }
    c->x[0] = (uint32_t)(0x23u);
    c->x[30] = 0x4174cccull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174cfc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174d04; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174d08;
L_4174cf4:;
    c->x[0] = (uint32_t)(0x1du);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174cfc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174d08;
L_4174d04:;
    g_ldst_x(c, 0x1aa268u);
L_4174d08:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_4174d58; }
    c->x[0] = (uint32_t)(0x24u);
    c->x[30] = 0x4174d30ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174d60; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174d68; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174d6c;
L_4174d58:;
    c->x[0] = (uint32_t)(0u | 0x1eu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174d60:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174d6c;
L_4174d68:;
    g_ldst_x(c, 0x1aa268u);
L_4174d6c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_4174dbc; }
    c->x[0] = (uint32_t)(0x25u);
    c->x[30] = 0x4174d94ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174dc4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174dcc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174dd0;
L_4174dbc:;
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174dc4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174dd0;
L_4174dcc:;
    g_ldst_x(c, 0x1aa268u);
L_4174dd0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1891fu);
    if (COND_HI(c)) { goto L_4174e20; }
    c->x[0] = (uint32_t)(0x26u);
    c->x[30] = 0x4174df8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174e28; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174e30; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174e34;
L_4174e20:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174e28:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174e34;
L_4174e30:;
    g_ldst_x(c, 0x1aa268u);
L_4174e34:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2491fu);
    if (COND_HI(c)) { goto L_4174e84; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x4174e5cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174e8c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174e94; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174e98;
L_4174e84:;
    c->x[0] = (uint32_t)(0x21u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174e8c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174e98;
L_4174e94:;
    g_ldst_x(c, 0x1aa268u);
L_4174e98:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2e91fu);
    if (COND_HI(c)) { goto L_4174ee8; }
    c->x[0] = (uint32_t)(0x29u);
    c->x[30] = 0x4174ec0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174ef0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174ef8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174efc;
L_4174ee8:;
    c->x[0] = (uint32_t)(0x22u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174ef0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174efc;
L_4174ef8:;
    g_ldst_x(c, 0x1aa268u);
L_4174efc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_4174f4c; }
    c->x[0] = (uint32_t)(0x2au);
    c->x[30] = 0x4174f24ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174f54; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174f5c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174f60;
L_4174f4c:;
    c->x[0] = (uint32_t)(0x23u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174f54:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174f60;
L_4174f5c:;
    g_ldst_x(c, 0x1aa268u);
L_4174f60:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_4174fb0; }
    c->x[0] = (uint32_t)(0x2bu);
    c->x[30] = 0x4174f88ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4174fb8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4174fc0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4174fc4;
L_4174fb0:;
    c->x[0] = (uint32_t)(0x24u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4174fb8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4174fc4;
L_4174fc0:;
    g_ldst_x(c, 0x1aa268u);
L_4174fc4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_4175014; }
    c->x[0] = (uint32_t)(0x2du);
    c->x[30] = 0x4174fecull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417501c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175024; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175028;
L_4175014:;
    c->x[0] = (uint32_t)(0x25u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_417501c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175028;
L_4175024:;
    g_ldst_x(c, 0x1aa268u);
L_4175028:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_4175078; }
    c->x[0] = (uint32_t)(0x2eu);
    c->x[30] = 0x4175050ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175080; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175088; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_417508c;
L_4175078:;
    c->x[0] = (uint32_t)(0x26u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4175080:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417508c;
L_4175088:;
    g_ldst_x(c, 0x1aa268u);
L_417508c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1891fu);
    if (COND_HI(c)) { goto L_41750dc; }
    c->x[0] = (uint32_t)(0x2fu);
    c->x[30] = 0x41750b4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41750e4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41750ec; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41750f0;
L_41750dc:;
    c->x[0] = (uint32_t)(0x27u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41750e4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41750f0;
L_41750ec:;
    g_ldst_x(c, 0x1aa268u);
L_41750f0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x1e91fu);
    if (COND_HI(c)) { goto L_4175144; }
    c->x[0] = (uint32_t)(0x31u);
    c->x[30] = 0x417511cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417514c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175154; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175158;
L_4175144:;
    c->x[0] = (uint32_t)(0x28u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_417514c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175158;
L_4175154:;
    g_ldst_x(c, 0x1aa268u);
L_4175158:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2291fu);
    if (COND_HI(c)) { goto L_41751a8; }
    c->x[0] = (uint32_t)(0x32u);
    c->x[30] = 0x4175180ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41751b0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41751b8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41751bc;
L_41751a8:;
    c->x[0] = (uint32_t)(0x29u);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41751b0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41751bc;
L_41751b8:;
    g_ldst_x(c, 0x1aa268u);
L_41751bc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_417520c; }
    c->x[0] = (uint32_t)(0x33u);
    c->x[30] = 0x41751e4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175214; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417521c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175220;
L_417520c:;
    c->x[0] = (uint32_t)(0x2au);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4175214:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175220;
L_417521c:;
    g_ldst_x(c, 0x1aa268u);
L_4175220:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2491fu);
    if (COND_HI(c)) { goto L_4175270; }
    c->x[0] = (uint32_t)(0x35u);
    c->x[30] = 0x4175248ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175278; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175280; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175284;
L_4175270:;
    c->x[0] = (uint32_t)(0x2bu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4175278:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175284;
L_4175280:;
    g_ldst_x(c, 0x1aa268u);
L_4175284:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x4691fu);
    if (COND_HI(c)) { goto L_41752d4; }
    c->x[0] = (uint32_t)(0x36u);
    c->x[30] = 0x41752acull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41752dc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41752e4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41752e8;
L_41752d4:;
    c->x[0] = (uint32_t)(0x2cu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41752dc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41752e8;
L_41752e4:;
    g_ldst_x(c, 0x1aa268u);
L_41752e8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_4175338; }
    c->x[0] = (uint32_t)(0x37u);
    c->x[30] = 0x4175310ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175340; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175348; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_417534c;
L_4175338:;
    c->x[0] = (uint32_t)(0x2du);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_4175340:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417534c;
L_4175348:;
    g_ldst_x(c, 0x1aa268u);
L_417534c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_417539c; }
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x4175374ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41753a4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41753ac; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    goto L_41753b0;
L_417539c:;
    c->x[0] = (uint32_t)(0x2eu);
    c->pc = 0x4175a58u; TAIL_CALL(f_417422c_c2(c));
L_41753a4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41753b0;
L_41753ac:;
    g_ldst_x(c, 0x1aa268u);
L_41753b0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { c->pc = 0x4175400u; TAIL_CALL(f_417422c_c2(c)); }
    c->x[0] = (uint32_t)(0x39u);
    c->x[30] = 0x41753d8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { c->pc = 0x4175408u; TAIL_CALL(f_417422c_c2(c)); }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { c->pc = 0x4175410u; TAIL_CALL(f_417422c_c2(c)); }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x4175914u; TAIL_CALL(f_417422c_c2(c)); }
    g_ldst_x(c, 0x1a2268u);
    c->pc = 0x4175414u; TAIL_CALL(f_417422c_c2(c));
}
static __attribute__((noinline, unused)) void f_417422c_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x4175400u) { switch ((uint32_t)c->pc) { case 0x4175408u: goto L_4175408; case 0x4175410u: goto L_4175410; case 0x4175414u: goto L_4175414; case 0x4175914u: goto L_4175914; case 0x4175a58u: goto L_4175a58; default: TAIL_CALL(rt_dispatch(c)); } }
L_4175400:;
    c->x[0] = (uint32_t)(0x2fu);
    goto L_4175a58;
L_4175408:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175414;
L_4175410:;
    g_ldst_x(c, 0x1aa268u);
L_4175414:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2491fu);
    if (COND_HI(c)) { goto L_4175464; }
    c->x[0] = (uint32_t)(0x3au);
    c->x[30] = 0x417543cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417546c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175474; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175478;
L_4175464:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    goto L_4175a58;
L_417546c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175478;
L_4175474:;
    g_ldst_x(c, 0x1aa268u);
L_4175478:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_41754c8; }
    c->x[0] = (uint32_t)(0u | 0x3cu);
    c->x[30] = 0x41754a0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41754d0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41754d8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41754dc;
L_41754c8:;
    c->x[0] = (uint32_t)(0x31u);
    goto L_4175a58;
L_41754d0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41754dc;
L_41754d8:;
    g_ldst_x(c, 0x1aa268u);
L_41754dc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_417552c; }
    c->x[0] = (uint32_t)(0x3du);
    c->x[30] = 0x4175504ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175534; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417553c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175540;
L_417552c:;
    c->x[0] = (uint32_t)(0x32u);
    goto L_4175a58;
L_4175534:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175540;
L_417553c:;
    g_ldst_x(c, 0x1aa268u);
L_4175540:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_4175590; }
    c->x[0] = (uint32_t)(0u | 0x3eu);
    c->x[30] = 0x4175568ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175598; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41755a0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41755a4;
L_4175590:;
    c->x[0] = (uint32_t)(0x33u);
    goto L_4175a58;
L_4175598:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41755a4;
L_41755a0:;
    g_ldst_x(c, 0x1aa268u);
L_41755a4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_41755f4; }
    c->x[0] = (uint32_t)(0u | 0x3fu);
    c->x[30] = 0x41755ccull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41755fc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175604; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175608;
L_41755f4:;
    c->x[0] = (uint32_t)(0x34u);
    goto L_4175a58;
L_41755fc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175608;
L_4175604:;
    g_ldst_x(c, 0x1aa268u);
L_4175608:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2091fu);
    if (COND_HI(c)) { goto L_4175658; }
    c->x[0] = (uint32_t)(0x41u);
    c->x[30] = 0x4175630ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175660; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175668; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417566c;
L_4175658:;
    c->x[0] = (uint32_t)(0x35u);
    goto L_4175a58;
L_4175660:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417566c;
L_4175668:;
    g_ldst_x(c, 0x1aa268u);
L_417566c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_41756bc; }
    c->x[0] = (uint32_t)(0x42u);
    c->x[30] = 0x4175694ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41756c4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41756cc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41756d0;
L_41756bc:;
    c->x[0] = (uint32_t)(0x36u);
    goto L_4175a58;
L_41756c4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41756d0;
L_41756cc:;
    g_ldst_x(c, 0x1aa268u);
L_41756d0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_4175720; }
    c->x[0] = (uint32_t)(0x43u);
    c->x[30] = 0x41756f8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175728; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175730; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175734;
L_4175720:;
    c->x[0] = (uint32_t)(0x37u);
    goto L_4175a58;
L_4175728:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175734;
L_4175730:;
    g_ldst_x(c, 0x1aa268u);
L_4175734:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_4175784; }
    c->x[0] = (uint32_t)(0x44u);
    c->x[30] = 0x417575cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417578c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175794; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175798;
L_4175784:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    goto L_4175a58;
L_417578c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175798;
L_4175794:;
    g_ldst_x(c, 0x1aa268u);
L_4175798:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2891fu);
    if (COND_HI(c)) { goto L_41757e8; }
    c->x[0] = (uint32_t)(0x45u);
    c->x[30] = 0x41757c0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41757f0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41757f8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41757fc;
L_41757e8:;
    c->x[0] = (uint32_t)(0x39u);
    goto L_4175a58;
L_41757f0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41757fc;
L_41757f8:;
    g_ldst_x(c, 0x1aa268u);
L_41757fc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_417584c; }
    c->x[0] = (uint32_t)(0x46u);
    c->x[30] = 0x4175824ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175854; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417585c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175860;
L_417584c:;
    c->x[0] = (uint32_t)(0x3au);
    goto L_4175a58;
L_4175854:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175860;
L_417585c:;
    g_ldst_x(c, 0x1aa268u);
L_4175860:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_41758b0; }
    c->x[0] = (uint32_t)(0x47u);
    c->x[30] = 0x4175888ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41758b8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41758c0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41758c4;
L_41758b0:;
    c->x[0] = (uint32_t)(0x3bu);
    goto L_4175a58;
L_41758b8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41758c4;
L_41758c0:;
    g_ldst_x(c, 0x1aa268u);
L_41758c4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2091fu);
    if (COND_HI(c)) { goto L_4175928; }
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x41758ecull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175930; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175938; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175914; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417593c;
L_4175914:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175928ull; f_42bd54c(c);
L_4175928:;
    c->x[0] = (uint32_t)(0u | 0x3cu);
    goto L_4175a58;
L_4175930:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417593c;
L_4175938:;
    g_ldst_x(c, 0x1aa268u);
L_417593c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x3c91fu);
    if (COND_HI(c)) { goto L_4175a34; }
    c->x[0] = (uint32_t)(0xbu);
    c->x[30] = 0x4175964ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x1050048u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    hle_memcpy(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417597cull; f_42cad1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4175a3c; }
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x4175988ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x1050048u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    hle_memcpy(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41759a0ull; f_42c142c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4175a44; }
    c->x[0] = (uint32_t)(0x14u);
    c->x[30] = 0x41759acull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    g_addi64(c, 0x83e0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    c->x[30] = 0x41759c4ull; f_42c5c1c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41759ccull; f_42c943c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41759d4ull; f_42ce46c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4175a4c; }
    c->x[0] = (uint32_t)(0x4au);
    c->x[30] = 0x41759e0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    g_addi64(c, 0x83e0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    c->x[30] = 0x41759f8ull; f_42c5c1c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4175a00ull; f_42c943c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4175a08ull; f_42ce46c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4175a18; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4175a14ull; f_42bbfbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4175a54; }
L_4175a18:;
    c->x[1] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4175a24ull; f_42c562c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_csel(c, 0xa3e0u);
    goto L_4175a58;
L_4175a34:;
    c->x[0] = (uint32_t)(0x3du);
    goto L_4175a58;
L_4175a3c:;
    c->x[0] = (uint32_t)(0xau);
    goto L_4175a58;
L_4175a44:;
    c->x[0] = (uint32_t)(0xbu);
    goto L_4175a58;
L_4175a4c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    goto L_4175a58;
L_4175a54:;
    c->x[0] = (uint32_t)(0u | 0x3eu);
L_4175a58:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_417422c(Cpu *c) {
    FN_ENTER(0x417422cull);
    TAIL_CALL(f_417422c_c0(c));
}
void f_4175a6c(Cpu *c) {
    FN_ENTER(0x4175a6cull);
L_4175a6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175a84ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175aac; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175ab4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175adc; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175ab8;
L_4175aac:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175ab8;
L_4175ab4:;
    g_ldst_x(c, 0x1aa268u);
L_4175ab8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175adc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175af0ull; f_42bd54c(c);
    TAIL_CALL(f_4175af0(c));
}
void f_4175af0(Cpu *c) {
    FN_ENTER(0x4175af0ull);
L_4175af0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4175b08ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175b30; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175b38; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175b60; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175b3c;
L_4175b30:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175b3c;
L_4175b38:;
    g_ldst_x(c, 0x1aa268u);
L_4175b3c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175b60:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175b74ull; f_42bd54c(c);
    TAIL_CALL(f_4175b74(c));
}
void f_4175b74(Cpu *c) {
    FN_ENTER(0x4175b74ull);
L_4175b74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4175b8cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175bb4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175bbc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175be4; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175bc0;
L_4175bb4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175bc0;
L_4175bbc:;
    g_ldst_x(c, 0x1aa268u);
L_4175bc0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175be4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175bf8ull; f_42bd54c(c);
    TAIL_CALL(f_4175bf8(c));
}
void f_4175bf8(Cpu *c) {
    FN_ENTER(0x4175bf8ull);
L_4175bf8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4175c10ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175c38; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175c40; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175c68; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175c44;
L_4175c38:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175c44;
L_4175c40:;
    g_ldst_x(c, 0x1aa268u);
L_4175c44:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175c68:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175c7cull; f_42bd54c(c);
    TAIL_CALL(f_4175c7c(c));
}
void f_4175c7c(Cpu *c) {
    FN_ENTER(0x4175c7cull);
L_4175c7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4175c94ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175cbc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175cc4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175cec; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175cc8;
L_4175cbc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175cc8;
L_4175cc4:;
    g_ldst_x(c, 0x1aa268u);
L_4175cc8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175cec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175d00ull; f_42bd54c(c);
    TAIL_CALL(f_4175d00(c));
}
void f_4175d00(Cpu *c) {
    FN_ENTER(0x4175d00ull);
L_4175d00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4175d18ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175d40; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175d48; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175d70; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175d4c;
L_4175d40:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175d4c;
L_4175d48:;
    g_ldst_x(c, 0x1aa268u);
L_4175d4c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175d70:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175d84ull; f_42bd54c(c);
    TAIL_CALL(f_4175d84(c));
}
void f_4175d84(Cpu *c) {
    FN_ENTER(0x4175d84ull);
L_4175d84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x4175d9cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175dc4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175dcc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175df4; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175dd0;
L_4175dc4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175dd0;
L_4175dcc:;
    g_ldst_x(c, 0x1aa268u);
L_4175dd0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175df4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175e08ull; f_42bd54c(c);
    TAIL_CALL(f_4175e08(c));
}
void f_4175e08(Cpu *c) {
    FN_ENTER(0x4175e08ull);
L_4175e08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4175e20ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175e48; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175e50; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175e78; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175e54;
L_4175e48:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175e54;
L_4175e50:;
    g_ldst_x(c, 0x1aa268u);
L_4175e54:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175e78:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175e8cull; f_42bd54c(c);
    TAIL_CALL(f_4175e8c(c));
}
void f_4175e8c(Cpu *c) {
    FN_ENTER(0x4175e8cull);
L_4175e8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x9u);
    c->x[30] = 0x4175ea4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175ecc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175ed4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175efc; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175ed8;
L_4175ecc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175ed8;
L_4175ed4:;
    g_ldst_x(c, 0x1aa268u);
L_4175ed8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175efc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175f10ull; f_42bd54c(c);
    TAIL_CALL(f_4175f10(c));
}
void f_4175f10(Cpu *c) {
    FN_ENTER(0x4175f10ull);
L_4175f10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x4175f28ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175f50; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175f58; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4175f80; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175f5c;
L_4175f50:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175f5c;
L_4175f58:;
    g_ldst_x(c, 0x1aa268u);
L_4175f5c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4175f80:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4175f94ull; f_42bd54c(c);
    TAIL_CALL(f_4175f94(c));
}
void f_4175f94(Cpu *c) {
    FN_ENTER(0x4175f94ull);
L_4175f94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x4175facull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4175fd4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4175fdc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176004; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4175fe0;
L_4175fd4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4175fe0;
L_4175fdc:;
    g_ldst_x(c, 0x1aa268u);
L_4175fe0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176004:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176018ull; f_42bd54c(c);
    TAIL_CALL(f_4176018(c));
}
void f_4176018(Cpu *c) {
    FN_ENTER(0x4176018ull);
L_4176018:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4176030ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176058; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176060; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176088; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176064;
L_4176058:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176064;
L_4176060:;
    g_ldst_x(c, 0x1aa268u);
L_4176064:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176088:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417609cull; f_42bd54c(c);
    TAIL_CALL(f_417609c(c));
}
void f_417609c(Cpu *c) {
    FN_ENTER(0x417609cull);
L_417609c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x41760b4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41760dc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41760e4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417610c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41760e8;
L_41760dc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41760e8;
L_41760e4:;
    g_ldst_x(c, 0x1aa268u);
L_41760e8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417610c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176120ull; f_42bd54c(c);
    TAIL_CALL(f_4176120(c));
}
void f_4176120(Cpu *c) {
    FN_ENTER(0x4176120ull);
L_4176120:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x12u);
    c->x[30] = 0x4176138ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176160; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176168; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176190; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417616c;
L_4176160:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417616c;
L_4176168:;
    g_ldst_x(c, 0x1aa268u);
L_417616c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176190:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41761a4ull; f_42bd54c(c);
    TAIL_CALL(f_41761a4(c));
}
void f_41761a4(Cpu *c) {
    FN_ENTER(0x41761a4ull);
L_41761a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x15u);
    c->x[30] = 0x41761bcull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41761e4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41761ec; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176214; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41761f0;
L_41761e4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41761f0;
L_41761ec:;
    g_ldst_x(c, 0x1aa268u);
L_41761f0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176214:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176228ull; f_42bd54c(c);
    TAIL_CALL(f_4176228(c));
}
void f_4176228(Cpu *c) {
    FN_ENTER(0x4176228ull);
L_4176228:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x16u);
    c->x[30] = 0x4176240ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176268; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176270; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176298; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176274;
L_4176268:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176274;
L_4176270:;
    g_ldst_x(c, 0x1aa268u);
L_4176274:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176298:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41762acull; f_42bd54c(c);
    TAIL_CALL(f_41762ac(c));
}
void f_41762ac(Cpu *c) {
    FN_ENTER(0x41762acull);
L_41762ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x17u);
    c->x[30] = 0x41762c4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41762ec; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41762f4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417631c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41762f8;
L_41762ec:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41762f8;
L_41762f4:;
    g_ldst_x(c, 0x1aa268u);
L_41762f8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417631c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176330ull; f_42bd54c(c);
    TAIL_CALL(f_4176330(c));
}
void f_4176330(Cpu *c) {
    FN_ENTER(0x4176330ull);
L_4176330:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x4176348ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176370; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176378; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41763a0; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417637c;
L_4176370:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417637c;
L_4176378:;
    g_ldst_x(c, 0x1aa268u);
L_417637c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41763a0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41763b4ull; f_42bd54c(c);
    TAIL_CALL(f_41763b4(c));
}
void f_41763b4(Cpu *c) {
    FN_ENTER(0x41763b4ull);
L_41763b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x19u);
    c->x[30] = 0x41763ccull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41763f4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41763fc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176424; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176400;
L_41763f4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176400;
L_41763fc:;
    g_ldst_x(c, 0x1aa268u);
L_4176400:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176424:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176438ull; f_42bd54c(c);
    TAIL_CALL(f_4176438(c));
}
void f_4176438(Cpu *c) {
    FN_ENTER(0x4176438ull);
L_4176438:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x1au);
    c->x[30] = 0x4176450ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176478; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176480; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41764a8; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176484;
L_4176478:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176484;
L_4176480:;
    g_ldst_x(c, 0x1aa268u);
L_4176484:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41764a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41764bcull; f_42bd54c(c);
    TAIL_CALL(f_41764bc(c));
}
void f_41764bc(Cpu *c) {
    FN_ENTER(0x41764bcull);
L_41764bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x1bu);
    c->x[30] = 0x41764d4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41764fc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176504; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417652c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176508;
L_41764fc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176508;
L_4176504:;
    g_ldst_x(c, 0x1aa268u);
L_4176508:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417652c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176540ull; f_42bd54c(c);
    TAIL_CALL(f_4176540(c));
}
void f_4176540(Cpu *c) {
    FN_ENTER(0x4176540ull);
L_4176540:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x4176558ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176580; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176588; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41765b0; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417658c;
L_4176580:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417658c;
L_4176588:;
    g_ldst_x(c, 0x1aa268u);
L_417658c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41765b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41765c4ull; f_42bd54c(c);
    TAIL_CALL(f_41765c4(c));
}
void f_41765c4(Cpu *c) {
    FN_ENTER(0x41765c4ull);
L_41765c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x1du);
    c->x[30] = 0x41765dcull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176604; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417660c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176634; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176610;
L_4176604:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176610;
L_417660c:;
    g_ldst_x(c, 0x1aa268u);
L_4176610:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176634:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176648ull; f_42bd54c(c);
    TAIL_CALL(f_4176648(c));
}
void f_4176648(Cpu *c) {
    FN_ENTER(0x4176648ull);
L_4176648:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x4176660ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176688; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176690; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41766b8; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176694;
L_4176688:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176694;
L_4176690:;
    g_ldst_x(c, 0x1aa268u);
L_4176694:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41766b8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41766ccull; f_42bd54c(c);
    TAIL_CALL(f_41766cc(c));
}
void f_41766cc(Cpu *c) {
    FN_ENTER(0x41766ccull);
L_41766cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41766e4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417670c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176714; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417673c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176718;
L_417670c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176718;
L_4176714:;
    g_ldst_x(c, 0x1aa268u);
L_4176718:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417673c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176750ull; f_42bd54c(c);
    TAIL_CALL(f_4176750(c));
}
void f_4176750(Cpu *c) {
    FN_ENTER(0x4176750ull);
L_4176750:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x21u);
    c->x[30] = 0x4176768ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176790; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176798; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41767c0; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417679c;
L_4176790:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417679c;
L_4176798:;
    g_ldst_x(c, 0x1aa268u);
L_417679c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41767c0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41767d4ull; f_42bd54c(c);
    TAIL_CALL(f_41767d4(c));
}
void f_41767d4(Cpu *c) {
    FN_ENTER(0x41767d4ull);
L_41767d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x22u);
    c->x[30] = 0x41767ecull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176814; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417681c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176844; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176820;
L_4176814:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176820;
L_417681c:;
    g_ldst_x(c, 0x1aa268u);
L_4176820:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176844:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176858ull; f_42bd54c(c);
    TAIL_CALL(f_4176858(c));
}
void f_4176858(Cpu *c) {
    FN_ENTER(0x4176858ull);
L_4176858:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x23u);
    c->x[30] = 0x4176870ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176898; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41768a0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41768c8; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41768a4;
L_4176898:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41768a4;
L_41768a0:;
    g_ldst_x(c, 0x1aa268u);
L_41768a4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41768c8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41768dcull; f_42bd54c(c);
    TAIL_CALL(f_41768dc(c));
}
void f_41768dc(Cpu *c) {
    FN_ENTER(0x41768dcull);
L_41768dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x24u);
    c->x[30] = 0x41768f4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417691c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176924; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417694c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176928;
L_417691c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176928;
L_4176924:;
    g_ldst_x(c, 0x1aa268u);
L_4176928:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417694c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176960ull; f_42bd54c(c);
    TAIL_CALL(f_4176960(c));
}
void f_4176960(Cpu *c) {
    FN_ENTER(0x4176960ull);
L_4176960:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x25u);
    c->x[30] = 0x4176978ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41769a0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41769a8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41769d0; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41769ac;
L_41769a0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41769ac;
L_41769a8:;
    g_ldst_x(c, 0x1aa268u);
L_41769ac:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41769d0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41769e4ull; f_42bd54c(c);
    TAIL_CALL(f_41769e4(c));
}
void f_41769e4(Cpu *c) {
    FN_ENTER(0x41769e4ull);
L_41769e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x26u);
    c->x[30] = 0x41769fcull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176a24; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176a2c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176a54; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176a30;
L_4176a24:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176a30;
L_4176a2c:;
    g_ldst_x(c, 0x1aa268u);
L_4176a30:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176a54:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176a68ull; f_42bd54c(c);
    TAIL_CALL(f_4176a68(c));
}
void f_4176a68(Cpu *c) {
    FN_ENTER(0x4176a68ull);
L_4176a68:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x4176a80ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176aa8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176ab0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176ad8; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176ab4;
L_4176aa8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176ab4;
L_4176ab0:;
    g_ldst_x(c, 0x1aa268u);
L_4176ab4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176ad8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176aecull; f_42bd54c(c);
    TAIL_CALL(f_4176aec(c));
}
void f_4176aec(Cpu *c) {
    FN_ENTER(0x4176aecull);
L_4176aec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x29u);
    c->x[30] = 0x4176b04ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176b2c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176b34; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176b5c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176b38;
L_4176b2c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176b38;
L_4176b34:;
    g_ldst_x(c, 0x1aa268u);
L_4176b38:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176b5c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176b70ull; f_42bd54c(c);
    TAIL_CALL(f_4176b70(c));
}
void f_4176b70(Cpu *c) {
    FN_ENTER(0x4176b70ull);
L_4176b70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x2au);
    c->x[30] = 0x4176b88ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176bb0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176bb8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176be0; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176bbc;
L_4176bb0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176bbc;
L_4176bb8:;
    g_ldst_x(c, 0x1aa268u);
L_4176bbc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176be0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176bf4ull; f_42bd54c(c);
    TAIL_CALL(f_4176bf4(c));
}
void f_4176bf4(Cpu *c) {
    FN_ENTER(0x4176bf4ull);
L_4176bf4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x2bu);
    c->x[30] = 0x4176c0cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176c34; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176c3c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176c64; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176c40;
L_4176c34:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176c40;
L_4176c3c:;
    g_ldst_x(c, 0x1aa268u);
L_4176c40:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176c64:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176c78ull; f_42bd54c(c);
    TAIL_CALL(f_4176c78(c));
}
void f_4176c78(Cpu *c) {
    FN_ENTER(0x4176c78ull);
L_4176c78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x2du);
    c->x[30] = 0x4176c90ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176cb8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176cc0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176ce8; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176cc4;
L_4176cb8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176cc4;
L_4176cc0:;
    g_ldst_x(c, 0x1aa268u);
L_4176cc4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176ce8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176cfcull; f_42bd54c(c);
    TAIL_CALL(f_4176cfc(c));
}
void f_4176cfc(Cpu *c) {
    FN_ENTER(0x4176cfcull);
L_4176cfc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x2eu);
    c->x[30] = 0x4176d14ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176d3c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176d44; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176d6c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176d48;
L_4176d3c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176d48;
L_4176d44:;
    g_ldst_x(c, 0x1aa268u);
L_4176d48:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176d6c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176d80ull; f_42bd54c(c);
    TAIL_CALL(f_4176d80(c));
}
void f_4176d80(Cpu *c) {
    FN_ENTER(0x4176d80ull);
L_4176d80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x2fu);
    c->x[30] = 0x4176d98ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176dc0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176dc8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176df0; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176dcc;
L_4176dc0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176dcc;
L_4176dc8:;
    g_ldst_x(c, 0x1aa268u);
L_4176dcc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176df0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176e04ull; f_42bd54c(c);
    TAIL_CALL(f_4176e04(c));
}
void f_4176e04(Cpu *c) {
    FN_ENTER(0x4176e04ull);
L_4176e04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x31u);
    c->x[30] = 0x4176e1cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176e44; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176e4c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176e74; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176e50;
L_4176e44:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176e50;
L_4176e4c:;
    g_ldst_x(c, 0x1aa268u);
L_4176e50:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176e74:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176e88ull; f_42bd54c(c);
    TAIL_CALL(f_4176e88(c));
}
void f_4176e88(Cpu *c) {
    FN_ENTER(0x4176e88ull);
L_4176e88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x32u);
    c->x[30] = 0x4176ea0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176ec8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176ed0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176ef8; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176ed4;
L_4176ec8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176ed4;
L_4176ed0:;
    g_ldst_x(c, 0x1aa268u);
L_4176ed4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176ef8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176f0cull; f_42bd54c(c);
    TAIL_CALL(f_4176f0c(c));
}
void f_4176f0c(Cpu *c) {
    FN_ENTER(0x4176f0cull);
L_4176f0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x33u);
    c->x[30] = 0x4176f24ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176f4c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176f54; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4176f7c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176f58;
L_4176f4c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176f58;
L_4176f54:;
    g_ldst_x(c, 0x1aa268u);
L_4176f58:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4176f7c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4176f90ull; f_42bd54c(c);
    TAIL_CALL(f_4176f90(c));
}
void f_4176f90(Cpu *c) {
    FN_ENTER(0x4176f90ull);
L_4176f90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x35u);
    c->x[30] = 0x4176fa8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4176fd0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4176fd8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177000; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4176fdc;
L_4176fd0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4176fdc;
L_4176fd8:;
    g_ldst_x(c, 0x1aa268u);
L_4176fdc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177000:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4177014ull; f_42bd54c(c);
    TAIL_CALL(f_4177014(c));
}
void f_4177014(Cpu *c) {
    FN_ENTER(0x4177014ull);
L_4177014:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x36u);
    c->x[30] = 0x417702cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4177054; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417705c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177084; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177060;
L_4177054:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177060;
L_417705c:;
    g_ldst_x(c, 0x1aa268u);
L_4177060:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177084:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4177098ull; f_42bd54c(c);
    TAIL_CALL(f_4177098(c));
}
void f_4177098(Cpu *c) {
    FN_ENTER(0x4177098ull);
L_4177098:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x37u);
    c->x[30] = 0x41770b0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41770d8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41770e0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177108; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41770e4;
L_41770d8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41770e4;
L_41770e0:;
    g_ldst_x(c, 0x1aa268u);
L_41770e4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177108:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417711cull; f_42bd54c(c);
    TAIL_CALL(f_417711c(c));
}
void f_417711c(Cpu *c) {
    FN_ENTER(0x417711cull);
L_417711c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x4177134ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417715c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4177164; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417718c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177168;
L_417715c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177168;
L_4177164:;
    g_ldst_x(c, 0x1aa268u);
L_4177168:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417718c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41771a0ull; f_42bd54c(c);
    TAIL_CALL(f_41771a0(c));
}
void f_41771a0(Cpu *c) {
    FN_ENTER(0x41771a0ull);
L_41771a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x39u);
    c->x[30] = 0x41771b8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41771e0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41771e8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177210; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41771ec;
L_41771e0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41771ec;
L_41771e8:;
    g_ldst_x(c, 0x1aa268u);
L_41771ec:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177210:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4177224ull; f_42bd54c(c);
    TAIL_CALL(f_4177224(c));
}
void f_4177224(Cpu *c) {
    FN_ENTER(0x4177224ull);
L_4177224:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x3au);
    c->x[30] = 0x417723cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4177264; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417726c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177294; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177270;
L_4177264:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177270;
L_417726c:;
    g_ldst_x(c, 0x1aa268u);
L_4177270:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177294:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41772a8ull; f_42bd54c(c);
    TAIL_CALL(f_41772a8(c));
}
void f_41772a8(Cpu *c) {
    FN_ENTER(0x41772a8ull);
L_41772a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x3cu);
    c->x[30] = 0x41772c0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41772e8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41772f0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177318; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41772f4;
L_41772e8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41772f4;
L_41772f0:;
    g_ldst_x(c, 0x1aa268u);
L_41772f4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177318:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417732cull; f_42bd54c(c);
    TAIL_CALL(f_417732c(c));
}
void f_417732c(Cpu *c) {
    FN_ENTER(0x417732cull);
L_417732c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x3du);
    c->x[30] = 0x4177344ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417736c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4177374; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417739c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177378;
L_417736c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177378;
L_4177374:;
    g_ldst_x(c, 0x1aa268u);
L_4177378:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417739c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41773b0ull; f_42bd54c(c);
    TAIL_CALL(f_41773b0(c));
}
void f_41773b0(Cpu *c) {
    FN_ENTER(0x41773b0ull);
L_41773b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x3eu);
    c->x[30] = 0x41773c8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41773f0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_41773f8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177420; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41773fc;
L_41773f0:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41773fc;
L_41773f8:;
    g_ldst_x(c, 0x1aa268u);
L_41773fc:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177420:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4177434ull; f_42bd54c(c);
    TAIL_CALL(f_4177434(c));
}
void f_4177434(Cpu *c) {
    FN_ENTER(0x4177434ull);
L_4177434:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x3fu);
    c->x[30] = 0x417744cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4177474; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417747c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41774a4; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177480;
L_4177474:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177480;
L_417747c:;
    g_ldst_x(c, 0x1aa268u);
L_4177480:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41774a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41774b8ull; f_42bd54c(c);
    TAIL_CALL(f_41774b8(c));
}
void f_41774b8(Cpu *c) {
    FN_ENTER(0x41774b8ull);
L_41774b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x41u);
    c->x[30] = 0x41774d0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_41774f8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4177500; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177528; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177504;
L_41774f8:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177504;
L_4177500:;
    g_ldst_x(c, 0x1aa268u);
L_4177504:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177528:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417753cull; f_42bd54c(c);
    TAIL_CALL(f_417753c(c));
}
void f_417753c(Cpu *c) {
    FN_ENTER(0x417753cull);
L_417753c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x42u);
    c->x[30] = 0x4177554ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417757c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4177584; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41775ac; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177588;
L_417757c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177588;
L_4177584:;
    g_ldst_x(c, 0x1aa268u);
L_4177588:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41775ac:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41775c0ull; f_42bd54c(c);
    TAIL_CALL(f_41775c0(c));
}
void f_41775c0(Cpu *c) {
    FN_ENTER(0x41775c0ull);
L_41775c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x43u);
    c->x[30] = 0x41775d8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4177600; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4177608; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177630; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417760c;
L_4177600:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417760c;
L_4177608:;
    g_ldst_x(c, 0x1aa268u);
L_417760c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177630:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4177644ull; f_42bd54c(c);
    TAIL_CALL(f_4177644(c));
}
void f_4177644(Cpu *c) {
    FN_ENTER(0x4177644ull);
L_4177644:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x44u);
    c->x[30] = 0x417765cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4177684; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417768c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41776b4; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177690;
L_4177684:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177690;
L_417768c:;
    g_ldst_x(c, 0x1aa268u);
L_4177690:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41776b4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41776c8ull; f_42bd54c(c);
    TAIL_CALL(f_41776c8(c));
}
void f_41776c8(Cpu *c) {
    FN_ENTER(0x41776c8ull);
L_41776c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x45u);
    c->x[30] = 0x41776e0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4177708; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4177710; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177738; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177714;
L_4177708:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177714;
L_4177710:;
    g_ldst_x(c, 0x1aa268u);
L_4177714:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177738:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417774cull; f_42bd54c(c);
    TAIL_CALL(f_417774c(c));
}
void f_417774c(Cpu *c) {
    FN_ENTER(0x417774cull);
L_417774c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x46u);
    c->x[30] = 0x4177764ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417778c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4177794; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41777bc; }
    g_ldst_x(c, 0x1a2268u);
    goto L_4177798;
L_417778c:;
    g_ldst_x(c, 0x1b2268u);
    goto L_4177798;
L_4177794:;
    g_ldst_x(c, 0x1aa268u);
L_4177798:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41777bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41777d0ull; f_42bd54c(c);
    TAIL_CALL(f_41777d0(c));
}
void f_41777d0(Cpu *c) {
    FN_ENTER(0x41777d0ull);
L_41777d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x47u);
    c->x[30] = 0x41777e8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4177810; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4177818; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4177840; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417781c;
L_4177810:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417781c;
L_4177818:;
    g_ldst_x(c, 0x1aa268u);
L_417781c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4177840:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4177854ull; f_42bd54c(c);
    TAIL_CALL(f_4177854(c));
}
void f_4177854(Cpu *c) {
    FN_ENTER(0x4177854ull);
L_4177854:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x417786cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_4177894; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417789c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41778c4; }
    g_ldst_x(c, 0x1a2268u);
    goto L_41778a0;
L_4177894:;
    g_ldst_x(c, 0x1b2268u);
    goto L_41778a0;
L_417789c:;
    g_ldst_x(c, 0x1aa268u);
L_41778a0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41778c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41778d8ull; f_42bd54c(c);
    TAIL_CALL(f_41778d8(c));
}
void f_41778d8(Cpu *c) {
    FN_ENTER(0x41778d8ull);
L_41778d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xbu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41778f4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x1050048u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint64_t)(c->x[20] + c->x[8]);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memcpy(c));
}
void f_417790c(Cpu *c) {
    FN_ENTER(0x417790cull);
L_417790c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4177928ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x1050048u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint64_t)(c->x[20] + c->x[8]);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memcpy(c));
}
void f_4177940(Cpu *c) {
    FN_ENTER(0x4177940ull);
L_4177940:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x14u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x417795cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    c->x[30] = 0x4177974ull; f_42c5c1c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c943c(c));
}
void f_4177984(Cpu *c) {
    FN_ENTER(0x4177984ull);
L_4177984:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x4au);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41779a0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    c->x[30] = 0x41779b8ull; f_42c5c1c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c943c(c));
}
void f_41779c8(Cpu *c) {
    FN_ENTER(0x41779c8ull);
L_41779c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41779d4ull; f_42c430c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41779e4(Cpu *c) {
    FN_ENTER(0x41779e4ull);
L_41779e4:;
    c->x[1] = (uint32_t)(0u | 0x60u);
    TAIL_CALL(f_42c2b9c(c));
}
