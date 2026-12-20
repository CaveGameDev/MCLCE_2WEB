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
void f_417b9c8(Cpu *c);
void f_417bf74(Cpu *c);
void f_417bff8(Cpu *c);
void f_417c07c(Cpu *c);
void f_417c100(Cpu *c);
void f_417c184(Cpu *c);
void f_417c208(Cpu *c);
void f_417c28c(Cpu *c);
void f_417c310(Cpu *c);
void f_417c394(Cpu *c);
void f_417c418(Cpu *c);
void f_417c49c(Cpu *c);
void f_417c520(Cpu *c);
void f_417c5a4(Cpu *c);
void f_417c68c(Cpu *c);
void f_417d0fc(Cpu *c);
void f_417d9d8(Cpu *c);
void f_417db4c(Cpu *c);
void f_417dcac(Cpu *c);
void f_417de2c(Cpu *c);
void f_417df9c(Cpu *c);
void f_417e0f8(Cpu *c);
void f_417e248(Cpu *c);
void f_417e3ac(Cpu *c);
void f_417e8d8(Cpu *c);
void f_417e9f8(Cpu *c);
void f_417ec00(Cpu *c);
void f_417ec80(Cpu *c);
void f_417ed00(Cpu *c);
void f_417ed80(Cpu *c);
void f_417eef0(Cpu *c);
void f_417ef70(Cpu *c);
void f_417f0a4(Cpu *c);
void f_417f130(Cpu *c);
void f_417f1d0(Cpu *c);
void f_417f2d0(Cpu *c);
void f_417f35c(Cpu *c);
void f_417f4b8(Cpu *c);
void f_417f7a8(Cpu *c);
void f_417f950(Cpu *c);
void f_417f98c(Cpu *c);
void f_417f9c8(Cpu *c);
void f_417fa2c(Cpu *c);
void f_417fc54(Cpu *c);
void f_417fd00(Cpu *c);
void f_417feb4(Cpu *c);
void f_4180018(Cpu *c);
void f_41801d8(Cpu *c);
void f_418022c(Cpu *c);
void f_4180280(Cpu *c);
void f_41803a4(Cpu *c);
void f_41804c8(Cpu *c);
void f_41805ec(Cpu *c);
void f_42bbe8c(Cpu *c);
void f_42bbfac(Cpu *c);
void f_42bc0ac(Cpu *c);
void f_42bc2cc(Cpu *c);
void f_42bc41c(Cpu *c);
void f_42bc43c(Cpu *c);
void f_42bc58c(Cpu *c);
void f_42bc74c(Cpu *c);
void f_42bc77c(Cpu *c);
void f_42bc82c(Cpu *c);
void f_42bc87c(Cpu *c);
void f_42bc88c(Cpu *c);
void f_42bc94c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcccc(Cpu *c);
void f_42bcffc(Cpu *c);
void f_42bd1ac(Cpu *c);
void f_42bd1dc(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd34c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd5cc(Cpu *c);
void f_42bd74c(Cpu *c);
void f_42bd78c(Cpu *c);
void f_42bd94c(Cpu *c);
void f_42bda0c(Cpu *c);
void f_42bdaac(Cpu *c);
void f_42bdb0c(Cpu *c);
void f_42bdd0c(Cpu *c);
void f_42bdd9c(Cpu *c);
void f_42bddbc(Cpu *c);
void f_42bde5c(Cpu *c);
void f_42be01c(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be13c(Cpu *c);
void f_42be16c(Cpu *c);
void f_42be21c(Cpu *c);
void f_42be34c(Cpu *c);
void f_42be38c(Cpu *c);
void f_42be48c(Cpu *c);
void f_42be55c(Cpu *c);
void f_42be57c(Cpu *c);
void f_42be5ac(Cpu *c);
void f_42be61c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be74c(Cpu *c);
void f_42be7ac(Cpu *c);
void f_42be99c(Cpu *c);
void f_42bea5c(Cpu *c);
void f_42beb9c(Cpu *c);
void f_42bebac(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bf15c(Cpu *c);
void f_42bf20c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf2ec(Cpu *c);
void f_42bf32c(Cpu *c);
void f_42bf4ec(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf60c(Cpu *c);
void f_42bf6dc(Cpu *c);
void f_42bf8ec(Cpu *c);
void f_42bf8fc(Cpu *c);
void f_42bf98c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfc8c(Cpu *c);
void f_42bfcac(Cpu *c);
void f_42c005c(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c026c(Cpu *c);
void f_42c028c(Cpu *c);
void f_42c038c(Cpu *c);
void f_42c03ec(Cpu *c);
void f_42c042c(Cpu *c);
void f_42c055c(Cpu *c);
void f_42c060c(Cpu *c);
void f_42c087c(Cpu *c);
void f_42c092c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c1c(Cpu *c);
void f_42c0c2c(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0c9c(Cpu *c);
void f_42c0fcc(Cpu *c);
void f_42c187c(Cpu *c);
void f_42c199c(Cpu *c);
void f_42c1a0c(Cpu *c);
void f_42c1b4c(Cpu *c);
void f_42c1dcc(Cpu *c);
void f_42c1e2c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c22cc(Cpu *c);
void f_42c232c(Cpu *c);
void f_42c246c(Cpu *c);
void f_42c248c(Cpu *c);
void f_42c24bc(Cpu *c);
void f_42c259c(Cpu *c);
void f_42c265c(Cpu *c);
void f_42c26cc(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c296c(Cpu *c);
void f_42c2a7c(Cpu *c);
void f_42c2b8c(Cpu *c);
void f_42c2b9c(Cpu *c);
void f_42c2c8c(Cpu *c);
void f_42c2cac(Cpu *c);
void f_42c2fcc(Cpu *c);
void f_42c303c(Cpu *c);
void f_42c326c(Cpu *c);
void f_42c336c(Cpu *c);
void f_42c342c(Cpu *c);
void f_42c348c(Cpu *c);
void f_42c349c(Cpu *c);
void f_42c374c(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c37dc(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3e6c(Cpu *c);
void f_42c3e9c(Cpu *c);
void f_42c411c(Cpu *c);
void f_42c438c(Cpu *c);
void f_42c461c(Cpu *c);
void f_42c485c(Cpu *c);
void f_42c49dc(Cpu *c);
void f_42c4c2c(Cpu *c);
void f_42c4c9c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4dac(Cpu *c);
void f_42c512c(Cpu *c);
void f_42c516c(Cpu *c);
void f_42c523c(Cpu *c);
void f_42c52cc(Cpu *c);
void f_42c53ec(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c55ec(Cpu *c);
void f_42c58ec(Cpu *c);
void f_42c597c(Cpu *c);
void f_42c59ac(Cpu *c);
void f_42c5c1c(Cpu *c);
void f_42c5d4c(Cpu *c);
void f_42c5fbc(Cpu *c);
void f_42c5fcc(Cpu *c);
void f_42c600c(Cpu *c);
void f_42c61fc(Cpu *c);
void f_42c622c(Cpu *c);
void f_42c626c(Cpu *c);
void f_42c661c(Cpu *c);
void f_42c667c(Cpu *c);
void f_42c66ec(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c69dc(Cpu *c);
void f_42c69fc(Cpu *c);
void f_42c6cec(Cpu *c);
void f_42c6cfc(Cpu *c);
void f_42c6d4c(Cpu *c);
void f_42c6e4c(Cpu *c);
void f_42c6e7c(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c706c(Cpu *c);
void f_42c709c(Cpu *c);
void f_42c70fc(Cpu *c);
void f_42c718c(Cpu *c);
void f_42c731c(Cpu *c);
void f_42c733c(Cpu *c);
void f_42c73ac(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c755c(Cpu *c);
void f_42c75dc(Cpu *c);
void f_42c785c(Cpu *c);
void f_42c78bc(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7a5c(Cpu *c);
void f_42c7bbc(Cpu *c);
void f_42c7f0c(Cpu *c);
void f_42c813c(Cpu *c);
void f_42c82fc(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c85fc(Cpu *c);
void f_42c872c(Cpu *c);
void f_42c889c(Cpu *c);
void f_42c8b7c(Cpu *c);
void f_42c8b8c(Cpu *c);
void f_42c8d8c(Cpu *c);
void f_42c8dbc(Cpu *c);
void f_42c8eac(Cpu *c);
void f_42c8ebc(Cpu *c);
void f_42c920c(Cpu *c);
void f_42c922c(Cpu *c);
void f_42c92bc(Cpu *c);
void f_42c930c(Cpu *c);
void f_42c943c(Cpu *c);
void f_42c94cc(Cpu *c);
void f_42c958c(Cpu *c);
void f_42c96ac(Cpu *c);
void f_42c989c(Cpu *c);
void f_42c9bcc(Cpu *c);
void f_42ca31c(Cpu *c);
void f_42ca40c(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca64c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca7dc(Cpu *c);
void f_42ca91c(Cpu *c);
void f_42caddc(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42caf3c(Cpu *c);
void f_42cb06c(Cpu *c);
void f_42cb1ec(Cpu *c);
void f_42cb21c(Cpu *c);
void f_42cb22c(Cpu *c);
void f_42cb42c(Cpu *c);
void f_42cb6cc(Cpu *c);
void f_42cb77c(Cpu *c);
void f_42cbb2c(Cpu *c);
void f_42cbcfc(Cpu *c);
void f_42cbd1c(Cpu *c);
void f_42cbd6c(Cpu *c);
void f_42cbedc(Cpu *c);
void f_42cbf1c(Cpu *c);
void f_42cc05c(Cpu *c);
void f_42cc2dc(Cpu *c);
void f_42cc3bc(Cpu *c);
void f_42cc3cc(Cpu *c);
void f_42cc3ec(Cpu *c);
void f_42cc47c(Cpu *c);
void f_42cc64c(Cpu *c);
void f_42cc6fc(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42ccb1c(Cpu *c);
void f_42ccdac(Cpu *c);
void f_42ccddc(Cpu *c);
void f_42ccf7c(Cpu *c);
void f_42cd23c(Cpu *c);
void f_42cd31c(Cpu *c);
void f_42cd32c(Cpu *c);
void f_42cd37c(Cpu *c);
void f_42cd5bc(Cpu *c);
void f_42cdd2c(Cpu *c);
void f_42cdedc(Cpu *c);
void f_42cdf3c(Cpu *c);
void f_42cdf7c(Cpu *c);
void f_42cdfdc(Cpu *c);
void f_42ce42c(Cpu *c);
void f_42ce47c(Cpu *c);
void f_42ce4ac(Cpu *c);
void f_42ce5dc(Cpu *c);
void f_417a1d0(Cpu *c) {
    FN_ENTER(0x417a1d0ull);
L_417a1d0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a1e0(Cpu *c) {
    FN_ENTER(0x417a1e0ull);
L_417a1e0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a1f0(Cpu *c) {
    FN_ENTER(0x417a1f0ull);
L_417a1f0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a200(Cpu *c) {
    FN_ENTER(0x417a200ull);
L_417a200:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a210(Cpu *c) {
    FN_ENTER(0x417a210ull);
L_417a210:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a220(Cpu *c) {
    FN_ENTER(0x417a220ull);
L_417a220:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a230(Cpu *c) {
    FN_ENTER(0x417a230ull);
L_417a230:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a240(Cpu *c) {
    FN_ENTER(0x417a240ull);
L_417a240:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a250(Cpu *c) {
    FN_ENTER(0x417a250ull);
L_417a250:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0xeu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a260(Cpu *c) {
    FN_ENTER(0x417a260ull);
L_417a260:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a270(Cpu *c) {
    FN_ENTER(0x417a270ull);
L_417a270:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a280(Cpu *c) {
    FN_ENTER(0x417a280ull);
L_417a280:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x11u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a290(Cpu *c) {
    FN_ENTER(0x417a290ull);
L_417a290:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x12u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a2a0(Cpu *c) {
    FN_ENTER(0x417a2a0ull);
L_417a2a0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x15u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a2b0(Cpu *c) {
    FN_ENTER(0x417a2b0ull);
L_417a2b0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x16u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a2c0(Cpu *c) {
    FN_ENTER(0x417a2c0ull);
L_417a2c0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x17u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a2d0(Cpu *c) {
    FN_ENTER(0x417a2d0ull);
L_417a2d0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a2e0(Cpu *c) {
    FN_ENTER(0x417a2e0ull);
L_417a2e0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x19u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a2f0(Cpu *c) {
    FN_ENTER(0x417a2f0ull);
L_417a2f0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x1au);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a300(Cpu *c) {
    FN_ENTER(0x417a300ull);
L_417a300:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x1bu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a310(Cpu *c) {
    FN_ENTER(0x417a310ull);
L_417a310:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a320(Cpu *c) {
    FN_ENTER(0x417a320ull);
L_417a320:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x1du);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a330(Cpu *c) {
    FN_ENTER(0x417a330ull);
L_417a330:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a340(Cpu *c) {
    FN_ENTER(0x417a340ull);
L_417a340:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a350(Cpu *c) {
    FN_ENTER(0x417a350ull);
L_417a350:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x21u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a360(Cpu *c) {
    FN_ENTER(0x417a360ull);
L_417a360:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x22u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a370(Cpu *c) {
    FN_ENTER(0x417a370ull);
L_417a370:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x23u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a380(Cpu *c) {
    FN_ENTER(0x417a380ull);
L_417a380:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x24u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a390(Cpu *c) {
    FN_ENTER(0x417a390ull);
L_417a390:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x25u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a3a0(Cpu *c) {
    FN_ENTER(0x417a3a0ull);
L_417a3a0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x26u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a3b0(Cpu *c) {
    FN_ENTER(0x417a3b0ull);
L_417a3b0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a3c0(Cpu *c) {
    FN_ENTER(0x417a3c0ull);
L_417a3c0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x29u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a3d0(Cpu *c) {
    FN_ENTER(0x417a3d0ull);
L_417a3d0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x2au);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a3e0(Cpu *c) {
    FN_ENTER(0x417a3e0ull);
L_417a3e0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x2bu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a3f0(Cpu *c) {
    FN_ENTER(0x417a3f0ull);
L_417a3f0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x2du);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a400(Cpu *c) {
    FN_ENTER(0x417a400ull);
L_417a400:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x2eu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a410(Cpu *c) {
    FN_ENTER(0x417a410ull);
L_417a410:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x2fu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a420(Cpu *c) {
    FN_ENTER(0x417a420ull);
L_417a420:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x31u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a430(Cpu *c) {
    FN_ENTER(0x417a430ull);
L_417a430:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x32u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a440(Cpu *c) {
    FN_ENTER(0x417a440ull);
L_417a440:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x33u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a450(Cpu *c) {
    FN_ENTER(0x417a450ull);
L_417a450:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x35u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a460(Cpu *c) {
    FN_ENTER(0x417a460ull);
L_417a460:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x36u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a470(Cpu *c) {
    FN_ENTER(0x417a470ull);
L_417a470:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x37u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a480(Cpu *c) {
    FN_ENTER(0x417a480ull);
L_417a480:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a490(Cpu *c) {
    FN_ENTER(0x417a490ull);
L_417a490:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x39u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a4a0(Cpu *c) {
    FN_ENTER(0x417a4a0ull);
L_417a4a0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x3au);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a4b0(Cpu *c) {
    FN_ENTER(0x417a4b0ull);
L_417a4b0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x3cu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a4c0(Cpu *c) {
    FN_ENTER(0x417a4c0ull);
L_417a4c0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x3du);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a4d0(Cpu *c) {
    FN_ENTER(0x417a4d0ull);
L_417a4d0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x3eu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a4e0(Cpu *c) {
    FN_ENTER(0x417a4e0ull);
L_417a4e0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x3fu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a4f0(Cpu *c) {
    FN_ENTER(0x417a4f0ull);
L_417a4f0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x41u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a500(Cpu *c) {
    FN_ENTER(0x417a500ull);
L_417a500:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x42u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a510(Cpu *c) {
    FN_ENTER(0x417a510ull);
L_417a510:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x43u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a520(Cpu *c) {
    FN_ENTER(0x417a520ull);
L_417a520:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x44u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a530(Cpu *c) {
    FN_ENTER(0x417a530ull);
L_417a530:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x45u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a540(Cpu *c) {
    FN_ENTER(0x417a540ull);
L_417a540:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x46u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a550(Cpu *c) {
    FN_ENTER(0x417a550ull);
L_417a550:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a560(Cpu *c) {
    FN_ENTER(0x417a560ull);
L_417a560:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x48u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a570(Cpu *c) {
    FN_ENTER(0x417a570ull);
L_417a570:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x5u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a580(Cpu *c) {
    FN_ENTER(0x417a580ull);
L_417a580:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a590(Cpu *c) {
    FN_ENTER(0x417a590ull);
L_417a590:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0xdu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a5a0(Cpu *c) {
    FN_ENTER(0x417a5a0ull);
L_417a5a0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x13u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a5b0(Cpu *c) {
    FN_ENTER(0x417a5b0ull);
L_417a5b0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a5c0(Cpu *c) {
    FN_ENTER(0x417a5c0ull);
L_417a5c0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x27u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a5d0(Cpu *c) {
    FN_ENTER(0x417a5d0ull);
L_417a5d0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x2cu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a5e0(Cpu *c) {
    FN_ENTER(0x417a5e0ull);
L_417a5e0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a5f0(Cpu *c) {
    FN_ENTER(0x417a5f0ull);
L_417a5f0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x34u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a600(Cpu *c) {
    FN_ENTER(0x417a600ull);
L_417a600:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x3bu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a610(Cpu *c) {
    FN_ENTER(0x417a610ull);
L_417a610:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x40u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a620(Cpu *c) {
    FN_ENTER(0x417a620ull);
L_417a620:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x49u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a630(Cpu *c) {
    FN_ENTER(0x417a630ull);
L_417a630:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x4bu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a640(Cpu *c) {
    FN_ENTER(0x417a640ull);
L_417a640:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x14u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x417a65cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd94c(c));
}
void f_417a67c(Cpu *c) {
    FN_ENTER(0x417a67cull);
L_417a67c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x4au);
    g_mov64(c, 0x33u);
    c->x[30] = 0x417a698ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd94c(c));
}
void f_417a6b8(Cpu *c) {
    FN_ENTER(0x417a6b8ull);
L_417a6b8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x9u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_417c5a4(c));
}
void f_417a6c8(Cpu *c) {
    FN_ENTER(0x417a6c8ull);
L_417a6c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x417a6e4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x1050048u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memcpy(c));
}
void f_417a6fc(Cpu *c) {
    FN_ENTER(0x417a6fcull);
L_417a6fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xbu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x417a718ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x1050048u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memcpy(c));
}
void f_417a730(Cpu *c) {
    FN_ENTER(0x417a730ull);
L_417a730:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x41u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417a758ull; f_42bc0ac(c);
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x417a760ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417a788; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417a790; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417a794;
L_417a788:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417a794;
L_417a790:;
    g_ldst_x(c, 0x1aa288u);
L_417a794:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417a7b4ull; f_42bcffc(c);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x417a7bcull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417a7e4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417a7ec; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417a7f0;
L_417a7e4:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417a7f0;
L_417a7ec:;
    g_ldst_x(c, 0x1aa288u);
L_417a7f0:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417a810ull; f_42c53ec(c);
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x417a818ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417a840; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417a848; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417a84c;
L_417a840:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417a84c;
L_417a848:;
    g_ldst_x(c, 0x1aa288u);
L_417a84c:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417a86cull; f_42bf60c(c);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x417a874ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417a89c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417a8a4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417a8a8;
L_417a89c:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417a8a8;
L_417a8a4:;
    g_ldst_x(c, 0x1aa288u);
L_417a8a8:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417a8c8ull; f_42cd5bc(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x417a8d0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417a8f8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417a900; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417a904;
L_417a8f8:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417a904;
L_417a900:;
    g_ldst_x(c, 0x1aa288u);
L_417a904:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417a924ull; f_42c4dac(c);
    c->x[0] = (uint32_t)(0x1au);
    c->x[30] = 0x417a92cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417a954; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417a95c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417a960;
L_417a954:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417a960;
L_417a95c:;
    g_ldst_x(c, 0x1aa288u);
L_417a960:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417a980ull; f_42ce47c(c);
    c->x[0] = (uint32_t)(0x1bu);
    c->x[30] = 0x417a988ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417a9b0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417a9b8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417a9bc;
L_417a9b0:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417a9bc;
L_417a9b8:;
    g_ldst_x(c, 0x1aa288u);
L_417a9bc:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417a9dcull; f_42c0c1c(c);
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x417a9e4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417aa0c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417aa14; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417aa18;
L_417aa0c:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417aa18;
L_417aa14:;
    g_ldst_x(c, 0x1aa288u);
L_417aa18:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417aa38ull; f_42bdd9c(c);
    c->x[0] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x417aa40ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417aa68; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417aa70; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417aa74;
L_417aa68:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417aa74;
L_417aa70:;
    g_ldst_x(c, 0x1aa288u);
L_417aa74:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417aa94ull; f_42c232c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x417aa9cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417aac4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417aacc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417aad0;
L_417aac4:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417aad0;
L_417aacc:;
    g_ldst_x(c, 0x1aa288u);
L_417aad0:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417aaf0ull; f_42c6cec(c);
    c->x[0] = (uint32_t)(0x22u);
    c->x[30] = 0x417aaf8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417ab20; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417ab28; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417ab2c;
L_417ab20:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417ab2c;
L_417ab28:;
    g_ldst_x(c, 0x1aa288u);
L_417ab2c:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417ab4cull; f_42caf3c(c);
    c->x[0] = (uint32_t)(0x23u);
    c->x[30] = 0x417ab54ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417ab7c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417ab84; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417ab88;
L_417ab7c:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417ab88;
L_417ab84:;
    g_ldst_x(c, 0x1aa288u);
L_417ab88:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417aba8ull; f_42c6cfc(c);
    c->x[0] = (uint32_t)(0x24u);
    c->x[30] = 0x417abb0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417abd8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417abe0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417abe4;
L_417abd8:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417abe4;
L_417abe0:;
    g_ldst_x(c, 0x1aa288u);
L_417abe4:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417ac04ull; f_42cdd2c(c);
    c->x[0] = (uint32_t)(0x25u);
    c->x[30] = 0x417ac0cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417ac34; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417ac3c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417ac40;
L_417ac34:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417ac40;
L_417ac3c:;
    g_ldst_x(c, 0x1aa288u);
L_417ac40:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417ac60ull; f_42bf6dc(c);
    c->x[0] = (uint32_t)(0x26u);
    c->x[30] = 0x417ac68ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417ac90; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417ac98; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417ac9c;
L_417ac90:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417ac9c;
L_417ac98:;
    g_ldst_x(c, 0x1aa288u);
L_417ac9c:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417acbcull; f_42ca31c(c);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x417acc4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417acec; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417acf4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417acf8;
L_417acec:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417acf8;
L_417acf4:;
    g_ldst_x(c, 0x1aa288u);
L_417acf8:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417ad18ull; f_42bd74c(c);
    c->x[0] = (uint32_t)(0x2au);
    c->x[30] = 0x417ad20ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417ad48; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417ad50; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417ad54;
L_417ad48:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417ad54;
L_417ad50:;
    g_ldst_x(c, 0x1aa288u);
L_417ad54:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417ad74ull; f_42c52cc(c);
    c->x[0] = (uint32_t)(0x2bu);
    c->x[30] = 0x417ad7cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417ada4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417adac; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417adb0;
L_417ada4:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417adb0;
L_417adac:;
    g_ldst_x(c, 0x1aa288u);
L_417adb0:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417add0ull; f_42ca40c(c);
    c->x[0] = (uint32_t)(0x2du);
    c->x[30] = 0x417add8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417ae00; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417ae08; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417ae0c;
L_417ae00:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417ae0c;
L_417ae08:;
    g_ldst_x(c, 0x1aa288u);
L_417ae0c:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417ae2cull; f_42bf2ec(c);
    c->x[0] = (uint32_t)(0x2eu);
    c->x[30] = 0x417ae34ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417ae5c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417ae64; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417ae68;
L_417ae5c:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417ae68;
L_417ae64:;
    g_ldst_x(c, 0x1aa288u);
L_417ae68:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417ae88ull; f_42c038c(c);
    c->x[0] = (uint32_t)(0x2fu);
    c->x[30] = 0x417ae90ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417aeb8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417aec0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417aec4;
L_417aeb8:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417aec4;
L_417aec0:;
    g_ldst_x(c, 0x1aa288u);
L_417aec4:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417aee4ull; f_42bda0c(c);
    c->x[0] = (uint32_t)(0x31u);
    c->x[30] = 0x417aeecull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417af14; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417af1c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417af20;
L_417af14:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417af20;
L_417af1c:;
    g_ldst_x(c, 0x1aa288u);
L_417af20:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417af40ull; f_42c70fc(c);
    c->x[0] = (uint32_t)(0x32u);
    c->x[30] = 0x417af48ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417af70; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417af78; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417af7c;
L_417af70:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417af7c;
L_417af78:;
    g_ldst_x(c, 0x1aa288u);
L_417af7c:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417af9cull; f_42c6d4c(c);
    c->x[0] = (uint32_t)(0x33u);
    c->x[30] = 0x417afa4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417afcc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417afd4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417afd8;
L_417afcc:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417afd8;
L_417afd4:;
    g_ldst_x(c, 0x1aa288u);
L_417afd8:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417aff8ull; f_42bf98c(c);
    c->x[0] = (uint32_t)(0x35u);
    c->x[30] = 0x417b000ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b028; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b030; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b034;
L_417b028:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b034;
L_417b030:;
    g_ldst_x(c, 0x1aa288u);
L_417b034:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b054ull; f_42cc3cc(c);
    c->x[0] = (uint32_t)(0x37u);
    c->x[30] = 0x417b05cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b084; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b08c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b090;
L_417b084:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b090;
L_417b08c:;
    g_ldst_x(c, 0x1aa288u);
L_417b090:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b0b0ull; f_42ce42c(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x417b0b8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b0e0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b0e8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b0ec;
L_417b0e0:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b0ec;
L_417b0e8:;
    g_ldst_x(c, 0x1aa288u);
L_417b0ec:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b10cull; f_42c060c(c);
    c->x[0] = (uint32_t)(0x39u);
    c->x[30] = 0x417b114ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b13c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b144; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b148;
L_417b13c:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b148;
L_417b144:;
    g_ldst_x(c, 0x1aa288u);
L_417b148:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b168ull; f_42bd1ac(c);
    c->x[0] = (uint32_t)(0x3au);
    c->x[30] = 0x417b170ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b198; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b1a0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b1a4;
L_417b198:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b1a4;
L_417b1a0:;
    g_ldst_x(c, 0x1aa288u);
L_417b1a4:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b1c4ull; f_42cb77c(c);
    c->x[0] = (uint32_t)(0u | 0x3cu);
    c->x[30] = 0x417b1ccull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b1f4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b1fc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b200;
L_417b1f4:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b200;
L_417b1fc:;
    g_ldst_x(c, 0x1aa288u);
L_417b200:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b220ull; f_42cb1ec(c);
    c->x[0] = (uint32_t)(0u | 0x3eu);
    c->x[30] = 0x417b228ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b250; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b258; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b25c;
L_417b250:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b25c;
L_417b258:;
    g_ldst_x(c, 0x1aa288u);
L_417b25c:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b27cull; f_42c342c(c);
    c->x[0] = (uint32_t)(0u | 0x3fu);
    c->x[30] = 0x417b284ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b2ac; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b2b4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b2b8;
L_417b2ac:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b2b8;
L_417b2b4:;
    g_ldst_x(c, 0x1aa288u);
L_417b2b8:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b2d8ull; f_42c349c(c);
    c->x[0] = (uint32_t)(0x43u);
    c->x[30] = 0x417b2e0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b308; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b310; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b314;
L_417b308:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b314;
L_417b310:;
    g_ldst_x(c, 0x1aa288u);
L_417b314:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b334ull; f_42c85fc(c);
    c->x[0] = (uint32_t)(0x44u);
    c->x[30] = 0x417b33cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b364; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b36c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b370;
L_417b364:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b370;
L_417b36c:;
    g_ldst_x(c, 0x1aa288u);
L_417b370:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b390ull; f_42cdf3c(c);
    c->x[0] = (uint32_t)(0x45u);
    c->x[30] = 0x417b398ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b3c0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b3c8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b3cc;
L_417b3c0:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b3cc;
L_417b3c8:;
    g_ldst_x(c, 0x1aa288u);
L_417b3cc:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b3ecull; f_42c872c(c);
    c->x[0] = (uint32_t)(0x46u);
    c->x[30] = 0x417b3f4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b41c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b424; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b428;
L_417b41c:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b428;
L_417b424:;
    g_ldst_x(c, 0x1aa288u);
L_417b428:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b448ull; f_42c49dc(c);
    c->x[0] = (uint32_t)(0x47u);
    c->x[30] = 0x417b450ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b478; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b480; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b484;
L_417b478:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b484;
L_417b480:;
    g_ldst_x(c, 0x1aa288u);
L_417b484:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b4a4ull; f_42bf8ec(c);
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x417b4acull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b4d4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b4dc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b4e0;
L_417b4d4:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b4e0;
L_417b4dc:;
    g_ldst_x(c, 0x1aa288u);
L_417b4e0:;
    g_ldp32_d(c, 0x90149u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b500ull; f_42c24bc(c);
    c->x[0] = (uint32_t)(0x16u);
    c->x[30] = 0x417b508ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b530; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b538; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b53c;
L_417b530:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b53c;
L_417b538:;
    g_ldst_x(c, 0x1aa288u);
L_417b53c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    g_csel(c, 0x5abe8u);
    g_addsub_is(c, 0xfe95fu);
    c->x[9] = (uint32_t)(0u | 0x7fu);
    g_csel(c, 0x62121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b570ull; f_42c5fbc(c);
    c->x[0] = (uint32_t)(0x15u);
    c->x[30] = 0x417b578ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b5a0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b5a8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b5ac;
L_417b5a0:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b5ac;
L_417b5a8:;
    g_ldst_x(c, 0x1aa288u);
L_417b5ac:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    g_csel(c, 0x5abe8u);
    g_addsub_is(c, 0xfe95fu);
    c->x[9] = (uint32_t)(0u | 0x7fu);
    g_csel(c, 0x62121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b5e0ull; f_42be21c(c);
    c->x[0] = (uint32_t)(0x41u);
    c->x[30] = 0x417b5e8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b610; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b618; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b61c;
L_417b610:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b61c;
L_417b618:;
    g_ldst_x(c, 0x1aa288u);
L_417b61c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b638ull; f_42c296c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b644ull; f_42c516c(c);
    c->x[0] = (uint32_t)(0x19u);
    c->x[30] = 0x417b64cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b674; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b67c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b680;
L_417b674:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b680;
L_417b67c:;
    g_ldst_x(c, 0x1aa288u);
L_417b680:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b69cull; f_42c26cc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b6a8ull; f_42c37dc(c);
    c->x[0] = (uint32_t)(0x1du);
    c->x[30] = 0x417b6b0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b6d8; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b6e0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b6e4;
L_417b6d8:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b6e4;
L_417b6e0:;
    g_ldst_x(c, 0x1aa288u);
L_417b6e4:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b700ull; f_42c61fc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b70cull; f_42c930c(c);
    c->x[0] = (uint32_t)(0x21u);
    c->x[30] = 0x417b714ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b73c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b744; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b748;
L_417b73c:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b748;
L_417b744:;
    g_ldst_x(c, 0x1aa288u);
L_417b748:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b764ull; f_42bea5c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b770ull; f_42cd37c(c);
    c->x[0] = (uint32_t)(0x29u);
    c->x[30] = 0x417b778ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b7a0; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b7a8; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b7ac;
L_417b7a0:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b7ac;
L_417b7a8:;
    g_ldst_x(c, 0x1aa288u);
L_417b7ac:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b7c8ull; f_42c61fc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b7d4ull; f_42bf32c(c);
    c->x[0] = (uint32_t)(0x36u);
    c->x[30] = 0x417b7dcull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b804; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b80c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b810;
L_417b804:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b810;
L_417b80c:;
    g_ldst_x(c, 0x1aa288u);
L_417b810:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b82cull; f_42c7bbc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b838ull; f_42cbcfc(c);
    c->x[0] = (uint32_t)(0x3du);
    c->x[30] = 0x417b840ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b868; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b870; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b874;
L_417b868:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b874;
L_417b870:;
    g_ldst_x(c, 0x1aa288u);
L_417b874:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b890ull; f_42c61fc(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b89cull; f_42cc3ec(c);
    c->x[0] = (uint32_t)(0x42u);
    c->x[30] = 0x417b8a4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b8cc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b8d4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b8d8;
L_417b8cc:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b8d8;
L_417b8d4:;
    g_ldst_x(c, 0x1aa288u);
L_417b8d8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x417b8f4ull; f_42cbd1c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b900ull; f_42c092c(c);
    c->x[0] = (uint32_t)(0x14u);
    c->x[30] = 0x417b908ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    g_addi64(c, 0x83e0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    c->x[30] = 0x417b920ull; f_42c5c1c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417b928ull; f_42c943c(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x417b930ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417b958; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417b960; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417b9b4; }
    g_ldst_x(c, 0x1a2288u);
    goto L_417b964;
L_417b958:;
    g_ldst_x(c, 0x1b2288u);
    goto L_417b964;
L_417b960:;
    g_ldst_x(c, 0x1aa288u);
L_417b964:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_417b988; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417b988ull; f_42bfcac(c);
L_417b988:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b994ull; f_42bddbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b99cull; f_42be99c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417b9a4ull; f_42c731c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_417b9b4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417b9c8ull; f_42bd54c(c);
    TAIL_CALL(f_417b9c8(c));
}
void f_417b9c8(Cpu *c) {
    FN_ENTER(0x417b9c8ull);
L_417b9c8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x417b9e8ull; f_42c667c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417b9f0ull; f_42c622c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417ba00ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417ba08ull; f_42cc2dc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417ba18ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417ba20ull; f_42cc64c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417ba30ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417ba38ull; f_42c718c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x11u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417ba48ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417ba50ull; f_42cd23c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417ba60ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417ba68ull; f_42c2c8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x1au);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417ba78ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417ba80ull; f_42c187c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x1bu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417ba90ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417ba98ull; f_42bdaac(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417baa8ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bab0ull; f_42c706c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bac0ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bac8ull; f_42bf4ec(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bad8ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bae0ull; f_42be57c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x22u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417baf0ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417baf8ull; f_42c411c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x23u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bb08ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bb10ull; f_42c523c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x24u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bb20ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bb28ull; f_42c8d8c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x25u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bb38ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bb40ull; f_42c66ec(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x26u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bb50ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bb58ull; f_42c7a5c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x28u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bb68ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bb70ull; f_42bf8fc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x2au);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bb80ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bb88ull; f_42c82fc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x2bu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bb98ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bba0ull; f_42c69dc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x2du);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bbb0ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bbb8ull; f_42be5ac(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x2eu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bbc8ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bbd0ull; f_42c8dbc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x2fu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bbe0ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bbe8ull; f_42c733c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x31u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bbf8ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bc00ull; f_42bc41c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x32u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bc10ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bc18ull; f_42c042c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x33u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bc28ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bc30ull; f_42c626c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x35u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bc40ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bc48ull; f_42c69fc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x37u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bc58ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bc60ull; f_42c600c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bc70ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bc78ull; f_42be74c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x39u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bc88ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bc90ull; f_42c336c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x3au);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bca0ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bca8ull; f_42c461c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x3cu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bcb8ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bcc0ull; f_42c005c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x3eu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bcd0ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bcd8ull; f_42bdb0c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x3fu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bce8ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bcf0ull; f_42c661c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x43u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bd00ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bd08ull; f_42bdd0c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x44u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bd18ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bd20ull; f_42cdf7c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x45u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bd30ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bd38ull; f_42bd5cc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x46u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bd48ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bd50ull; f_42cdfdc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x47u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bd60ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bd68ull; f_42be16c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x48u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bd78ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bd80ull; f_42c92bc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x583e8u);
    g_addsub_is(c, 0x10081fu);
    c->x[21] = (uint32_t)(0u | 0x80u);
    g_csel(c, 0x622a2u);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bda0ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bda8ull; f_42c96ac(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x583e8u);
    g_addsub_is(c, 0x10081fu);
    g_csel(c, 0x622a2u);
    c->x[1] = (uint32_t)(0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bdc4ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bdccull; f_42bc94c(c);
    c->x[30] = 0x417bdd0ull; f_42cbb2c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x41u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bde0ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417bde8ull; f_42c265c(c);
    c->x[30] = 0x417bdecull; f_42bc74c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x19u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bdfcull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417be04ull; f_42ca91c(c);
    c->x[30] = 0x417be08ull; f_42cbedc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x1du);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417be18ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417be20ull; f_42c348c(c);
    c->x[30] = 0x417be24ull; f_42c889c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x21u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417be34ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417be3cull; f_42c920c(c);
    c->x[30] = 0x417be40ull; f_42cbedc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x29u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417be50ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417be58ull; f_42c3e6c(c);
    c->x[30] = 0x417be5cull; f_42c0fcc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x36u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417be6cull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417be74ull; f_42c75dc(c);
    c->x[30] = 0x417be78ull; f_42cbedc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x3du);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417be88ull; f_417c5a4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417be90ull; f_42bc77c(c);
    c->x[30] = 0x417be94ull; f_42caddc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x42u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bea4ull; f_417c5a4(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417beb0ull; f_42c246c(c);
    c->x[0] = (uint32_t)(0x14u);
    c->x[30] = 0x417beb8ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x417bed0ull; f_42bd94c(c);
    c->x[1] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417bedcull; f_42c2b9c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_417bef0(Cpu *c) {
    FN_ENTER(0x417bef0ull);
L_417bef0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[30] = 0x417bf08ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417bf30; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417bf38; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417bf60; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417bf3c;
L_417bf30:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417bf3c;
L_417bf38:;
    g_ldst_x(c, 0x1aa268u);
L_417bf3c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417bf60:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417bf74ull; f_42bd54c(c);
    TAIL_CALL(f_417bf74(c));
}
void f_417bf74(Cpu *c) {
    FN_ENTER(0x417bf74ull);
L_417bf74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0xau);
    c->x[30] = 0x417bf8cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417bfb4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417bfbc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417bfe4; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417bfc0;
L_417bfb4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417bfc0;
L_417bfbc:;
    g_ldst_x(c, 0x1aa268u);
L_417bfc0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417bfe4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417bff8ull; f_42bd54c(c);
    TAIL_CALL(f_417bff8(c));
}
void f_417bff8(Cpu *c) {
    FN_ENTER(0x417bff8ull);
L_417bff8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0xdu);
    c->x[30] = 0x417c010ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c038; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c040; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c068; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c044;
L_417c038:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c044;
L_417c040:;
    g_ldst_x(c, 0x1aa268u);
L_417c044:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c068:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c07cull; f_42bd54c(c);
    TAIL_CALL(f_417c07c(c));
}
void f_417c07c(Cpu *c) {
    FN_ENTER(0x417c07cull);
L_417c07c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x13u);
    c->x[30] = 0x417c094ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c0bc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c0c4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c0ec; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c0c8;
L_417c0bc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c0c8;
L_417c0c4:;
    g_ldst_x(c, 0x1aa268u);
L_417c0c8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c0ec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c100ull; f_42bd54c(c);
    TAIL_CALL(f_417c100(c));
}
void f_417c100(Cpu *c) {
    FN_ENTER(0x417c100ull);
L_417c100:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x417c118ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c140; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c148; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c170; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c14c;
L_417c140:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c14c;
L_417c148:;
    g_ldst_x(c, 0x1aa268u);
L_417c14c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c170:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c184ull; f_42bd54c(c);
    TAIL_CALL(f_417c184(c));
}
void f_417c184(Cpu *c) {
    FN_ENTER(0x417c184ull);
L_417c184:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x27u);
    c->x[30] = 0x417c19cull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c1c4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c1cc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c1f4; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c1d0;
L_417c1c4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c1d0;
L_417c1cc:;
    g_ldst_x(c, 0x1aa268u);
L_417c1d0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c1f4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c208ull; f_42bd54c(c);
    TAIL_CALL(f_417c208(c));
}
void f_417c208(Cpu *c) {
    FN_ENTER(0x417c208ull);
L_417c208:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x2cu);
    c->x[30] = 0x417c220ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c248; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c250; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c278; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c254;
L_417c248:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c254;
L_417c250:;
    g_ldst_x(c, 0x1aa268u);
L_417c254:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c278:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c28cull; f_42bd54c(c);
    TAIL_CALL(f_417c28c(c));
}
void f_417c28c(Cpu *c) {
    FN_ENTER(0x417c28cull);
L_417c28c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x417c2a4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c2cc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c2d4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c2fc; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c2d8;
L_417c2cc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c2d8;
L_417c2d4:;
    g_ldst_x(c, 0x1aa268u);
L_417c2d8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c2fc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c310ull; f_42bd54c(c);
    TAIL_CALL(f_417c310(c));
}
void f_417c310(Cpu *c) {
    FN_ENTER(0x417c310ull);
L_417c310:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x34u);
    c->x[30] = 0x417c328ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c350; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c358; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c380; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c35c;
L_417c350:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c35c;
L_417c358:;
    g_ldst_x(c, 0x1aa268u);
L_417c35c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c380:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c394ull; f_42bd54c(c);
    TAIL_CALL(f_417c394(c));
}
void f_417c394(Cpu *c) {
    FN_ENTER(0x417c394ull);
L_417c394:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x3bu);
    c->x[30] = 0x417c3acull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c3d4; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c3dc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c404; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c3e0;
L_417c3d4:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c3e0;
L_417c3dc:;
    g_ldst_x(c, 0x1aa268u);
L_417c3e0:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c404:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c418ull; f_42bd54c(c);
    TAIL_CALL(f_417c418(c));
}
void f_417c418(Cpu *c) {
    FN_ENTER(0x417c418ull);
L_417c418:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x417c430ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c458; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c460; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c488; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c464;
L_417c458:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c464;
L_417c460:;
    g_ldst_x(c, 0x1aa268u);
L_417c464:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c488:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c49cull; f_42bd54c(c);
    TAIL_CALL(f_417c49c(c));
}
void f_417c49c(Cpu *c) {
    FN_ENTER(0x417c49cull);
L_417c49c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x49u);
    c->x[30] = 0x417c4b4ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c4dc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c4e4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c50c; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c4e8;
L_417c4dc:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c4e8;
L_417c4e4:;
    g_ldst_x(c, 0x1aa268u);
L_417c4e8:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c50c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c520ull; f_42bd54c(c);
    TAIL_CALL(f_417c520(c));
}
void f_417c520(Cpu *c) {
    FN_ENTER(0x417c520ull);
L_417c520:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x4bu);
    c->x[30] = 0x417c538ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c560; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c568; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c590; }
    g_ldst_x(c, 0x1a2268u);
    goto L_417c56c;
L_417c560:;
    g_ldst_x(c, 0x1b2268u);
    goto L_417c56c;
L_417c568:;
    g_ldst_x(c, 0x1aa268u);
L_417c56c:;
    g_ldp32_d(c, 0x90149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_417c590:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c5a4ull; f_42bd54c(c);
    TAIL_CALL(f_417c5a4(c));
}
void f_417c5a4(Cpu *c) {
    FN_ENTER(0x417c5a4ull);
L_417c5a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x417c5c0ull; f_42c6e4c(c);
    g_ldp32_d(c, 0x50128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_417c610; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_417c640; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_417c678; }
    g_ldp32_d(c, 0x9016au);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x1a2269u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[20]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)~(uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[12]);
    g_ldst_x(c, 0x182269u);
    goto L_417c66c;
L_417c610:;
    g_ldp32_d(c, 0x9016au);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x1b2269u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[20]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)~(uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[12]);
    g_ldst_x(c, 0x192269u);
    goto L_417c66c;
L_417c640:;
    g_ldp32_d(c, 0x9016au);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x1aa269u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[20]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)~(uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[12]);
    g_ldst_x(c, 0x18a269u);
L_417c66c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_417c678:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417c68cull; f_42bd54c(c);
    TAIL_CALL(f_417c68c(c));
}
void f_417c68c(Cpu *c) {
    FN_ENTER(0x417c68cull);
L_417c68c:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_417c694(Cpu *c) {
    FN_ENTER(0x417c694ull);
L_417c694:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_417c6a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_417c6a8:;
    return;
}
void f_417c6ac(Cpu *c) {
    FN_ENTER(0x417c6acull);
L_417c6ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x46bf130u);
    c->x[30] = 0x417c6c8ull; f_42cd31c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417c6f0; }
    c->x[30] = 0x417c6d0ull; f_42c785c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46bf130u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x417c6e4ull; f_42c8b7c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_417c6f0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_417c700(Cpu *c) {
    FN_ENTER(0x417c700ull);
L_417c700:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_417c71c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_417c71c:;
    return;
}
void f_417c720(Cpu *c) {
    FN_ENTER(0x417c720ull);
L_417c720:;
    g_ld64_r(c, 8, 0x46be058u);
    g_ld64_u(c, 0x9u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_417c740(Cpu *c) {
    FN_ENTER(0x417c740ull);
L_417c740:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x417c76cu);
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417c77c(Cpu *c) {
    FN_ENTER(0x417c77cull);
L_417c77c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x417c7a0u);
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417c7b0(Cpu *c) {
    FN_ENTER(0x417c7b0ull);
L_417c7b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1929u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x417c7d8u);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417c7e8(Cpu *c) {
    FN_ENTER(0x417c7e8ull);
L_417c7e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x417c800u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417c80c(Cpu *c) {
    FN_ENTER(0x417c80cull);
L_417c80c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_stp64_d(c, 0x17d02u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x417c838u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417c848(Cpu *c) {
    FN_ENTER(0x417c848ull);
L_417c848:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_stp64_d(c, 0x17d02u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x417c874u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417c884(Cpu *c) {
    FN_ENTER(0x417c884ull);
L_417c884:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2529u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x22u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x417c8a8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417c8b4(Cpu *c) {
    FN_ENTER(0x417c8b4ull);
L_417c8b4:;
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x9u);
    g_ld32_u(c, 0x844u);
    g_ldp32_d(c, 0x10868u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2925u);
    TAIL_CALL(rt_br(c, 5));
}
void f_417c8d0(Cpu *c) {
    FN_ENTER(0x417c8d0ull);
L_417c8d0:;
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d03u);
    TAIL_CALL(rt_br(c, 3));
}
void f_417c8e0(Cpu *c) {
    FN_ENTER(0x417c8e0ull);
L_417c8e0:;
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_417c8f0(Cpu *c) {
    FN_ENTER(0x417c8f0ull);
L_417c8f0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x417c914u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417c924(Cpu *c) {
    FN_ENTER(0x417c924ull);
L_417c924:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x417c948u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417c954(Cpu *c) {
    FN_ENTER(0x417c954ull);
L_417c954:;
    return;
}
void f_417c958(Cpu *c) {
    FN_ENTER(0x417c958ull);
L_417c958:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_417c960(Cpu *c) {
    FN_ENTER(0x417c960ull);
L_417c960:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_417c974; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_417c974:;
    return;
}
void f_417c978(Cpu *c) {
    FN_ENTER(0x417c978ull);
L_417c978:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 0, 0x46bf130u);
    c->x[30] = 0x417c994ull; f_42cd31c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417c9a0; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_417ca08;
L_417c9a0:;
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x417c9a8ull; f_42c785c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46bf130u);
    g_addi64(c, 0x87a1u);
    c->x[30] = 0x417c9bcull; f_42c8b7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417c9c8; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_417c9f4;
L_417c9c8:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x417c9dcu);
    g_ld8_u(c, 0x33e8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_417c9f4:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_417ca08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x417ca08u);
L_417ca08:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_417ca1c(Cpu *c) {
    FN_ENTER(0x417ca1cull);
L_417ca1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x46bf130u);
    c->x[30] = 0x417ca38ull; f_42cd31c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417ca60; }
    c->x[30] = 0x417ca40ull; f_42c785c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46bf130u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x417ca54ull; f_42c8b7c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_417ca60:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_417ca70(Cpu *c) {
    FN_ENTER(0x417ca70ull);
L_417ca70:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_417ca8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_417ca8c:;
    return;
}
void f_417ca90(Cpu *c) {
    FN_ENTER(0x417ca90ull);
L_417ca90:;
    g_ld64_r(c, 8, 0x46be058u);
    g_ld64_u(c, 0x9u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_417cab0(Cpu *c) {
    FN_ENTER(0x417cab0ull);
L_417cab0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x417cadcu);
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417caec(Cpu *c) {
    FN_ENTER(0x417caecull);
L_417caec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x417cb10u);
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417cb20(Cpu *c) {
    FN_ENTER(0x417cb20ull);
L_417cb20:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1929u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x417cb48u);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417cb58(Cpu *c) {
    FN_ENTER(0x417cb58ull);
L_417cb58:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_stp64_d(c, 0x17d02u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x417cb84u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417cb94(Cpu *c) {
    FN_ENTER(0x417cb94ull);
L_417cb94:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_stp64_d(c, 0x17d02u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x417cbc0u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417cbd0(Cpu *c) {
    FN_ENTER(0x417cbd0ull);
L_417cbd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x3929u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x22u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x417cbf4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417cc00(Cpu *c) {
    FN_ENTER(0x417cc00ull);
L_417cc00:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x3d29u);
    g_mov64(c, 0x28u);
    c->x[3] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x102u);
    rt_blr(c, 9, 0x417cc30u);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417cc40(Cpu *c) {
    FN_ENTER(0x417cc40ull);
L_417cc40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x417cc58u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417cc64(Cpu *c) {
    FN_ENTER(0x417cc64ull);
L_417cc64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x417cc7cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417cc88(Cpu *c) {
    FN_ENTER(0x417cc88ull);
L_417cc88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x417cca0u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417ccac(Cpu *c) {
    FN_ENTER(0x417ccacull);
L_417ccac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x417ccc4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417ccd0(Cpu *c) {
    FN_ENTER(0x417ccd0ull);
L_417ccd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x417cce8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417ccf4(Cpu *c) {
    FN_ENTER(0x417ccf4ull);
L_417ccf4:;
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_417cd04(Cpu *c) {
    FN_ENTER(0x417cd04ull);
L_417cd04:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x417cd28u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417cd38(Cpu *c) {
    FN_ENTER(0x417cd38ull);
L_417cd38:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x417cd5cu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417cd68(Cpu *c) {
    FN_ENTER(0x417cd68ull);
L_417cd68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x46be828u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x78268u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xa68u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x269u);
    c->x[30] = 0x417cda0ull; f_42c212c(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x417cda8ull; f_42cc91c(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58260u);
    g_stp64_d(c, 0x114d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2a68u);
    c->x[30] = 0x417ce80ull; f_42c212c(c);
    g_st32_u(c, 0x7a7fu);
    g_st32_u(c, 0x8a7fu);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x9a7fu);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xaa7fu);
    g_st32_u(c, 0xba7fu);
    g_st32_u(c, 0xca7fu);
    g_st32_u(c, 0xda7fu);
    g_st32_u(c, 0xea7fu);
    g_st32_u(c, 0xfa7fu);
    g_st32_u(c, 0x10a7fu);
    g_st32_u(c, 0x11a7fu);
    g_st32_u(c, 0x12a7fu);
    g_st32_u(c, 0x13a7fu);
    g_st32_u(c, 0x14a7fu);
    g_st32_u(c, 0x15a7fu);
    g_st32_u(c, 0x16a7fu);
    g_ld64_u(c, 0x69e94u);
    g_addi64(c, 0x30280u);
    c->x[30] = 0x417ced8ull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417ceecull; f_42c212c(c);
    g_st64_u(c, 0xc27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_417cefc(Cpu *c) {
    FN_ENTER(0x417cefcull);
L_417cefc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xc260u);
    if (c->x[0] == 0) { goto L_417cf24; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x417cf24u);
L_417cf24:;
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x58275u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    c->x[30] = 0x417cf44ull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417cf50ull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x417cf58ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x417cf60ull; f_42c4cbc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417cf68ull; f_42c681c(c);
    g_addi64(c, 0x18260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_417cf7c(Cpu *c) {
    FN_ENTER(0x417cf7cull);
L_417cf7c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 8, 0x46be398u);
    g_ld64_u(c, 0xc269u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_417d0c8; }
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x417cfc0ull; f_42c0bcc(c);
    c->x[1] = 0x45ae2b0ull;
    g_addi64(c, 0x183e0u);
    g_st32_u(c, 0x1bffu);
    c->x[30] = 0x417cfd4ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417cfe0; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_417cff4;
L_417cfe0:;
    g_ld32_u(c, 0x1be2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417cff0ull; f_42c8b8c(c);
    g_mov64(c, 0x14u);
L_417cff4:;
    c->x[30] = 0x417cff8ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_417d048; }
    c->x[30] = 0x417d000ull; f_42c0bcc(c);
    c->x[1] = 0x45ae2b6ull;
    g_addi64(c, 0x183e0u);
    g_st32_u(c, 0x1bffu);
    c->x[30] = 0x417d014ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417d020; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_417d034;
L_417d020:;
    g_ld32_u(c, 0x1be2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417d030ull; f_42c8b8c(c);
    g_mov64(c, 0x14u);
L_417d034:;
    c->x[30] = 0x417d038ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_417d048; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_417d0b0;
L_417d048:;
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417d054ull; f_42c54ec(c);
    g_ld32_u(c, 0x5268u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_417d0e4; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417d06cull; f_42bd4ac(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417d078ull; f_42bd2ec(c);
    if ((uint32_t)c->x[21] == 0) { goto L_417d088; }
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_417d0b0;
L_417d088:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0xc260u);
    g_st64_u(c, 0xc268u);
    if (c->x[0] == 0) { goto L_417d0a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x417d0a8u);
L_417d0a8:;
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_417d0b0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_417d0c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x417d0c4u);
L_417d0c4:;
    if ((uint32_t)c->x[20] != 0) { goto L_417d0cc; }
L_417d0c8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_417d0cc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_417d0e4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417d0fcull; f_42c293c(c);
    TAIL_CALL(f_417d0fc(c));
}
void f_417d0fc(Cpu *c) {
    FN_ENTER(0x417d0fcull);
L_417d0fc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x417d120u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_417d130(Cpu *c) {
    FN_ENTER(0x417d130ull);
L_417d130:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417d14cull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417d158ull; f_42bd4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_417d168(Cpu *c) {
    FN_ENTER(0x417d168ull);
L_417d168:;
    return;
}
void f_417d16c(Cpu *c) {
    FN_ENTER(0x417d16cull);
L_417d16c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x13u);
    c->x[30] = 0x417d19cull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417d1a8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_417d268;
L_417d1a8:;
    c->x[22] = (uint64_t)(0x46be000ull);
    g_ld32_u(c, 0xbf8u);
    g_ld64_u(c, 0x69ed6u);
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x417d1c0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x417d1ccull; f_42bfa1c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x417d1d8ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_417d208; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2ac8u);
    g_st8_u(c, 0x22c8u);
    g_st64_u(c, 0xad3u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_st32_u(c, 0x1ad8u);
    g_ld64_u(c, 0x62d08u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x12c8u);
L_417d208:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2b6u);
    if (c->x[0] == 0) { goto L_417d220; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x417d220u);
L_417d220:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x417d22cull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_417d250; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x417d250ull; f_42be6dc(c);
L_417d250:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x417d258ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_417d268:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_417d280(Cpu *c) {
    FN_ENTER(0x417d280ull);
L_417d280:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_417d288(Cpu *c) {
    FN_ENTER(0x417d288ull);
L_417d288:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x417d2a4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_417d2ec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_417d2ec; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x417d2b8ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bed38u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417d2ccull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x417d2d8ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_417d2ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_417d2fc(Cpu *c) {
    FN_ENTER(0x417d2fcull);
L_417d2fc:;
    g_addi64(c, 0x20000u);
    return;
}
void f_417d304(Cpu *c) {
    FN_ENTER(0x417d304ull);
L_417d304:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7ffu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x417d33cull; f_42c0c9c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_417d36c; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x417d368ull; f_42c2b8c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_417d36c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_417d380; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x417d380u);
L_417d380:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_417d398(Cpu *c) {
    FN_ENTER(0x417d398ull);
L_417d398:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_417d3a8(Cpu *c) {
    FN_ENTER(0x417d3a8ull);
L_417d3a8:;
    g_addi64(c, 0x18400u);
    return;
}
void f_417d3b0(Cpu *c) {
    FN_ENTER(0x417d3b0ull);
L_417d3b0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_417d454; }
    g_ld64_r(c, 21, 0x46bed38u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x417d3e4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x417d3f0ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x417d3fcull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_417d450; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bde00u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xf8108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_417d454; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_417d450:;
    g_st64_u(c, 0x69fu);
L_417d454:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_417d464(Cpu *c) {
    FN_ENTER(0x417d464ull);
L_417d464:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_417d46c(Cpu *c) {
    FN_ENTER(0x417d46cull);
L_417d46c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x417d488ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_417d4d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_417d4d0; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x417d49cull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bed38u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417d4b0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x417d4bcull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_417d4d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_417d4e0(Cpu *c) {
    FN_ENTER(0x417d4e0ull);
L_417d4e0:;
    g_addi64(c, 0x20000u);
    return;
}
void f_417d4e8(Cpu *c) {
    FN_ENTER(0x417d4e8ull);
L_417d4e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417d500ull; f_42cb6cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d50c(Cpu *c) {
    FN_ENTER(0x417d50cull);
L_417d50c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x417d520ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d52c(Cpu *c) {
    FN_ENTER(0x417d52cull);
L_417d52c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x417d544ull; f_42cb22c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d550(Cpu *c) {
    FN_ENTER(0x417d550ull);
L_417d550:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint32_t)(0x5cu);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x417d57cull; f_42cdedc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d588(Cpu *c) {
    FN_ENTER(0x417d588ull);
L_417d588:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint32_t)(0x58u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x417d5b4ull; f_42cdedc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d5c0(Cpu *c) {
    FN_ENTER(0x417d5c0ull);
L_417d5c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x5u);
    c->x[30] = 0x417d5d8ull; f_42c58ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d5e4(Cpu *c) {
    FN_ENTER(0x417d5e4ull);
L_417d5e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x417d604ull; f_42c709c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d610(Cpu *c) {
    FN_ENTER(0x417d610ull);
L_417d610:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x417d628ull; f_42c028c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d634(Cpu *c) {
    FN_ENTER(0x417d634ull);
L_417d634:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint32_t)(0x48u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x417d660ull; f_42cdedc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d66c(Cpu *c) {
    FN_ENTER(0x417d66cull);
L_417d66c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint32_t)(0x44u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0x9u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x417d698ull; f_42cdedc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d6a4(Cpu *c) {
    FN_ENTER(0x417d6a4ull);
L_417d6a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0xau);
    c->x[30] = 0x417d6bcull; f_42beb9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d6c8(Cpu *c) {
    FN_ENTER(0x417d6c8ull);
L_417d6c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)(0xbu);
    c->x[30] = 0x417d6e0ull; f_42c374c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d6ec(Cpu *c) {
    FN_ENTER(0x417d6ecull);
L_417d6ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x417d704ull; f_42bebac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d710(Cpu *c) {
    FN_ENTER(0x417d710ull);
L_417d710:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xdu);
    c->x[30] = 0x417d724ull; f_42c2cac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d730(Cpu *c) {
    FN_ENTER(0x417d730ull);
L_417d730:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x417d744ull; f_42c259c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d750(Cpu *c) {
    FN_ENTER(0x417d750ull);
L_417d750:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x417d764ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d770(Cpu *c) {
    FN_ENTER(0x417d770ull);
L_417d770:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x417d784ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d790(Cpu *c) {
    FN_ENTER(0x417d790ull);
L_417d790:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x11u);
    c->x[30] = 0x417d7a4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d7b0(Cpu *c) {
    FN_ENTER(0x417d7b0ull);
L_417d7b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x12u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x417d7ccull; f_42bc43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d7d8(Cpu *c) {
    FN_ENTER(0x417d7d8ull);
L_417d7d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x13u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x417d7f4ull; f_42be7ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d800(Cpu *c) {
    FN_ENTER(0x417d800ull);
L_417d800:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x14u);
    c->x[30] = 0x417d814ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d820(Cpu *c) {
    FN_ENTER(0x417d820ull);
L_417d820:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x15u);
    c->x[30] = 0x417d834ull; f_42c303c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417d840(Cpu *c) {
    FN_ENTER(0x417d840ull);
L_417d840:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_417d850(Cpu *c) {
    FN_ENTER(0x417d850ull);
L_417d850:;
    g_addi64(c, 0x18400u);
    return;
}
void f_417d858(Cpu *c) {
    FN_ENTER(0x417d858ull);
L_417d858:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101au);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x417d8a0u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x417d8a8ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x23u);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c8u);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x6b7fu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10360u);
    c->x[2] = (uint32_t)(0x58u);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x16d4bu);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00368u);
    c->x[8] = (uint32_t)(0x6cu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0x6b77u);
    g_ldst_s(c, 0x1f1037fu);
    g_ldst_s(c, 0x1f20768u);
    g_ldst_s(c, 0x1f40b7au);
    g_ldst_s(c, 0x1f80f7fu);
    c->x[30] = 0x417d918ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_417d988; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x417d92cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417d9c0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_417d980; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_417d988; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x58u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    goto L_417d988;
L_417d980:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_417d988:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x417d99cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_417d9c0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417d9d8ull; f_42c293c(c);
    TAIL_CALL(f_417d9d8(c));
}
void f_417d9d8(Cpu *c) {
    FN_ENTER(0x417d9d8ull);
L_417d9d8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x417da24u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x417da2cull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_stp32_d(c, 0x92b19u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0x1957u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095bu);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x417da8cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_417dafc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x417daa0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417db34; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_417daf4; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_417dafc; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x58u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    goto L_417dafc;
L_417daf4:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_417dafc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x417db10u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_417db34:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417db4cull; f_42c293c(c);
    TAIL_CALL(f_417db4c(c));
}
void f_417db4c(Cpu *c) {
    FN_ENTER(0x417db4cull);
L_417db4c:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x417db8cu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x417db94ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1137u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40939u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x417dbf0ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_417dc60; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x417dc04ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417dc94; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_417dc58; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_417dc60; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x58u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    goto L_417dc60;
L_417dc58:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_417dc60:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x417dc74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_417dc94:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417dcacull; f_42c293c(c);
    TAIL_CALL(f_417dcac(c));
}
void f_417dcac(Cpu *c) {
    FN_ENTER(0x417dcacull);
L_417dcac:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101au);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x417dcf4u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x417dcfcull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x1eu);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c8u);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x577fu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10360u);
    c->x[2] = (uint32_t)(0x44u);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x16d4bu);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00368u);
    c->x[8] = (uint32_t)(0x58u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0x5777u);
    g_ldst_s(c, 0x1f1037fu);
    g_ldst_s(c, 0x1f20768u);
    g_ldst_s(c, 0x1f40b7au);
    g_ldst_s(c, 0x1f80f7fu);
    c->x[30] = 0x417dd6cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_417dddc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x417dd80ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417de14; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_417ddd4; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_417dddc; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x44u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    goto L_417dddc;
L_417ddd4:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_417dddc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x417ddf0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_417de14:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417de2cull; f_42c293c(c);
    TAIL_CALL(f_417de2c(c));
}
void f_417de2c(Cpu *c) {
    FN_ENTER(0x417de2cull);
L_417de2c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101au);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x417de70u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x417de78ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x11u);
    c->x[11] = (uint32_t)(0x49430000u);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c8u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    g_st8_u(c, 0x811fu);
    g_ld64_u(c, 0x709u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x30bu);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x21u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_st8_u(c, 0x8117u);
    g_ldst_s(c, 0x1f00109u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_ldst_s(c, 0x1f4091au);
    g_st64_u(c, 0x90bu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x417dee8ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_417df50; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x417defcull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417df84; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_417df48; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_417df50; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_417df50;
L_417df48:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_417df50:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x417df64u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_417df84:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417df9cull; f_42c293c(c);
    TAIL_CALL(f_417df9c(c));
}
void f_417df9c(Cpu *c) {
    FN_ENTER(0x417df9cull);
L_417df9c:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x417dfdcu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x417dfe4ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x11u);
    c->x[11] = (uint32_t)(0x49430000u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x27288u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    g_st32_u(c, 0x2117u);
    g_stp64_d(c, 0x523ffu);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2c9u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[12] = (uint32_t)(0x24u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050cu);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1f40919u);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x417e054ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_417e0ac; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x417e068ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417e0e0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2516u);
L_417e0ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x417e0c0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_417e0e0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417e0f8ull; f_42c293c(c);
    TAIL_CALL(f_417e0f8(c));
}
void f_417e0f8(Cpu *c) {
    FN_ENTER(0x417e0f8ull);
L_417e0f8:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x417e134u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x417e13cull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x1du);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x27288u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10320u);
    g_stp64_d(c, 0x16509u);
    c->x[2] = (uint32_t)(0x44u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x54u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1033fu);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f00328u);
    g_ldst_s(c, 0x1f20729u);
    g_ldst_s(c, 0x1f40b38u);
    g_ldst_s(c, 0x1f80f3fu);
    c->x[30] = 0x417e1a4ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_417e1fc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x417e1b8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417e230; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2516u);
L_417e1fc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x417e210u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_417e230:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417e248ull; f_42c293c(c);
    TAIL_CALL(f_417e248(c));
}
void f_417e248(Cpu *c) {
    FN_ENTER(0x417e248ull);
L_417e248:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x417e288u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x417e290ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x22u);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c8u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10340u);
    g_stp64_d(c, 0x16909u);
    c->x[2] = (uint32_t)(0x58u);
    g_mov64(c, 0x2e1u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x68u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1035fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f00348u);
    g_ldst_s(c, 0x1f20749u);
    g_ldst_s(c, 0x1f40b59u);
    g_ldst_s(c, 0x1f80f5fu);
    c->x[30] = 0x417e2f8ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_417e360; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x417e30cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417e394; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_417e358; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_417e360; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_417e360;
L_417e358:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_417e360:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x417e374u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_417e394:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417e3acull; f_42c293c(c);
    TAIL_CALL(f_417e3ac(c));
}
void f_417e3ac(Cpu *c) {
    FN_ENTER(0x417e3acull);
L_417e3ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x4732000ull);
    g_st32_u(c, 0x96d1fu);
    g_ld64_r(c, 19, 0x46bf130u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417e3d0ull; f_42c3e9c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x25000u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_417e3f0(Cpu *c) {
    FN_ENTER(0x417e3f0ull);
L_417e3f0:;
    g_addi64(c, 0x1407ffu);
    g_stp64_d(c, 0x497e7cu);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x417e408ull; f_42c785c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x417e418ull; f_42c1a0c(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x417e424ull; f_42ccb1c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417e448; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417e430ull; f_42c199c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417e448; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417e43cull; f_42c755c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_417e448:;
    g_ldp64_d(c, 0x4d7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x497e7cu);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_417e45c(Cpu *c) {
    FN_ENTER(0x417e45cull);
L_417e45c:;
    g_addi64(c, 0x1407ffu);
    g_st64_u(c, 0x93fcu);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    c->x[30] = 0x417e470ull; f_42c785c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417e480ull; f_42c1a0c(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x417e48cull; f_42ccb1c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417e498; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417e498ull; f_42c199c(c);
L_417e498:;
    g_ldp64_d(c, 0x4d7fddu);
    g_ld64_u(c, 0x93fcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x1cfc91fu);
    g_csel(c, 0x827e0u);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_417e4b8(Cpu *c) {
    FN_ENTER(0x417e4b8ull);
L_417e4b8:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x10028u);
    g_st32_u(c, 0x802u);
    return;
}
void f_417e4c8(Cpu *c) {
    FN_ENTER(0x417e4c8ull);
L_417e4c8:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x10028u);
    g_st32_u(c, 0x802u);
    return;
}
void f_417e4d8(Cpu *c) {
    FN_ENTER(0x417e4d8ull);
L_417e4d8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_addsub_is(c, 0x85fu);
    g_stp32_d(c, 0x10109u);
    g_addi64(c, 0xc009u);
    g_st32_u(c, 0x803u);
    if (COND_LE(c)) { goto L_417e5cc; }
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x128u);
    g_addi64(c, 0x1c008u);
    g_addsub_is(c, 0x285fu);
    if (COND_EQ(c)) { goto L_417e5d4; }
    g_ld64_u(c, 0xc29u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x829u);
    g_st64_u(c, 0x109u);
    g_addi64(c, 0x2c009u);
    g_addsub_is(c, 0x485fu);
    if (COND_LE(c)) { goto L_417e5dc; }
    g_ld64_u(c, 0x1428u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x1028u);
    g_st64_u(c, 0x128u);
    g_addi64(c, 0x3c008u);
    g_addsub_is(c, 0x685fu);
    if (COND_EQ(c)) { goto L_417e5e4; }
    g_ld64_u(c, 0x1c29u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1829u);
    g_st64_u(c, 0x109u);
    g_addi64(c, 0x4c009u);
    g_addsub_is(c, 0x885fu);
    if (COND_LE(c)) { goto L_417e5ec; }
    g_ld64_u(c, 0x2428u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x2028u);
    g_st64_u(c, 0x128u);
    g_addi64(c, 0x5c008u);
    g_addsub_is(c, 0xa85fu);
    if (COND_EQ(c)) { goto L_417e5f4; }
    g_ld64_u(c, 0x2c29u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x2829u);
    g_st64_u(c, 0x109u);
    g_addi64(c, 0x6c009u);
    g_addsub_is(c, 0xc85fu);
    if (COND_LE(c)) { goto L_417e5fc; }
    g_ld64_u(c, 0x3428u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x3028u);
    g_st64_u(c, 0x128u);
    g_addi64(c, 0x7c008u);
    g_addsub_is(c, 0xe85fu);
    if (COND_EQ(c)) { goto L_417e604; }
    g_ld64_u(c, 0x3c29u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x3829u);
    g_st64_u(c, 0x109u);
    return;
L_417e5cc:;
    g_addi64(c, 0x1c008u);
    g_stp64_d(c, 0x127ffu);
L_417e5d4:;
    g_addi64(c, 0x2c009u);
    g_stp64_d(c, 0x123ffu);
L_417e5dc:;
    g_addi64(c, 0x3c008u);
    g_stp64_d(c, 0x127ffu);
L_417e5e4:;
    g_addi64(c, 0x4c009u);
    g_stp64_d(c, 0x123ffu);
L_417e5ec:;
    g_addi64(c, 0x5c008u);
    g_stp64_d(c, 0x127ffu);
L_417e5f4:;
    g_addi64(c, 0x6c009u);
    g_stp64_d(c, 0x123ffu);
L_417e5fc:;
    g_addi64(c, 0x7c008u);
    g_stp64_d(c, 0x127ffu);
L_417e604:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_417e60c(Cpu *c) {
    FN_ENTER(0x417e60cull);
L_417e60c:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_addsub_is(c, 0x87fu);
    g_stp32_d(c, 0x10108u);
    g_st32_u(c, 0x804u);
    g_ld64_u(c, 0x428u);
    g_ldst_s(c, 0x940c08u);
    g_ld64_u(c, 0x28u);
    g_addi64(c, 0xc009u);
    g_ldst_s(c, 0x8c0c08u);
    if (COND_LE(c)) { goto L_417e70c; }
    g_ld64_u(c, 0x448u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x128u);
    g_addi64(c, 0x1c008u);
    g_addsub_is(c, 0x287fu);
    if (COND_EQ(c)) { goto L_417e714; }
    g_ld64_u(c, 0xc49u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x849u);
    g_st64_u(c, 0x109u);
    g_addi64(c, 0x2c009u);
    g_addsub_is(c, 0x487fu);
    if (COND_LE(c)) { goto L_417e71c; }
    g_ld64_u(c, 0x1448u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x1048u);
    g_st64_u(c, 0x128u);
    g_addi64(c, 0x3c008u);
    g_addsub_is(c, 0x687fu);
    if (COND_EQ(c)) { goto L_417e724; }
    g_ld64_u(c, 0x1c49u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1849u);
    g_st64_u(c, 0x109u);
    g_addi64(c, 0x4c009u);
    g_addsub_is(c, 0x887fu);
    if (COND_LE(c)) { goto L_417e72c; }
    g_ld64_u(c, 0x2448u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x2048u);
    g_st64_u(c, 0x128u);
    g_addi64(c, 0x5c008u);
    g_addsub_is(c, 0xa87fu);
    if (COND_EQ(c)) { goto L_417e734; }
    g_ld64_u(c, 0x2c49u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x2849u);
    g_st64_u(c, 0x109u);
    g_addi64(c, 0x6c009u);
    g_addsub_is(c, 0xc87fu);
    if (COND_LE(c)) { goto L_417e73c; }
    g_ld64_u(c, 0x3448u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x3048u);
    g_st64_u(c, 0x128u);
    g_addi64(c, 0x7c008u);
    g_addsub_is(c, 0xe87fu);
    if (COND_EQ(c)) { goto L_417e744; }
    g_ld64_u(c, 0x3c49u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x3849u);
    g_st64_u(c, 0x109u);
    return;
L_417e70c:;
    g_addi64(c, 0x1c008u);
    g_stp64_d(c, 0x127ffu);
L_417e714:;
    g_addi64(c, 0x2c009u);
    g_stp64_d(c, 0x123ffu);
L_417e71c:;
    g_addi64(c, 0x3c008u);
    g_stp64_d(c, 0x127ffu);
L_417e724:;
    g_addi64(c, 0x4c009u);
    g_stp64_d(c, 0x123ffu);
L_417e72c:;
    g_addi64(c, 0x5c008u);
    g_stp64_d(c, 0x127ffu);
L_417e734:;
    g_addi64(c, 0x6c009u);
    g_stp64_d(c, 0x123ffu);
L_417e73c:;
    g_addi64(c, 0x7c008u);
    g_stp64_d(c, 0x127ffu);
L_417e744:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_417e74c(Cpu *c) {
    FN_ENTER(0x417e74cull);
L_417e74c:;
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_417e768; }
    g_ld32_u(c, 0x408u);
    g_addsub_is(c, 0x891fu);
    g_csel(c, 0x217fe0u);
    return;
L_417e768:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_417e770(Cpu *c) {
    FN_ENTER(0x417e770ull);
L_417e770:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_417e778(Cpu *c) {
    FN_ENTER(0x417e778ull);
L_417e778:;
    g_addi64(c, 0x8c000u);
    return;
}
void f_417e780(Cpu *c) {
    FN_ENTER(0x417e780ull);
L_417e780:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[1] = (uint64_t)(0x45ae000ull);
    g_addi64(c, 0xc260u);
    g_addi64(c, 0xed3021u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417e888; }
    c->x[1] = (uint64_t)(0x45ae000ull);
    g_addi64(c, 0x1c260u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xed3021u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417e85c; }
    c->x[1] = (uint64_t)(0x45ae000ull);
    g_addi64(c, 0x2c260u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xed3021u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417e864; }
    c->x[1] = (uint64_t)(0x45ae000ull);
    g_addi64(c, 0x3c260u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xed3021u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417e86c; }
    c->x[1] = (uint64_t)(0x45ae000ull);
    g_addi64(c, 0x4c260u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xed3021u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417e874; }
    c->x[1] = (uint64_t)(0x45ae000ull);
    g_addi64(c, 0x5c260u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xed3021u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417e87c; }
    c->x[1] = (uint64_t)(0x45ae000ull);
    g_addi64(c, 0x6c260u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xed3021u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_417e884; }
    c->x[1] = (uint64_t)(0x45ae000ull);
    g_addi64(c, 0x7c260u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xed3021u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_csel(c, 0x202100u);
    goto L_417e888;
L_417e85c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_417e888;
L_417e864:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_417e888;
L_417e86c:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_417e888;
L_417e874:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    goto L_417e888;
L_417e87c:;
    c->x[0] = (uint32_t)(0x5u);
    goto L_417e888;
L_417e884:;
    c->x[0] = (uint32_t)(0u | 0x6u);
L_417e888:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_417e894(Cpu *c) {
    FN_ENTER(0x417e894ull);
L_417e894:;
    g_addi64(c, 0xc000u);
    return;
}
void f_417e89c(Cpu *c) {
    FN_ENTER(0x417e89cull);
L_417e89c:;
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_417e8b4; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_417e8bc; }
    c->x[0] = (uint32_t)(0xe7eu);
    return;
L_417e8b4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_417e8bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417e8d8ull; f_42bd54c(c);
    TAIL_CALL(f_417e8d8(c));
}
void f_417e8d8(Cpu *c) {
    FN_ENTER(0x417e8d8ull);
L_417e8d8:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_417e8e0(Cpu *c) {
    FN_ENTER(0x417e8e0ull);
L_417e8e0:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_417e8e8(Cpu *c) {
    FN_ENTER(0x417e8e8ull);
L_417e8e8:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_417e8f0(Cpu *c) {
    FN_ENTER(0x417e8f0ull);
L_417e8f0:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_417e8f8(Cpu *c) {
    FN_ENTER(0x417e8f8ull);
L_417e8f8:;
    g_st8_u(c, 0x1fu);
    return;
}
void f_417e900(Cpu *c) {
    FN_ENTER(0x417e900ull);
L_417e900:;
    return;
}
void f_417e904(Cpu *c) {
    FN_ENTER(0x417e904ull);
L_417e904:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x4274u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x417e92cull; f_42be34c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417e948; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_417e948; }
    g_ld32_u(c, 0xa68u);
    g_addsub_is(c, 0x891fu);
    if (COND_CC(c)) { goto L_417e958; }
L_417e948:;
    c->x[30] = 0x417e94cull; f_42c785c(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x34fe8u);
    g_st32_u(c, 0xe60u);
L_417e958:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_417e96c(Cpu *c) {
    FN_ENTER(0x417e96cull);
L_417e96c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417e990ull; f_42bd1dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417e9c8; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x104262u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x417e9acull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417e9d8; }
    g_st8_u(c, 0x27fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_417e9c8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_417e9e4;
L_417e9d8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_417e9e4:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417e9f8ull; f_42c0c6c(c);
    TAIL_CALL(f_417e9f8(c));
}
void f_417e9f8(Cpu *c) {
    FN_ENTER(0x417e9f8ull);
L_417e9f8:;
    g_ld8_u(c, 0x0u);
    return;
}
void f_417ea00(Cpu *c) {
    FN_ENTER(0x417ea00ull);
L_417ea00:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_417ea08(Cpu *c) {
    FN_ENTER(0x417ea08ull);
L_417ea08:;
    g_ld32_u(c, 0xc08u);
    c->x[9] = (uint32_t)(0xa5230000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb78fu);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_417ea20(Cpu *c) {
    FN_ENTER(0x417ea20ull);
L_417ea20:;
    g_addi64(c, 0x90000u);
    return;
}
void f_417ea28(Cpu *c) {
    FN_ENTER(0x417ea28ull);
L_417ea28:;
    g_addi64(c, 0x4000u);
    TAIL_CALL(f_42ce5dc(c));
}
void f_417ea30(Cpu *c) {
    FN_ENTER(0x417ea30ull);
L_417ea30:;
    g_addi64(c, 0x10000u);
    return;
}
void f_417ea38(Cpu *c) {
    FN_ENTER(0x417ea38ull);
L_417ea38:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x10408u);
    return;
}
void f_417ea44(Cpu *c) {
    FN_ENTER(0x417ea44ull);
L_417ea44:;
    g_st32_u(c, 0x1041fu);
    return;
}
void f_417ea4c(Cpu *c) {
    FN_ENTER(0x417ea4cull);
L_417ea4c:;
    g_st32_u(c, 0x1041fu);
    g_st32_u(c, 0x10801u);
    return;
}
void f_417ea58(Cpu *c) {
    FN_ENTER(0x417ea58ull);
L_417ea58:;
    g_st32_u(c, 0x1041fu);
    g_st32_u(c, 0x10801u);
    return;
}
void f_417ea64(Cpu *c) {
    FN_ENTER(0x417ea64ull);
L_417ea64:;
    g_st32_u(c, 0x1041fu);
    g_st32_u(c, 0x10801u);
    return;
}
void f_417ea70(Cpu *c) {
    FN_ENTER(0x417ea70ull);
L_417ea70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x417ea7cull; f_42cc6fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417ea88(Cpu *c) {
    FN_ENTER(0x417ea88ull);
L_417ea88:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x497ebcu);
    g_stp64_d(c, 0x4d7e74u);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x417eaacull; f_42c785c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x417eac0ull; f_42c2fcc(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x417eaccull; f_42ccb1c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417eaf0; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417ead8ull; f_42c199c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417eaf0; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417eae4ull; f_42c026c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_417eaf0:;
    g_ldp64_d(c, 0x517fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497ebcu);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_417eb08(Cpu *c) {
    FN_ENTER(0x417eb08ull);
L_417eb08:;
    g_addi64(c, 0x1607ffu);
    g_st64_u(c, 0x93fcu);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x417eb34ull; f_42c785c(c);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x417eb4cull; f_42be55c(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x417eb58ull; f_42ccb1c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417eb7c; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417eb64ull; f_42c199c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417eb7c; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x417eb70ull; f_42be61c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_417eb7c:;
    g_ldp64_d(c, 0x557fddu);
    g_ld64_u(c, 0x93fcu);
    g_ldp64_d(c, 0x517e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4d7eb6u);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_417eb98(Cpu *c) {
    FN_ENTER(0x417eb98ull);
L_417eb98:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x417ebb4ull; f_42be34c(c);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417ebe0; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417ebc4ull; f_42c199c(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x1cfcd1fu);
    g_csel(c, 0x827e0u);
    g_addi64(c, 0x403ffu);
    return;
L_417ebe0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417ec00ull; f_42c0c6c(c);
    TAIL_CALL(f_417ec00(c));
}
void f_417ec00(Cpu *c) {
    FN_ENTER(0x417ec00ull);
L_417ec00:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x417ec28ull; f_42be34c(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417ec60; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417ec38ull; f_42c199c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_417ec4c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417ec48ull; f_42c755c(c);
    g_st32_u(c, 0x260u);
L_417ec4c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_417ec60:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417ec80ull; f_42c0c6c(c);
    TAIL_CALL(f_417ec80(c));
}
void f_417ec80(Cpu *c) {
    FN_ENTER(0x417ec80ull);
L_417ec80:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x417eca8ull; f_42be34c(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417ece0; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417ecb8ull; f_42c199c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_417eccc; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417ecc8ull; f_42c026c(c);
    g_st32_u(c, 0x260u);
L_417eccc:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_417ece0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417ed00ull; f_42c0c6c(c);
    TAIL_CALL(f_417ed00(c));
}
void f_417ed00(Cpu *c) {
    FN_ENTER(0x417ed00ull);
L_417ed00:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x417ed28ull; f_42be34c(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417ed60; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417ed38ull; f_42c199c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_417ed4c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417ed48ull; f_42be61c(c);
    g_st32_u(c, 0x260u);
L_417ed4c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_417ed60:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417ed80ull; f_42c0c6c(c);
    TAIL_CALL(f_417ed80(c));
}
void f_417ed80(Cpu *c) {
    FN_ENTER(0x417ed80ull);
L_417ed80:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x187a0u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x417eda8ull; f_42bd1dc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_417ee7c; }
    g_ldst_s(c, 0x1e81fa0u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x417edc4ull; f_42c922c(c);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417ee94; }
    c->x[1] = (uint32_t)(0x12u);
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417eddcull; f_42c73ac(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_417ee7c; }
    g_ld64_u(c, 0xfe0u);
    g_ldst_s(c, 0x1e81fa1u);
    c->x[30] = 0x417edf0ull; f_42ce4ac(c);
    g_ld64_u(c, 0xfe0u);
    g_addi64(c, 0x103e1u);
    g_st8_u(c, 0x43ffu);
    c->x[30] = 0x417ee00ull; f_42c1e2c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if ((uint32_t)c->x[20] != 0) { goto L_417ee78; }
    c->x[30] = 0x417ee10ull; f_42bc58c(c);
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x417ee18ull; f_42cb21c(c);
    c->x[20] = (uint32_t)(0xe7eu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x1481fu);
    if (COND_HI(c)) { goto L_417eedc; }
    c->x[9] = 0x45aeee4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x417ee3cu: goto L_417ee3c; case 0x417ee74u: goto L_417ee74; case 0x417eeb4u: goto L_417eeb4; case 0x417eedcu: goto L_417eedc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_417ee3c:;
    g_ld64_u(c, 0xfe1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417ee48ull; f_42c7f0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_417eeb4; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x417ee60ull; f_42be34c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417eecc; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x417ee70ull; f_42c22cc(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_417ee74:;
    g_ld64_u(c, 0xfe0u);
L_417ee78:;
    c->x[30] = 0x417ee7cull; f_42c8ebc(c);
L_417ee7c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_417ee94:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
L_417eea0:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417eeb4ull; f_42c0c6c(c);
L_417eeb4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417eeccull; f_42c293c(c);
L_417eecc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    __asm__ volatile("" ::: "memory"); goto L_417eea0;
L_417eedc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417eef0ull; f_42bd54c(c);
    TAIL_CALL(f_417eef0(c));
}
void f_417eef0(Cpu *c) {
    FN_ENTER(0x417eef0ull);
L_417eef0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417ef0cull; f_417ef70(c);
    g_ld64_u(c, 0x7f3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x417ef24u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417ef50; }
    if (c->x[19] == 0) { goto L_417ef40; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x417ef40u);
L_417ef40:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_417ef50:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417ef70ull; f_42c0c6c(c);
    TAIL_CALL(f_417ef70(c));
}
void f_417ef70(Cpu *c) {
    FN_ENTER(0x417ef70ull);
L_417ef70:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x4736b30ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_417efe0; }
    c->x[0] = 0x4736b30ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x417efa4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_417efe0; }
    c->x[20] = 0x4736b40ull;
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417efc0ull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417efd4ull; f_42c212c(c);
    c->x[0] = 0x4736b30ull;
    c->x[30] = 0x417efe0ull; f_42c01cc(c);
L_417efe0:;
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x417efecull; f_42c0bcc(c);
    c->x[1] = 0x45aef10ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417effcull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x417f004ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_417f080; }
    c->x[20] = (uint64_t)(0x4736000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0xb40294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x417f020ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x417f02cull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x417f038ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_417f068; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a1e78ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_417f068:;
    g_st64_u(c, 0x274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_417f080:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_st32_u(c, 0x3f4u);
    c->x[30] = 0x417f0a4ull; f_42c0c6c(c);
    TAIL_CALL(f_417f0a4(c));
}
void f_417f0a4(Cpu *c) {
    FN_ENTER(0x417f0a4ull);
L_417f0a4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x417f0c0ull; f_417ef70(c);
    g_ld64_u(c, 0xbf3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x147a2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x417f0dcu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417f110; }
    g_ldst_s(c, 0x1ec1bb4u);
    if (c->x[19] == 0) { goto L_417f0fc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x417f0fcu);
L_417f0fc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_417f110:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417f130ull; f_42c0c6c(c);
    TAIL_CALL(f_417f130(c));
}
void f_417f130(Cpu *c) {
    FN_ENTER(0x417f130ull);
L_417f130:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x417f14cull; f_417f1d0(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x417f158ull; f_417ef70(c);
    g_ld64_u(c, 0x7f3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x147a2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x417f174u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417f1b0; }
    g_ldst_s(c, 0x1ec2ba8u);
    c->x[20] = (uint64_t)(c->x[20] + c->x[8]);
    if (c->x[19] == 0) { goto L_417f198; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x417f198u);
L_417f198:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_417f1b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417f1d0ull; f_42c0c6c(c);
    TAIL_CALL(f_417f1d0(c));
}
void f_417f1d0(Cpu *c) {
    FN_ENTER(0x417f1d0ull);
L_417f1d0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x4736fb0ull;
    g_addi64(c, 0x8260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_417f294; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x417f1fcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_417f294; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x417f208ull; f_417ef70(c);
    g_ld64_u(c, 0xff4u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x417f228u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417f2b0; }
    g_ld32_u(c, 0xbe2u);
    g_ld8_u(c, 0x33e3u);
    c->x[21] = 0x4736f70ull;
    c->x[1] = (uint32_t)(0x1100000u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x417f24cull; f_42c8eac(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x417f260ull; f_42cb06c(c);
    g_ld8_u(c, 0x33e8u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_417f274; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x417f274ull; f_42cae8c(c);
L_417f274:;
    if (c->x[20] == 0) { goto L_417f288; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x417f288u);
L_417f288:;
    g_ldst_s(c, 0x84e75u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417f294ull; f_42c01cc(c);
L_417f294:;
    c->x[8] = (uint64_t)(0x4736000ull);
    g_ld64_u(c, 0x7d900u);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_417f2b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417f2d0ull; f_42c0c6c(c);
    TAIL_CALL(f_417f2d0(c));
}
void f_417f2d0(Cpu *c) {
    FN_ENTER(0x417f2d0ull);
L_417f2d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x417f2ecull; f_417ef70(c);
    g_ld64_u(c, 0xbf3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x147a2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x417f308u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417f33c; }
    g_ldst_s(c, 0x1ec2bb4u);
    if (c->x[19] == 0) { goto L_417f328; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x417f328u);
L_417f328:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_417f33c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417f35cull; f_42c0c6c(c);
    TAIL_CALL(f_417f35c(c));
}
void f_417f35c(Cpu *c) {
    FN_ENTER(0x417f35cull);
L_417f35c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0xb9u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x417f398ull; f_417ef70(c);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x587a8u);
    g_st64_u(c, 0x13e8u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x503e9u);
    g_addi64(c, 0x347a1u);
    g_stp64_d(c, 0x57d09u);
    g_addi64(c, 0x383e9u);
    g_st64_u(c, 0x17e8u);
    g_stp64_d(c, 0x17d09u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x203e3u);
    g_addi64(c, 0x103e4u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x326u);
    rt_blr(c, 8, 0x417f3e4u);
    g_ldst_s(c, 0x1c80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417f498; }
    g_ldst_s(c, 0x1cc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_417f460; }
    c->x[30] = 0x417f3f8ull; f_417f1d0(c);
    g_ld32_u(c, 0x308u);
    g_addsub_rs(c, 0x1511fu);
    g_csel(c, 0x5d108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_417f458; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x587a9u);
    g_addi64(c, 0x383eau);
    g_addi64(c, 0x503ebu);
L_417f41c:;
    c->x[12] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b312du);
    g_ldst_x(c, 0x1932edu);
    c->x[14] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1d314du);
    g_addi64(c, 0x1108u);
    g_ldst_x(c, 0x19baadu);
    g_ldst_x(c, 0x1d316cu);
    c->x[12] = (uint64_t)(c->x[0] + c->x[12]);
    g_ldst_x(c, 0x19baccu);
    g_ld32_u(c, 0x30cu);
    g_addsub_rs(c, 0x1519fu);
    g_csel(c, 0x5d18cu);
    (void)(subs64(c, c->x[8], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[12])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_417f41c; }
L_417f458:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_417f464;
L_417f460:;
    c->x[20] = (uint32_t)(0u | 0u);
L_417f464:;
    if (c->x[19] == 0) { goto L_417f478; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x417f478u);
L_417f478:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_417f498:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x387a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417f4b8ull; f_42c0c6c(c);
    TAIL_CALL(f_417f4b8(c));
}
void f_417f4b8(Cpu *c) {
    FN_ENTER(0x417f4b8ull);
L_417f4b8:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_417f4c0(Cpu *c) {
    FN_ENTER(0x417f4c0ull);
L_417f4c0:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x417f4e0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_417f56c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_417f56c; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_417f544; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x417f4fcull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x417f520ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x417f52cull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x417f53cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417f544ull; f_42caecc(c);
L_417f544:;
    c->x[21] = 0x4736b40ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417f558ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x417f564ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x417f56cull; f_42bd2ec(c);
L_417f56c:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_417f580(Cpu *c) {
    FN_ENTER(0x417f580ull);
L_417f580:;
    g_addi64(c, 0x10000u);
    return;
}
void f_417f588(Cpu *c) {
    FN_ENTER(0x417f588ull);
L_417f588:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417f5a0ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417f5ac(Cpu *c) {
    FN_ENTER(0x417f5acull);
L_417f5ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x417f5c4ull; f_42cbf1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417f5d0(Cpu *c) {
    FN_ENTER(0x417f5d0ull);
L_417f5d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x417f5e8ull; f_42cbf1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417f5f4(Cpu *c) {
    FN_ENTER(0x417f5f4ull);
L_417f5f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x417f60cull; f_42cbf1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417f618(Cpu *c) {
    FN_ENTER(0x417f618ull);
L_417f618:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x417f62cull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_417f638(Cpu *c) {
    FN_ENTER(0x417f638ull);
L_417f638:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x10d48u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x11169u);
    c->x[4] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(ROR64(c->x[11], 62) & 0xfffffffffffffffcull);
    g_ldp64_d(c, 0x1158bu);
    g_mov64(c, 0x125u);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 62) & 0xfffffffffffffffcull);
    c->x[13] = (uint32_t)(0x5u);
    g_stp64_d(c, 0x37cccu);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x146u);
    g_st32_u(c, 0x1bedu);
    g_st64_u(c, 0x3ebu);
    c->x[30] = 0x417f680ull; f_42cd32c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_417f690(Cpu *c) {
    FN_ENTER(0x417f690ull);
L_417f690:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_417f6a0(Cpu *c) {
    FN_ENTER(0x417f6a0ull);
L_417f6a0:;
    g_addi64(c, 0x8400u);
    return;
}
void f_417f6a8(Cpu *c) {
    FN_ENTER(0x417f6a8ull);
L_417f6a8:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x417f6d4ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x1116u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x417f710ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417f774; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x417f720ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417f790; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_417f76c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_417f774; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_417f774;
L_417f76c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_417f774:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_417f790:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417f7a8ull; f_42c293c(c);
    TAIL_CALL(f_417f7a8(c));
}
void f_417f7a8(Cpu *c) {
    FN_ENTER(0x417f7a8ull);
L_417f7a8:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ldp64_d(c, 0x5779bu);
    g_ld32_u(c, 0x416u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x417f7ecull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45af000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xau);
    g_addi64(c, 0x3a4108u);
    g_stp64_d(c, 0xe976a8u);
    c->x[8] = (uint32_t)(0x3000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_417f82c; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_417f82c:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    g_st64_u(c, 0x3be8u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x703e3u);
    g_st32_u(c, 0x7be8u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37f3au);
    g_stp64_d(c, 0x77ef8u);
    g_stp64_d(c, 0xb7f9bu);
    c->x[30] = 0x417f864ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417f914; }
    g_ldp64_d(c, 0xe9754bu);
    g_lds_u(c, 0x1802d6bu);
    g_ld32_u(c, 0x2ba8u);
    g_ld64_u(c, 0x13a9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 2));
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf14au);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x949u);
    g_stp64_d(c, 0x1290bu);
    c->x[30] = 0x417f8a8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_417f914; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x417f8b8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_417f938; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_417f90c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_417f914; }
    g_ld8_u(c, 0x4109u);
    g_st8_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_417f914;
L_417f90c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_417f914:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_417f938:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417f950ull; f_42c293c(c);
    TAIL_CALL(f_417f950(c));
}
void f_417f950(Cpu *c) {
    FN_ENTER(0x417f950ull);
L_417f950:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x417f95cull; f_42cc05c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_417f974; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_417f974; }
    g_ldp64_d(c, 0x4ffddu);
    return;
L_417f974:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417f98cull; f_42c293c(c);
    TAIL_CALL(f_417f98c(c));
}
void f_417f98c(Cpu *c) {
    FN_ENTER(0x417f98cull);
L_417f98c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x417f998ull; f_42cb42c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_417f9b0; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_417f9b0; }
    g_ldp64_d(c, 0x4ffddu);
    return;
L_417f9b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417f9c8ull; f_42c293c(c);
    TAIL_CALL(f_417f9c8(c));
}
void f_417f9c8(Cpu *c) {
    FN_ENTER(0x417f9c8ull);
L_417f9c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_417f9dc:;
    g_ldst_x(c, 0x1a250au);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_417f9dc; }
    c->x[2] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x417f9fcull; f_42c94cc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_417fa14; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_417fa14:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417fa2cull; f_42c293c(c);
    TAIL_CALL(f_417fa2c(c));
}
void f_417fa2c(Cpu *c) {
    FN_ENTER(0x417fa2cull);
L_417fa2c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2c1fu);
    g_st16_u(c, 0x301fu);
    g_st8_u(c, 0x681fu);
    g_stp32_d(c, 0xf011fu);
    g_st32_u(c, 0x3ac1fu);
    g_st64_u(c, 0x1d81fu);
    g_st32_u(c, 0x3b808u);
    g_st16_u(c, 0x77808u);
    g_st8_u(c, 0xef808u);
    return;
}
void f_417fa60(Cpu *c) {
    FN_ENTER(0x417fa60ull);
L_417fa60:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2c1fu);
    g_st16_u(c, 0x301fu);
    g_st8_u(c, 0x681fu);
    g_stp32_d(c, 0xf011fu);
    g_st32_u(c, 0x3ac1fu);
    g_st32_u(c, 0x3b01fu);
    g_st32_u(c, 0x3b408u);
    g_st32_u(c, 0x3b81fu);
    g_st16_u(c, 0x7781fu);
    g_st8_u(c, 0xef808u);
    return;
}
void f_417fa98(Cpu *c) {
    FN_ENTER(0x417fa98ull);
L_417fa98:;
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x100ull);
    g_ldst_s(c, 0x1c0c08u);
    g_addi64(c, 0x3ac008u);
    g_addi64(c, 0x3b4009u);
    g_st32_u(c, 0x1fu);
    g_st16_u(c, 0x2c1fu);
    g_st16_u(c, 0x301fu);
    g_st8_u(c, 0x681fu);
    g_st16_u(c, 0x7781fu);
    g_st64_u(c, 0x13fu);
    g_st64_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xef808u);
    return;
}
void f_417fad4(Cpu *c) {
    FN_ENTER(0x417fad4ull);
L_417fad4:;
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x80ull);
    g_ldst_s(c, 0x1c0c08u);
    g_addi64(c, 0x3ac008u);
    g_addi64(c, 0x3b4009u);
    g_st32_u(c, 0x1fu);
    g_st16_u(c, 0x2c1fu);
    g_st16_u(c, 0x301fu);
    g_st8_u(c, 0x681fu);
    g_st16_u(c, 0x7781fu);
    g_st64_u(c, 0x13fu);
    g_st64_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xef808u);
    return;
}
void f_417fb10(Cpu *c) {
    FN_ENTER(0x417fb10ull);
L_417fb10:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x187a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x417fb3cull; f_42ca7dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_417fc10; }
    g_ldst_s(c, 0x1e81fa0u);
    g_addi64(c, 0x183e2u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x417fb58ull; f_42be34c(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417fc34; }
    g_ld64_u(c, 0xfe3u);
    g_st64_u(c, 0x6a3u);
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0x2a2u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x417fb78ull; f_42be34c(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417fc34; }
    g_ldst_s(c, 0x1e81fa0u);
    c->x[30] = 0x417fb88ull; f_42c22cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x13e8u);
    g_st64_u(c, 0xfffu);
    g_ld8_u(c, 0xf4288u);
    if ((uint32_t)c->x[8] == 0) { goto L_417fbb8; }
    g_ld64_u(c, 0x1ee88u);
    if (c->x[8] == 0) { goto L_417fbb8; }
    g_ld64_u(c, 0x1fa80u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x417fbb4u);
    g_st32_u(c, 0x13e0u);
L_417fbb8:;
    c->x[1] = (uint32_t)(0x7d8u);
    g_addi64(c, 0x187a0u);
    c->x[30] = 0x417fbc4ull; f_42bd1dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417fc24; }
    g_ldst_s(c, 0x1e81fa0u);
    g_addi64(c, 0x103e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x417fbe0ull; f_42c922c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417fc24; }
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0x1fa82u);
    c->x[3] = (uint32_t)(0x7d4u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x417fbfcull; f_42c922c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417fc24; }
    g_ldst_s(c, 0x1e81fa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x417fc10ull; f_42bf20c(c);
L_417fc10:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_417fc24:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_417fc40;
L_417fc34:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
L_417fc40:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417fc54ull; f_42c0c6c(c);
    TAIL_CALL(f_417fc54(c));
}
void f_417fc54(Cpu *c) {
    FN_ENTER(0x417fc54ull);
L_417fc54:;
    c->x[0] = (uint32_t)(0x7d4u);
    return;
}
void f_417fc5c(Cpu *c) {
    FN_ENTER(0x417fc5cull);
L_417fc5c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x417fc84ull; f_42c7f0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_417fcd0; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    c->x[30] = 0x417fc9cull; f_42be34c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417fce0; }
    g_ld64_u(c, 0x262u);
    if (c->x[2] == 0) { goto L_417fcc8; }
    g_ld64_u(c, 0x663u);
    if (c->x[3] == 0) { goto L_417fcc8; }
    g_ld64_u(c, 0x7e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x417fcc0ull; f_42be34c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417fce0; }
L_417fcc8:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x417fcd0ull; f_42c22cc(c);
L_417fcd0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_417fce0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417fd00ull; f_42c0c6c(c);
    TAIL_CALL(f_417fd00(c));
}
void f_417fd00(Cpu *c) {
    FN_ENTER(0x417fd00ull);
L_417fd00:;
    c->x[8] = (uint32_t)(0x14u);
    g_st32_u(c, 0x3c401u);
    g_st32_u(c, 0x3c008u);
    return;
}
void f_417fd10(Cpu *c) {
    FN_ENTER(0x417fd10ull);
L_417fd10:;
    c->x[8] = (uint32_t)(0x7e8u);
    g_st32_u(c, 0x3cc01u);
    g_st32_u(c, 0x3c808u);
    return;
}
void f_417fd20(Cpu *c) {
    FN_ENTER(0x417fd20ull);
L_417fd20:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0x10000u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x6u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x417fd4cull; f_42c0c2c(c);
    c->x[1] = (uint32_t)(0x11u);
    g_addi64(c, 0x187a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417fd5cull; f_42c73ac(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417fe7c; }
    g_ldst_s(c, 0x1e81fa1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x417fd70ull; f_42bc88c(c);
    g_ldst_s(c, 0x1e81fa0u);
    c->x[2] = (uint32_t)(0u | 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x417fd80ull; f_42c55ec(c);
    g_ld64_u(c, 0x1f281u);
    g_ld64_u(c, 0x1f682u);
    g_addi64(c, 0x103e0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x417fd98ull; f_42bd34c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_417fdc4; }
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0xbe1u);
    c->x[30] = 0x417fdacull; f_42ce4ac(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_addi64(c, 0x3e1u);
    g_st8_u(c, 0x3f5u);
    c->x[30] = 0x417fdbcull; f_42c1e2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] == 0) { goto L_417fde0; }
L_417fdc4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_417fe88;
L_417fdd4:;
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x417fde0ull; f_42c485c(c);
L_417fde0:;
    g_ldst_s(c, 0x1e81fa0u);
    c->x[30] = 0x417fde8ull; f_42c78bc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1e81fa0u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_417fdd4; }
    c->x[30] = 0x417fdf8ull; f_42bc58c(c);
    g_ldst_s(c, 0x1e81fa0u);
    c->x[30] = 0x417fe00ull; f_42cb21c(c);
    g_ld64_r(c, 8, 0x46bdb98u);
    g_st32_u(c, 0x100u);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_417fe50; }
    g_addsub_is(c, 0x1481fu);
    if (COND_EQ(c)) { goto L_417fe9c; }
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_417fe9c; }
    g_ldst_s(c, 0x1e81fa0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x417fe34ull; f_42bf15c(c);
    g_ldst_s(c, 0x1e81fa0u);
    c->x[30] = 0x417fe3cull; f_42c8ebc(c);
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x29fu);
    g_csel(c, 0x823f3u);
    goto L_417fe5c;
L_417fe50:;
    g_ldst_s(c, 0x1e81fa0u);
    c->x[30] = 0x417fe58ull; f_42c8ebc(c);
    c->x[19] = (uint32_t)(0x29fu);
L_417fe5c:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x417fe64ull; f_42c1dcc(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
L_417fe7c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
L_417fe88:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x417fe9cull; f_42c0c6c(c);
L_417fe9c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x417feb4ull; f_42c293c(c);
    TAIL_CALL(f_417feb4(c));
}
void f_417feb4(Cpu *c) {
    FN_ENTER(0x417feb4ull);
L_417feb4:;
    g_st64_u(c, 0x1ec1fu);
    g_st8_u(c, 0xf401fu);
    g_st64_u(c, 0x1e41fu);
    g_st64_u(c, 0x1e01fu);
    return;
}
void f_417fec8(Cpu *c) {
    FN_ENTER(0x417fec8ull);
L_417fec8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x683fu);
    if (COND_HI(c)) { goto L_4180000; }
    c->x[9] = 0x45af3dcull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x417fef8u: goto L_417fef8; case 0x417ff28u: goto L_417ff28; case 0x417ff40u: goto L_417ff40; case 0x417ff74u: goto L_417ff74; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_417fef8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2e7fu);
    g_st16_u(c, 0x327fu);
    g_st8_u(c, 0x6a7fu);
    g_stp32_d(c, 0xf4d1fu);
    g_st32_u(c, 0x3ae7fu);
    g_st64_u(c, 0x1da7fu);
    g_st32_u(c, 0x3ba68u);
    g_st16_u(c, 0x77a68u);
    goto L_417ffa8;
L_417ff28:;
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    g_st32_u(c, 0x27fu);
    g_st16_u(c, 0x2e7fu);
    g_st16_u(c, 0x327fu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x100ull);
    goto L_417ff88;
L_417ff40:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2e7fu);
    g_st16_u(c, 0x327fu);
    g_st8_u(c, 0x6a7fu);
    g_stp32_d(c, 0xf4d1fu);
    g_st32_u(c, 0x3ae7fu);
    g_st32_u(c, 0x3b27fu);
    g_st32_u(c, 0x3b668u);
    g_st32_u(c, 0x3ba7fu);
    g_st16_u(c, 0x77a7fu);
    goto L_417ffa8;
L_417ff74:;
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    g_st32_u(c, 0x27fu);
    g_st16_u(c, 0x2e7fu);
    g_st16_u(c, 0x327fu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x80ull);
L_417ff88:;
    g_st8_u(c, 0x6a7fu);
    g_ldst_s(c, 0x1c0e68u);
    g_addi64(c, 0x3ac268u);
    g_addi64(c, 0x3b4269u);
    g_st16_u(c, 0x77a7fu);
    g_st64_u(c, 0x13fu);
    g_st64_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_417ffa8:;
    g_addi64(c, 0x24260u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0xefa68u);
    g_ldst_s(c, 0xc0e7fu);
    g_ldst_s(c, 0x40e7fu);
    hle_memset(c);
    g_addi64(c, 0xa6260u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x1a8260u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_st64_u(c, 0x1ee7fu);
    g_st8_u(c, 0xf427fu);
    g_st64_u(c, 0x1e67fu);
    g_st64_u(c, 0x1e27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4180000:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4180018ull; f_42c293c(c);
    TAIL_CALL(f_4180018(c));
}
void f_4180018(Cpu *c) {
    FN_ENTER(0x4180018ull);
L_4180018:;
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x1000u);
    c->x[9] = (uint32_t)(0xd000u);
    g_csel(c, 0x8a120u);
    return;
}
void f_418002c(Cpu *c) {
    FN_ENTER(0x418002cull);
L_418002c:;
    c->x[10] = (uint32_t)(0x64u);
    c->x[11] = (uint32_t)(0x17d3u);
    c->x[10] = (uint64_t)(c->x[11] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0x1000u);
    g_addsub_is(c, 0x81fu);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffff000ull);
    g_csel(c, 0x82929u);
    g_addsub_is(c, 0x7d081fu);
    g_csel(c, 0xc2500u);
    return;
}
void f_4180058(Cpu *c) {
    FN_ENTER(0x4180058ull);
L_4180058:;
    c->x[0] = (uint32_t)(0x7d4u);
    return;
}
void f_4180060(Cpu *c) {
    FN_ENTER(0x4180060ull);
L_4180060:;
    if (c->x[1] == 0) { goto L_41800b8; }
    g_ld16_u(c, 0x28u);
    if ((uint32_t)c->x[8] == 0) { goto L_41800f4; }
    g_ld16_u(c, 0x428u);
    if ((uint32_t)c->x[8] == 0) { goto L_41800c0; }
    g_ld16_u(c, 0x828u);
    if ((uint32_t)c->x[8] == 0) { goto L_41800c8; }
    g_ld16_u(c, 0xc28u);
    if ((uint32_t)c->x[8] == 0) { goto L_41800d0; }
    g_ld16_u(c, 0x1028u);
    if ((uint32_t)c->x[8] == 0) { goto L_41800d8; }
    g_ld16_u(c, 0x1428u);
    if ((uint32_t)c->x[8] == 0) { goto L_41800e0; }
    g_ld16_u(c, 0x1828u);
    if ((uint32_t)c->x[8] == 0) { goto L_41800e8; }
    g_ld16_u(c, 0x1c28u);
    if ((uint32_t)c->x[8] == 0) { goto L_41800f0; }
    g_ld16_u(c, 0x2028u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0x202108u);
    goto L_41800f4;
L_41800b8:;
    g_st16_u(c, 0x81fu);
    return;
L_41800c0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_41800f4;
L_41800c8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_41800f4;
L_41800d0:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_41800f4;
L_41800d8:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_41800f4;
L_41800e0:;
    c->x[8] = (uint32_t)(0x5u);
    goto L_41800f4;
L_41800e8:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    goto L_41800f4;
L_41800f0:;
    c->x[8] = (uint32_t)(0u | 0x7u);
L_41800f4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1291fu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0x82508u);
    g_addi64(c, 0x4013u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ldst_x(c, 0x18d27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4180134(Cpu *c) {
    FN_ENTER(0x4180134ull);
L_4180134:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_41801ac; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4180154:;
    g_ldst_x(c, 0x1a2289u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4180154; }
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x4180174ull; f_42c94cc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_41801c0; }
    g_lds_u(c, 0x1800ff5u);
    g_addi64(c, 0x4260u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4180190ull; f_42cb42c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_41801c0; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_41801c0; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[21] << 1));
    g_st16_u(c, 0x91fu);
    goto L_41801b0;
L_41801ac:;
    g_st16_u(c, 0xa7fu);
L_41801b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41801c0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41801d8ull; f_42c293c(c);
    TAIL_CALL(f_41801d8(c));
}
void f_41801d8(Cpu *c) {
    FN_ENTER(0x41801d8ull);
L_41801d8:;
    g_st16_u(c, 0x2c01u);
    return;
}
void f_41801e0(Cpu *c) {
    FN_ENTER(0x41801e0ull);
L_41801e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x16000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41801fcull; f_42cb42c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_4180214; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_4180214; }
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4180214:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x418022cull; f_42c293c(c);
    TAIL_CALL(f_418022c(c));
}
void f_418022c(Cpu *c) {
    FN_ENTER(0x418022cull);
L_418022c:;
    g_st16_u(c, 0x3001u);
    return;
}
void f_4180234(Cpu *c) {
    FN_ENTER(0x4180234ull);
L_4180234:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x18000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4180250ull; f_42cb42c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_4180268; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_4180268; }
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4180268:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4180280ull; f_42c293c(c);
    TAIL_CALL(f_4180280(c));
}
void f_4180280(Cpu *c) {
    FN_ENTER(0x4180280ull);
L_4180280:;
    if (c->x[1] == 0) { goto L_41802b4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_4180290;
L_418028c:;
    g_addi64(c, 0x2108u);
L_4180290:;
    c->x[9] = (uint64_t)(c->x[1] + (c->x[8] << 1));
    g_ld16_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_41802c0; }
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_41802bc; }
    g_ld16_u(c, 0x529u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_418028c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_41802c0;
L_41802b4:;
    g_st16_u(c, 0x481fu);
    return;
L_41802bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_41802c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x8291fu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_csel(c, 0x82508u);
    g_addi64(c, 0x24013u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ldst_x(c, 0x18d27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4180300(Cpu *c) {
    FN_ENTER(0x4180300ull);
L_4180300:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_4180378; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4180320:;
    g_ldst_x(c, 0x1a2289u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4180320; }
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x4180340ull; f_42c94cc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_418038c; }
    g_lds_u(c, 0x1800ff5u);
    g_addi64(c, 0x24260u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x418035cull; f_42cb42c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_418038c; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_418038c; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[21] << 1));
    g_st16_u(c, 0x491fu);
    goto L_418037c;
L_4180378:;
    g_st16_u(c, 0x4a7fu);
L_418037c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_418038c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41803a4ull; f_42c293c(c);
    TAIL_CALL(f_41803a4(c));
}
void f_41803a4(Cpu *c) {
    FN_ENTER(0x41803a4ull);
L_41803a4:;
    if (c->x[1] == 0) { goto L_41803d8; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_41803b4;
L_41803b0:;
    g_addi64(c, 0x2108u);
L_41803b4:;
    c->x[9] = (uint64_t)(c->x[1] + (c->x[8] << 1));
    g_ld16_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_41803e4; }
    g_addsub_is(c, 0x10091fu);
    if (COND_EQ(c)) { goto L_41803e0; }
    g_ld16_u(c, 0x529u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41803b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_41803e4;
L_41803d8:;
    g_st16_u(c, 0x14c1fu);
    return;
L_41803e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_41803e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x10291fu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_csel(c, 0x82508u);
    g_addi64(c, 0xa6013u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ldst_x(c, 0x18d27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4180424(Cpu *c) {
    FN_ENTER(0x4180424ull);
L_4180424:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_418049c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4180444:;
    g_ldst_x(c, 0x1a2289u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4180444; }
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x4180464ull; f_42c94cc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_41804b0; }
    g_lds_u(c, 0x1800ff5u);
    g_addi64(c, 0xa6260u);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4180480ull; f_42cb42c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_41804b0; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_41804b0; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[21] << 1));
    g_st16_u(c, 0x14d1fu);
    goto L_41804a0;
L_418049c:;
    g_st16_u(c, 0x14e7fu);
L_41804a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41804b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41804c8ull; f_42c293c(c);
    TAIL_CALL(f_41804c8(c));
}
void f_41804c8(Cpu *c) {
    FN_ENTER(0x41804c8ull);
L_41804c8:;
    if (c->x[1] == 0) { goto L_41804fc; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_41804d8;
L_41804d4:;
    g_addi64(c, 0x2108u);
L_41804d8:;
    c->x[9] = (uint64_t)(c->x[1] + (c->x[8] << 1));
    g_ld16_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_4180508; }
    g_addsub_is(c, 0x20091fu);
    if (COND_EQ(c)) { goto L_4180504; }
    g_ld16_u(c, 0x529u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41804d4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_4180508;
L_41804fc:;
    g_st16_u(c, 0x3501fu);
    return;
L_4180504:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_4180508:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x20291fu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_csel(c, 0x82508u);
    g_addi64(c, 0x1a8013u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ldst_x(c, 0x18d27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4180548(Cpu *c) {
    FN_ENTER(0x4180548ull);
L_4180548:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_41805c0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4180568:;
    g_ldst_x(c, 0x1a2289u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4180568; }
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x4180588ull; f_42c94cc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_41805d4; }
    g_lds_u(c, 0x1800ff5u);
    g_addi64(c, 0x1a8260u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41805a4ull; f_42cb42c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_41805d4; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_41805d4; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[21] << 1));
    g_st16_u(c, 0x3511fu);
    goto L_41805c4;
L_41805c0:;
    g_st16_u(c, 0x3527fu);
L_41805c4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41805d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41805ecull; f_42c293c(c);
    TAIL_CALL(f_41805ec(c));
}
void f_41805ec(Cpu *c) {
    FN_ENTER(0x41805ecull);
L_41805ec:;
    if (c->x[1] == 0) { goto L_4180618; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_41805f4:;
    c->x[9] = (uint64_t)(c->x[1] + (c->x[8] << 1));
    g_ld16_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_4180624; }
    g_ld16_u(c, 0x529u);
    if ((uint32_t)c->x[9] == 0) { goto L_4180620; }
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x3e891fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41805f4; }
    goto L_4180624;
L_4180618:;
    g_st32_u(c, 0x3c41fu);
    return;
L_4180620:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_4180624:;
    c->x[9] = (uint32_t)(0x14u);
    g_st32_u(c, 0x3c009u);
    g_ld64_u(c, 0x1f009u);
    g_st32_u(c, 0x3c408u);
    g_addi64(c, 0x14120u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[8], 63) & 0x1fffffffeull));
    TAIL_CALL(hle_memcpy(c));
}
void f_4180640(Cpu *c) {
    FN_ENTER(0x4180640ull);
L_4180640:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_41806d4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4180660:;
    g_ldst_x(c, 0x1a2269u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4180660; }
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x4180680ull; f_42c94cc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_41806bc; }
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0x3c688u);
    g_ld64_u(c, 0x1f288u);
    c->x[9] = (uint32_t)(0x14u);
    c->x[1] = (uint32_t)(0x1f4u);
    g_st32_u(c, 0x3c289u);
    g_addi64(c, 0x14100u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41806acull; f_42cb42c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_41806bc; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_41806d8; }
L_41806bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41806d4ull; f_42c293c(c);
L_41806d4:;
    g_st32_u(c, 0x3c69fu);
L_41806d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41806e8(Cpu *c) {
    FN_ENTER(0x41806e8ull);
L_41806e8:;
    if (c->x[1] == 0) { goto L_4180714; }
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_4180714; }
    c->x[8] = (uint32_t)(0x7e8u);
    g_st32_u(c, 0x3c808u);
    g_ld64_u(c, 0x1f008u);
    g_st32_u(c, 0x3cc02u);
    g_addi64(c, 0x7e8100u);
    c->x[8] = (uint32_t)(0x64u);
    c->x[2] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    TAIL_CALL(hle_memcpy(c));
L_4180714:;
    g_st32_u(c, 0x3cc1fu);
    return;
}
void f_418071c(Cpu *c) {
    FN_ENTER(0x418071cull);
L_418071c:;
    if (c->x[1] == 0) { goto L_4180730; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1ec01u);
    g_st8_u(c, 0xf4008u);
    return;
L_4180730:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0xf4008u);
    return;
}
void f_418073c(Cpu *c) {
    FN_ENTER(0x418073cull);
L_418073c:;
    g_ld64_r(c, 8, 0x46bdb98u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_418074c(Cpu *c) {
    FN_ENTER(0x418074cull);
L_418074c:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x25528u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st64_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4180768(Cpu *c) {
    FN_ENTER(0x4180768ull);
L_4180768:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld16_u(c, 0x12bu);
    if ((uint32_t)c->x[11] == 0) { goto L_4180848; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(rev16_32((uint32_t)c->x[11]));
    g_addi64(c, 0x612cu);
L_4180784:;
    g_ldst_s(c, 0x1fc118du);
    g_addsub_is(c, 0xd89bfu);
    if (COND_EQ(c)) { goto L_41807c8; }
    g_addsub_is(c, 0xd69bfu);
    if (COND_EQ(c)) { goto L_41807f0; }
    g_addsub_is(c, 0x889bfu);
    if (COND_NE(c)) { goto L_4180834; }
    g_ldst_s(c, 0x1fd118du);
    g_addsub_is(c, 0x8c9bfu);
    if (COND_NE(c)) { goto L_4180834; }
    g_ldst_s(c, 0x1fe118du);
    g_addsub_is(c, 0x989bfu);
    if (COND_NE(c)) { goto L_4180834; }
    g_ldst_s(c, 0x1ff118du);
    g_addsub_is(c, 0xa89bfu);
    if (COND_EQ(c)) { goto L_4180814; }
    goto L_4180834;
L_41807c8:;
    g_ldst_s(c, 0x1fd118du);
    g_addsub_is(c, 0xc29bfu);
    if (COND_NE(c)) { goto L_4180834; }
    g_ldst_s(c, 0x1fe118du);
    g_addsub_is(c, 0xe89bfu);
    if (COND_NE(c)) { goto L_4180834; }
    g_ldst_s(c, 0x1ff118du);
    g_addsub_is(c, 0xdc9bfu);
    if (COND_EQ(c)) { goto L_4180814; }
    goto L_4180834;
L_41807f0:;
    g_ldst_s(c, 0x1fd118du);
    g_addsub_is(c, 0xc29bfu);
    if (COND_NE(c)) { goto L_4180834; }
    g_ldst_s(c, 0x1fe118du);
    g_addsub_is(c, 0xdc9bfu);
    if (COND_NE(c)) { goto L_4180834; }
    g_ldst_s(c, 0x1ff118du);
    g_addsub_is(c, 0xc29bfu);
    if (COND_NE(c)) { goto L_4180834; }
L_4180814:;
    g_ld16_u(c, 0x18du);
    c->x[13] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[13]));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    c->x[14] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_ld16_u(c, 0x1cfu);
    if ((uint32_t)c->x[15] != 0) { goto L_4180854; }
    g_ld16_u(c, 0x5cfu);
    if ((uint32_t)c->x[15] != 0) { goto L_4180850; }
L_4180834:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_addi64(c, 0x618cu);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[11]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180784; }
L_4180848:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4180850:;
    g_ld16_u(c, 0x11cfu);
L_4180854:;
    c->x[11] = (uint32_t)(rev16_32((uint32_t)c->x[15]));
    c->x[9] = (uint64_t)(c->x[14] + c->x[11]);
    g_ld16_u(c, 0x92au);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_4180848; }
    c->x[8] = (uint64_t)(c->x[11] + c->x[8]);
    c->x[12] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    c->x[14] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld8_u(c, 0x6bu);
    c->x[12] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x2188u);
    c->x[13] = (uint64_t)(c->x[14] + (uint64_t)(uint32_t)c->x[13]);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(rev16_32((uint32_t)c->x[10]));
    g_addi64(c, 0x818cu);
    c->x[15] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x61adu);
    c->x[14] = (uint32_t)(0u | 0x1u);
L_4180898:;
    g_ld16_u(c, 0x1b1u);
    g_mov64(c, 0x110u);
    if ((uint32_t)c->x[17] == 0) { goto L_41808c0; }
    c->x[16] = (uint32_t)(rev16_32((uint32_t)c->x[17]));
    c->x[17] = (uint32_t)((uint32_t)c->x[16] & 0xffffu);
    g_addsub_is(c, 0x2a3fu);
    g_csel(c, 0x43a10u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] - 0x1u);
    c->x[16] = (uint64_t)(c->x[16] & 0xffffull);
    c->x[16] = (uint64_t)(c->x[12] + c->x[16] * c->x[15]);
L_41808c0:;
    g_ld8_u(c, 0x211u);
    g_addsub_rs(c, 0x12e3fu);
    if (COND_NE(c)) { goto L_41808fc; }
    g_ld8_u(c, 0x611u);
    g_ld8_u(c, 0x472u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_NE(c)) { goto L_41808fc; }
    g_ld8_u(c, 0xa11u);
    g_ld8_u(c, 0x872u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_NE(c)) { goto L_41808fc; }
    g_ld8_u(c, 0xe11u);
    g_ld8_u(c, 0xc72u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { goto L_4180914; }
L_41808fc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addi64(c, 0x21adu);
    (void)(subs32(c, (uint32_t)c->x[16], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[10]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180898; }
    __asm__ volatile("" ::: "memory"); goto L_4180848;
L_4180914:;
    g_ld16_u(c, 0xa08u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    return;
}
void f_4180924(Cpu *c) {
    FN_ENTER(0x4180924ull);
L_4180924:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[8]);
    g_ld16_u(c, 0x50au);
    g_ld16_u(c, 0x10bu);
    g_addi64(c, 0x4108u);
    c->x[9] = (uint32_t)(rev16_32((uint32_t)c->x[10]));
    g_addsub_is(c, 0x20097fu);
    if (COND_NE(c)) { goto L_4180970; }
    if ((uint32_t)c->x[10] == 0) { goto L_41809c8; }
    c->x[10] = (uint32_t)(0u | 0u);
L_418094c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    if ((uint32_t)c->x[11] == 0) { goto L_41809d4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addi64(c, 0x2108u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_418094c; }
    goto L_41809c8;
L_4180970:;
    if ((uint32_t)c->x[10] == 0) { goto L_41809c8; }
    c->x[10] = (uint32_t)(0u | 0u);
L_4180978:;
    g_ld16_u(c, 0x10bu);
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    g_ld16_u(c, 0x50bu);
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    g_addsub_rs(c, 0x12c1fu);
    if (COND_HI(c)) { goto L_41809b4; }
L_4180998:;
    c->x[12] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    if ((uint32_t)c->x[12] == 0) { goto L_41809d0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4180998; }
L_41809b4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addi64(c, 0x6108u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180978; }
L_41809c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_41809d0:;
    return;
L_41809d4:;
    g_ld16_u(c, 0x108u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    return;
}
void f_41809e4(Cpu *c) {
    FN_ENTER(0x41809e4ull);
L_41809e4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    g_st16_u(c, 0x1fu);
    g_st16_u(c, 0x3fu);
    if (((c->x[3] >> 0) & 1) == 0) { goto L_4180a0c; }
    g_ld64_u(c, 0x49u);
    g_ldst_s(c, 0x2552au);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_st64_u(c, 0x49u);
    g_st16_u(c, 0x2au);
L_4180a0c:;
    if (((c->x[8] >> 1) & 1) == 0) { goto L_4180a1c; }
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x49u);
L_4180a1c:;
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4180a38; }
    g_ld64_u(c, 0x49u);
    g_ldst_s(c, 0x2552au);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_st64_u(c, 0x49u);
    g_st16_u(c, 0xau);
L_4180a38:;
    if (((c->x[8] >> 3) & 1) == 0) { goto L_4180a48; }
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x49u);
L_4180a48:;
    if (((c->x[8] >> 4) & 1) == 0) { goto L_4180a58; }
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x49u);
L_4180a58:;
    if (((c->x[8] >> 5) & 1) == 0) { goto L_4180a68; }
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x49u);
L_4180a68:;
    if (((c->x[8] >> 6) & 1) == 0) { goto L_4180a78; }
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x49u);
L_4180a78:;
    if (((c->x[8] >> 7) & 1) == 0) { goto L_4180a88; }
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x48u);
L_4180a88:;
    return;
}
void f_4180a8c(Cpu *c) {
    FN_ENTER(0x4180a8cull);
L_4180a8c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_4180aa0; }
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x9u);
L_4180aa0:;
    if (((c->x[8] >> 1) & 1) == 0) { goto L_4180ab0; }
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x9u);
L_4180ab0:;
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4180ac0; }
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x9u);
L_4180ac0:;
    if (((c->x[8] >> 3) & 1) == 0) { goto L_4180ad0; }
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x9u);
L_4180ad0:;
    if (((c->x[8] >> 4) & 1) == 0) { goto L_4180ae0; }
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x9u);
L_4180ae0:;
    if (((c->x[8] >> 5) & 1) == 0) { goto L_4180af0; }
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x9u);
L_4180af0:;
    if (((c->x[8] >> 6) & 1) == 0) { goto L_4180b00; }
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x9u);
L_4180b00:;
    if (((c->x[8] >> 7) & 1) == 0) { goto L_4180b10; }
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x8u);
L_4180b10:;
    return;
}
void f_4180b14(Cpu *c) {
    FN_ENTER(0x4180b14ull);
L_4180b14:;
    c->x[8] = (uint32_t)((uint32_t)c->x[5] | (uint32_t)c->x[4]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_4180b4c; }
    if (c->x[1] == 0) { goto L_4180b40; }
    g_lds_u(c, 0x1800008u);
    g_ld64_u(c, 0x429u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_st16_u(c, 0x102u);
    g_st16_u(c, 0x503u);
    g_st16_u(c, 0x904u);
    g_st16_u(c, 0xd05u);
L_4180b40:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x8u);
L_4180b4c:;
    return;
}
void f_4180b50(Cpu *c) {
    FN_ENTER(0x4180b50ull);
L_4180b50:;
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & 0xffffu);
    c->x[8] = (uint64_t)(c->x[2] + (uint64_t)(uint32_t)c->x[8]);
    g_ld16_u(c, 0x50au);
    g_ld16_u(c, 0x10bu);
    g_addi64(c, 0x4108u);
    c->x[9] = (uint32_t)(rev16_32((uint32_t)c->x[10]));
    g_addsub_is(c, 0x20097fu);
    if (COND_NE(c)) { goto L_4180be8; }
    g_ldst_s(c, 0x2550au);
    if ((uint32_t)c->x[10] == 0) { goto L_4180cc4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[7] | (uint32_t)c->x[6]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    if ((uint32_t)c->x[11] == 0) { goto L_4180cc4; }
    c->x[11] = (uint32_t)(rev16_32((uint32_t)c->x[10]));
    if (c->x[1] == 0) { goto L_4180cc8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
L_4180b98:;
    g_ldst_x(c, 0x5aa90cu);
    c->x[12] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[12]));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[5]))));
    if (COND_NE(c)) { goto L_4180bd8; }
    g_lds_u(c, 0x180000du);
    g_ld64_u(c, 0x42eu);
    c->x[13] = (uint64_t)(c->x[14] + (c->x[13] << 3));
    c->x[12] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_st16_u(c, 0x1a3u);
    g_st16_u(c, 0x5acu);
    g_st16_u(c, 0x9a6u);
    g_st16_u(c, 0xda7u);
    g_ld32_u(c, 0xcu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_st32_u(c, 0xcu);
L_4180bd8:;
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180b98; }
    goto L_4180cc4;
L_4180be8:;
    if ((uint32_t)c->x[10] == 0) { goto L_4180cc4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[7] | (uint32_t)c->x[6]);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
L_4180bf8:;
    g_ld16_u(c, 0x90eu);
    g_ld16_u(c, 0x10cu);
    c->x[14] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[14]));
    g_ld16_u(c, 0x50du);
    c->x[12] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[12]));
    c->x[13] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[13]));
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 16) & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addi64(c, 0x6108u);
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[5]))));
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[12], (uint32_t)c->x[13]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_4180cb4; }
    if ((uint32_t)c->x[11] == 0) { goto L_4180c8c; }
    g_ld32_u(c, 0xeu);
    if (c->x[1] == 0) { goto L_4180c70; }
L_4180c38:;
    g_ld64_u(c, 0x42fu);
    c->x[14] = (uint64_t)(c->x[15] + ((uint64_t)(int64_t)(int32_t)c->x[14] << 3));
    g_st16_u(c, 0x1c3u);
    g_st16_u(c, 0x5ccu);
    g_st16_u(c, 0x9c6u);
    g_st16_u(c, 0xdc7u);
    g_ld32_u(c, 0xeu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_rs(c, 0x135ffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_st32_u(c, 0xeu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4180c38; }
    goto L_4180cb4;
L_4180c70:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_rs(c, 0x135ffu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4180c70; }
    g_st32_u(c, 0xeu);
    goto L_4180cb4;
L_4180c8c:;
    if (c->x[1] == 0) { goto L_4180ca4; }
L_4180c90:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_rs(c, 0x135dfu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4180c90; }
    goto L_4180cb4;
L_4180ca4:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_rs(c, 0x135dfu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4180ca4; }
L_4180cb4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180bf8; }
L_4180cc4:;
    return;
L_4180cc8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_4180ccc:;
    g_ld16_u(c, 0x10au);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[5]))));
    if (COND_NE(c)) { goto L_4180cec; }
    g_ld32_u(c, 0xau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0xau);
L_4180cec:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addi64(c, 0x2108u);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[11]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180ccc; }
    __asm__ volatile("" ::: "memory"); goto L_4180cc4;
}
void f_4180d04(Cpu *c) {
    FN_ENTER(0x4180d04ull);
L_4180d04:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x56u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    g_st32_u(c, 0x1fe5u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ld16_u(c, 0x509u);
    g_ld16_u(c, 0x23bau);
    g_ld16_u(c, 0x10au);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x38u);
    c->x[11] = (uint32_t)(rev16_32((uint32_t)c->x[9]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0x19u);
    g_addsub_is(c, 0x20095fu);
    g_st32_u(c, 0xfebu);
    g_addi64(c, 0x410bu);
    if (COND_NE(c)) { goto L_4180dd8; }
    g_ld16_u(c, 0x169u);
    if ((uint32_t)c->x[9] == 0) { goto L_4180e68; }
    c->x[27] = (uint32_t)(rev16_32((uint32_t)c->x[9]));
    g_ld32_u(c, 0xfe9u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x611cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_st64_u(c, 0xbe9u);
L_4180d88:;
    g_ldst_x(c, 0x5ad788u);
    g_ld32_u(c, 0x1fe9u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_NE(c)) { goto L_4180dc8; }
    g_ld64_u(c, 0xbe8u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x4180dc8ull; f_42bc2cc(c);
L_4180dc8:;
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x16ebfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180d88; }
    goto L_4180e68;
L_4180dd8:;
    if ((uint32_t)c->x[9] == 0) { goto L_4180e68; }
    c->x[21] = (uint32_t)(0u | 0u);
L_4180de0:;
    g_ld16_u(c, 0x168u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[27] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ld16_u(c, 0x568u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[28] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ld16_u(c, 0x968u);
    g_ld32_u(c, 0x1fe9u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_addi64(c, 0x616bu);
    g_st64_u(c, 0xbebu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[27], (uint32_t)c->x[28]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_4180e50; }
L_4180e1c:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x4180e40ull; f_42bc2cc(c);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    g_addsub_rs(c, 0x1711fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4180e1c; }
L_4180e50:;
    g_ld32_u(c, 0xfe9u);
    g_ld64_u(c, 0xbebu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180de0; }
L_4180e68:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4180e88(Cpu *c) {
    FN_ENTER(0x4180e88ull);
L_4180e88:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x88u);
    g_mov64(c, 0x118u);
    g_addi64(c, 0x2109u);
    g_ldst_s(c, 0x8570au);
    g_st64_u(c, 0x89u);
    g_addi64(c, 0x4109u);
    g_ld16_u(c, 0x50bu);
    g_st64_u(c, 0x89u);
    g_addi64(c, 0x6109u);
    g_ld16_u(c, 0x90cu);
    g_st64_u(c, 0x89u);
    g_ld16_u(c, 0xd09u);
    g_st64_u(c, 0x98u);
    if ((uint32_t)c->x[9] == 0) { goto L_4181384; }
    c->x[10] = (uint32_t)(rev16_32((uint32_t)c->x[10]));
    c->x[23] = (uint32_t)(rev16_32((uint32_t)c->x[12]));
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(rev16_32((uint32_t)c->x[11]));
    c->x[11] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    c->x[10] = (uint64_t)(c->x[2] + (uint64_t)(uint32_t)c->x[11]);
    c->x[12] = (uint64_t)(c->x[2] + (uint64_t)(uint16_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(rev16_32((uint32_t)c->x[9]));
    g_st32_u(c, 0xfebu);
    c->x[13] = (uint32_t)((uint32_t)c->x[5] & 0x2u);
    g_addi64(c, 0x418bu);
    c->x[15] = (uint32_t)((uint32_t)c->x[5] & 0x4u);
    g_st64_u(c, 0x3ebu);
    c->x[16] = (uint32_t)((uint32_t)c->x[5] & 0x8u);
    c->x[17] = (uint32_t)((uint32_t)c->x[5] & 0x10u);
    c->x[18] = (uint32_t)((uint32_t)c->x[5] & 0x20u);
    c->x[2] = (uint32_t)((uint32_t)c->x[5] & 0x40u);
    c->x[3] = (uint32_t)((uint32_t)c->x[5] & 0x80u);
    c->x[5] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[6] = (uint32_t)((uint32_t)c->x[23] & 0x2u);
    c->x[7] = (uint32_t)((uint32_t)c->x[23] & 0x4u);
    c->x[19] = (uint32_t)((uint32_t)c->x[23] & 0x8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[23] & 0x10u);
    c->x[21] = (uint32_t)((uint32_t)c->x[23] & 0x20u);
    c->x[22] = (uint32_t)((uint32_t)c->x[23] & 0x40u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & 0x80u);
    goto L_4180f54;
L_4180f50:;
    g_ld64_u(c, 0x98u);
L_4180f54:;
    g_ldst_s(c, 0x25719u);
    c->x[25] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[25]));
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[25], 16) & 0xffffu);
    g_st64_u(c, 0x98u);
    g_ld16_u(c, 0x598u);
    g_ld16_u(c, 0x19bu);
    c->x[26] = (uint32_t)(rev16_32((uint32_t)c->x[24]));
    g_addsub_is(c, 0x200b7fu);
    if (COND_NE(c)) { goto L_4180fb0; }
    if ((uint32_t)c->x[24] == 0) { goto L_4181020; }
    g_ld64_u(c, 0x3fcu);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_4180f88:;
    c->x[29] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    if ((uint32_t)c->x[29] == 0) { goto L_4181014; }
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_addi64(c, 0x239cu);
    c->x[29] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[29], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[26]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180f88; }
L_4180fa8:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_4181020;
L_4180fb0:;
    if ((uint32_t)c->x[24] == 0) { goto L_4181020; }
    g_ld64_u(c, 0x3fdu);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_4180fc0:;
    g_ld16_u(c, 0x3b8u);
    g_ld16_u(c, 0x7beu);
    c->x[24] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[24]));
    c->x[30] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[30]));
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[24], 16) & 0xffffu);
    c->x[30] = (uint32_t)(ROR32((uint32_t)c->x[30], 16) & 0xffffu);
    g_addsub_rs(c, 0x17b1fu);
    if (COND_HI(c)) { goto L_4180ffc; }
L_4180fe0:;
    c->x[11] = (uint32_t)((uint32_t)c->x[28] & 0xffffu);
    if ((uint32_t)c->x[11] == 0) { goto L_4181020; }
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    g_addsub_rs(c, 0x1797fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4180fe0; }
L_4180ffc:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addi64(c, 0x63bdu);
    c->x[11] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[26]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180fc0; }
    __asm__ volatile("" ::: "memory"); goto L_4180fa8;
L_4181014:;
    g_ld16_u(c, 0x398u);
    c->x[24] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[24]));
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[24], 16) & 0xffffu);
L_4181020:;
    c->x[26] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[25]);
    g_ldst_s(c, 0x25759u);
    if ((uint32_t)c->x[25] == 0) { goto L_4181374; }
    g_ld32_u(c, 0xfebu);
    c->x[25] = (uint32_t)(rev16_32((uint32_t)c->x[25]));
    if ((uint32_t)c->x[11] != 0) { goto L_418114c; }
    c->x[27] = (uint32_t)(0u | 0u);
L_418103c:;
    g_addi64(c, 0x234bu);
    g_ldst_s(c, 0x4575cu);
    g_addsub_is(c, 0x9bfu);
    g_csel(c, 0x8697du);
    if ((uint32_t)c->x[15] != 0) { goto L_4181058; }
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_4181064;
L_4181058:;
    g_ldst_s(c, 0x257abu);
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
L_4181064:;
    g_addi64(c, 0x23abu);
    g_addsub_is(c, 0xa1fu);
    g_csel(c, 0x82fabu);
    g_addsub_is(c, 0xa3fu);
    g_addi64(c, 0x217du);
    g_csel(c, 0x8756bu);
    g_addsub_is(c, 0xa5fu);
    g_addi64(c, 0x217du);
    g_csel(c, 0x8756bu);
    g_addsub_is(c, 0x85fu);
    g_addi64(c, 0x217du);
    g_csel(c, 0x8756bu);
    g_addsub_is(c, 0x87fu);
    g_addi64(c, 0x217du);
    g_csel(c, 0x8757du);
    if ((uint32_t)c->x[26] == 0) { goto L_41810d8; }
    if (c->x[1] == 0) { goto L_41810cc; }
    g_lds_u(c, 0x180000bu);
    g_ld64_u(c, 0x43eu);
    c->x[11] = (uint64_t)(c->x[30] + (c->x[11] << 3));
    c->x[28] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[28]));
    c->x[28] = (uint32_t)(ROR32((uint32_t)c->x[28], 16) & 0xffffu);
    g_st16_u(c, 0x178u);
    g_st16_u(c, 0x57cu);
    g_st16_u(c, 0x97au);
    g_st16_u(c, 0xd7fu);
L_41810cc:;
    g_ld32_u(c, 0xbu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_st32_u(c, 0xbu);
L_41810d8:;
    g_addi64(c, 0x23abu);
    g_addsub_is(c, 0x8bfu);
    g_csel(c, 0x82fabu);
    g_addsub_is(c, 0x8dfu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0x8ffu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xa7fu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xa9fu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xabfu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xadfu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xaffu);
    g_addi64(c, 0x217au);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_csel(c, 0x8697au);
    c->x[11] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[25]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_418103c; }
    goto L_4181374;
L_418114c:;
    if ((uint32_t)c->x[15] != 0) { goto L_4181258; }
    c->x[27] = (uint32_t)(0u | 0u);
L_4181154:;
    g_addi64(c, 0x434bu);
    g_addi64(c, 0x635du);
    g_addsub_is(c, 0x9bfu);
    g_csel(c, 0x8756bu);
    g_addsub_is(c, 0xa1fu);
    g_ld16_u(c, 0x75cu);
    g_addi64(c, 0x217du);
    g_csel(c, 0x8756bu);
    g_addsub_is(c, 0xa3fu);
    g_addi64(c, 0x217du);
    g_csel(c, 0x8756bu);
    g_addsub_is(c, 0xa5fu);
    g_addi64(c, 0x217du);
    g_csel(c, 0x8756bu);
    g_addsub_is(c, 0x85fu);
    g_addi64(c, 0x217du);
    g_csel(c, 0x8756bu);
    g_addsub_is(c, 0x87fu);
    g_addi64(c, 0x217du);
    g_csel(c, 0x8757du);
    if ((uint32_t)c->x[28] == 0) { goto L_41811e4; }
    if (c->x[1] == 0) { goto L_41811d8; }
    g_ld16_u(c, 0x34bu);
    g_lds_u(c, 0x180001au);
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    g_ld64_u(c, 0x43eu);
    c->x[26] = (uint64_t)(c->x[30] + (c->x[26] << 3));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    g_st16_u(c, 0x74bu);
    c->x[11] = (uint32_t)(rev16_32((uint32_t)c->x[28]));
    g_st16_u(c, 0x358u);
    g_st16_u(c, 0xb5fu);
    g_st16_u(c, 0xf4bu);
L_41811d8:;
    g_ld32_u(c, 0xbu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_st32_u(c, 0xbu);
L_41811e4:;
    g_addi64(c, 0x23abu);
    g_addsub_is(c, 0x8bfu);
    g_csel(c, 0x82fabu);
    g_addsub_is(c, 0x8dfu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0x8ffu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xa7fu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xa9fu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xabfu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xadfu);
    g_addi64(c, 0x217au);
    g_csel(c, 0x8696bu);
    g_addsub_is(c, 0xaffu);
    g_addi64(c, 0x217au);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_csel(c, 0x8697au);
    c->x[11] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[25]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181154; }
    goto L_4181374;
L_4181258:;
    c->x[27] = (uint32_t)(0u | 0u);
L_418125c:;
    g_ld16_u(c, 0x35du);
    g_ld16_u(c, 0x75cu);
    g_addi64(c, 0x434bu);
    g_addi64(c, 0x635au);
    g_addsub_is(c, 0x9bfu);
    g_csel(c, 0x8696bu);
    g_addi64(c, 0x217au);
    g_ldst_s(c, 0x4557eu);
    g_addsub_is(c, 0xa1fu);
    g_csel(c, 0x82f4bu);
    g_addsub_is(c, 0xa3fu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8396bu);
    g_addsub_is(c, 0xa5fu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8396bu);
    g_addsub_is(c, 0x85fu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8396bu);
    g_addsub_is(c, 0x87fu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8397au);
    c->x[11] = (uint32_t)((uint32_t)c->x[30] | (uint32_t)c->x[28]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    if ((uint32_t)c->x[11] == 0) { goto L_4181304; }
    if (c->x[1] == 0) { goto L_41812f8; }
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[29]));
    c->x[14] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[28]));
    c->x[28] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[30]));
    g_lds_u(c, 0x180001du);
    g_ld64_u(c, 0x43eu);
    c->x[29] = (uint64_t)(c->x[30] + (c->x[29] << 3));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 16) & 0xffffu);
    g_st16_u(c, 0x7abu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[28], 16) & 0xffffu);
    g_st16_u(c, 0x3b8u);
    g_st16_u(c, 0xbabu);
    g_st16_u(c, 0xfaeu);
L_41812f8:;
    g_ld32_u(c, 0xbu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_st32_u(c, 0xbu);
L_4181304:;
    g_addi64(c, 0x234bu);
    g_addsub_is(c, 0x8bfu);
    g_csel(c, 0x82f4bu);
    g_addsub_is(c, 0x8dfu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8396bu);
    g_addsub_is(c, 0x8ffu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8396bu);
    g_addsub_is(c, 0xa7fu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8396bu);
    g_addsub_is(c, 0xa9fu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8396bu);
    g_addsub_is(c, 0xabfu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8396bu);
    g_addsub_is(c, 0xadfu);
    g_addi64(c, 0x216eu);
    g_csel(c, 0x8396bu);
    g_addsub_is(c, 0xaffu);
    g_addi64(c, 0x216eu);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_csel(c, 0x8397au);
    c->x[11] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[25]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_418125c; }
L_4181374:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4180f50; }
L_4181384:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_41813a4(Cpu *c) {
    FN_ENTER(0x41813a4ull);
L_41813a4:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x93u);
    g_stp64_d(c, 0x157c41u);
    g_st64_u(c, 0x27e0u);
    g_ld64_u(c, 0x26du);
    g_addi64(c, 0x21a8u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x41a9u);
    g_ld16_u(c, 0x5a8u);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0x61aau);
    g_ld16_u(c, 0x9a9u);
    g_st64_u(c, 0x26au);
    g_addi64(c, 0x81abu);
    g_ld16_u(c, 0xdaau);
    g_st64_u(c, 0x26bu);
    g_addi64(c, 0xa1acu);
    g_ld16_u(c, 0x11abu);
    g_st64_u(c, 0x26cu);
    g_addi64(c, 0xc1aeu);
    g_ld16_u(c, 0x15acu);
    g_st64_u(c, 0x26eu);
    g_ld16_u(c, 0x19aeu);
    g_addi64(c, 0xe1adu);
    g_st32_u(c, 0x17eeu);
    g_st64_u(c, 0x26du);
    if ((uint32_t)c->x[12] == 0) { goto L_41817d8; }
    c->x[12] = (uint32_t)(rev16_32((uint32_t)c->x[12]));
    g_st32_u(c, 0x13ecu);
    g_ld32_u(c, 0x17ecu);
    c->x[12] = (uint32_t)(rev16_32((uint32_t)c->x[12]));
    c->x[8] = (uint32_t)(rev16_32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(rev16_32((uint32_t)c->x[9]));
    c->x[13] = (uint32_t)((uint32_t)c->x[9] & 0x2u);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] & 0x4u);
    c->x[15] = (uint32_t)((uint32_t)c->x[9] & 0x8u);
    c->x[16] = (uint32_t)((uint32_t)c->x[9] & 0x10u);
    c->x[10] = (uint32_t)(rev16_32((uint32_t)c->x[10]));
    c->x[17] = (uint32_t)((uint32_t)c->x[9] & 0x20u);
    c->x[18] = (uint32_t)((uint32_t)c->x[9] & 0x40u);
    c->x[11] = (uint32_t)(rev16_32((uint32_t)c->x[11]));
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[13]);
    g_st32_u(c, 0x47ecu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st32_u(c, 0xfecu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    g_st32_u(c, 0x43ecu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_st32_u(c, 0x3fecu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x8u);
    g_st32_u(c, 0x3becu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x10u);
    g_st32_u(c, 0x37ecu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x20u);
    g_st32_u(c, 0x33ecu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x40u);
    g_st32_u(c, 0x2fecu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x80u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf8u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffffeu) | ((((uint32_t)c->x[8] & 0xfffffffeu) | ((uint32_t)c->x[9] & 0x1u)) & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x2becu);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_st32_u(c, 0x27ecu);
    c->x[12] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    g_st32_u(c, 0x23eau);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x80u);
    c->x[25] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[17] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[18] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[15]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[16]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[17]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[18]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    g_stp32_d(c, 0xd7d48u);
L_4181510:;
    g_ld32_u(c, 0x17e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41817c4; }
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4181680; }
    c->x[26] = (uint32_t)(0u | 0u);
L_4181524:;
    g_ld32_u(c, 0x43e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4181538; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_4181538:;
    g_ld32_u(c, 0x3fe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4181548; }
    c->x[7] = (uint32_t)(0u | 0u);
    goto L_418155c;
L_4181548:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x25509u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    c->x[7] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st64_u(c, 0x268u);
L_418155c:;
    g_ld32_u(c, 0x3be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4181570; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_4181570:;
    g_ld32_u(c, 0x37e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4181584; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_4181584:;
    g_ld32_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4181598; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_4181598:;
    g_ld32_u(c, 0x2fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41815ac; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_41815ac:;
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41815c0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_41815c0:;
    g_ld32_u(c, 0x27e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41815d4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_41815d4:;
    if ((uint32_t)c->x[28] == 0) { goto L_41815e4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_41815e4:;
    if ((uint32_t)c->x[27] == 0) { goto L_41815f4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_41815f4:;
    if ((uint32_t)c->x[20] == 0) { goto L_4181604; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_4181604:;
    if ((uint32_t)c->x[21] == 0) { goto L_4181614; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_4181614:;
    if ((uint32_t)c->x[22] == 0) { goto L_4181624; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_4181624:;
    if ((uint32_t)c->x[24] == 0) { goto L_4181634; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_4181634:;
    g_ld32_u(c, 0x1fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4181648; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x268u);
L_4181648:;
    g_ldp64_d(c, 0x137c20u);
    g_ld64_u(c, 0x2fe2u);
    g_ld32_u(c, 0x23e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st16_u(c, 0x3ffu);
    c->x[30] = 0x4181668ull; f_42c59ac(c);
    g_ld32_u(c, 0x47e9u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181524; }
    goto L_41817c4;
L_4181680:;
    c->x[26] = (uint32_t)(0u | 0u);
L_4181684:;
    g_ld64_u(c, 0x26au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x25528u);
    g_st64_u(c, 0x269u);
    g_ld32_u(c, 0x43ebu);
    if ((uint32_t)c->x[11] == 0) { goto L_41816a4; }
    g_addi64(c, 0x4149u);
    g_st64_u(c, 0x269u);
L_41816a4:;
    g_ld32_u(c, 0x3feau);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    if ((uint32_t)c->x[10] != 0) { goto L_41816b8; }
    c->x[7] = (uint32_t)(0u | 0u);
    goto L_41816c8;
L_41816b8:;
    g_ldst_s(c, 0x2552au);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    c->x[7] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_st64_u(c, 0x269u);
L_41816c8:;
    g_ld32_u(c, 0x3bebu);
    g_addsub_is(c, 0x97fu);
    g_ld32_u(c, 0x37ebu);
    g_addi64(c, 0x212au);
    g_csel(c, 0x82929u);
    g_addi64(c, 0x212au);
    g_addsub_is(c, 0x97fu);
    g_ld32_u(c, 0x33ebu);
    g_csel(c, 0x82929u);
    g_addi64(c, 0x212au);
    g_addsub_is(c, 0x97fu);
    g_ld32_u(c, 0x2febu);
    g_csel(c, 0x82929u);
    g_addi64(c, 0x212au);
    g_addsub_is(c, 0x97fu);
    g_ld32_u(c, 0x2bebu);
    g_csel(c, 0x82929u);
    g_addi64(c, 0x212au);
    g_addsub_is(c, 0x97fu);
    g_ld32_u(c, 0x27ebu);
    g_csel(c, 0x82929u);
    g_addi64(c, 0x212au);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82929u);
    g_addsub_is(c, 0xb9fu);
    g_addi64(c, 0x212au);
    g_csel(c, 0x82929u);
    g_addsub_is(c, 0xb7fu);
    g_addi64(c, 0x212au);
    g_csel(c, 0x82929u);
    g_addsub_is(c, 0xa9fu);
    g_addi64(c, 0x212au);
    g_csel(c, 0x82929u);
    g_addsub_is(c, 0xabfu);
    g_addi64(c, 0x212au);
    g_csel(c, 0x82929u);
    g_addsub_is(c, 0xadfu);
    g_addi64(c, 0x212au);
    g_csel(c, 0x82929u);
    g_addsub_is(c, 0xb1fu);
    g_addi64(c, 0x212au);
    g_csel(c, 0x82929u);
    g_ld32_u(c, 0x1beau);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_4181790; }
    g_ld32_u(c, 0x1febu);
    g_addi64(c, 0x212au);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82929u);
    g_st64_u(c, 0x269u);
L_4181790:;
    g_ldp64_d(c, 0x137c20u);
    g_ld64_u(c, 0x2fe2u);
    g_ld32_u(c, 0x23e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st16_u(c, 0x3e8u);
    c->x[30] = 0x41817b0ull; f_42c59ac(c);
    g_ld32_u(c, 0x47e9u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181684; }
L_41817c4:;
    g_ld32_u(c, 0x13e9u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181510; }
L_41817d8:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_41817f8(Cpu *c) {
    FN_ENTER(0x41817f8ull);
L_41817f8:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x53u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] & 0xffffu);
    c->x[22] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[9]);
    g_mov64(c, 0x34u);
    g_ldst_s(c, 0x2d6c8u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_4181938; }
    c->x[8] = (uint32_t)(rev16_32((uint32_t)c->x[8]));
    g_st32_u(c, 0x27e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    g_st32_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x2109u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x57d09u);
    g_addi64(c, 0x6108u);
    g_st64_u(c, 0x3e8u);
L_4181864:;
    g_ldst_s(c, 0x2d6c8u);
    g_ld64_u(c, 0xbe9u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ldst_x(c, 0x52a128u);
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[28] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld16_u(c, 0xb89u);
    if ((uint32_t)c->x[9] == 0) { goto L_4181924; }
    g_ld16_u(c, 0x38au);
    g_addsub_is(c, 0x40095fu);
    if (COND_NE(c)) { goto L_4181924; }
    c->x[24] = (uint32_t)(rev16_32((uint32_t)c->x[9]));
    g_ld32_u(c, 0xfe9u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x3e9u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(c->x[9] + c->x[8]);
L_41818b4:;
    g_ldst_x(c, 0x5ae748u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[10] = (uint64_t)(c->x[28] + (uint64_t)(uint32_t)c->x[8]);
    g_ldst_s(c, 0x25549u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_addsub_is(c, 0x293fu);
    g_st64_u(c, 0x17eau);
    if (COND_EQ(c)) { goto L_4181900; }
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_4181918; }
    c->x[3] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[8]);
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41818fcull; f_42c512c(c);
    goto L_4181918;
L_4181900:;
    c->x[3] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[8]);
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4181918ull; f_42ccf7c(c);
L_4181918:;
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1633fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41818b4; }
L_4181924:;
    g_ld32_u(c, 0x27e9u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181864; }
L_4181938:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4181958(Cpu *c) {
    FN_ENTER(0x4181958ull);
L_4181958:;
    g_ld64_u(c, 0x8cu);
    g_mov64(c, 0x18au);
    g_addi64(c, 0x2188u);
    g_ldst_s(c, 0x4554bu);
    g_st64_u(c, 0x88u);
    g_ld16_u(c, 0x588u);
    g_st64_u(c, 0x8au);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4181988; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_418199c;
L_4181988:;
    g_ld16_u(c, 0x989u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_addi64(c, 0x618au);
    g_st64_u(c, 0x8au);
L_418199c:;
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    if (((c->x[8] >> 1) & 1) == 0) { goto L_41819ac; }
    g_addi64(c, 0x214au);
    g_st64_u(c, 0x8au);
L_41819ac:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_41819bc; }
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41819cc;
L_41819bc:;
    g_ldst_s(c, 0x2554bu);
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    g_st64_u(c, 0x8au);
L_41819cc:;
    g_addi64(c, 0x214du);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x8u));
    g_csel(c, 0x8354au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x10u));
    g_addi64(c, 0x214du);
    g_csel(c, 0x8354au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x20u));
    g_addi64(c, 0x214du);
    g_csel(c, 0x8354au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x40u));
    g_addi64(c, 0x214du);
    g_csel(c, 0x8354au);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] & 0x78u);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[8], 7) & 0x1u);
    g_addsub_is(c, 0x9bfu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[14], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4181a20; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0x80u));
    g_addi64(c, 0x2148u);
    g_csel(c, 0x82148u);
    g_st64_u(c, 0x88u);
L_4181a20:;
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    c->x[8] = (uint64_t)(c->x[2] + c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[12]);
    g_ld16_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_4181be4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[10]);
    c->x[12] = (uint64_t)(c->x[2] + (uint64_t)(uint16_t)c->x[10]);
    c->x[8] = (uint32_t)(rev16_32((uint32_t)c->x[8]));
    c->x[13] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[9]);
    g_addi64(c, 0x418au);
    if ((uint32_t)c->x[13] == 0) { goto L_4181b50; }
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0xffffu);
L_4181a54:;
    g_ld16_u(c, 0x590u);
    g_ld16_u(c, 0x191u);
    c->x[15] = (uint32_t)(rev16_32((uint32_t)c->x[16]));
    g_addsub_is(c, 0x200a3fu);
    if (COND_NE(c)) { goto L_4181a9c; }
    if ((uint32_t)c->x[16] == 0) { goto L_4181afc; }
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[17] = (uint32_t)(0u | (uint32_t)c->x[13]);
    g_mov64(c, 0x152u);
L_4181a78:;
    c->x[2] = (uint32_t)((uint32_t)c->x[17] & 0xffffu);
    if ((uint32_t)c->x[2] == 0) { goto L_4181b04; }
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] - 0x1u);
    g_addi64(c, 0x2252u);
    c->x[2] = (uint32_t)((uint32_t)c->x[16] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[2], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[15]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181a78; }
    goto L_4181afc;
L_4181a9c:;
    if ((uint32_t)c->x[16] == 0) { goto L_4181afc; }
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[17] = (uint32_t)(0u | (uint32_t)c->x[13]);
    g_mov64(c, 0x142u);
L_4181aac:;
    g_ld16_u(c, 0x52u);
    g_ld16_u(c, 0x443u);
    c->x[18] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[18]));
    c->x[3] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[3]));
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[18], 16) & 0xffffu);
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[3], 16) & 0xffffu);
    g_addsub_rs(c, 0x10e5fu);
    if (COND_HI(c)) { goto L_4181ae8; }
L_4181acc:;
    c->x[4] = (uint32_t)((uint32_t)c->x[17] & 0xffffu);
    if ((uint32_t)c->x[4] == 0) { goto L_4181b10; }
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + 0x1u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] - 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[18] & 0xffffu);
    g_addsub_rs(c, 0x10c9fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4181acc; }
L_4181ae8:;
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    g_addi64(c, 0x6042u);
    c->x[18] = (uint32_t)((uint32_t)c->x[16] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[18], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[15]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181aac; }
L_4181afc:;
    c->x[18] = (uint32_t)(0u | 0u);
    goto L_4181b10;
L_4181b04:;
    g_ld16_u(c, 0x24fu);
    c->x[15] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[15]));
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[15], 16) & 0xffffu);
L_4181b10:;
    if (c->x[1] == 0) { goto L_4181b30; }
    g_lds_u(c, 0x180000fu);
    g_ld64_u(c, 0x430u);
    c->x[15] = (uint64_t)(c->x[16] + (c->x[15] << 3));
    g_st16_u(c, 0x1f2u);
    g_st16_u(c, 0x5eeu);
    g_st16_u(c, 0x9ebu);
    g_st16_u(c, 0xde9u);
L_4181b30:;
    g_ld32_u(c, 0xfu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    g_st32_u(c, 0xfu);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[15], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181a54; }
    goto L_4181be4;
L_4181b50:;
    g_ld16_u(c, 0x18bu);
    g_ld16_u(c, 0x58cu);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x20097fu);
    c->x[11] = (uint32_t)(rev16_32((uint32_t)c->x[12]));
    g_csel(c, 0x20ffedu);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x20ffecu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[12]);
L_4181b74:;
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4181bd4; }
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x14fu);
L_4181b84:;
    g_ld16_u(c, 0x1f0u);
    g_ld16_u(c, 0x5f1u);
    c->x[16] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[16]));
    c->x[17] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[17]));
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 16) & 0xffffu);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[17], 16) & 0xffffu);
    g_addsub_rs(c, 0x1461fu);
    if (COND_HI(c)) { goto L_4181bc0; }
L_4181ba4:;
    c->x[18] = (uint32_t)((uint32_t)c->x[14] & 0xffffu);
    if ((uint32_t)c->x[18] == 0) { goto L_4181bd4; }
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x1u);
    c->x[18] = (uint32_t)((uint32_t)c->x[16] & 0xffffu);
    g_addsub_rs(c, 0x1465fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4181ba4; }
L_4181bc0:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    g_addi64(c, 0x61efu);
    c->x[16] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[16], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[11]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181b84; }
L_4181bd4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181b74; }
L_4181be4:;
    return;
}
void f_4181be8(Cpu *c) {
    FN_ENTER(0x4181be8ull);
L_4181be8:;
    g_stp64_d(c, 0xf9feb6u);
    g_stp64_d(c, 0x57e74u);
    g_ld64_u(c, 0x88u);
    g_mov64(c, 0x10au);
    g_addi64(c, 0x210bu);
    g_ldst_s(c, 0x65549u);
    g_st64_u(c, 0x8bu);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    g_ld16_u(c, 0x50bu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st64_u(c, 0x8au);
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    c->x[8] = (uint64_t)(c->x[2] + c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld16_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_4181f7c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(c->x[2] + (uint64_t)(uint16_t)c->x[9]);
    c->x[3] = (uint32_t)(rev16_32((uint32_t)c->x[11]));
    c->x[8] = (uint32_t)(rev16_32((uint32_t)c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0x2u);
    c->x[11] = (uint32_t)((uint32_t)c->x[3] & 0x4u);
    c->x[12] = (uint32_t)((uint32_t)c->x[3] & 0x8u);
    c->x[13] = (uint32_t)((uint32_t)c->x[3] & 0x10u);
    c->x[16] = (uint32_t)((uint32_t)c->x[3] & 0x40u);
    g_addi64(c, 0x412eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[3] & 0x20u);
    c->x[17] = (uint32_t)((uint32_t)c->x[3] & 0x80u);
    c->x[18] = (uint32_t)(0u | 0u);
    if (((c->x[3] >> 0) & 1) != 0) { goto L_4181de4; }
    c->x[2] = (uint32_t)(0u | 0xffffu);
L_4181c64:;
    g_ld16_u(c, 0x523u);
    g_ld16_u(c, 0x126u);
    c->x[5] = (uint32_t)(rev16_32((uint32_t)c->x[3]));
    g_addsub_is(c, 0x2008dfu);
    if (COND_NE(c)) { goto L_4181cb0; }
    if ((uint32_t)c->x[3] == 0) { goto L_4181d20; }
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[18]);
    g_mov64(c, 0x1c7u);
L_4181c88:;
    c->x[19] = (uint32_t)((uint32_t)c->x[6] & 0xffffu);
    if ((uint32_t)c->x[19] == 0) { goto L_4181d14; }
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] - 0x1u);
    g_addi64(c, 0x20e7u);
    c->x[19] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[19], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[5]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181c88; }
L_4181ca8:;
    c->x[3] = (uint32_t)(0u | 0u);
    goto L_4181d20;
L_4181cb0:;
    if ((uint32_t)c->x[3] == 0) { goto L_4181d20; }
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[18]);
    g_mov64(c, 0x1d3u);
L_4181cc0:;
    g_ld16_u(c, 0x263u);
    g_ld16_u(c, 0x674u);
    c->x[3] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[3]));
    c->x[20] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[20]));
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[3], 16) & 0xffffu);
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[20], 16) & 0xffffu);
    g_addsub_rs(c, 0x1507fu);
    if (COND_HI(c)) { goto L_4181cfc; }
L_4181ce0:;
    c->x[21] = (uint32_t)((uint32_t)c->x[7] & 0xffffu);
    if ((uint32_t)c->x[21] == 0) { goto L_4181d20; }
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    c->x[7] = (uint32_t)((uint32_t)c->x[7] - 0x1u);
    c->x[21] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    g_addsub_rs(c, 0x152bfu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4181ce0; }
L_4181cfc:;
    c->x[6] = (uint32_t)((uint32_t)c->x[6] + 0x1u);
    g_addi64(c, 0x6273u);
    c->x[3] = (uint32_t)((uint32_t)c->x[6] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[3], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[5]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181cc0; }
    __asm__ volatile("" ::: "memory"); goto L_4181ca8;
L_4181d14:;
    g_ld16_u(c, 0xe3u);
    c->x[3] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[3]));
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[3], 16) & 0xffffu);
L_4181d20:;
    if ((uint32_t)c->x[10] == 0) { goto L_4181d30; }
    g_ld64_u(c, 0x85u);
    g_addi64(c, 0x20a5u);
    g_st64_u(c, 0x85u);
L_4181d30:;
    if ((uint32_t)c->x[11] != 0) { goto L_4181d3c; }
    c->x[5] = (uint32_t)(0u | 0u);
    goto L_4181d50;
L_4181d3c:;
    g_ld64_u(c, 0x86u);
    g_ldst_s(c, 0x254c5u);
    c->x[5] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[5]));
    c->x[5] = (uint32_t)(ROR32((uint32_t)c->x[5], 16) & 0xffffu);
    g_st64_u(c, 0x86u);
L_4181d50:;
    if ((uint32_t)c->x[12] == 0) { goto L_4181d60; }
    g_ld64_u(c, 0x86u);
    g_addi64(c, 0x20c6u);
    g_st64_u(c, 0x86u);
L_4181d60:;
    if ((uint32_t)c->x[13] == 0) { goto L_4181d70; }
    g_ld64_u(c, 0x86u);
    g_addi64(c, 0x20c6u);
    g_st64_u(c, 0x86u);
L_4181d70:;
    if ((uint32_t)c->x[15] == 0) { goto L_4181d80; }
    g_ld64_u(c, 0x86u);
    g_addi64(c, 0x20c6u);
    g_st64_u(c, 0x86u);
L_4181d80:;
    if ((uint32_t)c->x[16] == 0) { goto L_4181d90; }
    g_ld64_u(c, 0x86u);
    g_addi64(c, 0x20c6u);
    g_st64_u(c, 0x86u);
L_4181d90:;
    if ((uint32_t)c->x[17] == 0) { goto L_4181da0; }
    g_ld64_u(c, 0x86u);
    g_addi64(c, 0x20c6u);
    g_st64_u(c, 0x86u);
L_4181da0:;
    if ((uint32_t)c->x[5] == 0) { goto L_4181dd0; }
    if (c->x[1] == 0) { goto L_4181dc4; }
    g_lds_u(c, 0x1800006u);
    g_ld64_u(c, 0x427u);
    c->x[6] = (uint64_t)(c->x[7] + (c->x[6] << 3));
    g_st16_u(c, 0xc3u);
    g_st16_u(c, 0x4c2u);
    g_st16_u(c, 0x8c5u);
    g_st16_u(c, 0xcdfu);
L_4181dc4:;
    g_ld32_u(c, 0x3u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    g_st32_u(c, 0x3u);
L_4181dd0:;
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + 0x1u);
    c->x[3] = (uint32_t)((uint32_t)c->x[18] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[3], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181c64; }
    goto L_4181f7c;
L_4181de4:;
    c->x[2] = (uint32_t)((uint32_t)c->x[3] & 0x78u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[17]);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x207fe2u);
    c->x[3] = (uint32_t)(0u | 0xffffu);
L_4181df8:;
    g_ld16_u(c, 0x525u);
    g_ld16_u(c, 0x127u);
    c->x[6] = (uint32_t)(rev16_32((uint32_t)c->x[5]));
    g_addsub_is(c, 0x2008ffu);
    if (COND_NE(c)) { goto L_4181e44; }
    if ((uint32_t)c->x[5] == 0) { goto L_4181eb4; }
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[18]);
    g_mov64(c, 0x1d3u);
L_4181e1c:;
    c->x[20] = (uint32_t)((uint32_t)c->x[7] & 0xffffu);
    if ((uint32_t)c->x[20] == 0) { goto L_4181ea8; }
    c->x[5] = (uint32_t)((uint32_t)c->x[5] + 0x1u);
    c->x[7] = (uint32_t)((uint32_t)c->x[7] - 0x1u);
    g_addi64(c, 0x2273u);
    c->x[20] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[20], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[6]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181e1c; }
L_4181e3c:;
    c->x[5] = (uint32_t)(0u | 0u);
    goto L_4181eb4;
L_4181e44:;
    if ((uint32_t)c->x[5] == 0) { goto L_4181eb4; }
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[18]);
    g_mov64(c, 0x1d4u);
L_4181e54:;
    g_ld16_u(c, 0x285u);
    g_ld16_u(c, 0x695u);
    c->x[5] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[5]));
    c->x[21] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[21]));
    c->x[5] = (uint32_t)(ROR32((uint32_t)c->x[5], 16) & 0xffffu);
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[21], 16) & 0xffffu);
    g_addsub_rs(c, 0x154bfu);
    if (COND_HI(c)) { goto L_4181e90; }
L_4181e74:;
    c->x[22] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4181eb4; }
    c->x[5] = (uint32_t)((uint32_t)c->x[5] + 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    g_addsub_rs(c, 0x156dfu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4181e74; }
L_4181e90:;
    c->x[7] = (uint32_t)((uint32_t)c->x[7] + 0x1u);
    g_addi64(c, 0x6294u);
    c->x[5] = (uint32_t)((uint32_t)c->x[7] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[5], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[6]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181e54; }
    __asm__ volatile("" ::: "memory"); goto L_4181e3c;
L_4181ea8:;
    g_ld16_u(c, 0x265u);
    c->x[5] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[5]));
    c->x[5] = (uint32_t)(ROR32((uint32_t)c->x[5], 16) & 0xffffu);
L_4181eb4:;
    g_ld64_u(c, 0x93u);
    g_mov64(c, 0x267u);
    g_ldst_s(c, 0x254e6u);
    g_st64_u(c, 0x87u);
    if ((uint32_t)c->x[10] == 0) { goto L_4181ed0; }
    g_addi64(c, 0x4267u);
    g_st64_u(c, 0x87u);
L_4181ed0:;
    c->x[19] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[6]));
    if ((uint32_t)c->x[11] != 0) { goto L_4181ee0; }
    c->x[6] = (uint32_t)(0u | 0u);
    goto L_4181ef0;
L_4181ee0:;
    g_ldst_s(c, 0x254e6u);
    c->x[6] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[6]));
    c->x[6] = (uint32_t)(ROR32((uint32_t)c->x[6], 16) & 0xffffu);
    g_st64_u(c, 0x87u);
L_4181ef0:;
    g_addi64(c, 0x20f4u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x850e7u);
    g_addsub_is(c, 0x9bfu);
    g_addi64(c, 0x20f4u);
    g_csel(c, 0x850e7u);
    g_addsub_is(c, 0x9ffu);
    g_addi64(c, 0x20f4u);
    g_csel(c, 0x850e7u);
    g_addsub_is(c, 0xa1fu);
    g_addi64(c, 0x20f4u);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[19], 16) & 0xffffu);
    g_csel(c, 0x850e7u);
    if ((uint32_t)c->x[2] == 0) { goto L_4181f38; }
    g_addi64(c, 0x20f4u);
    g_addsub_is(c, 0xa3fu);
    g_csel(c, 0x850e7u);
    g_st64_u(c, 0x87u);
L_4181f38:;
    c->x[7] = (uint32_t)((uint32_t)c->x[6] | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[7] == 0) { goto L_4181f6c; }
    if (c->x[1] == 0) { goto L_4181f60; }
    g_lds_u(c, 0x1800007u);
    g_ld64_u(c, 0x434u);
    c->x[7] = (uint64_t)(c->x[20] + (c->x[7] << 3));
    g_st16_u(c, 0xe5u);
    g_st16_u(c, 0x4e3u);
    g_st16_u(c, 0x8e6u);
    g_st16_u(c, 0xcf3u);
L_4181f60:;
    g_ld32_u(c, 0x5u);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] + 0x1u);
    g_st32_u(c, 0x5u);
L_4181f6c:;
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[18] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[5], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181df8; }
L_4181f7c:;
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0x8feb6u);
    return;
}
void f_4181f88(Cpu *c) {
    FN_ENTER(0x4181f88ull);
L_4181f88:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x53u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] & 0xffffu);
    c->x[22] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[9]);
    g_mov64(c, 0x34u);
    g_ldst_s(c, 0x2d6c8u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_41820c8; }
    c->x[8] = (uint32_t)(rev16_32((uint32_t)c->x[8]));
    g_st32_u(c, 0x27e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    g_st32_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x2109u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x57d09u);
    g_addi64(c, 0x6108u);
    g_st64_u(c, 0x3e8u);
L_4181ff4:;
    g_ldst_s(c, 0x2d6c8u);
    g_ld64_u(c, 0xbe9u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ldst_x(c, 0x52a128u);
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[28] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld16_u(c, 0xb89u);
    if ((uint32_t)c->x[9] == 0) { goto L_41820b4; }
    g_ld16_u(c, 0x38au);
    g_addsub_is(c, 0x20095fu);
    if (COND_NE(c)) { goto L_41820b4; }
    c->x[24] = (uint32_t)(rev16_32((uint32_t)c->x[9]));
    g_ld32_u(c, 0xfe9u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x3e9u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(c->x[9] + c->x[8]);
L_4182044:;
    g_ldst_x(c, 0x5ae748u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[10] = (uint64_t)(c->x[28] + (uint64_t)(uint32_t)c->x[8]);
    g_ldst_s(c, 0x25549u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_addsub_is(c, 0x293fu);
    g_st64_u(c, 0x17eau);
    if (COND_EQ(c)) { goto L_4182090; }
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_41820a8; }
    c->x[3] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[8]);
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x418208cull; f_42c6e7c(c);
    goto L_41820a8;
L_4182090:;
    c->x[3] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[8]);
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41820a8ull; f_42c597c(c);
L_41820a8:;
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1633fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4182044; }
L_41820b4:;
    g_ld32_u(c, 0x27e9u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4181ff4; }
L_41820c8:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_41820e8(Cpu *c) {
    FN_ENTER(0x41820e8ull);
L_41820e8:;
    g_ld16_u(c, 0x8u);
    g_ld16_u(c, 0x29u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_4182100; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4182100:;
    if (COND_NE(c)) { goto L_418211c; }
    g_ld16_u(c, 0x408u);
    g_ld16_u(c, 0x429u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_418211c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_418211c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4182124(Cpu *c) {
    FN_ENTER(0x4182124ull);
L_4182124:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_ld16_u(c, 0xa88u);
    g_ld16_u(c, 0xe89u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ld16_u(c, 0x1288u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    c->x[3] = (uint64_t)(0x45af000ull);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_addi64(c, 0x41c063u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[30] = 0x4182188ull; f_42bc87c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_4182198; }
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_41821b4;
L_4182198:;
    c->x[3] = 0x45af421ull;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x41821b0ull; f_42bc87c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_41821b4:;
    g_st32_u(c, 0xfffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_41821dc; }
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41821dcull; f_42c055c(c);
L_41821dc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_4182200; }
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4182200ull; f_42bde5c(c);
L_4182200:;
    if (c->x[19] == 0) { goto L_4182224; }
    g_ld64_u(c, 0x660u);
    g_lds_u(c, 0x1800268u);
    c->x[1] = (uint64_t)(c->x[0] + (c->x[8] << 3));
    g_ld64_r(c, 8, 0x46bed48u);
    g_addi64(c, 0x183e2u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x4182224ull; f_42c4c2c(c);
L_4182224:;
    g_ld32_u(c, 0xfe0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4182244(Cpu *c) {
    FN_ENTER(0x4182244ull);
L_4182244:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42ca64c(c));
}
void f_4182258(Cpu *c) {
    FN_ENTER(0x4182258ull);
L_4182258:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[27] = (uint32_t)(0x1f39u);
    goto L_41822a0;
L_418228c:;
    g_addi64(c, 0x8320u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x418229cull; f_42c4c2c(c);
    g_mov64(c, 0x336u);
L_41822a0:;
    g_addi64(c, 0x86d5u);
    g_addi64(c, 0x106dcu);
    g_mov64(c, 0x277u);
    g_st64_u(c, 0x7fcu);
    goto L_41822c8;
L_41822b4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41822c4ull; f_42c4c2c(c);
    g_addi64(c, 0x8337u);
L_41822c8:;
    g_mov64(c, 0x2f3u);
    goto L_41822d4;
L_41822d0:;
    g_mov64(c, 0x313u);
L_41822d4:;
    c->x[9] = (uint64_t)(c->x[22] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41826c8; }
    g_addsub_is(c, 0x1eed3fu);
    if (COND_LE(c)) { goto L_41826f8; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    g_addsub_rs(c, 0x1ed3fu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    if (COND_LT(c)) { goto L_41823d8; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[25] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[26] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x418233cull; f_42be38c(c);
    g_ld64_u(c, 0x288u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x4182350u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41824b4; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x349u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4182374u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182458; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x349u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x348u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x4182398u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41824a8; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x329u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41823bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41824b0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x329u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x328u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x4u);
    goto L_41824b4;
L_41823d8:;
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41823e8u);
    g_ld64_u(c, 0x288u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x41823fcu);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_418241c; }
    g_ld64_u(c, 0x268u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182460; }
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2a8u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_41824b4;
L_418241c:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182498; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4182440u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41824a0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2e8u);
    goto L_4182490;
L_4182458:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    goto L_41824b4;
L_4182460:;
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x418247cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41824a0; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x2a8u);
L_4182490:;
    c->x[24] = (uint32_t)(0u | 0x2u);
    goto L_41824b4;
L_4182498:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_41824b4;
L_41824a0:;
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_41824b4;
L_41824a8:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    goto L_41824b4;
L_41824b0:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
L_41824b4:;
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x41824c4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41826b4; }
    g_mov64(c, 0x39au);
L_41824cc:;
    g_addsub_rs(c, 0x1ea7fu);
    if (COND_EQ(c)) { goto L_41824f0; }
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x41824e4u);
    g_addi64(c, 0x875au);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41824cc; }
    goto L_41825ac;
L_41824f0:;
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x8279u);
    rt_blr(c, 8, 0x4182504u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4182548; }
    g_addsub_rs(c, 0x1d73fu);
    if (COND_EQ(c)) { goto L_4182888; }
    g_addi64(c, 0x10279u);
L_4182514:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x8721u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4182524u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4182538; }
    g_addi64(c, 0x8339u);
    g_addsub_rs(c, 0x1e6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4182514; }
    goto L_4182888;
L_4182538:;
    g_ldst_s(c, 0x1f81f28u);
    g_ld64_u(c, 0x2a9u);
    g_ldst_s(c, 0x1f80f29u);
    g_st64_u(c, 0x2a8u);
L_4182548:;
    g_addsub_rs(c, 0x1d73fu);
    if (COND_EQ(c)) { goto L_4182888; }
    g_mov64(c, 0x2b7u);
    goto L_4182568;
L_4182558:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x309u);
    g_st64_u(c, 0x2e8u);
L_4182568:;
    g_addi64(c, 0x8738u);
L_418256c:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x8318u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x4182580u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_418256c; }
    g_addi64(c, 0x8319u);
L_4182588:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x86f7u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x418259cu);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4182588; }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4182558; }
    __asm__ volatile("" ::: "memory"); goto L_41822d0;
L_41825ac:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x8df49u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x348u);
L_41825c0:;
    g_addi64(c, 0x8279u);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_CS(c)) { goto L_418263c; }
    g_mov64(c, 0x37cu);
    goto L_41825f0;
L_41825d4:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x349u);
    g_addsub_rs(c, 0x1eeffu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_csel(c, 0x85f57u);
    g_st64_u(c, 0x369u);
    g_st64_u(c, 0x348u);
L_41825f0:;
    g_addi64(c, 0x873bu);
L_41825f4:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x837bu);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4182608u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41825f4; }
    g_addi64(c, 0x8379u);
L_4182610:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x875au);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4182624u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4182610; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41825d4; }
    g_mov64(c, 0x379u);
    g_mov64(c, 0x39bu);
    g_ld64_u(c, 0x7fcu);
L_418263c:;
    g_addsub_rs(c, 0x1df3fu);
    if (COND_EQ(c)) { goto L_418266c; }
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x4182654u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_418266c; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2e9u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st64_u(c, 0x329u);
    g_st64_u(c, 0x2e8u);
L_418266c:;
    if ((uint32_t)c->x[24] != 0) { goto L_41826a0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4182680ull; f_42ccddc(c);
    g_addi64(c, 0x8337u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4182698ull; f_42ccddc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41826bc; }
    if (((c->x[24] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41822c8; }
L_41826a0:;
    c->x[8] = (uint64_t)(c->x[25] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[22] - c->x[25]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41822b4; }
    __asm__ volatile("" ::: "memory"); goto L_418228c;
L_41826b4:;
    g_mov64(c, 0x2bau);
    __asm__ volatile("" ::: "memory"); goto L_41825c0;
L_41826bc:;
    g_mov64(c, 0x336u);
    if (((c->x[24] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41822a0; }
    goto L_4182888;
L_41826c8:;
    c->x[9] = 0x45af3ecull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41826dcu: goto L_41826dc; case 0x4182724u: goto L_4182724; case 0x4182768u: goto L_4182768; case 0x41827f4u: goto L_41827f4; case 0x4182888u: goto L_4182888; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41826dc:;
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41826ecu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182888; }
    g_ld64_u(c, 0x268u);
    goto L_4182758;
L_41826f8:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(f_42c9bcc(c));
L_4182724:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x8276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4182738u);
    g_ld64_u(c, 0x288u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x418274cu);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_4182828; }
    g_ld64_u(c, 0x268u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_418285c; }
L_4182758:;
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x269u);
L_4182760:;
    g_st64_u(c, 0x2a8u);
    goto L_4182888;
L_4182768:;
    g_addi64(c, 0x8276u);
    g_addi64(c, 0x10277u);
    g_addi64(c, 0x18278u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x418278cull; f_42be38c(c);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x418279cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182888; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x309u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x41827c0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182888; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x309u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x41827e4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182888; }
    g_ldp64_d(c, 0x34d28u);
    g_stp64_d(c, 0x34d09u);
    goto L_418283c;
L_41827f4:;
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10262u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x284u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(f_42be38c(c));
L_4182828:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182888; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0x2a8u);
L_418283c:;
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x418284cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182888; }
    g_ldp64_d(c, 0x14d28u);
    g_stp64_d(c, 0x14d09u);
    goto L_4182888;
L_418285c:;
    g_ld64_u(c, 0x669u);
    g_stp64_d(c, 0x14d09u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4182874u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182888; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x2c9u);
    __asm__ volatile("" ::: "memory"); goto L_4182760;
L_4182888:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_41828a8(Cpu *c) {
    FN_ENTER(0x41828a8ull);
L_41828a8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x95u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x56u);
    rt_blr(c, 8, 0x41828e0u);
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41828f4u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_4182910; }
    g_ld64_u(c, 0x288u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_418294c; }
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x2c8u);
    goto L_4182984;
L_4182910:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_418298c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4182934u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182984; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x268u);
    goto L_418297c;
L_418294c:;
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4182968u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182984; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2c8u);
L_418297c:;
    c->x[24] = (uint32_t)(0u | 0x2u);
    goto L_4182990;
L_4182984:;
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_4182990;
L_418298c:;
    c->x[24] = (uint32_t)(0u | 0u);
L_4182990:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x41829a0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182a10; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41829c4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182a04; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41829e8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182a0c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x269u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x268u);
    goto L_4182a10;
L_4182a04:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    goto L_4182a10;
L_4182a0c:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
L_4182a10:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_4182a28(Cpu *c) {
    FN_ENTER(0x4182a28ull);
L_4182a28:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x82b7u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x102b6u);
    rt_blr(c, 8, 0x4182a64u);
    g_ld64_u(c, 0x268u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4182a78u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_4182a94; }
    g_ld64_u(c, 0x2a8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182ac0; }
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0xaa8u);
    g_st64_u(c, 0x2a9u);
    goto L_4182aec;
L_4182a94:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182aec; }
    g_ldp64_d(c, 0x35528u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x35509u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4182ab0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182aec; }
    g_ldp64_d(c, 0x15528u);
    g_stp64_d(c, 0x15509u);
    goto L_4182aec;
L_4182ac0:;
    g_ld64_u(c, 0x6a9u);
    g_stp64_d(c, 0x15509u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4182ad8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182aec; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x2c8u);
L_4182aec:;
    g_addi64(c, 0x182a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4182b64; }
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4182afc:;
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x116u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x4182b10u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182b54; }
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x2f8u);
    g_st64_u(c, 0x7e8u);
L_4182b20:;
    c->x[25] = (uint64_t)(c->x[21] + c->x[24]);
    g_ld64_u(c, 0xb28u);
    g_st64_u(c, 0xf28u);
    g_addsub_is(c, 0x2071fu);
    if (COND_EQ(c)) { goto L_4182b4c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x8321u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x4182b44u);
    g_addi64(c, 0x8718u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4182b20; }
L_4182b4c:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xb28u);
L_4182b54:;
    g_addi64(c, 0x82c8u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4182afc; }
L_4182b64:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_4182b7c(Cpu *c) {
    FN_ENTER(0x4182b7cull);
L_4182b7c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[19]);
    g_mov64(c, 0x54u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_4182c40; }
    c->x[10] = 0x45af404ull;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4182bccu: goto L_4182bcc; case 0x4182bfcu: goto L_4182bfc; case 0x4182c88u: goto L_4182c88; case 0x4182ca8u: goto L_4182ca8; case 0x4182ed0u: goto L_4182ed0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4182bcc:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x86b4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4182be0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182d48; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4182ed0;
L_4182bfc:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x8276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x86b5u);
    rt_blr(c, 8, 0x4182c14u);
    g_ld64_u(c, 0x288u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4182c28u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_4182d50; }
    g_ld64_u(c, 0x268u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182dbc; }
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x269u);
    goto L_4182de4;
L_4182c40:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x8277u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10276u);
    rt_blr(c, 8, 0x4182c58u);
    g_ld64_u(c, 0x288u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4182c6cu);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_4182d88; }
    g_ld64_u(c, 0x268u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182df8; }
    g_ld64_u(c, 0xa69u);
    g_st64_u(c, 0xa68u);
    g_st64_u(c, 0x269u);
    goto L_4182e24;
L_4182c88:;
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10262u);
    g_addi64(c, 0x86a3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x4182ca0ull; f_42be38c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4182ed0;
L_4182ca8:;
    g_addi64(c, 0x8276u);
    g_addi64(c, 0x10277u);
    g_addi64(c, 0x18278u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x284u);
    g_addi64(c, 0x86b5u);
    c->x[30] = 0x4182cd0ull; f_42be38c(c);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x4182ce0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182db4; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x309u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4182d04u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182ec0; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x309u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4182d28u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182df0; }
    g_ldp64_d(c, 0x34d28u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x34d09u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4182d44u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4182d78; }
L_4182d48:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4182ed0;
L_4182d50:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182de8; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4182d74u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182df0; }
L_4182d78:;
    g_ldp64_d(c, 0x14d28u);
    g_stp64_d(c, 0x14d09u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4182ed0;
L_4182d88:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182e24; }
    g_ldp64_d(c, 0x34d28u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x34d09u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4182da4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182e24; }
    g_ldp64_d(c, 0x14d28u);
    g_stp64_d(c, 0x14d09u);
    goto L_4182e24;
L_4182db4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4182ed0;
L_4182dbc:;
    g_ld64_u(c, 0x669u);
    g_stp64_d(c, 0x14d09u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4182dd4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182df0; }
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x2c9u);
L_4182de4:;
    g_st64_u(c, 0x2a8u);
L_4182de8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4182ed0;
L_4182df0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4182ed0;
L_4182df8:;
    g_ld64_u(c, 0x669u);
    g_stp64_d(c, 0x14d09u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4182e10u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182e24; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x2c8u);
L_4182e24:;
    g_addi64(c, 0x18268u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4182eb8; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0u);
L_4182e38:;
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x116u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x4182e4cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4182ea8; }
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x2fau);
    g_st64_u(c, 0x7e8u);
L_4182e5c:;
    c->x[25] = (uint64_t)(c->x[19] + c->x[26]);
    g_ld64_u(c, 0xb28u);
    g_st64_u(c, 0xf28u);
    g_addsub_is(c, 0x2075fu);
    if (COND_EQ(c)) { goto L_4182e88; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x8321u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x4182e80u);
    g_addi64(c, 0x875au);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4182e5c; }
L_4182e88:;
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x82c9u);
    g_addsub_rs(c, 0x1d53fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st64_u(c, 0xb28u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x10b1fu);
    if (COND_EQ(c)) { goto L_4182ec8; }
L_4182ea8:;
    g_addi64(c, 0x82c8u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4182e38; }
L_4182eb8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_4182ecc;
L_4182ec0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4182ed0;
L_4182ec8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_4182ecc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
L_4182ed0:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4182ef0(Cpu *c) {
    FN_ENTER(0x4182ef0ull);
L_4182ef0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0xb8u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4182f0c(Cpu *c) {
    FN_ENTER(0x4182f0cull);
L_4182f0c:;
    return;
}
void f_4182f10(Cpu *c) {
    FN_ENTER(0x4182f10ull);
L_4182f10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[0] = (uint64_t)(0x4182000ull);
    c->x[1] = (uint64_t)(0x4182000ull);
    c->x[2] = (uint64_t)(0x4182000ull);
    c->x[3] = (uint64_t)(0x4182000ull);
    c->x[4] = (uint64_t)(0x4182000ull);
    c->x[5] = (uint64_t)(0x4182000ull);
    g_addi64(c, 0xf80000u);
    g_addi64(c, 0xf88021u);
    g_addi64(c, 0xf90042u);
    g_addi64(c, 0xf98063u);
    g_addi64(c, 0xfa0084u);
    g_addi64(c, 0xfa80a5u);
    c->x[30] = 0x4182f60ull; f_42cbd6c(c);
    g_st64_u(c, 0x5ab4u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c5d4c(c));
}
void f_4182f80(Cpu *c) {
    FN_ENTER(0x4182f80ull);
L_4182f80:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4182f88(Cpu *c) {
    FN_ENTER(0x4182f88ull);
L_4182f88:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4182f90(Cpu *c) {
    FN_ENTER(0x4182f90ull);
L_4182f90:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4182f98(Cpu *c) {
    FN_ENTER(0x4182f98ull);
L_4182f98:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4182fa0(Cpu *c) {
    FN_ENTER(0x4182fa0ull);
L_4182fa0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4182fa8(Cpu *c) {
    FN_ENTER(0x4182fa8ull);
L_4182fa8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4182fb0(Cpu *c) {
    FN_ENTER(0x4182fb0ull);
L_4182fb0:;
    TAIL_CALL(f_42bfc8c(c));
}
void f_4182fb4(Cpu *c) {
    FN_ENTER(0x4182fb4ull);
L_4182fb4:;
    g_ld64_u(c, 0x5800u);
    return;
}
void f_4182fbc(Cpu *c) {
    FN_ENTER(0x4182fbcull);
L_4182fbc:;
    TAIL_CALL(f_42c4c9c(c));
}
void f_4182fc0(Cpu *c) {
    FN_ENTER(0x4182fc0ull);
L_4182fc0:;
    g_mov64(c, 0x28u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x105u);
    TAIL_CALL(f_42c326c(c));
}
void f_4182fd0(Cpu *c) {
    FN_ENTER(0x4182fd0ull);
L_4182fd0:;
    TAIL_CALL(f_42bbe8c(c));
}
void f_4182fd4(Cpu *c) {
    FN_ENTER(0x4182fd4ull);
L_4182fd4:;
    TAIL_CALL(f_42c813c(c));
}
void f_4182fd8(Cpu *c) {
    FN_ENTER(0x4182fd8ull);
L_4182fd8:;
    c->x[8] = 0x45af428ull;
    g_ldst_x(c, 0x530501u);
    TAIL_CALL(f_42bd78c(c));
}
void f_4182fe8(Cpu *c) {
    FN_ENTER(0x4182fe8ull);
L_4182fe8:;
    TAIL_CALL(f_42c989c(c));
}
void f_4182fec(Cpu *c) {
    FN_ENTER(0x4182fecull);
L_4182fec:;
    g_mov64(c, 0x88u);
    g_mov64(c, 0x69u);
    g_mov64(c, 0x4au);
    g_mov64(c, 0x2bu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0x163u);
    g_mov64(c, 0x144u);
    g_mov64(c, 0x125u);
    g_mov64(c, 0x106u);
    TAIL_CALL(f_42be48c(c));
}
void f_4183018(Cpu *c) {
    FN_ENTER(0x4183018ull);
L_4183018:;
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    TAIL_CALL(f_42cc3bc(c));
}
void f_4183034(Cpu *c) {
    FN_ENTER(0x4183034ull);
L_4183034:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0x6b650000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x726eu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x47a3u);
    c->x[30] = 0x4183054ull; f_42ccdac(c);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4183068(Cpu *c) {
    FN_ENTER(0x4183068ull);
L_4183068:;
    c->x[3] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42cc47c(c));
}
void f_4183070(Cpu *c) {
    FN_ENTER(0x4183070ull);
L_4183070:;
    g_ldst_s(c, 0x1b0cffcu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x9407ffu);
    g_mov64(c, 0x36u);
    c->x[1] = (uint32_t)(0x47500000u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x4f53u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41830b0ull; f_42ccdac(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_4183140; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 22, 0x41830c8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x41830e4ull; f_42c248c(c);
    g_st32_u(c, 0x2a0u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[0], 61) & 0x7fffffff8ull));
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 22, 0x41830f8u);
    g_st64_u(c, 0x6a0u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x4183110ull; f_42c248c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x418311cull; f_42c4c9c(c);
    v_ld_u(c, 0x7e0u);
    fp_scalar_fromint_s(c, 0, 1, 0, 0);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    v_st_u(c, 0x8aa0u);
    c->x[30] = 0x418313cull; f_42c087c(c);
    goto L_4183144;
L_4183140:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_4183144:;
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x9403ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ffcu);
    return;
}
void f_4183164(Cpu *c) {
    FN_ENTER(0x4183164ull);
L_4183164:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x680u);
    g_mov64(c, 0x73u);
    if (c->x[0] == 0) { goto L_4183194; }
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x7e2u);
    rt_blr(c, 2, 0x4183190u);
    g_ld64_u(c, 0x7e2u);
L_4183194:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_41831ac(Cpu *c) {
    FN_ENTER(0x41831acull);
L_41831ac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x41831c4ull; f_42c958c(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    v_ld_u(c, 0x8a81u);
    g_ldp64_d(c, 0x57fddu);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_fromint_s(c, 1, (uint32_t)c->x[19], 32, 1, 0);
    fp_op_p(c, 0x23u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x460u | ((uint32_t)FOP_ADD << 15));
    c->x[0] = (uint32_t)(fp_toint_s(c, 2, 0, 32, 0, 0));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41831f0(Cpu *c) {
    FN_ENTER(0x41831f0ull);
L_41831f0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    if (c->x[20] == 0) { goto L_41832bc; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4183220ull; f_42c2a7c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4183234ull; f_42c2a7c(c);
    g_ld32_u(c, 0x288u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_41833dc; }
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_4183254:;
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
L_4183258:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x252d6du);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[13] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[13], 1) & 0x7fffffffu));
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[11], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ab92eu);
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_HI(c)) { goto L_41832a8; }
    if (COND_CC(c)) { goto L_4183298; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[13], 1) & 0x7fffffffull));
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_NE(c)) { goto L_41832c4; }
    c->x[13] = (uint64_t)(c->x[9] + (c->x[10] << 3));
    g_lds_u(c, 0x4005adu);
    g_addsub_is(c, 0x21bfu);
    if (COND_EQ(c)) { goto L_41832c4; }
L_4183298:;
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4183258; }
    goto L_41832b0;
L_41832a8:;
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4183254; }
L_41832b0:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    goto L_41832d0;
L_41832bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41833e4;
L_41832c4:;
    c->x[11] = (uint64_t)(c->x[9] + (c->x[10] << 3));
    g_lds_u(c, 0x40096au);
    g_lds_u(c, 0x400d6cu);
L_41832d0:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_41832dc:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
L_41832e0:;
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[13]);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x25318eu);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[14] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[14], 1) & 0x7fffffffu));
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[12], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1abd2fu);
    (void)(subs32(c, (uint32_t)c->x[15], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_HI(c)) { goto L_4183330; }
    if (COND_CC(c)) { goto L_4183320; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[14], 1) & 0x7fffffffull));
    (void)(subs32(c, (uint32_t)c->x[15], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_NE(c)) { goto L_4183340; }
    c->x[14] = (uint64_t)(c->x[9] + (c->x[11] << 3));
    g_lds_u(c, 0x4005ceu);
    g_addsub_is(c, 0x21dfu);
    if (COND_EQ(c)) { goto L_4183340; }
L_4183320:;
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addsub_rs(c, 0x1359fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41832e0; }
    goto L_4183338;
L_4183330:;
    g_addsub_rs(c, 0x1317fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41832dc; }
L_4183338:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4183348;
L_4183340:;
    c->x[9] = (uint64_t)(c->x[9] + (c->x[11] << 3));
    g_lds_u(c, 0x400d29u);
L_4183348:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_41833cc; }
    g_ld64_u(c, 0x68au);
    c->x[11] = (uint32_t)(0u | 0u);
L_418335c:;
    c->x[12] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_4183360:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x25210du);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[13] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[13], 1) & 0x7fffffffu));
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ab94eu);
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_HI(c)) { goto L_41833c4; }
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[13], 1) & 0x7fffffffull));
    if (COND_NE(c)) { goto L_4183398; }
    c->x[15] = (uint64_t)(c->x[10] + (c->x[13] << 3));
    g_ld16_u(c, 0x5efu);
    (void)(subs32(c, (uint32_t)c->x[15], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_HI(c)) { goto L_41833c4; }
L_4183398:;
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_CC(c)) { goto L_41833b4; }
    if (COND_NE(c)) { goto L_41833d4; }
    c->x[11] = (uint64_t)(c->x[10] + (c->x[13] << 3));
    g_ld16_u(c, 0x56bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_CS(c)) { goto L_41833d4; }
L_41833b4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1311fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4183360; }
    goto L_41833cc;
L_41833c4:;
    g_addsub_rs(c, 0x1217fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_418335c; }
L_41833cc:;
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_41833dc;
L_41833d4:;
    c->x[8] = (uint64_t)(c->x[10] + (c->x[13] << 3));
    g_lds_u(c, 0x40090au);
L_41833dc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[8] & 0xffffu));
L_41833e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41833f4(Cpu *c) {
    FN_ENTER(0x41833f4ull);
L_41833f4:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    fp_imm_s(c, 8, 0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    if (c->x[20] == 0) { goto L_41834a4; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4183420ull; f_42c2a7c(c);
    g_ld32_u(c, 0x289u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_41834a4; }
    g_ld64_u(c, 0x688u);
    c->x[10] = (uint32_t)(0u | 0u);
L_4183434:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_4183438:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x25252cu);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu));
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ab50du);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_HI(c)) { goto L_4183488; }
    if (COND_CC(c)) { goto L_4183478; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[12], 1) & 0x7fffffffull));
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_NE(c)) { goto L_4183494; }
    c->x[12] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    g_lds_u(c, 0x40058cu);
    g_addsub_is(c, 0x219fu);
    if (COND_EQ(c)) { goto L_4183494; }
L_4183478:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4183438; }
    goto L_41834a4;
L_4183488:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4183434; }
    goto L_41834a4;
L_4183494:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    v_ld_u(c, 0x6500u);
    sl_gen(c, LOP_SHLLI, 1, 4, 0, 2, 0, 0, 0, 1, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_s(c, 0, 0, 8, 0);
L_41834a4:;
    v_ld_u(c, 0x8a80u);
    fp_fromint_s(c, 1, (uint32_t)c->x[19], 32, 1, 0);
    g_ldp64_d(c, 0x57e74u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x97fddu);
    fp_op_p(c, 0x23u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x460u | ((uint32_t)FOP_ADD << 15));
    c->x[0] = (uint32_t)(fp_toint_s(c, 2, 0, 32, 0, 0));
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_41834d0(Cpu *c) {
    FN_ENTER(0x41834d0ull);
L_41834d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_418356c; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41834f0ull; f_42c2a7c(c);
    g_ld32_u(c, 0x26au);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_418357c; }
    g_ld64_u(c, 0x669u);
    c->x[11] = (uint32_t)(0u | 0u);
L_4183508:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
L_418350c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x25294cu);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu));
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[10], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ab52du);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_HI(c)) { goto L_418355c; }
    if (COND_CC(c)) { goto L_418354c; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[12], 1) & 0x7fffffffull));
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_NE(c)) { goto L_4183574; }
    c->x[12] = (uint64_t)(c->x[9] + (c->x[11] << 3));
    g_lds_u(c, 0x40058cu);
    g_addsub_is(c, 0x219fu);
    if (COND_EQ(c)) { goto L_4183574; }
L_418354c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_418350c; }
    goto L_418356c;
L_418355c:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4183508; }
    goto L_418357c;
L_418356c:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_418357c;
L_4183574:;
    c->x[8] = (uint64_t)(c->x[9] + (c->x[11] << 3));
    g_lds_u(c, 0x400d08u);
L_418357c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_418358c(Cpu *c) {
    FN_ENTER(0x418358cull);
L_418358c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    if (c->x[20] == 0) { goto L_4183634; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41835b0ull; f_42c2a7c(c);
    g_ld32_u(c, 0x289u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4183654; }
    g_ld64_u(c, 0x688u);
    c->x[10] = (uint32_t)(0u | 0u);
L_41835cc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_41835d0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x25252cu);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu));
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ab50du);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_HI(c)) { goto L_4183620; }
    if (COND_CC(c)) { goto L_4183610; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[12], 1) & 0x7fffffffull));
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_NE(c)) { goto L_418363c; }
    c->x[12] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    g_lds_u(c, 0x40058cu);
    g_addsub_is(c, 0x219fu);
    if (COND_EQ(c)) { goto L_418363c; }
L_4183610:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41835d0; }
    goto L_418364c;
L_4183620:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41835cc; }
    goto L_4183654;
L_4183634:;
    fp_imm_s(c, 0, 0u);
    goto L_4183660;
L_418363c:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    g_lds_u(c, 0x40090bu);
    g_lds_u(c, 0x400d0cu);
    goto L_4183654;
L_418364c:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
L_4183654:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[8] & 0xffffu));
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
L_4183660:;
    v_ld_u(c, 0x8a81u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_fromint_s(c, 1, (uint32_t)c->x[19], 32, 1, 0);
    fp_op_p(c, 0x23u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x460u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(fp_toint_s(c, 2, 0, 32, 0, 0));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4183688(Cpu *c) {
    FN_ENTER(0x4183688ull);
L_4183688:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_418372c; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41836a8ull; f_42c2a7c(c);
    g_ld32_u(c, 0x269u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_418374c; }
    g_ld64_u(c, 0x668u);
    c->x[10] = (uint32_t)(0u | 0u);
L_41836c4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_41836c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x25252cu);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu));
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ab50du);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_HI(c)) { goto L_4183718; }
    if (COND_CC(c)) { goto L_4183708; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[12], 1) & 0x7fffffffull));
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_NE(c)) { goto L_4183734; }
    c->x[12] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    g_lds_u(c, 0x40058cu);
    g_addsub_is(c, 0x219fu);
    if (COND_EQ(c)) { goto L_4183734; }
L_4183708:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41836c8; }
    goto L_4183744;
L_4183718:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41836c4; }
    goto L_418374c;
L_418372c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4183754;
L_4183734:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    g_lds_u(c, 0x40090bu);
    g_lds_u(c, 0x400d0cu);
    goto L_418374c;
L_4183744:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
L_418374c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[0] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[8] & 0xffffu));
L_4183754:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4183760(Cpu *c) {
    FN_ENTER(0x4183760ull);
L_4183760:;
    g_st32_u(c, 0x3fu);
    g_st32_u(c, 0x5fu);
    g_ld32_u(c, 0x69u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4183810; }
    g_ld64_u(c, 0x468u);
    c->x[10] = (uint32_t)(0u | 0u);
L_4183780:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_4183784:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x25252cu);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu));
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ab50du);
    g_addsub_rs(c, 0x111bfu);
    if (COND_HI(c)) { goto L_41837e8; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[12], 1) & 0x7fffffffull));
    if (COND_NE(c)) { goto L_41837bc; }
    c->x[14] = (uint64_t)(c->x[8] + (c->x[12] << 3));
    g_ld16_u(c, 0x5ceu);
    g_addsub_rs(c, 0x115dfu);
    if (COND_HI(c)) { goto L_41837e8; }
L_41837bc:;
    g_addsub_rs(c, 0x111bfu);
    if (COND_CC(c)) { goto L_41837d8; }
    if (COND_NE(c)) { goto L_41837f8; }
    c->x[10] = (uint64_t)(c->x[8] + (c->x[12] << 3));
    g_ld16_u(c, 0x54au);
    g_addsub_rs(c, 0x1155fu);
    if (COND_CS(c)) { goto L_41837f8; }
L_41837d8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4183784; }
    goto L_4183814;
L_41837e8:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4183780; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_41837f8:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[12] << 3));
    g_lds_u(c, 0x400909u);
    g_st32_u(c, 0x29u);
    g_lds_u(c, 0x400d08u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x48u);
L_4183810:;
    return;
L_4183814:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_418381c(Cpu *c) {
    FN_ENTER(0x418381cull);
L_418381c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4183830ull; f_42bbfac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4183840; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4183840:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c1b4c(c));
}
void f_4183858(Cpu *c) {
    FN_ENTER(0x4183858ull);
L_4183858:;
    TAIL_CALL(f_42c03ec(c));
}
void f_418385c(Cpu *c) {
    FN_ENTER(0x418385cull);
L_418385c:;
    TAIL_CALL(f_42c5fcc(c));
}
void f_4183860(Cpu *c) {
    FN_ENTER(0x4183860ull);
L_4183860:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x418386cull; f_42be01c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0xffffu));
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_418387c(Cpu *c) {
    FN_ENTER(0x418387cull);
L_418387c:;
    TAIL_CALL(f_42bc82c(c));
}
void f_4183880(Cpu *c) {
    FN_ENTER(0x4183880ull);
L_4183880:;
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x1000000u);
    g_csel(c, 0x10a101u);
    TAIL_CALL(f_42bd78c(c));
}
void f_4183890(Cpu *c) {
    FN_ENTER(0x4183890ull);
L_4183890:;
    g_addsub_is(c, 0x1083fu);
    if (COND_CS(c)) { goto L_41838a0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_41838a0:;
    g_ld32_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x18020000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9a7fu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_418394c; }
    c->x[11] = (uint32_t)(0x1a870000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x9bd9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_addsub_rs(c, 0x12d1fu);
    c->x[8] = (uint32_t)(0x49620000u);
    c->x[11] = (uint32_t)(0xa6010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1806u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x8502u);
    g_csel(c, 0x2168u);
    c->x[11] = (uint32_t)(0x7f9a0000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x218u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_4183908; }
    g_ld32_u(c, 0x40au);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1055fu);
    if (COND_LS(c)) { goto L_4183910; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4183908:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4183910:;
    g_st32_u(c, 0x9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x3u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x3fffffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_418394c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    c->x[10] = (uint32_t)(0u | 0x2u);
L_4183928:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a55fu);
    g_ldst_x(c, 0x1b2c0cu);
    c->x[12] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[12]));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[12]));
    g_ldst_x(c, 0x192c0cu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4183928; }
L_418394c:;
    g_addi64(c, 0x8000u);
    return;
}
void f_4183954(Cpu *c) {
    FN_ENTER(0x4183954ull);
L_4183954:;
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4183960; }
    c->x[0] = (uint32_t)(sdiv32((uint32_t)c->x[0], (uint32_t)c->x[1]));
    return;
L_4183960:;
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[1]));
    c->x[0] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[8]);
    return;
}
void f_4183970(Cpu *c) {
    FN_ENTER(0x4183970ull);
L_4183970:;
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[0], (uint32_t)c->x[1]));
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8] * (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & (uint32_t)((int32_t)(uint32_t)c->x[8] >> 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_4183984(Cpu *c) {
    FN_ENTER(0x4183984ull);
L_4183984:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_41839d8; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41839d8; }
    c->x[21] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x41839bcull; f_42be13c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_41839dc; }
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    goto L_41839dc;
L_41839d8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_41839dc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
