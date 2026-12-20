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
void f_414c3f4(Cpu *c);
void f_414c5bc(Cpu *c);
void f_414c6ac(Cpu *c);
void f_414c794(Cpu *c);
void f_414c890(Cpu *c);
void f_414c988(Cpu *c);
void f_414ca7c(Cpu *c);
void f_414cb84(Cpu *c);
void f_414cc88(Cpu *c);
void f_414cd88(Cpu *c);
void f_414ce80(Cpu *c);
void f_414cf80(Cpu *c);
void f_414d07c(Cpu *c);
void f_414d278(Cpu *c);
void f_414d488(Cpu *c);
void f_414d590(Cpu *c);
void f_414d694(Cpu *c);
void f_414d860(Cpu *c);
void f_414d950(Cpu *c);
void f_414da38(Cpu *c);
void f_414db34(Cpu *c);
void f_414dc2c(Cpu *c);
void f_414dd24(Cpu *c);
void f_414de18(Cpu *c);
void f_414df70(Cpu *c);
void f_414e0c8(Cpu *c);
void f_414e1c0(Cpu *c);
void f_414e2bc(Cpu *c);
void f_415110c(Cpu *c);
void f_4151694(Cpu *c);
void f_4151b28(Cpu *c);
void f_4152168(Cpu *c);
void f_415234c(Cpu *c);
void f_4152524(Cpu *c);
void f_4152680(Cpu *c);
void f_4152864(Cpu *c);
void f_4152a44(Cpu *c);
void f_4152c30(Cpu *c);
void f_4152e04(Cpu *c);
void f_4153200(Cpu *c);
void f_415352c(Cpu *c);
void f_4154020(Cpu *c);
void f_41540b4(Cpu *c);
void f_415415c(Cpu *c);
void f_41541f0(Cpu *c);
void f_4154794(Cpu *c);
void f_4154828(Cpu *c);
void f_41548bc(Cpu *c);
void f_4154a94(Cpu *c);
void f_4154b28(Cpu *c);
void f_4154bbc(Cpu *c);
void f_415531c(Cpu *c);
void f_41553dc(Cpu *c);
void f_415549c(Cpu *c);
void f_4155ca0(Cpu *c);
void f_4155df8(Cpu *c);
void f_4156160(Cpu *c);
void f_415659c(Cpu *c);
void f_41566ec(Cpu *c);
void f_41568c4(Cpu *c);
void f_4156ac4(Cpu *c);
void f_4156c38(Cpu *c);
void f_4156e2c(Cpu *c);
void f_4157008(Cpu *c);
void f_4157060(Cpu *c);
void f_4157568(Cpu *c);
void f_41578e4(Cpu *c);
void f_4157a54(Cpu *c);
void f_4157ab4(Cpu *c);
void f_4157b44(Cpu *c);
void f_4157bc8(Cpu *c);
void f_4157c28(Cpu *c);
void f_4157c94(Cpu *c);
void f_4158314(Cpu *c);
void f_41584a0(Cpu *c);
void f_41585ac(Cpu *c);
void f_415873c(Cpu *c);
void f_415883c(Cpu *c);
void f_4158948(Cpu *c);
void f_4158a44(Cpu *c);
void f_4158b4c(Cpu *c);
void f_42bc2fc(Cpu *c);
void f_42bc43c(Cpu *c);
void f_42bc57c(Cpu *c);
void f_42bc60c(Cpu *c);
void f_42bca8c(Cpu *c);
void f_42bcb5c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcccc(Cpu *c);
void f_42bcd3c(Cpu *c);
void f_42bd28c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd36c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd4cc(Cpu *c);
void f_42bd4dc(Cpu *c);
void f_42bd83c(Cpu *c);
void f_42bd86c(Cpu *c);
void f_42bd8ec(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be07c(Cpu *c);
void f_42be28c(Cpu *c);
void f_42be40c(Cpu *c);
void f_42be50c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be97c(Cpu *c);
void f_42be9fc(Cpu *c);
void f_42bea9c(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bef2c(Cpu *c);
void f_42bef8c(Cpu *c);
void f_42befbc(Cpu *c);
void f_42bf0ec(Cpu *c);
void f_42bf29c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf3cc(Cpu *c);
void f_42bf40c(Cpu *c);
void f_42bf48c(Cpu *c);
void f_42bf55c(Cpu *c);
void f_42bf56c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf7fc(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfc1c(Cpu *c);
void f_42bfccc(Cpu *c);
void f_42c01bc(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c047c(Cpu *c);
void f_42c049c(Cpu *c);
void f_42c066c(Cpu *c);
void f_42c070c(Cpu *c);
void f_42c07cc(Cpu *c);
void f_42c08ac(Cpu *c);
void f_42c0a3c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0cdc(Cpu *c);
void f_42c0d8c(Cpu *c);
void f_42c0f6c(Cpu *c);
void f_42c104c(Cpu *c);
void f_42c132c(Cpu *c);
void f_42c13cc(Cpu *c);
void f_42c13fc(Cpu *c);
void f_42c175c(Cpu *c);
void f_42c17ac(Cpu *c);
void f_42c1a1c(Cpu *c);
void f_42c1adc(Cpu *c);
void f_42c1ddc(Cpu *c);
void f_42c1f3c(Cpu *c);
void f_42c1fac(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c216c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c22ec(Cpu *c);
void f_42c268c(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c297c(Cpu *c);
void f_42c2cfc(Cpu *c);
void f_42c2ddc(Cpu *c);
void f_42c2ecc(Cpu *c);
void f_42c2f5c(Cpu *c);
void f_42c306c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c32cc(Cpu *c);
void f_42c368c(Cpu *c);
void f_42c36fc(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c37fc(Cpu *c);
void f_42c3a2c(Cpu *c);
void f_42c3b0c(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3b5c(Cpu *c);
void f_42c3ddc(Cpu *c);
void f_42c427c(Cpu *c);
void f_42c429c(Cpu *c);
void f_42c438c(Cpu *c);
void f_42c452c(Cpu *c);
void f_42c459c(Cpu *c);
void f_42c45dc(Cpu *c);
void f_42c45fc(Cpu *c);
void f_42c47bc(Cpu *c);
void f_42c488c(Cpu *c);
void f_42c48cc(Cpu *c);
void f_42c4c3c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c50dc(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c561c(Cpu *c);
void f_42c564c(Cpu *c);
void f_42c63fc(Cpu *c);
void f_42c662c(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c688c(Cpu *c);
void f_42c6eec(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c714c(Cpu *c);
void f_42c72ac(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c75bc(Cpu *c);
void f_42c767c(Cpu *c);
void f_42c783c(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7a2c(Cpu *c);
void f_42c7c8c(Cpu *c);
void f_42c7d8c(Cpu *c);
void f_42c7d9c(Cpu *c);
void f_42c7edc(Cpu *c);
void f_42c801c(Cpu *c);
void f_42c80cc(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c84bc(Cpu *c);
void f_42c84ec(Cpu *c);
void f_42c857c(Cpu *c);
void f_42c870c(Cpu *c);
void f_42c891c(Cpu *c);
void f_42c8ccc(Cpu *c);
void f_42c8f2c(Cpu *c);
void f_42c919c(Cpu *c);
void f_42c964c(Cpu *c);
void f_42c967c(Cpu *c);
void f_42c96dc(Cpu *c);
void f_42c99bc(Cpu *c);
void f_42c9a8c(Cpu *c);
void f_42c9b2c(Cpu *c);
void f_42c9c5c(Cpu *c);
void f_42c9c8c(Cpu *c);
void f_42c9e6c(Cpu *c);
void f_42c9f1c(Cpu *c);
void f_42c9f5c(Cpu *c);
void f_42c9f6c(Cpu *c);
void f_42c9fbc(Cpu *c);
void f_42ca14c(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca5fc(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca6bc(Cpu *c);
void f_42ca6dc(Cpu *c);
void f_42ca87c(Cpu *c);
void f_42caa0c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cafbc(Cpu *c);
void f_42cb0fc(Cpu *c);
void f_42cb17c(Cpu *c);
void f_42cb22c(Cpu *c);
void f_42cb47c(Cpu *c);
void f_42cb4cc(Cpu *c);
void f_42cb55c(Cpu *c);
void f_42cb6cc(Cpu *c);
void f_42cb9ec(Cpu *c);
void f_42cba8c(Cpu *c);
void f_42cbc6c(Cpu *c);
void f_42cbf4c(Cpu *c);
void f_42cc21c(Cpu *c);
void f_42cc4fc(Cpu *c);
void f_42cc5bc(Cpu *c);
void f_42cc5dc(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42cc9dc(Cpu *c);
void f_42ccbec(Cpu *c);
void f_42cccdc(Cpu *c);
void f_42cce8c(Cpu *c);
void f_42ccf8c(Cpu *c);
void f_42cd17c(Cpu *c);
void f_42cd27c(Cpu *c);
void f_42cd8ac(Cpu *c);
void f_42cd8fc(Cpu *c);
void f_42cda2c(Cpu *c);
void f_42cdb9c(Cpu *c);
void f_42cdddc(Cpu *c);
void f_42cde9c(Cpu *c);
void f_42cdedc(Cpu *c);
void f_42ce07c(Cpu *c);
void f_42ce16c(Cpu *c);
void f_42ce5bc(Cpu *c);
void f_414bb78(Cpu *c) {
    FN_ENTER(0x414bb78ull);
L_414bb78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x32u);
    c->x[30] = 0x414bb8cull; f_42c688c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bb98(Cpu *c) {
    FN_ENTER(0x414bb98ull);
L_414bb98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x33u);
    c->x[30] = 0x414bbacull; f_42c9f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bbb8(Cpu *c) {
    FN_ENTER(0x414bbb8ull);
L_414bbb8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x34u);
    c->x[30] = 0x414bbccull; f_42c9f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bbd8(Cpu *c) {
    FN_ENTER(0x414bbd8ull);
L_414bbd8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x35u);
    c->x[30] = 0x414bbecull; f_42c36fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bbf8(Cpu *c) {
    FN_ENTER(0x414bbf8ull);
L_414bbf8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x36u);
    c->x[30] = 0x414bc0cull; f_42c2ecc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bc18(Cpu *c) {
    FN_ENTER(0x414bc18ull);
L_414bc18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x37u);
    c->x[30] = 0x414bc2cull; f_42c9f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bc38(Cpu *c) {
    FN_ENTER(0x414bc38ull);
L_414bc38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x414bc54ull; f_42cb17c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bc60(Cpu *c) {
    FN_ENTER(0x414bc60ull);
L_414bc60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x39u);
    c->x[30] = 0x414bc78ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bc84(Cpu *c) {
    FN_ENTER(0x414bc84ull);
L_414bc84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3au);
    c->x[30] = 0x414bc98ull; f_42c175c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bca4(Cpu *c) {
    FN_ENTER(0x414bca4ull);
L_414bca4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3bu);
    c->x[30] = 0x414bcb8ull; f_42c801c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bcc4(Cpu *c) {
    FN_ENTER(0x414bcc4ull);
L_414bcc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3cu);
    c->x[30] = 0x414bcd8ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bce4(Cpu *c) {
    FN_ENTER(0x414bce4ull);
L_414bce4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x3du);
    c->x[30] = 0x414bcfcull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bd08(Cpu *c) {
    FN_ENTER(0x414bd08ull);
L_414bd08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3eu);
    c->x[30] = 0x414bd1cull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bd28(Cpu *c) {
    FN_ENTER(0x414bd28ull);
L_414bd28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3fu);
    c->x[30] = 0x414bd3cull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bd48(Cpu *c) {
    FN_ENTER(0x414bd48ull);
L_414bd48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x414bd60ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bd6c(Cpu *c) {
    FN_ENTER(0x414bd6cull);
L_414bd6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x41u);
    c->x[30] = 0x414bd80ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bd8c(Cpu *c) {
    FN_ENTER(0x414bd8cull);
L_414bd8c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x42u);
    c->x[30] = 0x414bda4ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bdb0(Cpu *c) {
    FN_ENTER(0x414bdb0ull);
L_414bdb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x43u);
    c->x[30] = 0x414bdc4ull; f_42bf48c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bdd0(Cpu *c) {
    FN_ENTER(0x414bdd0ull);
L_414bdd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x44u);
    c->x[30] = 0x414bde4ull; f_42bf48c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bdf0(Cpu *c) {
    FN_ENTER(0x414bdf0ull);
L_414bdf0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x45u);
    c->x[30] = 0x414be04ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414be10(Cpu *c) {
    FN_ENTER(0x414be10ull);
L_414be10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x46u);
    c->x[30] = 0x414be28ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414be34(Cpu *c) {
    FN_ENTER(0x414be34ull);
L_414be34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x47u);
    c->x[30] = 0x414be48ull; f_42c459c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414be54(Cpu *c) {
    FN_ENTER(0x414be54ull);
L_414be54:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x48u);
    c->x[30] = 0x414be68ull; f_42c63fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414be74(Cpu *c) {
    FN_ENTER(0x414be74ull);
L_414be74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x49u);
    c->x[30] = 0x414be88ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414be94(Cpu *c) {
    FN_ENTER(0x414be94ull);
L_414be94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x4au);
    c->x[30] = 0x414beacull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414beb8(Cpu *c) {
    FN_ENTER(0x414beb8ull);
L_414beb8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x4bu);
    c->x[30] = 0x414beccull; f_42c175c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bed8(Cpu *c) {
    FN_ENTER(0x414bed8ull);
L_414bed8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x4cu);
    c->x[30] = 0x414beecull; f_42c801c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bef8(Cpu *c) {
    FN_ENTER(0x414bef8ull);
L_414bef8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x4du);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x414bf10ull; f_42bf0ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bf1c(Cpu *c) {
    FN_ENTER(0x414bf1cull);
L_414bf1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x414bf34ull; f_42cc21c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bf40(Cpu *c) {
    FN_ENTER(0x414bf40ull);
L_414bf40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x4fu);
    c->x[30] = 0x414bf54ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bf60(Cpu *c) {
    FN_ENTER(0x414bf60ull);
L_414bf60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x50u);
    c->x[30] = 0x414bf74ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bf80(Cpu *c) {
    FN_ENTER(0x414bf80ull);
L_414bf80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x51u);
    c->x[30] = 0x414bf98ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bfa4(Cpu *c) {
    FN_ENTER(0x414bfa4ull);
L_414bfa4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x52u);
    c->x[30] = 0x414bfb8ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bfc4(Cpu *c) {
    FN_ENTER(0x414bfc4ull);
L_414bfc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x53u);
    c->x[30] = 0x414bfd8ull; f_42bef8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bfe4(Cpu *c) {
    FN_ENTER(0x414bfe4ull);
L_414bfe4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x54u);
    c->x[30] = 0x414bff8ull; f_42bf48c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c004(Cpu *c) {
    FN_ENTER(0x414c004ull);
L_414c004:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x55u);
    c->x[30] = 0x414c018ull; f_42c066c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c024(Cpu *c) {
    FN_ENTER(0x414c024ull);
L_414c024:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x56u);
    c->x[30] = 0x414c038ull; f_42c84ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c044(Cpu *c) {
    FN_ENTER(0x414c044ull);
L_414c044:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x57u);
    c->x[30] = 0x414c058ull; f_42c857c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c064(Cpu *c) {
    FN_ENTER(0x414c064ull);
L_414c064:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x58u);
    c->x[30] = 0x414c078ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c084(Cpu *c) {
    FN_ENTER(0x414c084ull);
L_414c084:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x59u);
    c->x[30] = 0x414c09cull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c0a8(Cpu *c) {
    FN_ENTER(0x414c0a8ull);
L_414c0a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5au);
    c->x[30] = 0x414c0bcull; f_42cb0fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c0c8(Cpu *c) {
    FN_ENTER(0x414c0c8ull);
L_414c0c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5bu);
    c->x[30] = 0x414c0dcull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c0e8(Cpu *c) {
    FN_ENTER(0x414c0e8ull);
L_414c0e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5cu);
    c->x[30] = 0x414c0fcull; f_42c9f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c108(Cpu *c) {
    FN_ENTER(0x414c108ull);
L_414c108:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5du);
    c->x[30] = 0x414c11cull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c128(Cpu *c) {
    FN_ENTER(0x414c128ull);
L_414c128:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5eu);
    c->x[30] = 0x414c13cull; f_42bef8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c148(Cpu *c) {
    FN_ENTER(0x414c148ull);
L_414c148:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5fu);
    c->x[30] = 0x414c15cull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c168(Cpu *c) {
    FN_ENTER(0x414c168ull);
L_414c168:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x414c180ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c18c(Cpu *c) {
    FN_ENTER(0x414c18cull);
L_414c18c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 59) & 0xffffffffffffffe0ull);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x61u);
    g_mov64(c, 0x102u);
    c->x[3] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[30] = 0x414c1b0ull; f_42cd8ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c1bc(Cpu *c) {
    FN_ENTER(0x414c1bcull);
L_414c1bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 59) & 0xffffffffffffffe0ull);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x62u);
    g_mov64(c, 0x101u);
    c->x[2] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[30] = 0x414c1e0ull; f_42cdb9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c1ec(Cpu *c) {
    FN_ENTER(0x414c1ecull);
L_414c1ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x63u);
    c->x[30] = 0x414c200ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c20c(Cpu *c) {
    FN_ENTER(0x414c20cull);
L_414c20c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x64u);
    c->x[30] = 0x414c224ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c230(Cpu *c) {
    FN_ENTER(0x414c230ull);
L_414c230:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x65u);
    c->x[30] = 0x414c244ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c250(Cpu *c) {
    FN_ENTER(0x414c250ull);
L_414c250:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x66u);
    c->x[30] = 0x414c268ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414c274(Cpu *c) {
    FN_ENTER(0x414c274ull);
L_414c274:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_414c284(Cpu *c) {
    FN_ENTER(0x414c284ull);
L_414c284:;
    g_addi64(c, 0x8400u);
    return;
}
void f_414c28c(Cpu *c) {
    FN_ENTER(0x414c28cull);
L_414c28c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x415u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414c2bcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4599000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x48108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414c2fc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_414c2fc:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x414c324ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414c3c0; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414c35cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414c3c0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414c36cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414c3dc; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414c3b8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414c3c0; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_414c3c0;
L_414c3b8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414c3c0:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_414c3dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414c3f4ull; f_42c293c(c);
    TAIL_CALL(f_414c3f4(c));
}
void f_414c3f4(Cpu *c) {
    FN_ENTER(0x414c3f4ull);
L_414c3f4:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x12c8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414c45c; }
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x4dae1u);
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x414c438ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414c584; }
    g_ldst_s(c, 0x1c017a9u);
    g_addi64(c, 0x22c8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12c9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_414c464;
L_414c45c:;
    g_addi64(c, 0x22c8u);
    g_addi64(c, 0x42d7u);
L_414c464:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x2f7u);
    c->x[24] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x414c474ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4599000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0xc08u);
    g_addi64(c, 0x80108u);
    g_stp64_d(c, 0x17ec8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414c4b0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_414c4b0:;
    c->x[8] = (uint32_t)(0x1au);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xf17695u);
    c->x[30] = 0x414c4d8ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414c568; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414c510ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414c568; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x414c520ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414c5a4; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414c560; }
    g_ld32_u(c, 0x900u);
    goto L_414c568;
L_414c560:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414c568:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_414c584:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414c5a4ull; f_42c0c6c(c);
L_414c5a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414c5bcull; f_42c293c(c);
    TAIL_CALL(f_414c5bc(c));
}
void f_414c5bc(Cpu *c) {
    FN_ENTER(0x414c5bcull);
L_414c5bc:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414c5e0ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414c618ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414c67c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414c628ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414c694; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414c674; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414c67c; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x268u);
    goto L_414c67c;
L_414c674:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414c67c:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414c694:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414c6acull; f_42c293c(c);
    TAIL_CALL(f_414c6ac(c));
}
void f_414c6ac(Cpu *c) {
    FN_ENTER(0x414c6acull);
L_414c6ac:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414c6d0ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st8_u(c, 0x4115u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414c70cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414c764; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414c71cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414c77c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414c75c; }
    g_ld32_u(c, 0x900u);
    goto L_414c764;
L_414c75c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414c764:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414c77c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414c794ull; f_42c293c(c);
    TAIL_CALL(f_414c794(c));
}
void f_414c794(Cpu *c) {
    FN_ENTER(0x414c794ull);
L_414c794:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414c7b8ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414c7f0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414c860; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414c800ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414c878; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414c858; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414c860; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x28u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_414c860;
L_414c858:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414c860:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414c878:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414c890ull; f_42c293c(c);
    TAIL_CALL(f_414c890(c));
}
void f_414c890(Cpu *c) {
    FN_ENTER(0x414c890ull);
L_414c890:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414c8b4ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x12u);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x100u);
    c->x[2] = (uint32_t)(0x28u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x104c0au);
    g_st64_u(c, 0x509u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414c900ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414c958; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414c910ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414c970; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414c950; }
    g_ld32_u(c, 0x900u);
    goto L_414c958;
L_414c950:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414c958:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414c970:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414c988ull; f_42c293c(c);
    TAIL_CALL(f_414c988(c));
}
void f_414c988(Cpu *c) {
    FN_ENTER(0x414c988ull);
L_414c988:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414c9acull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1212au);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2a9u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x414c9f4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414ca4c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414ca04ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414ca64; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414ca44; }
    g_ld32_u(c, 0x900u);
    goto L_414ca4c;
L_414ca44:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414ca4c:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414ca64:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414ca7cull; f_42c293c(c);
    TAIL_CALL(f_414ca7c(c));
}
void f_414ca7c(Cpu *c) {
    FN_ENTER(0x414ca7cull);
L_414ca7c:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414caa0ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414cad8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414cb54; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414cae8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414cb6c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414cb4c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414cb54; }
    g_ld64_u(c, 0x1509u);
    g_st64_u(c, 0xe69u);
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0xa69u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414cb54;
L_414cb4c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414cb54:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414cb6c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414cb84ull; f_42c293c(c);
    TAIL_CALL(f_414cb84(c));
}
void f_414cb84(Cpu *c) {
    FN_ENTER(0x414cb84ull);
L_414cb84:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414cba8ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1212au);
    g_ld64_u(c, 0xea9u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2a9u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x414cc00ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414cc58; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414cc10ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414cc70; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414cc50; }
    g_ld32_u(c, 0x900u);
    goto L_414cc58;
L_414cc50:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414cc58:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414cc70:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414cc88ull; f_42c293c(c);
    TAIL_CALL(f_414cc88(c));
}
void f_414cc88(Cpu *c) {
    FN_ENTER(0x414cc88ull);
L_414cc88:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414ccb4ull; f_42bf2bc(c);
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
    c->x[30] = 0x414ccf0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414cd54; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414cd00ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414cd70; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414cd4c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414cd54; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414cd54;
L_414cd4c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414cd54:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_414cd70:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414cd88ull; f_42c293c(c);
    TAIL_CALL(f_414cd88(c));
}
void f_414cd88(Cpu *c) {
    FN_ENTER(0x414cd88ull);
L_414cd88:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x414cdb4ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xbu);
    g_stp32_d(c, 0x14d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1726au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x956u);
    g_st32_u(c, 0x1955u);
    c->x[30] = 0x414cdf4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414ce4c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414ce04ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414ce68; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414ce44; }
    g_ld32_u(c, 0x900u);
    goto L_414ce4c;
L_414ce44:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414ce4c:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_414ce68:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414ce80ull; f_42c293c(c);
    TAIL_CALL(f_414ce80(c));
}
void f_414ce80(Cpu *c) {
    FN_ENTER(0x414ce80ull);
L_414ce80:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414cea4ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414cedcull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414cf50; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414ceecull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414cf68; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414cf48; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414cf50; }
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0xa69u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414cf50;
L_414cf48:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414cf50:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414cf68:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414cf80ull; f_42c293c(c);
    TAIL_CALL(f_414cf80(c));
}
void f_414cf80(Cpu *c) {
    FN_ENTER(0x414cf80ull);
L_414cf80:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414cfa4ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1212au);
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2a9u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x414cff4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d04c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414d004ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414d064; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414d044; }
    g_ld32_u(c, 0x900u);
    goto L_414d04c;
L_414d044:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414d04c:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414d064:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414d07cull; f_42c293c(c);
    TAIL_CALL(f_414d07c(c));
}
void f_414d07c(Cpu *c) {
    FN_ENTER(0x414d07cull);
L_414d07c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x1328u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414d0f8; }
    g_mov64(c, 0x33au);
    g_ldst_s(c, 0x4db41u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x414d0d4ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414d240; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_414d100;
L_414d0f8:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433au);
L_414d100:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x35au);
    c->x[27] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x414d110ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4599000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xb8108u);
    g_stp64_d(c, 0xe97728u);
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414d150; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_414d150:;
    c->x[8] = (uint64_t)(0x1900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x19ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    g_ldst_s(c, 0x1b80fa8u);
    g_addi64(c, 0x487a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x37ef8u);
    g_stp64_d(c, 0x77eb6u);
    c->x[30] = 0x414d180ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d21c; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414d1b8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d21c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x414d1c8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414d260; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414d214; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414d21c; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414d21c;
L_414d214:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414d21c:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_414d240:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414d260ull; f_42c0c6c(c);
L_414d260:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414d278ull; f_42c293c(c);
    TAIL_CALL(f_414d278(c));
}
void f_414d278(Cpu *c) {
    FN_ENTER(0x414d278ull);
L_414d278:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x1328u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xf4u);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414d2f8; }
    g_mov64(c, 0x33bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x414d2d4ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414d450; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_414d300;
L_414d2f8:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433bu);
L_414d300:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x414d310ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4599000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xf0108u);
    g_stp64_d(c, 0xe97728u);
    c->x[8] = (uint32_t)(0x1020000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414d350; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_414d350:;
    c->x[8] = (uint64_t)(0x1900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x19ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e2u);
    g_st64_u(c, 0x3be8u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x703e3u);
    g_st32_u(c, 0x7be8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xb7f1au);
    g_stp64_d(c, 0x37ed7u);
    g_stp64_d(c, 0x77e95u);
    c->x[30] = 0x414d38cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d42c; }
    g_ldp64_d(c, 0xe9752au);
    g_lds_u(c, 0x1802d4au);
    g_ld32_u(c, 0x13a8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x321u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1250au);
    c->x[30] = 0x414d3c8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d42c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x414d3d8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414d470; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414d424; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414d42c; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414d42c;
L_414d424:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414d42c:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_414d450:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414d470ull; f_42c0c6c(c);
L_414d470:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414d488ull; f_42c293c(c);
    TAIL_CALL(f_414d488(c));
}
void f_414d488(Cpu *c) {
    FN_ENTER(0x414d488ull);
L_414d488:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414d4acull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414d4e4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d560; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414d4f4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414d578; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414d558; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414d560; }
    g_ld64_u(c, 0x1509u);
    g_st64_u(c, 0xe69u);
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0xa69u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414d560;
L_414d558:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414d560:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414d578:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414d590ull; f_42c293c(c);
    TAIL_CALL(f_414d590(c));
}
void f_414d590(Cpu *c) {
    FN_ENTER(0x414d590ull);
L_414d590:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414d5b4ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1212au);
    g_ld64_u(c, 0xea9u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2a9u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x414d60cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d664; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414d61cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414d67c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414d65c; }
    g_ld32_u(c, 0x900u);
    goto L_414d664;
L_414d65c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414d664:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414d67c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414d694ull; f_42c293c(c);
    TAIL_CALL(f_414d694(c));
}
void f_414d694(Cpu *c) {
    FN_ENTER(0x414d694ull);
L_414d694:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x12c8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414d6fc; }
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x4dae1u);
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x414d6d8ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414d828; }
    g_ldst_s(c, 0x1c017a9u);
    g_addi64(c, 0x22c8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12c9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_414d704;
L_414d6fc:;
    g_addi64(c, 0x22c8u);
    g_addi64(c, 0x42d7u);
L_414d704:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x2f7u);
    c->x[24] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x414d714ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4599000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x128108u);
    g_stp64_d(c, 0x17ec8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414d754; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_414d754:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xf17695u);
    c->x[30] = 0x414d77cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d80c; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414d7b4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d80c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x414d7c4ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414d848; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414d804; }
    g_ld32_u(c, 0x900u);
    goto L_414d80c;
L_414d804:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414d80c:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_414d828:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414d848ull; f_42c0c6c(c);
L_414d848:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414d860ull; f_42c293c(c);
    TAIL_CALL(f_414d860(c));
}
void f_414d860(Cpu *c) {
    FN_ENTER(0x414d860ull);
L_414d860:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414d884ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414d8bcull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414d920; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414d8ccull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414d938; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414d918; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414d920; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414d920;
L_414d918:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414d920:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414d938:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414d950ull; f_42c293c(c);
    TAIL_CALL(f_414d950(c));
}
void f_414d950(Cpu *c) {
    FN_ENTER(0x414d950ull);
L_414d950:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414d974ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x915u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414d9b0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414da08; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414d9c0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414da20; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414da00; }
    g_ld32_u(c, 0x900u);
    goto L_414da08;
L_414da00:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414da08:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414da20:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414da38ull; f_42c293c(c);
    TAIL_CALL(f_414da38(c));
}
void f_414da38(Cpu *c) {
    FN_ENTER(0x414da38ull);
L_414da38:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414da5cull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414da94ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414db04; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414daa4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414db1c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414dafc; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414db04; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x24u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_414db04;
L_414dafc:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414db04:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414db1c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414db34ull; f_42c293c(c);
    TAIL_CALL(f_414db34(c));
}
void f_414db34(Cpu *c) {
    FN_ENTER(0x414db34ull);
L_414db34:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414db58ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x11u);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x100u);
    c->x[2] = (uint32_t)(0x24u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x104c0au);
    g_st64_u(c, 0x509u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414dba4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414dbfc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414dbb4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414dc14; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414dbf4; }
    g_ld32_u(c, 0x900u);
    goto L_414dbfc;
L_414dbf4:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414dbfc:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414dc14:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414dc2cull; f_42c293c(c);
    TAIL_CALL(f_414dc2c(c));
}
void f_414dc2c(Cpu *c) {
    FN_ENTER(0x414dc2cull);
L_414dc2c:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414dc50ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414dc88ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414dcf4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414dc98ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414dd0c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414dcec; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414dcf4; }
    g_ld32_u(c, 0x1909u);
    g_st32_u(c, 0xa69u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414dcf4;
L_414dcec:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414dcf4:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414dd0c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414dd24ull; f_42c293c(c);
    TAIL_CALL(f_414dd24(c));
}
void f_414dd24(Cpu *c) {
    FN_ENTER(0x414dd24ull);
L_414dd24:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414dd48ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xbu);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1212au);
    g_ld32_u(c, 0xaa9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x2a9u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x414dd90ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414dde8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414dda0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414de00; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414dde0; }
    g_ld32_u(c, 0x900u);
    goto L_414dde8;
L_414dde0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414dde8:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414de00:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414de18ull; f_42c293c(c);
    TAIL_CALL(f_414de18(c));
}
void f_414de18(Cpu *c) {
    FN_ENTER(0x414de18ull);
L_414de18:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x414u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x414de44ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4599000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x160108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414de84; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_414de84:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x414deacull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414df3c; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414dee4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414df3c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414def4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414df58; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414df34; }
    g_ld32_u(c, 0x900u);
    goto L_414df3c;
L_414df34:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414df3c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_414df58:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414df70ull; f_42c293c(c);
    TAIL_CALL(f_414df70(c));
}
void f_414df70(Cpu *c) {
    FN_ENTER(0x414df70ull);
L_414df70:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x414u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x414df9cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4599000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x198108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414dfdc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_414dfdc:;
    c->x[8] = (uint32_t)(0x15u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x414e004ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414e094; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414e03cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414e094; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414e04cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414e0b0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414e08c; }
    g_ld32_u(c, 0x900u);
    goto L_414e094;
L_414e08c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414e094:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_414e0b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414e0c8ull; f_42c293c(c);
    TAIL_CALL(f_414e0c8(c));
}
void f_414e0c8(Cpu *c) {
    FN_ENTER(0x414e0c8ull);
L_414e0c8:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414e0ecull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414e124ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414e190; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414e134ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414e1a8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414e188; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414e190; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414e190;
L_414e188:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414e190:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414e1a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414e1c0ull; f_42c293c(c);
    TAIL_CALL(f_414e1c0(c));
}
void f_414e1c0(Cpu *c) {
    FN_ENTER(0x414e1c0ull);
L_414e1c0:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x414e1e4ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1212au);
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2a9u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x414e234ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414e28c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414e244ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414e2a4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414e284; }
    g_ld32_u(c, 0x900u);
    goto L_414e28c;
L_414e284:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414e28c:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414e2a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414e2bcull; f_42c293c(c);
    TAIL_CALL(f_414e2bc(c));
}
void f_414e2bc(Cpu *c) {
    FN_ENTER(0x414e2bcull);
L_414e2bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xc4cau);
    if (c->x[19] == 0) { goto L_414e3b0; }
    g_addsub_is(c, 0x1ea9fu);
    if (COND_HI(c)) { goto L_414e3b4; }
    c->x[0] = 0x469e918ull;
    c->x[30] = 0x414e2f0ull; f_42c54ec(c);
    c->x[9] = 0x470c6e0ull;
    c->x[10] = (uint32_t)(0x9cu);
    c->x[10] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    g_ld8_u(c, 0x14bu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    if ((uint32_t)c->x[11] != 0) { goto L_414e384; }
    c->x[11] = (uint32_t)(0x9cu);
    c->x[11] = (uint64_t)(c->x[9] + c->x[8] * c->x[11]);
    c->x[15] = (uint32_t)(0u | 0x3u);
    c->x[16] = (uint32_t)(0x9u);
    g_stp32_d(c, 0xb2e0fu);
    c->x[15] = (uint32_t)(0u | 0x6u);
    c->x[16] = (uint32_t)(0x44u);
    g_stp32_d(c, 0x132e0fu);
    c->x[15] = (uint32_t)(0x45u);
    c->x[16] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x172e0fu);
    c->x[15] = (uint32_t)(0u | 0x7u);
    c->x[16] = (uint32_t)(0u | 0x40u);
    g_stp32_d(c, 0x1b2e0fu);
    c->x[15] = (uint32_t)(0x41u);
    c->x[16] = (uint32_t)(0x42u);
    c->x[12] = (uint32_t)(0u | 0x2u);
    c->x[13] = (uint32_t)(0u | 0x1u);
    c->x[14] = (uint32_t)(0u | 0x4u);
    c->x[17] = (uint32_t)(0xau);
    c->x[18] = (uint32_t)(0x5u);
    g_stp32_d(c, 0x32d9fu);
    g_stp32_d(c, 0x72dcdu);
    g_stp32_d(c, 0xf2e51u);
    g_stp32_d(c, 0x272daeu);
    g_stp32_d(c, 0x1f2e0fu);
    c->x[15] = (uint32_t)(0x43u);
    g_stp32_d(c, 0x232e4fu);
    g_stp32_d(c, 0x2b2e2cu);
    g_st8_u(c, 0x14du);
L_414e384:;
    c->x[10] = (uint32_t)(0x9cu);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_addi64(c, 0x4101u);
    c->x[2] = (uint32_t)(0x58u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[0] = 0x469e918ull;
    c->x[30] = 0x414e3a8ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_414e3b4;
L_414e3b0:;
    g_addi64(c, 0xa00000u);
L_414e3b4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_414e3c0(Cpu *c) {
    FN_ENTER(0x414e3c0ull);
L_414e3c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xc4cau);
    g_addsub_is(c, 0x1ea9fu);
    if (COND_HI(c)) { goto L_414e42c; }
    c->x[21] = 0x469e918ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414e3f8ull; f_42c54ec(c);
    c->x[8] = 0x470c6e0ull;
    c->x[9] = (uint32_t)(0x9cu);
    c->x[20] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_addi64(c, 0x4280u);
    c->x[2] = (uint32_t)(0x58u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x288u);
    c->x[30] = 0x414e428ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_414e42c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414e43c(Cpu *c) {
    FN_ENTER(0x414e43cull);
L_414e43c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xc4cau);
    g_addsub_is(c, 0x1ea7fu);
    if (COND_HI(c)) { goto L_414e500; }
    c->x[20] = 0x469e918ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x414e46cull; f_42c54ec(c);
    c->x[8] = 0x470c6e0ull;
    c->x[9] = (uint32_t)(0x9cu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[19] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(0u | 0x4u);
    c->x[12] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x92189u);
    c->x[12] = (uint32_t)(0x9u);
    c->x[13] = (uint32_t)(0xau);
    c->x[14] = (uint32_t)(0x5u);
    c->x[15] = (uint32_t)(0u | 0x6u);
    g_stp32_d(c, 0x1121eeu);
    c->x[15] = (uint32_t)(0x44u);
    g_st32_u(c, 0x590du);
    g_stp32_d(c, 0xd21acu);
    g_ld32_u(c, 0x50cu);
    c->x[16] = (uint32_t)(0x45u);
    g_stp32_d(c, 0x15220fu);
    c->x[15] = (uint32_t)(0u | 0x8u);
    c->x[16] = (uint32_t)(0u | 0x7u);
    g_stp32_d(c, 0x19220fu);
    c->x[15] = (uint32_t)(0u | 0x40u);
    c->x[16] = (uint32_t)(0x41u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x1d220fu);
    c->x[15] = (uint32_t)(0x42u);
    c->x[16] = (uint32_t)(0x43u);
    g_mov64(c, 0x280u);
    g_stp32_d(c, 0x5216au);
    g_stp32_d(c, 0x21220fu);
    g_stp32_d(c, 0x25212eu);
    g_stp32_d(c, 0x29214bu);
    g_st32_u(c, 0x50cu);
    g_st8_u(c, 0x10bu);
    c->x[30] = 0x414e4fcull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_414e500:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_414e50c(Cpu *c) {
    FN_ENTER(0x414e50cull);
L_414e50c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xc4cau);
    if (c->x[19] == 0) { goto L_414e578; }
    g_addsub_is(c, 0x1ea9fu);
    if (COND_HI(c)) { goto L_414e57c; }
    c->x[21] = 0x469e918ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414e548ull; f_42c54ec(c);
    c->x[8] = 0x470c6e0ull;
    c->x[9] = (uint32_t)(0x9cu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_addi64(c, 0x5c101u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414e570ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_414e57c;
L_414e578:;
    g_addi64(c, 0xc00000u);
L_414e57c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414e58c(Cpu *c) {
    FN_ENTER(0x414e58cull);
L_414e58c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xc4cau);
    g_addsub_is(c, 0x1ea9fu);
    if (COND_HI(c)) { goto L_414e5f0; }
    c->x[21] = 0x469e918ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414e5c4ull; f_42c54ec(c);
    c->x[8] = 0x470c6e0ull;
    c->x[9] = (uint32_t)(0x9cu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_addi64(c, 0x5c100u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414e5ecull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_414e5f0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414e600(Cpu *c) {
    FN_ENTER(0x414e600ull);
L_414e600:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xc4cau);
    g_addsub_is(c, 0x1ea7fu);
    if (COND_HI(c)) { goto L_414e66c; }
    c->x[20] = 0x469e918ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x414e630ull; f_42c54ec(c);
    c->x[8] = 0x470c6e0ull;
    c->x[9] = (uint32_t)(0x9cu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[19] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x940d1fu);
    g_ldst_s(c, 0x8c0d1fu);
    g_ldst_s(c, 0x840d1fu);
    g_ldst_s(c, 0x7c0d1fu);
    g_ldst_s(c, 0x740d1fu);
    g_ldst_s(c, 0x6c0d1fu);
    g_ldst_s(c, 0x640d1fu);
    g_ldst_s(c, 0x5c0d1fu);
    c->x[30] = 0x414e668ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_414e66c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_414e678(Cpu *c) {
    FN_ENTER(0x414e678ull);
L_414e678:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_414e680(Cpu *c) {
    FN_ENTER(0x414e680ull);
L_414e680:;
    return;
}
void f_414e684(Cpu *c) {
    FN_ENTER(0x414e684ull);
L_414e684:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x414e6a4ull; f_42ca87c(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0xca7bu);
    if (c->x[22] == 0) { goto L_414e760; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_r(c, 9, 0x46beaf8u);
    g_addsub_is(c, 0xd1fu);
    c->x[0] = (uint32_t)(0xca7bu);
    g_csel(c, 0x8fd28u);
    if (c->x[8] != 0) { goto L_414e6d4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414e760; }
L_414e6d4:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x414e6e0ull; f_42cbc6c(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xcc7bu);
    if (c->x[20] == 0) { goto L_414e760; }
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7f4u);
    rt_blr(c, 8, 0x414e710u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_414e740; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_414e72c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414e72cu);
L_414e72c:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x414e738ull; f_42bd28c(c);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_414e760;
L_414e740:;
    c->x[9] = (uint64_t)(ROR64(c->x[20], 48) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 16) & 0xffffffffffffull);
    c->x[9] = (uint64_t)((c->x[9] & 0x0ull) | (((c->x[9] & 0xffffffffffffull) | (ROR64(c->x[20], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[8] & 0xffff0000ull);
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff000000000000ull) | (((c->x[9] & 0xffff0000ffffffffull) | (ROR64(c->x[8], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
L_414e760:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414e774(Cpu *c) {
    FN_ENTER(0x414e774ull);
L_414e774:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414e794ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414e844; }
    g_ld64_u(c, 0x288u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[19] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[19] = (uint64_t)((c->x[19] & 0xffff000000000000ull) | (((c->x[19] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xdc7bu);
    if (c->x[19] == 0) { goto L_414e844; }
    g_ld64_u(c, 0x260u);
    g_ld64_r(c, 8, 0x46bdec0u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0xdc7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414e7e0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414e844; }
L_414e7e0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x414e7f0u);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[0] != 0) { goto L_414e840; }
    g_ld32_u(c, 0xfe8u);
    c->x[21] = (uint32_t)(0xd67bu);
    if ((uint32_t)c->x[8] != 0) { goto L_414e844; }
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_414e834; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414e820u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_414e834; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414e834u);
L_414e834:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x414e840ull; f_42bd28c(c);
L_414e840:;
    g_mov64(c, 0x2d5u);
L_414e844:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414e85c(Cpu *c) {
    FN_ENTER(0x414e85cull);
L_414e85c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414e880ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414e8e4; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xdc7bu);
    if (c->x[8] == 0) { goto L_414e8e4; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bdec0u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0xdc7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414e8cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414e8e4; }
L_414e8cc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x414e8e0u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414e8e4:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_414e8f8(Cpu *c) {
    FN_ENTER(0x414e8f8ull);
L_414e8f8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414e91cull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414e988; }
    c->x[21] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414e988; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xdc7bu);
    if (c->x[8] == 0) { goto L_414e988; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bdec0u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0xdc7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414e970; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414e988; }
L_414e970:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x414e984u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414e988:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_414e99c(Cpu *c) {
    FN_ENTER(0x414e99cull);
L_414e99c:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[1] == 0) { goto L_414e9b4; }
    g_ld64_u(c, 0x108u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x28u);
L_414e9b4:;
    return;
}
void f_414e9b8(Cpu *c) {
    FN_ENTER(0x414e9b8ull);
L_414e9b8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x18u);
    c->x[23] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414e9ecull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414ea6c; }
    c->x[23] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414ea6c; }
    if (c->x[21] == 0) { goto L_414ea6c; }
    g_ld64_u(c, 0x308u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[23] = (uint32_t)(0xdc7bu);
    if (c->x[8] == 0) { goto L_414ea6c; }
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 10, 0x46bdec0u);
    g_addsub_is(c, 0xd3fu);
    c->x[23] = (uint32_t)(0xdc7bu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] != 0) { goto L_414ea44; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_414ea6c; }
L_414ea44:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_stp64_d(c, 0x17d35u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x414ea68u);
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414ea6c:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_414ea88(Cpu *c) {
    FN_ENTER(0x414ea88ull);
L_414ea88:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x19u);
    c->x[24] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414eac4ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414eb64; }
    c->x[24] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414eb64; }
    if (c->x[22] == 0) { goto L_414eb64; }
    c->x[24] = (uint32_t)(0xe27bu);
    if (c->x[20] != 0) { goto L_414eae0; }
    if ((uint32_t)c->x[21] != 0) { goto L_414eb64; }
L_414eae0:;
    c->x[24] = (uint32_t)(0xec7bu);
    if (c->x[20] == 0) { goto L_414eaec; }
    if ((uint32_t)c->x[21] == 0) { goto L_414eb64; }
L_414eaec:;
    g_ld64_u(c, 0x328u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[24] = (uint32_t)(0xdc7bu);
    if (c->x[8] == 0) { goto L_414eb64; }
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 10, 0x46bdec0u);
    g_addsub_is(c, 0xd3fu);
    c->x[24] = (uint32_t)(0xdc7bu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] != 0) { goto L_414eb34; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_414eb64; }
L_414eb34:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x57d36u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x17d34u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x414eb60u);
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414eb64:;
    g_mov64(c, 0x300u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_414eb84(Cpu *c) {
    FN_ENTER(0x414eb84ull);
L_414eb84:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414eba4ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414ec2c; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[21] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[21] = (uint64_t)((c->x[21] & 0xffff000000000000ull) | (((c->x[21] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xdc7bu);
    if (c->x[21] == 0) { goto L_414ec2c; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_r(c, 8, 0x46bdec0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xdc7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414ebf0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414ec2c; }
L_414ebf0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x414ec00u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xac7bu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_414ec28; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x414ec28u);
L_414ec28:;
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414ec2c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414ec40(Cpu *c) {
    FN_ENTER(0x414ec40ull);
L_414ec40:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414ec64ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414ecc8; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xdc7bu);
    if (c->x[8] == 0) { goto L_414ecc8; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bdec0u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0xdc7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414ecb0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414ecc8; }
L_414ecb0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x414ecc4u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414ecc8:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_414ecdc(Cpu *c) {
    FN_ENTER(0x414ecdcull);
L_414ecdc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414ed04ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414ed84; }
    c->x[21] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414ed84; }
    c->x[21] = (uint32_t)(0xf87bu);
    g_addsub_is(c, 0x1fea9fu);
    if (COND_HI(c)) { goto L_414ed84; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xdc7bu);
    if (c->x[8] == 0) { goto L_414ed84; }
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 10, 0x46bdec0u);
    g_addsub_is(c, 0xd3fu);
    c->x[21] = (uint32_t)(0xdc7bu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] != 0) { goto L_414ed64; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_414ed84; }
L_414ed64:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_stp64_d(c, 0x17d33u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x414ed80u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414ed84:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414ed9c(Cpu *c) {
    FN_ENTER(0x414ed9cull);
L_414ed9c:;
    return;
}
void f_414eda0(Cpu *c) {
    FN_ENTER(0x414eda0ull);
L_414eda0:;
    return;
}
void f_414eda4(Cpu *c) {
    FN_ENTER(0x414eda4ull);
L_414eda4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x414edb0ull; f_42c01bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414edbc(Cpu *c) {
    FN_ENTER(0x414edbcull);
L_414edbc:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x1008u);
    g_stp64_d(c, 0x703ffu);
    return;
}
void f_414edd0(Cpu *c) {
    FN_ENTER(0x414edd0ull);
L_414edd0:;
    return;
}
void f_414edd4(Cpu *c) {
    FN_ENTER(0x414edd4ull);
L_414edd4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414edf8ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414eee4; }
    c->x[20] = (uint32_t)(0xe27bu);
    if (c->x[21] == 0) { goto L_414eee4; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414ee10ull; f_42c0f6c(c);
    c->x[20] = (uint32_t)(0xdc7bu);
    if ((uint32_t)c->x[0] != 0) { goto L_414eee4; }
    g_ld64_u(c, 0x3e8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[22] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[22] = (uint64_t)((c->x[22] & 0xffff000000000000ull) | (((c->x[22] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xdc7bu);
    if (c->x[22] == 0) { goto L_414eee4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_r(c, 9, 0x46bdec0u);
    g_addsub_is(c, 0xd1fu);
    c->x[20] = (uint32_t)(0xdc7bu);
    g_csel(c, 0x8fd28u);
    if (c->x[8] != 0) { goto L_414ee60; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414eee4; }
L_414ee60:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x414ee6cull; f_42cbc6c(c);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xcc7bu);
    if (c->x[21] == 0) { goto L_414eee4; }
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7f5u);
    rt_blr(c, 8, 0x414ee94u);
    if ((uint32_t)c->x[0] == 0) { goto L_414eec0; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_414eeb0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414eeb0u);
L_414eeb0:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x414eebcull; f_42bd28c(c);
    goto L_414eee4;
L_414eec0:;
    c->x[10] = (uint64_t)(ROR64(c->x[21], 48) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 16) & 0xffffffffffffull);
    g_ld64_u(c, 0x3e9u);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[21], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[8] & 0xffff0000ull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff0000ffffffffull) | (ROR64(c->x[8], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x14d2au);
L_414eee4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414eefc(Cpu *c) {
    FN_ENTER(0x414eefcull);
L_414eefc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414ef18ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414efb8; }
    g_ld64_u(c, 0x288u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[19] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[19] = (uint64_t)((c->x[19] & 0xffff000000000000ull) | (((c->x[19] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xda7bu);
    if (c->x[19] == 0) { goto L_414efb8; }
    g_ld64_u(c, 0x268u);
    g_ld64_r(c, 9, 0x46bf1b0u);
    g_addsub_is(c, 0xd1fu);
    c->x[21] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd28u);
    if (c->x[8] != 0) { goto L_414ef64; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414efb8; }
L_414ef64:;
    g_ld32_u(c, 0x1280u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_414ef78; }
    c->x[30] = 0x414ef70ull; f_42c564c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1288u);
L_414ef78:;
    g_stp64_d(c, 0x153ffu);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_414efa8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414ef94u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_414efa8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414efa8u);
L_414efa8:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x414efb4ull; f_42bd28c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_414efb8:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414efcc(Cpu *c) {
    FN_ENTER(0x414efccull);
L_414efcc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414efecull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f050; }
    g_ld64_u(c, 0x288u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f050; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f038; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f050; }
L_414f038:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x10282u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x414f04cu);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f050:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f064(Cpu *c) {
    FN_ENTER(0x414f064ull);
L_414f064:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f08cull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f100; }
    c->x[21] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414f100; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f100; }
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 10, 0x46bf1b0u);
    g_addsub_is(c, 0xd3fu);
    c->x[21] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] != 0) { goto L_414f0e0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_414f100; }
L_414f0e0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_stp64_d(c, 0x17d33u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x414f0fcu);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f100:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414f118(Cpu *c) {
    FN_ENTER(0x414f118ull);
L_414f118:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f138ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f198; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f198; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f184; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f198; }
L_414f184:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x414f194u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f198:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f1ac(Cpu *c) {
    FN_ENTER(0x414f1acull);
L_414f1ac:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f1d0ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f23c; }
    c->x[22] = (uint32_t)(0xe27bu);
    if (c->x[21] == 0) { goto L_414f23c; }
    g_ld64_u(c, 0x288u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[22] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f23c; }
    g_ld64_u(c, 0x108u);
    g_ld64_r(c, 9, 0x46bf1b0u);
    g_addsub_is(c, 0xd1fu);
    c->x[22] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd28u);
    if (c->x[8] != 0) { goto L_414f224; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f23c; }
L_414f224:;
    g_ld64_u(c, 0xe88u);
    c->x[22] = (uint32_t)(0xd47bu);
    if (c->x[8] != 0) { goto L_414f23c; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xe95u);
    g_st32_u(c, 0x2293u);
L_414f23c:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_414f250(Cpu *c) {
    FN_ENTER(0x414f250ull);
L_414f250:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f270ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f2d0; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f2d0; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f2bc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f2d0; }
L_414f2bc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x414f2ccu);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f2d0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f2e4(Cpu *c) {
    FN_ENTER(0x414f2e4ull);
L_414f2e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f304ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f364; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f364; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f350; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f364; }
L_414f350:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x414f360u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f364:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f378(Cpu *c) {
    FN_ENTER(0x414f378ull);
L_414f378:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f398ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f3f8; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f3f8; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f3e4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f3f8; }
L_414f3e4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x414f3f4u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f3f8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f40c(Cpu *c) {
    FN_ENTER(0x414f40cull);
L_414f40c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f42cull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f494; }
    c->x[20] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414f494; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f494; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f480; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f494; }
L_414f480:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x414f490u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f494:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f4a8(Cpu *c) {
    FN_ENTER(0x414f4a8ull);
L_414f4a8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x17u);
    c->x[22] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f4d8ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f554; }
    c->x[22] = (uint32_t)(0xe27bu);
    if (c->x[20] == 0) { goto L_414f554; }
    if (c->x[19] == 0) { goto L_414f554; }
    g_ld64_u(c, 0x2e8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[22] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f554; }
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 10, 0x46bf1b0u);
    g_addsub_is(c, 0xd3fu);
    c->x[22] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] != 0) { goto L_414f530; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_414f554; }
L_414f530:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x17d34u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x414f550u);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f554:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_414f570(Cpu *c) {
    FN_ENTER(0x414f570ull);
L_414f570:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f590ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f604; }
    c->x[20] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414f604; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f604; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f5e4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f604; }
L_414f5e4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x414f5f4u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[0] != 0) { goto L_414f604; }
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
L_414f604:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f618(Cpu *c) {
    FN_ENTER(0x414f618ull);
L_414f618:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f638ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f6ac; }
    c->x[20] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414f6ac; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f6ac; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f68c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f6ac; }
L_414f68c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x414f69cu);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[0] != 0) { goto L_414f6ac; }
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
L_414f6ac:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f6c0(Cpu *c) {
    FN_ENTER(0x414f6c0ull);
L_414f6c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f6e0ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f754; }
    c->x[20] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414f754; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f754; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f734; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f754; }
L_414f734:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x414f744u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[0] != 0) { goto L_414f754; }
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
L_414f754:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f768(Cpu *c) {
    FN_ENTER(0x414f768ull);
L_414f768:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f788ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f7fc; }
    c->x[20] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_414f7fc; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f7fc; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f7dc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f7fc; }
L_414f7dc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x414f7ecu);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[0] != 0) { goto L_414f7fc; }
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
L_414f7fc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414f810(Cpu *c) {
    FN_ENTER(0x414f810ull);
L_414f810:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f828ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f884; }
    g_ld64_u(c, 0x288u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[19] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f884; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[19] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f874; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f884; }
L_414f874:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    rt_blr(c, 8, 0x414f880u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f884:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_414f894(Cpu *c) {
    FN_ENTER(0x414f894ull);
L_414f894:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f8acull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414f908; }
    g_ld64_u(c, 0x288u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[19] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414f908; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[19] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414f8f8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414f908; }
L_414f8f8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x414f904u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414f908:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_414f918(Cpu *c) {
    FN_ENTER(0x414f918ull);
L_414f918:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f944ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414fa50; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414fa50; }
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 23, 0x46bf1b0u);
    g_addsub_is(c, 0xd3fu);
    c->x[21] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fee9u);
    if (c->x[9] != 0) { goto L_414f990; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_414fa50; }
L_414f990:;
    g_ld64_u(c, 0xec9u);
    if (c->x[9] == 0) { goto L_414f9e4; }
    g_ld32_u(c, 0x22cau);
    g_stp64_d(c, 0x17d49u);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x3e3u);
    rt_blr(c, 8, 0x414f9c0u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[0] != 0) { goto L_414fa50; }
    if (c->x[20] == 0) { goto L_414f9d4; }
    g_ld32_u(c, 0x1fe8u);
    g_st32_u(c, 0x288u);
L_414f9d4:;
    if (c->x[19] == 0) { goto L_414fa50; }
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x268u);
    goto L_414fa50;
L_414f9e4:;
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414f9ecull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414fa40; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414fa40; }
    g_ld64_u(c, 0x100u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fee8u);
    if (c->x[8] != 0) { goto L_414fa30; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414fa40; }
L_414fa30:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x414fa3cu);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414fa40:;
    if (c->x[20] == 0) { goto L_414fa48; }
    g_st32_u(c, 0x29fu);
L_414fa48:;
    if (c->x[19] == 0) { goto L_414fa50; }
    g_st32_u(c, 0x27fu);
L_414fa50:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_414fa6c(Cpu *c) {
    FN_ENTER(0x414fa6cull);
L_414fa6c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x414fa90ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414fae4; }
    if (c->x[20] == 0) { goto L_414faec; }
    if ((uint32_t)c->x[21] == 0) { goto L_414faf4; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    if (c->x[8] == 0) { goto L_414fadc; }
    g_ld64_r(c, 9, 0x46bf1b0u);
    g_ld64_u(c, 0x10au);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x8fd29u);
    if (c->x[9] != 0) { goto L_414fafc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_414fafc; }
L_414fadc:;
    c->x[0] = (uint32_t)(0xda7bu);
    goto L_414fb28;
L_414fae4:;
    c->x[0] = (uint32_t)(0xca7bu);
    goto L_414fb28;
L_414faec:;
    c->x[0] = (uint32_t)(0xe27bu);
    goto L_414fb28;
L_414faf4:;
    c->x[0] = (uint32_t)(0xe07bu);
    goto L_414fb28;
L_414fafc:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x17d34u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x414fb1cu);
    g_ldst_s(c, 0x1ec1ba8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107d08u);
L_414fb28:;
    g_st32_u(c, 0x2660u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107d00u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414fb48(Cpu *c) {
    FN_ENTER(0x414fb48ull);
L_414fb48:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x414fb70ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414fbcc; }
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[21] == 0) { goto L_414fbd0; }
    if (c->x[20] == 0) { goto L_414fbd0; }
    if ((uint32_t)c->x[22] == 0) { goto L_414fbec; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    if (c->x[8] == 0) { goto L_414fbf4; }
    g_ld64_r(c, 9, 0x46bf1b0u);
    g_ld64_u(c, 0x10au);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x8fd29u);
    if (c->x[9] != 0) { goto L_414fbfc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_414fbfc; }
    c->x[0] = (uint32_t)(0xda7bu);
    goto L_414fbd0;
L_414fbcc:;
    c->x[0] = (uint32_t)(0xca7bu);
L_414fbd0:;
    g_st32_u(c, 0x2660u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_414fbec:;
    c->x[0] = (uint32_t)(0xe07bu);
    __asm__ volatile("" ::: "memory"); goto L_414fbd0;
L_414fbf4:;
    c->x[0] = (uint32_t)(0xda7bu);
    __asm__ volatile("" ::: "memory"); goto L_414fbd0;
L_414fbfc:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_stp64_d(c, 0x37d35u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x414fc1cu);
    g_ld32_u(c, 0x1fe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107d08u);
    g_st32_u(c, 0x288u);
    __asm__ volatile("" ::: "memory"); goto L_414fbd0;
}
void f_414fc30(Cpu *c) {
    FN_ENTER(0x414fc30ull);
L_414fc30:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x414fc54ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414fca8; }
    if (c->x[20] == 0) { goto L_414fcb0; }
    if ((uint32_t)c->x[21] == 0) { goto L_414fcb8; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    if (c->x[8] == 0) { goto L_414fca0; }
    g_ld64_r(c, 9, 0x46bf1b0u);
    g_ld64_u(c, 0x10au);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x8fd29u);
    if (c->x[9] != 0) { goto L_414fcc0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_414fcc0; }
L_414fca0:;
    c->x[0] = (uint32_t)(0xda7bu);
    goto L_414fcec;
L_414fca8:;
    c->x[0] = (uint32_t)(0xca7bu);
    goto L_414fcec;
L_414fcb0:;
    c->x[0] = (uint32_t)(0xe27bu);
    goto L_414fcec;
L_414fcb8:;
    c->x[0] = (uint32_t)(0xe07bu);
    goto L_414fcec;
L_414fcc0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x17d34u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x414fce0u);
    g_ldst_s(c, 0x1ec1ba8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107d08u);
L_414fcec:;
    g_st32_u(c, 0x2660u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107d00u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414fd0c(Cpu *c) {
    FN_ENTER(0x414fd0cull);
L_414fd0c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x414fd34ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414fd90; }
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[21] == 0) { goto L_414fd94; }
    if (c->x[20] == 0) { goto L_414fd94; }
    if ((uint32_t)c->x[22] == 0) { goto L_414fdb0; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    if (c->x[8] == 0) { goto L_414fdb8; }
    g_ld64_r(c, 9, 0x46bf1b0u);
    g_ld64_u(c, 0x10au);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x8fd29u);
    if (c->x[9] != 0) { goto L_414fdc0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_414fdc0; }
    c->x[0] = (uint32_t)(0xda7bu);
    goto L_414fd94;
L_414fd90:;
    c->x[0] = (uint32_t)(0xca7bu);
L_414fd94:;
    g_st32_u(c, 0x2660u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_414fdb0:;
    c->x[0] = (uint32_t)(0xe07bu);
    __asm__ volatile("" ::: "memory"); goto L_414fd94;
L_414fdb8:;
    c->x[0] = (uint32_t)(0xda7bu);
    __asm__ volatile("" ::: "memory"); goto L_414fd94;
L_414fdc0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_stp64_d(c, 0x37d35u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x414fde0u);
    g_ld32_u(c, 0x1fe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107d08u);
    g_st32_u(c, 0x288u);
    __asm__ volatile("" ::: "memory"); goto L_414fd94;
}
void f_414fdf4(Cpu *c) {
    FN_ENTER(0x414fdf4ull);
L_414fdf4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x414fe08ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414fe70; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    if (c->x[8] == 0) { goto L_414fe78; }
    g_ld64_r(c, 9, 0x46bf1b0u);
    g_ld64_u(c, 0x100u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_414fe78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x414fe60u);
    g_st32_u(c, 0x2660u);
    if ((uint32_t)c->x[0] != 0) { goto L_414fe80; }
    g_ldst_s(c, 0x1fc1ba0u);
    goto L_414fe88;
L_414fe70:;
    c->x[8] = (uint32_t)(0xca7bu);
    goto L_414fe7c;
L_414fe78:;
    c->x[8] = (uint32_t)(0xda7bu);
L_414fe7c:;
    g_st32_u(c, 0x2668u);
L_414fe80:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x1fc0ba0u);
L_414fe88:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_414fe94(Cpu *c) {
    FN_ENTER(0x414fe94ull);
L_414fe94:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x414feb4ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414ff1c; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_414ff1c; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_414ff00; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414ff1c; }
L_414ff00:;
    c->x[21] = (uint32_t)(0xe27bu);
    if (c->x[20] == 0) { goto L_414ff1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414ff18u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414ff1c:;
    g_st32_u(c, 0x2675u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_414ff34(Cpu *c) {
    FN_ENTER(0x414ff34ull);
L_414ff34:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x414ff5cull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414ffb8; }
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[21] == 0) { goto L_414ffbc; }
    if (c->x[20] == 0) { goto L_414ffbc; }
    if ((uint32_t)c->x[22] == 0) { goto L_414ffd8; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    if (c->x[8] == 0) { goto L_414ffe0; }
    g_ld64_r(c, 9, 0x46bf1b0u);
    g_ld64_u(c, 0x10au);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x8fd29u);
    if (c->x[9] != 0) { goto L_414ffe8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_414ffe8; }
    c->x[0] = (uint32_t)(0xda7bu);
    goto L_414ffbc;
L_414ffb8:;
    c->x[0] = (uint32_t)(0xca7bu);
L_414ffbc:;
    g_st32_u(c, 0x2660u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_414ffd8:;
    c->x[0] = (uint32_t)(0xe07bu);
    __asm__ volatile("" ::: "memory"); goto L_414ffbc;
L_414ffe0:;
    c->x[0] = (uint32_t)(0xda7bu);
    __asm__ volatile("" ::: "memory"); goto L_414ffbc;
L_414ffe8:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_stp64_d(c, 0x37d35u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x4150008u);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_414ffbc; }
    g_ld32_u(c, 0x1fe8u);
    g_st32_u(c, 0x288u);
    __asm__ volatile("" ::: "memory"); goto L_414ffbc;
}
void f_4150018(Cpu *c) {
    FN_ENTER(0x4150018ull);
L_4150018:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    c->x[22] = (uint32_t)(0xca7bu);
    c->x[30] = 0x4150044ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41500d0; }
    c->x[22] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_41500d0; }
    if (c->x[21] == 0) { goto L_41500d0; }
    g_ld64_u(c, 0x2e8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[22] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_41500d0; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[22] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_415009c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41500d0; }
L_415009c:;
    g_ld32_u(c, 0x2a2u);
    g_st32_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41500b8u);
    if ((uint32_t)c->x[0] == 0) { goto L_41500c4; }
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41500d0;
L_41500c4:;
    g_ld32_u(c, 0xbe8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_41500d0:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41500e8(Cpu *c) {
    FN_ENTER(0x41500e8ull);
L_41500e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0xca7bu);
    c->x[30] = 0x4150108ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4150124; }
    c->x[19] = (uint32_t)(0xe27bu);
    if (c->x[21] == 0) { goto L_4150124; }
    g_ld32_u(c, 0x2688u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x2a8u);
    g_st32_u(c, 0x269fu);
L_4150124:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4150138(Cpu *c) {
    FN_ENTER(0x4150138ull);
L_4150138:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x4150158ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41501c0; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_41501c0; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_41501a4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41501c0; }
L_41501a4:;
    c->x[20] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_41501c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x41501b8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x260u);
L_41501c0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41501d4(Cpu *c) {
    FN_ENTER(0x41501d4ull);
L_41501d4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x18u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x4150208ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41502bc; }
    g_ld64_u(c, 0x308u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_41502bc; }
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 10, 0x46bf1b0u);
    g_addsub_is(c, 0xd3fu);
    c->x[21] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] != 0) { goto L_4150254; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41502bc; }
L_4150254:;
    c->x[21] = (uint32_t)(0xe27bu);
    if (c->x[22] == 0) { goto L_41502bc; }
    if (c->x[19] == 0) { goto L_41502bc; }
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_st32_u(c, 0xfffu);
    g_stp64_d(c, 0x57d36u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x415028cu);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[20] == 0) { goto L_41502a4; }
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x7d08u);
    g_st32_u(c, 0x288u);
L_41502a4:;
    if ((uint32_t)c->x[0] != 0) { goto L_41502bc; }
    g_ld32_u(c, 0xfe8u);
    g_ld32_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0xe07bu);
    g_csel(c, 0x823f5u);
L_41502bc:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_41502d8(Cpu *c) {
    FN_ENTER(0x41502d8ull);
L_41502d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xca7bu);
    c->x[30] = 0x41502f8ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4150360; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[20] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_4150360; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_4150344; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4150360; }
L_4150344:;
    c->x[20] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_4150360; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x415035cu);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4150360:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4150374(Cpu *c) {
    FN_ENTER(0x4150374ull);
L_4150374:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[1] == 0) { goto L_415038c; }
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x28u);
L_415038c:;
    return;
}
void f_4150390(Cpu *c) {
    FN_ENTER(0x4150390ull);
L_4150390:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[1] == 0) { goto L_41503a8; }
    g_ld64_u(c, 0x108u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x28u);
L_41503a8:;
    return;
}
void f_41503ac(Cpu *c) {
    FN_ENTER(0x41503acull);
L_41503ac:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x41503d0ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4150434; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_4150434; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_415041c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4150434; }
L_415041c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x4150430u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4150434:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4150448(Cpu *c) {
    FN_ENTER(0x4150448ull);
L_4150448:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    c->x[21] = (uint32_t)(0xca7bu);
    c->x[30] = 0x415046cull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41504d8; }
    c->x[21] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_41504d8; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[8], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] & 0xffff0000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[21] = (uint32_t)(0xda7bu);
    if (c->x[8] == 0) { goto L_41504d8; }
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bf1b0u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0xda7bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_41504c0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41504d8; }
L_41504c0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41504d4u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41504d8:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41504ec(Cpu *c) {
    FN_ENTER(0x41504ecull);
L_41504ec:;
    return;
}
void f_41504f0(Cpu *c) {
    FN_ENTER(0x41504f0ull);
L_41504f0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[20] == 0) { goto L_4150604; }
    if (c->x[19] == 0) { goto L_4150604; }
    if (c->x[23] == 0) { goto L_4150604; }
    c->x[0] = (uint32_t)(0xe07bu);
    if ((uint32_t)c->x[22] == 0) { goto L_4150604; }
    c->x[0] = (uint32_t)(0xfe7bu);
    if ((uint32_t)c->x[21] == 0) { goto L_4150604; }
    c->x[30] = 0x4150540ull; f_42ca87c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xca7bu);
    if (c->x[8] == 0) { goto L_4150604; }
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 10, 0x46beaf8u);
    g_addsub_is(c, 0xd3fu);
    c->x[0] = (uint32_t)(0xca7bu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] != 0) { goto L_4150570; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4150604; }
L_4150570:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x57d37u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_stp64_d(c, 0x17d33u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x103e2u);
    rt_blr(c, 8, 0x415059cu);
    if ((uint32_t)c->x[0] != 0) { goto L_4150600; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addsub_is(c, 0x2abfu);
    if (COND_NE(c)) { goto L_41505b4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_41505e4;
L_41505b4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addi64(c, 0x2826bu);
L_41505c0:;
    g_ldst_s(c, 0x1e8196cu);
    g_ld32_u(c, 0x16du);
    c->x[12] = (uint64_t)(c->x[19] + c->x[12]);
    c->x[13] = (uint64_t)(c->x[19] + c->x[13]);
    g_ldst_s(c, 0x1e80d6cu);
    g_addi64(c, 0x2129u);
    g_ldst_s(c, 0x304d6du);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41505c0; }
L_41505e4:;
    if ((uint32_t)c->x[8] == 0) { goto L_41505fc; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[9] * c->x[8]);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_st64_u(c, 0x909u);
L_41505fc:;
    g_st64_u(c, 0x293u);
L_4150600:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4150604:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_415061c(Cpu *c) {
    FN_ENTER(0x415061cull);
L_415061c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0xe27bu);
    g_ldst_s(c, 0x1ec0bbfu);
    if (c->x[19] == 0) { goto L_41506bc; }
    if (c->x[20] == 0) { goto L_41506bc; }
    c->x[0] = (uint32_t)(0xfe7bu);
    if ((uint32_t)c->x[21] == 0) { goto L_41506bc; }
    c->x[30] = 0x4150658ull; f_42ca87c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xca7bu);
    if (c->x[8] == 0) { goto L_41506bc; }
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 10, 0x46beaf8u);
    g_addsub_is(c, 0xd3fu);
    c->x[0] = (uint32_t)(0xca7bu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] != 0) { goto L_4150688; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41506bc; }
L_4150688:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x147a1u);
    g_stp64_d(c, 0x17d34u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x41506acu);
    if ((uint32_t)c->x[0] != 0) { goto L_41506b8; }
    g_ldst_s(c, 0x1ec1ba8u);
    g_st32_u(c, 0x268u);
L_41506b8:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41506bc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41506d0(Cpu *c) {
    FN_ENTER(0x41506d0ull);
L_41506d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41506dcull; f_42c45dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41506e8(Cpu *c) {
    FN_ENTER(0x41506e8ull);
L_41506e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41506f4ull; f_42c48cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4150700(Cpu *c) {
    FN_ENTER(0x4150700ull);
L_4150700:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x415070cull; f_42bcb5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4150718(Cpu *c) {
    FN_ENTER(0x4150718ull);
L_4150718:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[20] == 0) { goto L_415074c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x415073cull; f_42c561c(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4150748ull; f_42c01bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
L_415074c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4150758(Cpu *c) {
    FN_ENTER(0x4150758ull);
L_4150758:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_415078c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4150778ull; f_42cc5bc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4150788; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4150788ull; f_42cd8fc(c);
L_4150788:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
L_415078c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4150798(Cpu *c) {
    FN_ENTER(0x4150798ull);
L_4150798:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_41507c0; }
    if (c->x[1] == 0) { goto L_41507c0; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x41507b8ull; f_42c0f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_41507c0:;
    return;
}
void f_41507c4(Cpu *c) {
    FN_ENTER(0x41507c4ull);
L_41507c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[20] == 0) { goto L_41507fc; }
    if (c->x[19] == 0) { goto L_41507fc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41507ecull; f_42cce8c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41507f8ull; f_42bd36c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41507fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4150808(Cpu *c) {
    FN_ENTER(0x4150808ull);
L_4150808:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[19] == 0) { goto L_415083c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4150828ull; f_42be50c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4150838; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4150838ull; f_42c08ac(c);
L_4150838:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
L_415083c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4150848(Cpu *c) {
    FN_ENTER(0x4150848ull);
L_4150848:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_415086c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150864ull; f_42cde9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_415086c:;
    return;
}
void f_4150870(Cpu *c) {
    FN_ENTER(0x4150870ull);
L_4150870:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150894; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x415088cull; f_42cd27c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150894:;
    return;
}
void f_4150898(Cpu *c) {
    FN_ENTER(0x4150898ull);
L_4150898:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_41508bc; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x41508b4ull; f_42c13cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_41508bc:;
    return;
}
void f_41508c0(Cpu *c) {
    FN_ENTER(0x41508c0ull);
L_41508c0:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_41508e4; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x41508dcull; f_42c47bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_41508e4:;
    return;
}
void f_41508e8(Cpu *c) {
    FN_ENTER(0x41508e8ull);
L_41508e8:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_415090c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150904ull; f_42ca6dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_415090c:;
    return;
}
void f_4150910(Cpu *c) {
    FN_ENTER(0x4150910ull);
L_4150910:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150934; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x415092cull; f_42c9c5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150934:;
    return;
}
void f_4150938(Cpu *c) {
    FN_ENTER(0x4150938ull);
L_4150938:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_415095c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150954ull; f_42c07cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_415095c:;
    return;
}
void f_4150960(Cpu *c) {
    FN_ENTER(0x4150960ull);
L_4150960:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150984; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x415097cull; f_42ce16c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150984:;
    return;
}
void f_4150988(Cpu *c) {
    FN_ENTER(0x4150988ull);
L_4150988:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_41509ac; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x41509a4ull; f_42ccf8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_41509ac:;
    return;
}
void f_41509b0(Cpu *c) {
    FN_ENTER(0x41509b0ull);
L_41509b0:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_41509d4; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x41509ccull; f_42c99bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_41509d4:;
    return;
}
void f_41509d8(Cpu *c) {
    FN_ENTER(0x41509d8ull);
L_41509d8:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_41509fc; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x41509f4ull; f_42c2ddc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_41509fc:;
    return;
}
void f_4150a00(Cpu *c) {
    FN_ENTER(0x4150a00ull);
L_4150a00:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150a24; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150a1cull; f_42cc5dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150a24:;
    return;
}
void f_4150a28(Cpu *c) {
    FN_ENTER(0x4150a28ull);
L_4150a28:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150a4c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150a44ull; f_42c368c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150a4c:;
    return;
}
void f_4150a50(Cpu *c) {
    FN_ENTER(0x4150a50ull);
L_4150a50:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150a74; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150a6cull; f_42c84bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150a74:;
    return;
}
void f_4150a78(Cpu *c) {
    FN_ENTER(0x4150a78ull);
L_4150a78:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150a9c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150a94ull; f_42cb9ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150a9c:;
    return;
}
void f_4150aa0(Cpu *c) {
    FN_ENTER(0x4150aa0ull);
L_4150aa0:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150ac4; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150abcull; f_42cda2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150ac4:;
    return;
}
void f_4150ac8(Cpu *c) {
    FN_ENTER(0x4150ac8ull);
L_4150ac8:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150aec; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150ae4ull; f_42c306c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150aec:;
    return;
}
void f_4150af0(Cpu *c) {
    FN_ENTER(0x4150af0ull);
L_4150af0:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150b14; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150b0cull; f_42bf40c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150b14:;
    return;
}
void f_4150b18(Cpu *c) {
    FN_ENTER(0x4150b18ull);
L_4150b18:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150b3c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150b34ull; f_42cdddc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150b3c:;
    return;
}
void f_4150b40(Cpu *c) {
    FN_ENTER(0x4150b40ull);
L_4150b40:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150b64; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150b5cull; f_42c1adc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150b64:;
    return;
}
void f_4150b68(Cpu *c) {
    FN_ENTER(0x4150b68ull);
L_4150b68:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150b90; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150b88ull; f_42c919c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150b90:;
    return;
}
void f_4150b94(Cpu *c) {
    FN_ENTER(0x4150b94ull);
L_4150b94:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150bb8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4150bb0ull; f_42ca14c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4150bb8:;
    return;
}
void f_4150bbc(Cpu *c) {
    FN_ENTER(0x4150bbcull);
L_4150bbc:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4150bd0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4150bd0:;
    return;
}
void f_4150bd4(Cpu *c) {
    FN_ENTER(0x4150bd4ull);
L_4150bd4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bf218u);
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 8, 0x46beaf8u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0x10000u);
    g_csel(c, 0x20ffeau);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x927bu);
    g_addsub_is(c, 0xd3fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4150c58; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[8] = (uint32_t)(0xf67bu);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_4150c58; }
    c->x[30] = 0x4150c2cull; f_42ca6bc(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4150c58; }
    g_ld64_r(c, 8, 0x46bedb8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_r(c, 1, 0x46bf218u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4150c54ull; f_42c72ac(c);
    g_mov64(c, 0x8u);
L_4150c58:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4150c68(Cpu *c) {
    FN_ENTER(0x4150c68ull);
L_4150c68:;
    g_ld64_r(c, 8, 0x46bf218u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_4150c94; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4150c90u);
    g_ldp64_d(c, 0x4ffddu);
L_4150c94:;
    TAIL_CALL(f_42c964c(c));
}
void f_4150c98(Cpu *c) {
    FN_ENTER(0x4150c98ull);
L_4150c98:;
    g_ld64_r(c, 8, 0x46bf218u);
    g_ld64_r(c, 9, 0x46beaf8u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_4150cc0(Cpu *c) {
    FN_ENTER(0x4150cc0ull);
L_4150cc0:;
    g_ld64_r(c, 0, 0x46bf218u);
    return;
}
void f_4150ccc(Cpu *c) {
    FN_ENTER(0x4150cccull);
L_4150ccc:;
    g_ld64_r(c, 1, 0x46bf218u);
    g_ld64_r(c, 0, 0x46beae0u);
    g_st64_u(c, 0x3fu);
    g_ld64_r(c, 2, 0x46be880u);
    TAIL_CALL(f_400019c(c));
}
void f_4150cec(Cpu *c) {
    FN_ENTER(0x4150cecull);
L_4150cec:;
    g_ld64_r(c, 8, 0x46bebb8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_4150d00(Cpu *c) {
    FN_ENTER(0x4150d00ull);
L_4150d00:;
    g_ld64_r(c, 8, 0x46bebb8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_4150d14(Cpu *c) {
    FN_ENTER(0x4150d14ull);
L_4150d14:;
    g_ld64_u(c, 0x408u);
    g_addi64(c, 0x1109u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x927bu);
    g_st64_u(c, 0x409u);
    g_csel(c, 0x823e0u);
    return;
}
void f_4150d34(Cpu *c) {
    FN_ENTER(0x4150d34ull);
L_4150d34:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xca7bu);
    g_ld64_u(c, 0x509u);
    if (c->x[9] == 0) { goto L_4150d58; }
    g_addsub_is(c, 0x2d29u);
    g_st64_u(c, 0x509u);
    c->x[8] = (uint32_t)(0x270000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x247bu);
    g_csel(c, 0x823e0u);
L_4150d58:;
    return;
}
void f_4150d5c(Cpu *c) {
    FN_ENTER(0x4150d5cull);
L_4150d5c:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xe27bu);
    if (c->x[8] == 0) { goto L_4150d84; }
    if (c->x[1] == 0) { goto L_4150d84; }
    c->x[0] = (uint32_t)(0xe07bu);
    g_addsub_is(c, 0x885fu);
    if (COND_CC(c)) { goto L_4150d84; }
    g_ld32_u(c, 0x29u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x109u);
L_4150d84:;
    return;
}
void f_4150d88(Cpu *c) {
    FN_ENTER(0x4150d88ull);
L_4150d88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(0x470d000ull);
    c->x[19] = (uint32_t)(0x10000u);
    g_addi64(c, 0xa8000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x927bu);
    c->x[30] = 0x4150da8ull; f_42bd83c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4150dd0; }
    c->x[0] = 0x470d0c0ull;
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x4150dc4ull; f_42c50dc(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4150dccull; f_42c9c8c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4150dd0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4150de0(Cpu *c) {
    FN_ENTER(0x4150de0ull);
L_4150de0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0x470d000ull);
    c->x[20] = (uint32_t)(0x10000u);
    g_addi64(c, 0xa8000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x927bu);
    c->x[30] = 0x4150e04ull; f_42bd83c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4150e2c; }
    c->x[0] = 0x470d0c0ull;
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x4150e20ull; f_42c50dc(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4150e28ull; f_42c9c8c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4150e2c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4150e3c(Cpu *c) {
    FN_ENTER(0x4150e3cull);
L_4150e3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x470d0a8ull;
    c->x[30] = 0x4150e54ull; f_42c3b0c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_4150e90; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1ffu);
    g_addsub_is(c, 0xf691fu);
    if (COND_NE(c)) { goto L_4150e90; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3ffe00u);
    c->x[9] = (uint32_t)(0xca00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4150ea8; }
    c->x[9] = (uint32_t)(0x270000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4150e90; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4150ea8;
L_4150e90:;
    c->x[19] = (uint32_t)(0xca7bu);
    c->x[30] = 0x4150e98ull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4150ea8; }
    c->x[30] = 0x4150ea0ull; f_42c104c(c);
    c->x[30] = 0x4150ea4ull; f_42bd86c(c);
    g_mov64(c, 0x13u);
L_4150ea8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4150eb8(Cpu *c) {
    FN_ENTER(0x4150eb8ull);
L_4150eb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4150ec8ull; f_42c3b0c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_4150f04; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1ffu);
    g_addsub_is(c, 0xf691fu);
    if (COND_NE(c)) { goto L_4150f04; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3ffe00u);
    c->x[9] = (uint32_t)(0xca00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4150f1c; }
    c->x[9] = (uint32_t)(0x270000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4150f04; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4150f1c;
L_4150f04:;
    c->x[19] = (uint32_t)(0xca7bu);
    c->x[30] = 0x4150f0cull; f_42c96dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4150f1c; }
    c->x[30] = 0x4150f14ull; f_42c104c(c);
    c->x[30] = 0x4150f18ull; f_42bd86c(c);
    g_mov64(c, 0x13u);
L_4150f1c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4150f2c(Cpu *c) {
    FN_ENTER(0x4150f2cull);
L_4150f2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4150f38ull; f_42c0cdc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4150f44(Cpu *c) {
    FN_ENTER(0x4150f44ull);
L_4150f44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0x10000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x927bu);
    c->x[30] = 0x4150f5cull; f_42bd83c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4150f84; }
    c->x[0] = 0x470d0c0ull;
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x4150f78ull; f_42c50dc(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4150f80ull; f_42c9c8c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4150f84:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4150f94(Cpu *c) {
    FN_ENTER(0x4150f94ull);
L_4150f94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x470d0a8ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4150fb0ull; f_42be40c(c);
    c->x[8] = 0x469e968ull;
    g_addi64(c, 0x10108u);
    g_ld64_r(c, 0, 0x46bf1b8u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 2, 0x46be880u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_4150fe0(Cpu *c) {
    FN_ENTER(0x4150fe0ull);
L_4150fe0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x470f0c0ull;
    g_ld64_u(c, 0x6a8u);
    g_ld64_r(c, 9, 0x46beaf8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x927bu);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd29u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0xd1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41510e0; }
    c->x[30] = 0x4151034ull; f_42c22ec(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x415103cull; f_42c0bcc(c);
    c->x[1] = 0x459920full;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4151050ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_415105c; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4151074;
L_415105c:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x82a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4151070ull; f_42c8f2c(c);
    g_mov64(c, 0x14u);
L_4151074:;
    c->x[30] = 0x4151078ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_4151094; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fffffu);
    g_addsub_is(c, 0xc2a91fu);
    c->x[8] = (uint32_t)(0x167bu);
    c->x[9] = (uint32_t)(0xe67bu);
    g_csel(c, 0x82120u);
    goto L_41510e0;
L_4151094:;
    g_addi64(c, 0x682b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41510a0ull; f_42c54ec(c);
    g_ld32_u(c, 0x66b6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41510acull; f_42bd2ec(c);
    g_addsub_rs(c, 0x14edfu);
    if (COND_EQ(c)) { goto L_41510dc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41510bcull; f_42c54ec(c);
    g_ld32_u(c, 0x62a8u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_LT(c)) { goto L_41510f4; }
    g_addi64(c, 0x102a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x41510d4ull; f_42bd4ac(c);
    g_addi64(c, 0x682a0u);
    c->x[30] = 0x41510dcull; f_42bd2ec(c);
L_41510dc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41510e0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41510f4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415110cull; f_42c293c(c);
    TAIL_CALL(f_415110c(c));
}
void f_415110c(Cpu *c) {
    FN_ENTER(0x415110cull);
L_415110c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x470f0c0ull;
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x69fu);
    if (c->x[0] == 0) { goto L_4151138; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4151138u);
L_4151138:;
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4151144ull; f_42c54ec(c);
    g_addi64(c, 0x10280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4151150ull; f_42bd4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4151158ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4151168(Cpu *c) {
    FN_ENTER(0x4151168ull);
L_4151168:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x470f0c0ull;
    g_ld64_r(c, 9, 0x46beaf8u);
    g_ld64_u(c, 0x514u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0xe9fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)(0x1a7bu);
    if (c->x[20] == 0) { goto L_41511d8; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41511d8; }
    if (c->x[20] == 0) { goto L_41511bc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41511bcu);
L_41511bc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_41511d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41511d4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41511d8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41511e4(Cpu *c) {
    FN_ENTER(0x41511e4ull);
L_41511e4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4151218ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4151224; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41512e0;
L_4151224:;
    g_ld32_u(c, 0xbf9u);
    g_addi64(c, 0x82d8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4151234ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x4151240ull; f_42bfa1c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x415124cull; f_42bd2ec(c);
    if (c->x[23] == 0) { goto L_4151280; }
    g_st64_u(c, 0xaf3u);
    g_ld64_r(c, 8, 0x46bea38u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2ae9u);
    g_st8_u(c, 0x22e9u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st32_u(c, 0x1af9u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x12e8u);
    g_st64_u(c, 0x1af6u);
L_4151280:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2b7u);
    if (c->x[0] == 0) { goto L_4151298; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4151298u);
L_4151298:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41512a4ull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_41512c8; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x41512c8ull; f_42be6dc(c);
L_41512c8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41512d0ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_41512e0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_41512f8(Cpu *c) {
    FN_ENTER(0x41512f8ull);
L_41512f8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4151300(Cpu *c) {
    FN_ENTER(0x4151300ull);
L_4151300:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x415131cull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4151358; }
    g_ld64_u(c, 0x1a75u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x415132cull; f_42becfc(c);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4151338ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4151344ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4151358:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4151368(Cpu *c) {
    FN_ENTER(0x4151368ull);
L_4151368:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4151370(Cpu *c) {
    FN_ENTER(0x4151370ull);
L_4151370:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1ae8u);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41513b8ull; f_42c132c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41513ec; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41513e8ull; f_42bca8c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41513ec:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4151400; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4151400u);
L_4151400:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_415141c(Cpu *c) {
    FN_ENTER(0x415141cull);
L_415141c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4151430ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415143c(Cpu *c) {
    FN_ENTER(0x415143cull);
L_415143c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x10883u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x4151460ull; f_42c45fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415146c(Cpu *c) {
    FN_ENTER(0x415146cull);
L_415146c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4151488ull; f_42cba8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151494(Cpu *c) {
    FN_ENTER(0x4151494ull);
L_4151494:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41514a4(Cpu *c) {
    FN_ENTER(0x41514a4ull);
L_41514a4:;
    g_addi64(c, 0x18400u);
    return;
}
void f_41514ac(Cpu *c) {
    FN_ENTER(0x41514acull);
L_41514ac:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3au);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xb3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    rt_blr(c, 8, 0x41514f8u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4151500ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0x80000000u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x10u);
    g_addi64(c, 0x332eau);
    g_stp32_d(c, 0x15d28u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0xae8u);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f00148u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_ldst_s(c, 0x1f1015fu);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f20548u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f4095bu);
    g_stp64_d(c, 0x1292bu);
    g_ldst_s(c, 0x1f80d5fu);
    g_stp64_d(c, 0x52bffu);
    g_st32_u(c, 0x1158u);
    g_st64_u(c, 0xd56u);
    c->x[30] = 0x415156cull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_41515d0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4151580ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_415167c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41515c8; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_41515d0; }
    g_ld32_u(c, 0x1117u);
    goto L_41515d0;
L_41515c8:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_41515d0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41515e4u);
    if ((uint32_t)c->x[22] != 0) { goto L_4151658; }
    if ((uint32_t)c->x[23] == 0) { goto L_415161c; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x41515fcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4151608u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_4151634;
L_415161c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_4151634; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4151634u);
L_4151634:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_4151654; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4151654u);
L_4151654:;
    c->x[22] = (uint32_t)(0u | 0u);
L_4151658:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_415167c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4151694ull; f_42c293c(c);
    TAIL_CALL(f_4151694(c));
}
void f_4151694(Cpu *c) {
    FN_ENTER(0x4151694ull);
L_4151694:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_4151740; }
    g_ld64_u(c, 0x297u);
    g_addi64(c, 0x82f6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41516c8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x41516d4ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41516e0ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_415173c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_st8_u(c, 0x22bfu);
    g_ld64_r(c, 8, 0x46be0e8u);
    g_st64_u(c, 0x1ab7u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x98108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_4151740; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 1));
L_415173c:;
    g_st64_u(c, 0x69fu);
L_4151740:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4151754(Cpu *c) {
    FN_ENTER(0x4151754ull);
L_4151754:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_415175c(Cpu *c) {
    FN_ENTER(0x415175cull);
L_415175c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4151778ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41517b4; }
    g_ld64_u(c, 0x1a75u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4151788ull; f_42becfc(c);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4151794ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41517a0ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_41517b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41517c4(Cpu *c) {
    FN_ENTER(0x41517c4ull);
L_41517c4:;
    g_addi64(c, 0x20000u);
    return;
}
void f_41517cc(Cpu *c) {
    FN_ENTER(0x41517ccull);
L_41517cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41517e8ull; f_42c9e6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41517f4(Cpu *c) {
    FN_ENTER(0x41517f4ull);
L_41517f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x415180cull; f_42cb22c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151818(Cpu *c) {
    FN_ENTER(0x4151818ull);
L_4151818:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4151854ull; f_42bc60c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4151880; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x415187cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4151880:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4151894; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4151894u);
L_4151894:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41518ac(Cpu *c) {
    FN_ENTER(0x41518acull);
L_41518ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41518c0ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41518cc(Cpu *c) {
    FN_ENTER(0x41518ccull);
L_41518cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[5] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x41518f0ull; f_42cb47c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41518fc(Cpu *c) {
    FN_ENTER(0x41518fcull);
L_41518fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x10ca4u);
    c->x[6] = (uint32_t)(0x5u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x4151920ull; f_42c37fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415192c(Cpu *c) {
    FN_ENTER(0x415192cull);
L_415192c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4151940ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415194c(Cpu *c) {
    FN_ENTER(0x415194cull);
L_415194c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x4151960ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415196c(Cpu *c) {
    FN_ENTER(0x415196cull);
L_415196c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4151984ull; f_42c32cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151990(Cpu *c) {
    FN_ENTER(0x4151990ull);
L_4151990:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x9u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41519acull; f_42bc43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41519b8(Cpu *c) {
    FN_ENTER(0x41519b8ull);
L_41519b8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41519c8(Cpu *c) {
    FN_ENTER(0x41519c8ull);
L_41519c8:;
    g_addi64(c, 0x18400u);
    return;
}
void f_41519d0(Cpu *c) {
    FN_ENTER(0x41519d0ull);
L_41519d0:;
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
    rt_blr(c, 8, 0x4151a10u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4151a18ull; f_42bf2bc(c);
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
    c->x[30] = 0x4151a74ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4151adc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4151a88ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4151b10; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4151ad4; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4151adc; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_4151adc;
L_4151ad4:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4151adc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4151af0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4151b10:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4151b28ull; f_42c293c(c);
    TAIL_CALL(f_4151b28(c));
}
void f_4151b28(Cpu *c) {
    FN_ENTER(0x4151b28ull);
L_4151b28:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_4151bd4; }
    g_ld64_u(c, 0x297u);
    g_addi64(c, 0x82f6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4151b5cull; f_42c54ec(c);
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x4151b68ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4151b74ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_4151bd0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_st8_u(c, 0x22bfu);
    g_ld64_r(c, 8, 0x46bdfb8u);
    g_st64_u(c, 0x1ab7u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x110108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_4151bd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 1));
L_4151bd0:;
    g_st64_u(c, 0x69fu);
L_4151bd4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4151be8(Cpu *c) {
    FN_ENTER(0x4151be8ull);
L_4151be8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4151bf0(Cpu *c) {
    FN_ENTER(0x4151bf0ull);
L_4151bf0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4151c0cull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4151c48; }
    g_ld64_u(c, 0x1a75u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4151c1cull; f_42becfc(c);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4151c28ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4151c34ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4151c48:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4151c58(Cpu *c) {
    FN_ENTER(0x4151c58ull);
L_4151c58:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4151c60(Cpu *c) {
    FN_ENTER(0x4151c60ull);
L_4151c60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4151c78ull; f_42c9f5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151c84(Cpu *c) {
    FN_ENTER(0x4151c84ull);
L_4151c84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4151ca0ull; f_42bc43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151cac(Cpu *c) {
    FN_ENTER(0x4151cacull);
L_4151cac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4151cc4ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151cd0(Cpu *c) {
    FN_ENTER(0x4151cd0ull);
L_4151cd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4151ce8ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151cf4(Cpu *c) {
    FN_ENTER(0x4151cf4ull);
L_4151cf4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4151d08ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151d14(Cpu *c) {
    FN_ENTER(0x4151d14ull);
L_4151d14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x5u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4151d38ull; f_42c0a3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151d44(Cpu *c) {
    FN_ENTER(0x4151d44ull);
L_4151d44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4151d58ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151d64(Cpu *c) {
    FN_ENTER(0x4151d64ull);
L_4151d64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x4151d78ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151d84(Cpu *c) {
    FN_ENTER(0x4151d84ull);
L_4151d84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4151d98ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151da4(Cpu *c) {
    FN_ENTER(0x4151da4ull);
L_4151da4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10c88u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x9u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4151dc0ull; f_42bd8ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151dcc(Cpu *c) {
    FN_ENTER(0x4151dccull);
L_4151dcc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xau);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4151de8ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151df4(Cpu *c) {
    FN_ENTER(0x4151df4ull);
L_4151df4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xbu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4151e10ull; f_42cba8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151e1c(Cpu *c) {
    FN_ENTER(0x4151e1cull);
L_4151e1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x4151e30ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151e3c(Cpu *c) {
    FN_ENTER(0x4151e3cull);
L_4151e3c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xdu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4151e58ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151e64(Cpu *c) {
    FN_ENTER(0x4151e64ull);
L_4151e64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x4151e80ull; f_42bcd3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151e8c(Cpu *c) {
    FN_ENTER(0x4151e8cull);
L_4151e8c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x4151ea0ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151eac(Cpu *c) {
    FN_ENTER(0x4151eacull);
L_4151eac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4151ec0ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151ecc(Cpu *c) {
    FN_ENTER(0x4151eccull);
L_4151ecc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x11u);
    c->x[30] = 0x4151ee4ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151ef0(Cpu *c) {
    FN_ENTER(0x4151ef0ull);
L_4151ef0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x12u);
    c->x[30] = 0x4151f04ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151f10(Cpu *c) {
    FN_ENTER(0x4151f10ull);
L_4151f10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x13u);
    c->x[30] = 0x4151f24ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151f30(Cpu *c) {
    FN_ENTER(0x4151f30ull);
L_4151f30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x14u);
    c->x[30] = 0x4151f48ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151f54(Cpu *c) {
    FN_ENTER(0x4151f54ull);
L_4151f54:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x15u);
    c->x[30] = 0x4151f68ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151f74(Cpu *c) {
    FN_ENTER(0x4151f74ull);
L_4151f74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0x16u);
    c->x[30] = 0x4151f90ull; f_42c9f1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151f9c(Cpu *c) {
    FN_ENTER(0x4151f9cull);
L_4151f9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x17u);
    c->x[30] = 0x4151fb4ull; f_42cb6cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151fc0(Cpu *c) {
    FN_ENTER(0x4151fc0ull);
L_4151fc0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x49u);
    g_ldp64_d(c, 0x1044au);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x141u);
    c->x[30] = 0x4151fecull; f_42c714c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4151ff8(Cpu *c) {
    FN_ENTER(0x4151ff8ull);
L_4151ff8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4152008(Cpu *c) {
    FN_ENTER(0x4152008ull);
L_4152008:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4152010(Cpu *c) {
    FN_ENTER(0x4152010ull);
L_4152010:;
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
    g_mov64(c, 0x54u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x4152050u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4152058ull; f_42bf2bc(c);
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
    c->x[30] = 0x41520b4ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_415211c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41520c8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4152150; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4152114; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_415211c; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_415211c;
L_4152114:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_415211c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4152130u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4152150:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4152168ull; f_42c293c(c);
    TAIL_CALL(f_4152168(c));
}
void f_4152168(Cpu *c) {
    FN_ENTER(0x4152168ull);
L_4152168:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x41521b4u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x18u);
    c->x[30] = 0x41521c0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459a000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xc0108u);
    g_stp64_d(c, 0x17ec8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4152200; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4152200:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x415222cull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_415223c; }
    c->x[23] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_41522fc;
L_415223c:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[23] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x415228cull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_41522fc; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41522a0ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4152334; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41522f4; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_41522fc; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x288u);
    goto L_41522fc;
L_41522f4:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_41522fc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4152310u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4152334:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415234cull; f_42c293c(c);
    TAIL_CALL(f_415234c(c));
}
void f_415234c(Cpu *c) {
    FN_ENTER(0x415234cull);
L_415234c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4152394u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x41523a0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459a000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xf8108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41523e0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41523e0:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x415240cull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_415241c; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_41524d4;
L_415241c:;
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f00119u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091bu);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x415246cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_41524d4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4152480ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_415250c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41524cc; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_41524d4; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_41524d4;
L_41524cc:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_41524d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x41524e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_415250c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4152524ull; f_42c293c(c);
    TAIL_CALL(f_4152524(c));
}
void f_4152524(Cpu *c) {
    FN_ENTER(0x4152524ull);
L_4152524:;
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
    rt_blr(c, 8, 0x4152568u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4152570ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_stp32_d(c, 0x92af8u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095au);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x41525ccull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4152634; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41525e0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4152668; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_415262c; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4152634; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_4152634;
L_415262c:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4152634:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4152648u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4152668:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4152680ull; f_42c293c(c);
    TAIL_CALL(f_4152680(c));
}
void f_4152680(Cpu *c) {
    FN_ENTER(0x4152680ull);
L_4152680:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    rt_blr(c, 8, 0x41526ccu);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x41526d8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459a000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x130108u);
    g_stp64_d(c, 0x17ec8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4152718; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4152718:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4152744ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4152754; }
    c->x[23] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_4152814;
L_4152754:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[23] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x41527a4ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4152814; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41527b8ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_415284c; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_415280c; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_4152814; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x288u);
    goto L_4152814;
L_415280c:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_4152814:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4152828u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_415284c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4152864ull; f_42c293c(c);
    TAIL_CALL(f_4152864(c));
}
void f_4152864(Cpu *c) {
    FN_ENTER(0x4152864ull);
L_4152864:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x41528b0u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x41528bcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459a000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xdu);
    g_addi64(c, 0x168108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41528fc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41528fc:;
    c->x[8] = (uint32_t)(0x5u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4152928ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4152938; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_41529f4;
L_4152938:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1116u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x415298cull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_41529f4; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41529a0ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4152a2c; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41529ec; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_41529f4; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_41529f4;
L_41529ec:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_41529f4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4152a08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4152a2c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4152a44ull; f_42c293c(c);
    TAIL_CALL(f_4152a44(c));
}
void f_4152a44(Cpu *c) {
    FN_ENTER(0x4152a44ull);
L_4152a44:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x5cu);
    rt_blr(c, 8, 0x4152a94u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4152aa0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459a000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x1a0108u);
    g_stp64_d(c, 0xe976a8u);
    c->x[8] = (uint32_t)(0x200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4152ae0; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4152ae0:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f19u);
    c->x[30] = 0x4152b10ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4152b20; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4152be0;
L_4152b20:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40914u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4152b74ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4152be0; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4152b88ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4152c18; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4152bd8; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4152be0; }
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x128u);
    goto L_4152be0;
L_4152bd8:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4152be0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4152bf4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4152c18:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4152c30ull; f_42c293c(c);
    TAIL_CALL(f_4152c30(c));
}
void f_4152c30(Cpu *c) {
    FN_ENTER(0x4152c30ull);
L_4152c30:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    rt_blr(c, 8, 0x4152c7cu);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4152c88ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459a000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x1d8108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4152cc8; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4152cc8:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x500000000ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_st64_u(c, 0x37e8u);
    g_addi64(c, 0x683e3u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0x17f5bu);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x4152cf8ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_4152d08; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4152db4;
L_4152d08:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4152d5cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4152db4; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4152d70ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4152dec; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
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
    g_csel(c, 0x2517u);
L_4152db4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4152dc8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4152dec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4152e04ull; f_42c293c(c);
    TAIL_CALL(f_4152e04(c));
}
void f_4152e04(Cpu *c) {
    FN_ENTER(0x4152e04ull);
L_4152e04:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    c->x[19] = 0x470f0c0ull;
    g_mov64(c, 0x274u);
    g_st32_u(c, 0x27fu);
    g_addi64(c, 0x28260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x10ce88u);
    g_addi64(c, 0x88268u);
    g_st64_u(c, 0x1268u);
    c->x[30] = 0x4152e4cull; f_42c212c(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x4152e54ull; f_42cc91c(c);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68260u);
    g_stp64_d(c, 0x154d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3268u);
    c->x[30] = 0x4152ef4ull; f_42c212c(c);
    g_st32_u(c, 0x8a7fu);
    g_st32_u(c, 0x9a7fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xaa7fu);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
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
    g_st32_u(c, 0x17a7fu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x442b5u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4152f50ull; f_400019c(c);
    g_ldst_s(c, 0x8ce7fu);
    g_ld64_r(c, 0, 0x46beae0u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_400019c(c));
}
void f_4152f74(Cpu *c) {
    FN_ENTER(0x4152f74ull);
L_4152f74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x1a7bu);
    if (c->x[20] == 0) { goto L_4153010; }
    if (c->x[19] == 0) { goto L_4153010; }
    g_ld64_r(c, 21, 0x46be950u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_4152fb0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4153010;
L_4152fb0:;
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4152fc0ull; f_42c701c(c);
    g_st64_u(c, 0x2a0u);
    c->x[30] = 0x4152fc8ull; f_42c7a2c(c);
    c->x[9] = (uint64_t)(0x46be000ull);
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x1b929u);
    g_ld64_u(c, 0x79508u);
    g_ld64_u(c, 0x2aau);
    g_ldst_s(c, 0x84d0au);
    g_st64_u(c, 0x120u);
    g_mov64(c, 0x100u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4152ff4ull; f_42c212c(c);
    g_ld64_r(c, 8, 0x46bf2b0u);
    g_st64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x46bdf98u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x113u);
L_4153010:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4153020(Cpu *c) {
    FN_ENTER(0x4153020ull);
L_4153020:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x46bdf28u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x415303cull; f_42c4cbc(c);
    g_st64_u(c, 0x27fu);
    g_ld64_r(c, 19, 0x46be950u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x4153050ull; f_42c7a2c(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x4153058ull; f_42bf29c(c);
    g_st64_u(c, 0x27fu);
    g_ld64_r(c, 8, 0x46bf2b0u);
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bdf98u);
    g_ld64_u(c, 0x102u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415308c(Cpu *c) {
    FN_ENTER(0x415308cull);
L_415308c:;
    g_ld64_r(c, 9, 0x46be950u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42bfa1c(c));
}
void f_41530a4(Cpu *c) {
    FN_ENTER(0x41530a4ull);
L_41530a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 9, 0x46be950u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41530c4ull; f_42c73cc(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41530d0(Cpu *c) {
    FN_ENTER(0x41530d0ull);
L_41530d0:;
    g_ld64_r(c, 0, 0x46bdf28u);
    return;
}
void f_41530dc(Cpu *c) {
    FN_ENTER(0x41530dcull);
L_41530dc:;
    g_stp32_d(c, 0x10041u);
    g_stp64_d(c, 0x30083u);
    return;
}
void f_41530e8(Cpu *c) {
    FN_ENTER(0x41530e8ull);
L_41530e8:;
    return;
}
void f_41530ec(Cpu *c) {
    FN_ENTER(0x41530ecull);
L_41530ec:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_41530f4(Cpu *c) {
    FN_ENTER(0x41530f4ull);
L_41530f4:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_41530fc(Cpu *c) {
    FN_ENTER(0x41530fcull);
L_41530fc:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_4153104(Cpu *c) {
    FN_ENTER(0x4153104ull);
L_4153104:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4153134u);
    if ((uint32_t)c->x[0] == 0) { goto L_4153160; }
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0xd04u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 4));
L_4153160:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4153174(Cpu *c) {
    FN_ENTER(0x4153174ull);
L_4153174:;
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_4153184(Cpu *c) {
    FN_ENTER(0x4153184ull);
L_4153184:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4153198; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4153198:;
    return;
}
void f_415319c(Cpu *c) {
    FN_ENTER(0x415319cull);
L_415319c:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41531b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41531b0:;
    return;
}
void f_41531b4(Cpu *c) {
    FN_ENTER(0x41531b4ull);
L_41531b4:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41531c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41531c8:;
    return;
}
void f_41531cc(Cpu *c) {
    FN_ENTER(0x41531ccull);
L_41531cc:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41531e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41531e0:;
    return;
}
void f_41531e4(Cpu *c) {
    FN_ENTER(0x41531e4ull);
L_41531e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41531f4ull; f_4153200(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4153200(Cpu *c) {
    FN_ENTER(0x4153200ull);
L_4153200:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = 0x470f440ull;
    g_addi64(c, 0x182b4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x415322cull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4153234ull; f_42c54ec(c);
    g_ld32_u(c, 0x6b6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4153240ull; f_42bd2ec(c);
    if ((uint32_t)c->x[22] == 0) { goto L_4153264; }
    g_ld32_u(c, 0xaa8u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_4153514; }
    g_ld32_u(c, 0x6a8u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x6a8u);
    goto L_41534f4;
L_4153264:;
    g_ld64_u(c, 0xab4u);
    if (c->x[20] != 0) { goto L_4153280; }
    c->x[20] = 0x470f2b8ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x415327cull; f_42c7d9c(c);
    g_st64_u(c, 0xab4u);
L_4153280:;
    g_st64_u(c, 0x13ffu);
    g_addsub_is(c, 0x6a7fu);
    if (COND_EQ(c)) { goto L_41532ac; }
    g_addsub_is(c, 0x4a7fu);
    if (COND_EQ(c)) { goto L_41532bc; }
    g_addsub_is(c, 0x2a7fu);
    if (COND_NE(c)) { goto L_4153514; }
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41532a8ull; f_42c049c(c);
    goto L_41532c8;
L_41532ac:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41532b8ull; f_42c070c(c);
    goto L_41532c8;
L_41532bc:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41532c8ull; f_42c268c(c);
L_41532c8:;
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41534e0; }
    g_ld64_u(c, 0x13e0u);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e9u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17e9u);
    rt_blr(c, 8, 0x41532f0u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4153484; }
    g_ld64_u(c, 0x13e0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17e9u);
    rt_blr(c, 8, 0x4153318u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4153470; }
    g_ld64_u(c, 0x13e0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17e9u);
    rt_blr(c, 8, 0x4153340u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_415345c; }
    g_ld64_u(c, 0x13e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17e9u);
    rt_blr(c, 8, 0x4153368u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4153448; }
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x11d29u);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x13ffu);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_4153398; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153398u);
L_4153398:;
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x74d29u);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_41533c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41533c0u);
L_41533c0:;
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x4929u);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0xbffu);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_41533e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41533e8u);
L_41533e8:;
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6ad29u);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_4153410; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153410u);
L_4153410:;
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x7c129u);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x3ffu);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_4153438; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153438u);
L_4153438:;
    g_ld32_u(c, 0x6a8u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_stp32_d(c, 0x35668u);
L_4153448:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_415345c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x415345cu);
L_415345c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4153470; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153470u);
L_4153470:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4153484; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153484u);
L_4153484:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4153498; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153498u);
L_4153498:;
    g_ld64_r(c, 8, 0x46bee98u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_41534d8; }
    g_ld64_r(c, 8, 0x46bf090u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_41534d8; }
    g_ld64_r(c, 8, 0x46bed58u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_41534d8; }
    g_ld64_r(c, 8, 0x46bef80u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] != 0) { goto L_41534e0; }
L_41534d8:;
    g_ld64_u(c, 0xaa0u);
    c->x[30] = 0x41534e0ull; f_42c783c(c);
L_41534e0:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_41534f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41534f4u);
L_41534f4:;
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x41534fcull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4153514:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415352cull; f_42c293c(c);
    TAIL_CALL(f_415352c(c));
}
void f_415352c(Cpu *c) {
    FN_ENTER(0x415352cull);
L_415352c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x415353cull; f_4153200(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4153548(Cpu *c) {
    FN_ENTER(0x4153548ull);
L_4153548:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4153558ull; f_4153200(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4153564(Cpu *c) {
    FN_ENTER(0x4153564ull);
L_4153564:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x470f440ull;
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4153584ull; f_42c54ec(c);
    g_ld32_u(c, 0x688u);
    g_addsub_is(c, 0x91fu);
    g_mov64(c, 0x260u);
    g_csel(c, 0x207ff4u);
    c->x[30] = 0x4153598ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41535a8(Cpu *c) {
    FN_ENTER(0x41535a8ull);
L_41535a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x470f440ull;
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41535ccull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41535d4ull; f_42c54ec(c);
    g_ld32_u(c, 0x695u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41535e0ull; f_42bd2ec(c);
    if ((uint32_t)c->x[21] == 0) { goto L_41536a0; }
    g_ld32_u(c, 0x688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x688u);
    if ((uint32_t)c->x[8] != 0) { goto L_41536a0; }
    g_ld64_r(c, 8, 0x46be238u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_4153614; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153614u);
L_4153614:;
    g_ld64_r(c, 8, 0x46bee98u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_4153634; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153634u);
L_4153634:;
    g_ld64_r(c, 8, 0x46bf090u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_4153654; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153654u);
L_4153654:;
    g_ld64_r(c, 8, 0x46bed58u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_4153674; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153674u);
L_4153674:;
    g_ld64_r(c, 8, 0x46bef80u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_4153694; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4153694u);
L_4153694:;
    g_ld64_u(c, 0xa80u);
    c->x[30] = 0x415369cull; f_42c783c(c);
    g_st32_u(c, 0xa9fu);
L_41536a0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41536a8ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41536bc(Cpu *c) {
    FN_ENTER(0x41536bcull);
L_41536bc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0x70000u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xa74u);
    if (c->x[20] == 0) { goto L_4153740; }
    c->x[19] = (uint32_t)(0x10000u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x82c1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x9274u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4153708; }
    g_addi64(c, 0x200673u);
    goto L_4153740;
L_4153708:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2a9u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_4153724; }
    c->x[10] = (uint64_t)(c->x[8] ^ 0x8000000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_4153734; }
    goto L_4153740;
L_4153724:;
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GT(c)) { goto L_4153740; }
L_4153734:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0x288u);
L_4153740:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4153754(Cpu *c) {
    FN_ENTER(0x4153754ull);
L_4153754:;
    c->x[8] = (uint32_t)(0x51eb0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x851fu);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[9], 39) & 0x1ffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x190u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_41537a0; }
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[8], 37) & 0x7ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x64u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_41537a8; }
    (void)(logic32(c, (uint32_t)c->x[0] & 0x3u));
    g_csel(c, 0x20ffe0u);
    return;
L_41537a0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_41537a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_41537b0(Cpu *c) {
    FN_ENTER(0x41537b0ull);
L_41537b0:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_415383c; }
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_415383c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x1693fu);
    if (COND_HI(c)) { goto L_415383c; }
    g_addsub_is(c, 0x483fu);
    if (COND_NE(c)) { goto L_4153828; }
    c->x[8] = (uint32_t)(0x51eb0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x851fu);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[11] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[10], 39) & 0x1ffffffull));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0x190u);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[10] * (uint32_t)c->x[11]);
    if ((uint32_t)c->x[10] == 0) { goto L_4153820; }
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[8], 37) & 0x7ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x64u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] == 0) { goto L_4153828; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    if ((uint32_t)c->x[8] != 0) { goto L_4153828; }
L_4153820:;
    c->x[8] = (uint32_t)(0x1du);
    goto L_4153834;
L_4153828:;
    c->x[8] = 0x459a210ull;
    g_ldst_x(c, 0x732508u);
L_4153834:;
    g_addsub_rs(c, 0x1091fu);
    g_csel(c, 0x25ffe8u);
L_415383c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4153844(Cpu *c) {
    FN_ENTER(0x4153844ull);
L_4153844:;
    g_addsub_is(c, 0x483fu);
    if (COND_NE(c)) { goto L_4153898; }
    c->x[8] = (uint32_t)(0x51eb0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x851fu);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[9], 39) & 0x1ffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x190u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_41538ac; }
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[8], 37) & 0x7ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x64u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41538b4; }
L_4153898:;
    c->x[8] = 0x459a210ull;
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    g_ldst_s(c, 0x1fc1900u);
    return;
L_41538ac:;
    c->x[0] = (uint32_t)(0x1du);
    return;
L_41538b4:;
    c->x[0] = (uint32_t)(0x1du);
    return;
}
void f_41538bc(Cpu *c) {
    FN_ENTER(0x41538bcull);
L_41538bc:;
    g_addsub_is(c, 0x1a828u);
    if (COND_LT(c)) { goto L_41538e8; }
    c->x[9] = (uint32_t)(0xaaaa0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaaabu);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 35) & 0x1fffffffull);
    c->x[10] = (uint32_t)(0xfffffff4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - 0xcu);
L_41538e8:;
    c->x[9] = (uint32_t)(0x51eb0000u);
    c->x[13] = (uint64_t)(0x459a000ull);
    c->x[10] = (uint32_t)(0x190u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x851fu);
    c->x[11] = (uint32_t)(0x1du);
    c->x[8] = (uint32_t)(0x64u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x2101adu);
    goto L_415391c;
L_415390c:;
    g_addsub_is(c, 0x1683fu);
    g_csel(c, 0x268000u);
    g_csel(c, 0x260581u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[14]);
L_415391c:;
    g_addsub_is(c, 0x483fu);
    if (COND_NE(c)) { goto L_4153968; }
    c->x[14] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[15] = (uint64_t)(ROR64(c->x[14], 63) & 0x1ull);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[14], 39) & 0x1ffffffull));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[14] * (uint32_t)c->x[10]);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[15] == 0) { goto L_4153970; }
    c->x[14] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[15] = (uint64_t)(ROR64(c->x[14], 63) & 0x1ull);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[14], 37) & 0x7ffffffull));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    c->x[14] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[14] * (uint32_t)c->x[8]);
    g_addsub_is(c, 0x9dfu);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[15], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4153970; }
L_4153968:;
    c->x[14] = (uint64_t)(c->x[13] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    g_ldst_s(c, 0x1fc19ceu);
L_4153970:;
    g_addsub_rs(c, 0x1384eu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_415390c; }
    c->x[13] = (uint32_t)(0xae140000u);
    g_addsub_is(c, 0x81fu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0x7ae1u);
    c->x[13] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[13]));
    c->x[14] = (uint64_t)(ROR64(c->x[13], 63) & 0x1ull);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[13], 37) & 0x7ffffffull));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    c->x[14] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[15] = (uint64_t)(ROR64(c->x[14], 63) & 0x1ull);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[14], 39) & 0x1ffffffull));
    c->x[11] = (uint32_t)(0x16du);
    c->x[11] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[0] * (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[0] + 0x3u);
    g_csel(c, 0x5818cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)((int32_t)(uint32_t)c->x[12] >> 2));
    g_addsub_is(c, 0x483fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    c->x[15] = 0x459a240ull;
    c->x[15] = (uint64_t)(c->x[15] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    g_ldst_s(c, 0x1fc19efu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[14]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[15]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x16du);
    if (COND_GT(c)) { goto L_4153a1c; }
    c->x[12] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[13] = (uint64_t)(ROR64(c->x[12], 63) & 0x1ull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[12], 39) & 0x1ffffffull));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[12] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] == 0) { goto L_4153a18; }
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[9], 37) & 0x7ffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_4153a1c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    if ((uint32_t)c->x[8] != 0) { goto L_4153a1c; }
L_4153a18:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
L_4153a1c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    return;
}
void f_4153a24(Cpu *c) {
    FN_ENTER(0x4153a24ull);
L_4153a24:;
    c->x[10] = (uint32_t)(0x396b0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x6bdu);
    c->x[9] = (uint32_t)((uint32_t)c->x[3] + 0x132u);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[11] >> 15));
    c->x[13] = (uint32_t)(0x20000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0x3ab1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10] * (uint32_t)c->x[13]);
    c->x[8] = (uint32_t)(0xe5ac0000u);
    c->x[17] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x9dfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x81fbu);
    c->x[15] = (uint32_t)(0x166d0000u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | 0xb073u);
    c->x[4] = (uint32_t)(0xd62b0000u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x80d7u);
    g_csel(c, 0x5b94bu);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[11] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xfffe0000u) | (ROR32((uint32_t)c->x[10], 15) & 0x1ffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[10] >> 31));
    c->x[18] = (uint32_t)(0x8eacu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10] * (uint32_t)c->x[18]);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[15]));
    c->x[16] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[16] >> 7));
    c->x[16] = (uint32_t)(0x5b5u);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10] * (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)(0xb38c0000u);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xffff0000u) | 0xf9b1u);
    c->x[3] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[16]));
    c->x[5] = (uint32_t)(0xfffd0000u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0xc550u);
    c->x[6] = (uint32_t)((uint32_t)c->x[10] - 0x5b4u);
    c->x[5] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[5]);
    g_addsub_is(c, 0x2da8dfu);
    g_csel(c, 0x217fe6u);
    g_addsub_rs(c, 0x148bfu);
    c->x[3] = (uint64_t)(ROR64(c->x[3], 32) & 0xffffffffull);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[10]);
    c->x[5] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[3] >> 31) & 1)) & 0xff000000u) | (ROR32((uint32_t)c->x[3], 8) & 0xffffffu));
    c->x[3] = (uint32_t)((uint32_t)c->x[5] + ((uint32_t)c->x[3] >> 31));
    c->x[5] = (uint32_t)(0x16du);
    c->x[3] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[3] * (uint32_t)c->x[5]);
    c->x[5] = (uint32_t)((uint32_t)c->x[3] + ((uint32_t)c->x[3] << 2));
    c->x[5] = (uint32_t)((uint32_t)c->x[5] + 0x2u);
    c->x[4] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[5] * (int64_t)(int32_t)(uint32_t)c->x[4]));
    c->x[4] = (uint64_t)(ROR64(c->x[4], 32) & 0xffffffffull);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[5]);
    c->x[5] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[4] >> 31) & 1)) & 0xfe000000u) | (ROR32((uint32_t)c->x[4], 7) & 0x1ffffffu));
    c->x[4] = (uint32_t)((uint32_t)c->x[5] + ((uint32_t)c->x[4] >> 31));
    c->x[5] = (uint32_t)(0x99u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[4] * (uint32_t)c->x[5]);
    g_csel(c, 0x217ff2u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] | (uint32_t)c->x[6]);
    c->x[6] = (uint32_t)(0u | 0x99999999u);
    c->x[17] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[17] * (int64_t)(int32_t)(uint32_t)c->x[6]));
    g_addsub_is(c, 0xa5fu);
    c->x[6] = (uint64_t)(ROR64(c->x[17], 63) & 0x1ull);
    c->x[17] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[17] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[17], 33) & 0x7fffffffull));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[6]);
    c->x[17] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[17]);
    c->x[3] = (uint32_t)(0xbu);
    c->x[5] = (uint32_t)(0x1du);
    g_csel(c, 0x9063u);
    g_csel(c, 0x20c4b1u);
    g_addsub_is(c, 0x1487fu);
    c->x[4] = (uint32_t)(0u | 0xfffffff7u);
    c->x[5] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x590a4u);
    if (c->x[0] == 0) { goto L_4153bbc; }
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[9], (uint32_t)c->x[13]));
    c->x[13] = (uint32_t)(0x190u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[11] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfffe0000u) | (ROR32((uint32_t)c->x[8], 15) & 0x1ffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[8] >> 31));
    c->x[11] = (uint32_t)(0x64u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[14] >> 31));
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[13]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[11]);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[15]));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[11] >> 7));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 2));
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[16]));
    g_addsub_is(c, 0x1287fu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xff000000u) | (ROR32((uint32_t)c->x[9], 8) & 0xffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[9] >> 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[18]);
    g_csel(c, 0x26a108u);
    g_st32_u(c, 0x8u);
L_4153bbc:;
    if (c->x[1] == 0) { goto L_4153bc8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[3]);
    g_st32_u(c, 0x28u);
L_4153bc8:;
    if (c->x[2] == 0) { goto L_4153bd0; }
    g_st32_u(c, 0x51u);
L_4153bd0:;
    return;
}
void f_4153bd4(Cpu *c) {
    FN_ENTER(0x4153bd4ull);
L_4153bd4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4153be0ull; f_42bfccc(c);
    c->x[9] = (uint32_t)(0x92490000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2493u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[9], 2) & 0x3fffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[9] >> 31));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 29) & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4153c14(Cpu *c) {
    FN_ENTER(0x4153c14ull);
L_4153c14:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x4153c34ull; f_42bfccc(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(0u | 0x3cu);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[19]);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4153c64(Cpu *c) {
    FN_ENTER(0x4153c64ull);
L_4153c64:;
    g_stp64_d(c, 0xf9feb6u);
    g_stp64_d(c, 0x57e74u);
    c->x[10] = (uint64_t)(0x1845000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xc8a000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xce510000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2957ull);
    c->x[10] = (uint64_t)(smulh64(c->x[6], c->x[10]));
    c->x[12] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    c->x[11] = (uint32_t)(0x396b0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6bdu);
    c->x[14] = (uint32_t)(0x20000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0x3ab1u);
    c->x[9] = (uint32_t)(0xe5ac0000u);
    c->x[18] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x81fbu);
    c->x[7] = (uint32_t)(0x8eacu);
    c->x[16] = (uint32_t)(0x166d0000u);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xffff0000u) | 0xb073u);
    c->x[20] = (uint32_t)(0xd62b0000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x80d7u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x132u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[12] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 63) & 0x1ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)((int32_t)(uint32_t)c->x[12] >> 15));
    c->x[15] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11] * (uint32_t)c->x[14]);
    c->x[11] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    g_addsub_is(c, 0x9ffu);
    g_csel(c, 0x5bd6cu);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xfffe0000u) | (ROR32((uint32_t)c->x[11], 15) & 0x1ffffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[11] >> 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11] * (uint32_t)c->x[7]);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[13] * (int64_t)(int32_t)(uint32_t)c->x[16]));
    c->x[17] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 63) & 0x1ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)((int32_t)(uint32_t)c->x[17] >> 7));
    c->x[17] = (uint32_t)(0x5b5u);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11] * (uint32_t)c->x[17]);
    c->x[17] = (uint32_t)(0xb38c0000u);
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xffff0000u) | 0xf9b1u);
    c->x[19] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[11] * (int64_t)(int32_t)(uint32_t)c->x[17]));
    c->x[21] = (uint32_t)(0xfffd0000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc550u);
    c->x[22] = (uint32_t)((uint32_t)c->x[11] - 0x5b4u);
    c->x[21] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[21]);
    g_addsub_is(c, 0x2daadfu);
    g_csel(c, 0x217ff6u);
    g_addsub_rs(c, 0x11ebfu);
    c->x[19] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[11]);
    c->x[21] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[19] >> 31) & 1)) & 0xff000000u) | (ROR32((uint32_t)c->x[19], 8) & 0xffffffu));
    c->x[19] = (uint32_t)((uint32_t)c->x[21] + ((uint32_t)c->x[19] >> 31));
    c->x[21] = (uint32_t)(0x16du);
    c->x[19] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[19] * (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[19] + ((uint32_t)c->x[19] << 2));
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
    c->x[20] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[21] * (int64_t)(int32_t)(uint32_t)c->x[20]));
    c->x[20] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xfe000000u) | (ROR32((uint32_t)c->x[20], 7) & 0x1ffffffu));
    c->x[20] = (uint32_t)((uint32_t)c->x[21] + ((uint32_t)c->x[20] >> 31));
    c->x[21] = (uint32_t)(0x99u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[20] * (uint32_t)c->x[21]);
    g_csel(c, 0x217fe7u);
    c->x[7] = (uint32_t)((uint32_t)c->x[7] | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)(0u | 0x99999999u);
    c->x[18] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[18] * (int64_t)(int32_t)(uint32_t)c->x[22]));
    g_addsub_is(c, 0x8ffu);
    c->x[22] = (uint64_t)(ROR64(c->x[18], 63) & 0x1ull);
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[18], 33) & 0x7fffffffull));
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[22]);
    c->x[18] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[18]);
    c->x[19] = (uint32_t)(0xbu);
    c->x[21] = (uint32_t)(0x1du);
    g_csel(c, 0xd273u);
    g_csel(c, 0x20cab2u);
    g_addsub_is(c, 0x14a7fu);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5180u);
    c->x[20] = (uint32_t)(0u | 0xfffffff7u);
    c->x[21] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x5d2b4u);
    if (c->x[0] == 0) { goto L_4153e2c; }
    c->x[10] = (uint32_t)(sdiv32((uint32_t)c->x[10], (uint32_t)c->x[14]));
    c->x[14] = (uint32_t)(0x190u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xfffe0000u) | (ROR32((uint32_t)c->x[9], 15) & 0x1ffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[9] >> 31));
    c->x[12] = (uint32_t)(0x64u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[15] >> 31));
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[14]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9] * (uint32_t)c->x[12]);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[13] * (int64_t)(int32_t)(uint32_t)c->x[16]));
    c->x[12] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[12] >> 7));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[10] << 2));
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[11] * (int64_t)(int32_t)(uint32_t)c->x[17]));
    g_addsub_is(c, 0x12a7fu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xff000000u) | (ROR32((uint32_t)c->x[10], 8) & 0xffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[10] >> 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[7]);
    g_csel(c, 0x26a529u);
    g_st32_u(c, 0x9u);
L_4153e2c:;
    if (c->x[1] == 0) { goto L_4153e38; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[19]);
    g_st32_u(c, 0x29u);
L_4153e38:;
    if (c->x[2] == 0) { goto L_4153e40; }
    g_st32_u(c, 0x52u);
L_4153e40:;
    c->x[9] = (uint64_t)(sdiv64(c->x[6], c->x[8]));
    c->x[8] = (uint64_t)(c->x[6] - c->x[9] * c->x[8]);
    c->x[9] = (uint32_t)(0x91a20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb3c5u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffe00000u) | (ROR32((uint32_t)c->x[9], 11) & 0x1fffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[9] >> 31));
    c->x[10] = (uint32_t)(0xe10u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_st32_u(c, 0x69u);
    c->x[9] = (uint32_t)(0x88880000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8889u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[9], 5) & 0x7ffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[9] >> 31));
    c->x[10] = (uint32_t)(0u | 0x3cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_st32_u(c, 0x89u);
    g_st32_u(c, 0xa8u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0x8feb6u);
    return;
}
void f_4153ea8(Cpu *c) {
    FN_ENTER(0x4153ea8ull);
L_4153ea8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x470f440ull;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x184a7fu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4153ed0ull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44294u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4153eecull; f_400019c(c);
    g_ld64_r(c, 1, 0x46be238u);
    g_st64_u(c, 0x3fu);
    g_ld64_r(c, 0, 0x46bf190u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4153f08ull; f_400019c(c);
    g_ld64_r(c, 1, 0x46bee98u);
    g_st64_u(c, 0x3fu);
    g_ld64_r(c, 19, 0x46be578u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4153f28ull; f_400019c(c);
    g_ld64_r(c, 1, 0x46bf090u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x3fu);
    c->x[30] = 0x4153f40ull; f_400019c(c);
    g_ld64_r(c, 1, 0x46bed58u);
    g_st64_u(c, 0x3fu);
    g_ld64_r(c, 0, 0x46bec00u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4153f5cull; f_400019c(c);
    g_ld64_r(c, 1, 0x46bef80u);
    g_st64_u(c, 0x3fu);
    g_ld64_r(c, 0, 0x46bebd0u);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_400019c(c));
}
void f_4153f80(Cpu *c) {
    FN_ENTER(0x4153f80ull);
L_4153f80:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 9, 0x46bef80u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    g_ld64_r(c, 9, 0x46be4c8u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd29u);
    g_addsub_is(c, 0xd3fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4153fe8; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    g_addi64(c, 0x103e2u);
    g_stp64_d(c, 0x57d21u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d29u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x4153fd4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4154000; }
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_4153fe8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4154000ull; f_42c293c(c);
L_4154000:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4154020ull; f_42c0c6c(c);
    TAIL_CALL(f_4154020(c));
}
void f_4154020(Cpu *c) {
    FN_ENTER(0x4154020ull);
L_4154020:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bef80u);
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46be4c8u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_415407c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4154064u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4154094; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_415407c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4154094ull; f_42c293c(c);
L_4154094:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41540b4ull; f_42c0c6c(c);
    TAIL_CALL(f_41540b4(c));
}
void f_41540b4(Cpu *c) {
    FN_ENTER(0x41540b4ull);
L_41540b4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x46bef80u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    g_ld64_r(c, 9, 0x46be4c8u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd29u);
    g_addsub_is(c, 0xd3fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4154124; }
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x41540fcu);
    c->x[9] = (uint32_t)(0x70000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xba74u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4154124; }
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_415413c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4154124:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415413cull; f_42c293c(c);
L_415413c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x415415cull; f_42c0c6c(c);
    TAIL_CALL(f_415415c(c));
}
void f_415415c(Cpu *c) {
    FN_ENTER(0x415415cull);
L_415415c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x46bef80u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    g_ld64_r(c, 9, 0x46be4c8u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd29u);
    g_addsub_is(c, 0xd3fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41541b8; }
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x41541a4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41541d0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41541b8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41541d0ull; f_42c293c(c);
L_41541d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41541f0ull; f_42c0c6c(c);
    TAIL_CALL(f_41541f0(c));
}
void f_41541f0(Cpu *c) {
    FN_ENTER(0x41541f0ull);
L_41541f0:;
    return;
}
void f_41541f4(Cpu *c) {
    FN_ENTER(0x41541f4ull);
L_41541f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4154200ull; f_42bf56c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415420c(Cpu *c) {
    FN_ENTER(0x415420cull);
L_415420c:;
    TAIL_CALL(f_42bd4cc(c));
}
void f_4154210(Cpu *c) {
    FN_ENTER(0x4154210ull);
L_4154210:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x81u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415422c(Cpu *c) {
    FN_ENTER(0x415422cull);
L_415422c:;
    TAIL_CALL(f_42c1ddc(c));
}
void f_4154230(Cpu *c) {
    FN_ENTER(0x4154230ull);
L_4154230:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] != 0) { goto L_415425c; }
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4154254ull; f_42cc4fc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x20268u);
L_415425c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4154268(Cpu *c) {
    FN_ENTER(0x4154268ull);
L_4154268:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4154274ull; f_42cd17c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4154280(Cpu *c) {
    FN_ENTER(0x4154280ull);
L_4154280:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x415428cull; f_42be28c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4154298(Cpu *c) {
    FN_ENTER(0x4154298ull);
L_4154298:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41542a4ull; f_42ca5fc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41542ac(Cpu *c) {
    FN_ENTER(0x41542acull);
L_41542ac:;
    TAIL_CALL(f_42c1fac(c));
}
void f_41542b0(Cpu *c) {
    FN_ENTER(0x41542b0ull);
L_41542b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be238u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bed08u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    c->x[20] = (uint32_t)(0x74u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154350; }
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x4154310u);
    if ((uint32_t)c->x[0] == 0) { goto L_415431c; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_415433c;
L_415431c:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x4154330u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_415433c:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_4154350; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4154350u);
L_4154350:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4154364(Cpu *c) {
    FN_ENTER(0x4154364ull);
L_4154364:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be238u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bed08u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    c->x[20] = (uint32_t)(0x74u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154404; }
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x41543c4u);
    if ((uint32_t)c->x[0] == 0) { goto L_41543d0; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41543f0;
L_41543d0:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41543e4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_41543f0:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_4154404; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4154404u);
L_4154404:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4154418(Cpu *c) {
    FN_ENTER(0x4154418ull);
L_4154418:;
    return;
}
void f_415441c(Cpu *c) {
    FN_ENTER(0x415441cull);
L_415441c:;
    g_ld64_r(c, 9, 0x46bf090u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1314au);
    g_ld64_u(c, 0x120u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd49u);
    g_addsub_is(c, 0xd3fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154478; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x4154464u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4154478:;
    c->x[0] = (uint32_t)(0x74u);
    return;
}
void f_4154480(Cpu *c) {
    FN_ENTER(0x4154480ull);
L_4154480:;
    g_ld64_r(c, 9, 0x46bf090u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1314au);
    g_ld64_u(c, 0x120u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd49u);
    g_addsub_is(c, 0xd3fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_41544dc; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1929u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x41544c8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_41544dc:;
    c->x[0] = (uint32_t)(0x74u);
    return;
}
void f_41544e4(Cpu *c) {
    FN_ENTER(0x41544e4ull);
L_41544e4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bf090u);
    g_st64_u(c, 0x7ffu);
    g_ld64_r(c, 9, 0x46bf260u);
    g_ld64_u(c, 0x100u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154534; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4154530u);
    if ((uint32_t)c->x[0] == 0) { goto L_4154540; }
L_4154534:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    goto L_4154544;
L_4154540:;
    g_ld64_u(c, 0x7e0u);
L_4154544:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4154550(Cpu *c) {
    FN_ENTER(0x4154550ull);
L_4154550:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_4154558(Cpu *c) {
    FN_ENTER(0x4154558ull);
L_4154558:;
    return;
}
void f_415455c(Cpu *c) {
    FN_ENTER(0x415455cull);
L_415455c:;
    return;
}
void f_4154560(Cpu *c) {
    FN_ENTER(0x4154560ull);
L_4154560:;
    g_ld64_r(c, 9, 0x46bf090u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1314au);
    g_ld64_u(c, 0x120u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd49u);
    g_addsub_is(c, 0xd3fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_41545bc; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x41545a8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_41545bc:;
    c->x[0] = (uint32_t)(0x74u);
    return;
}
void f_41545c4(Cpu *c) {
    FN_ENTER(0x41545c4ull);
L_41545c4:;
    g_ld64_r(c, 9, 0x46bf090u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1314au);
    g_ld64_u(c, 0x120u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd49u);
    g_addsub_is(c, 0xd3fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154620; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d29u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x415460cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4154620:;
    c->x[0] = (uint32_t)(0x74u);
    return;
}
void f_4154628(Cpu *c) {
    FN_ENTER(0x4154628ull);
L_4154628:;
    g_ld64_r(c, 9, 0x46bed58u);
    c->x[10] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x3894au);
    g_ld64_u(c, 0x120u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd49u);
    g_addsub_is(c, 0xd3fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154684; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x4154670u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4154684:;
    c->x[0] = (uint32_t)(0x74u);
    return;
}
void f_415468c(Cpu *c) {
    FN_ENTER(0x415468cull);
L_415468c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_stp64_d(c, 0x57fffu);
    g_ld64_r(c, 8, 0x46bed58u);
    g_st64_u(c, 0x7ffu);
    g_ld64_r(c, 9, 0x46be710u);
    g_ld64_u(c, 0x100u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_41546e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41546dcu);
    if ((uint32_t)c->x[0] == 0) { goto L_41546f0; }
L_41546e0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    goto L_41546f4;
L_41546f0:;
    g_ld64_u(c, 0x7e0u);
L_41546f4:;
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4154700(Cpu *c) {
    FN_ENTER(0x4154700ull);
L_4154700:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed58u);
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46be710u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_415475c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4154744u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4154774; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_415475c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4154774ull; f_42c293c(c);
L_4154774:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4154794ull; f_42c0c6c(c);
    TAIL_CALL(f_4154794(c));
}
void f_4154794(Cpu *c) {
    FN_ENTER(0x4154794ull);
L_4154794:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed58u);
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46be710u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41547f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41547d8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4154808; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41547f0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4154808ull; f_42c293c(c);
L_4154808:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4154828ull; f_42c0c6c(c);
    TAIL_CALL(f_4154828(c));
}
void f_4154828(Cpu *c) {
    FN_ENTER(0x4154828ull);
L_4154828:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed58u);
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46be710u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4154884; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x415486cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_415489c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4154884:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415489cull; f_42c293c(c);
L_415489c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41548bcull; f_42c0c6c(c);
    TAIL_CALL(f_41548bc(c));
}
void f_41548bc(Cpu *c) {
    FN_ENTER(0x41548bcull);
L_41548bc:;
    return;
}
void f_41548c0(Cpu *c) {
    FN_ENTER(0x41548c0ull);
L_41548c0:;
    g_ld64_r(c, 9, 0x46bee98u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1314au);
    g_ld64_u(c, 0x120u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd49u);
    g_addsub_is(c, 0xd3fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_415491c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x4154908u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_415491c:;
    c->x[0] = (uint32_t)(0x74u);
    return;
}
void f_4154924(Cpu *c) {
    FN_ENTER(0x4154924ull);
L_4154924:;
    g_ld64_r(c, 9, 0x46bee98u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1314au);
    g_ld64_u(c, 0x120u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd49u);
    g_addsub_is(c, 0xd3fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154980; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1929u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x415496cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4154980:;
    c->x[0] = (uint32_t)(0x74u);
    return;
}
void f_4154988(Cpu *c) {
    FN_ENTER(0x4154988ull);
L_4154988:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bee98u);
    g_st64_u(c, 0x7ffu);
    g_ld64_r(c, 9, 0x46bf260u);
    g_ld64_u(c, 0x100u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_41549d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41549d4u);
    if ((uint32_t)c->x[0] == 0) { goto L_41549e4; }
L_41549d8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    goto L_41549e8;
L_41549e4:;
    g_ld64_u(c, 0x7e0u);
L_41549e8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41549f4(Cpu *c) {
    FN_ENTER(0x41549f4ull);
L_41549f4:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_41549fc(Cpu *c) {
    FN_ENTER(0x41549fcull);
L_41549fc:;
    return;
}
void f_4154a00(Cpu *c) {
    FN_ENTER(0x4154a00ull);
L_4154a00:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46be238u);
    g_ld64_u(c, 0x108u);
    g_ld64_r(c, 9, 0x46bed08u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd29u);
    g_addsub_is(c, 0xd3fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4154a5c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x2929u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4154a48u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4154a74; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4154a5c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4154a74ull; f_42c293c(c);
L_4154a74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4154a94ull; f_42c0c6c(c);
    TAIL_CALL(f_4154a94(c));
}
void f_4154a94(Cpu *c) {
    FN_ENTER(0x4154a94ull);
L_4154a94:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46be238u);
    g_ld64_u(c, 0x100u);
    g_ld64_r(c, 8, 0x46bed08u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4154af0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4154ad8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4154b08; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4154af0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4154b08ull; f_42c293c(c);
L_4154b08:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4154b28ull; f_42c0c6c(c);
    TAIL_CALL(f_4154b28(c));
}
void f_4154b28(Cpu *c) {
    FN_ENTER(0x4154b28ull);
L_4154b28:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x46bef80u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    g_ld64_r(c, 9, 0x46be4c8u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd29u);
    g_addsub_is(c, 0xd3fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4154b84; }
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x4154b70u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4154b9c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4154b84:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4154b9cull; f_42c293c(c);
L_4154b9c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4154bbcull; f_42c0c6c(c);
    TAIL_CALL(f_4154bbc(c));
}
void f_4154bbc(Cpu *c) {
    FN_ENTER(0x4154bbcull);
L_4154bbc:;
    g_ld64_r(c, 10, 0x46bef80u);
    g_ld64_r(c, 11, 0x46be4c8u);
    g_ld64_u(c, 0x14au);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    c->x[0] = (uint32_t)(0x74u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x8fd6bu);
    g_addsub_is(c, 0xd7fu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[11], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154c1c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x14bu);
    g_ld64_u(c, 0x216bu);
    g_mov64(c, 0x140u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    rt_blr(c, 11, 0x4154c14u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4154c1c:;
    return;
}
void f_4154c20(Cpu *c) {
    FN_ENTER(0x4154c20ull);
L_4154c20:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 10, 0x46bef80u);
    g_ld64_u(c, 0x14au);
    g_ld64_r(c, 11, 0x46be4c8u);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x9u);
    c->x[0] = (uint32_t)(0x74u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x8fd6bu);
    g_addsub_is(c, 0xd7fu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[11], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154cc8; }
    g_ld64_u(c, 0x14bu);
    g_ld64_u(c, 0x43u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x140u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x104u);
    g_ld64_u(c, 0x296bu);
    rt_blr(c, 11, 0x4154c8cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4154c98; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4154cc8;
L_4154c98:;
    if (c->x[19] == 0) { goto L_4154cc4; }
    g_lds_u(c, 0x23e8u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x668u);
    g_ld32_u(c, 0xfe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x668u);
    goto L_4154cc8;
L_4154cc4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4154cc8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4154cd8(Cpu *c) {
    FN_ENTER(0x4154cd8ull);
L_4154cd8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 9, 0x46bef80u);
    g_ld64_u(c, 0x129u);
    g_ld64_r(c, 10, 0x46be4c8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x74u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd4au);
    g_addsub_is(c, 0xd5fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154d78; }
    g_ld64_u(c, 0x12au);
    g_ld64_u(c, 0x43u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x101u);
    g_ld64_u(c, 0x2d4au);
    rt_blr(c, 10, 0x4154d3cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4154d48; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4154d78;
L_4154d48:;
    if (c->x[19] == 0) { goto L_4154d74; }
    g_lds_u(c, 0x23e8u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x668u);
    g_ld32_u(c, 0xfe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x668u);
    goto L_4154d78;
L_4154d74:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4154d78:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4154d88(Cpu *c) {
    FN_ENTER(0x4154d88ull);
L_4154d88:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc3e0u);
    g_ld64_u(c, 0x268u);
    c->x[20] = (uint64_t)(0x1845000000000000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffff0000ffffffffull) | 0xc8a000000000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffff0000ffffull) | 0xce510000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffffffff0000ull) | 0x2957ull);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[20]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 13) & 0x7ffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld32_r(c, 9, 0x470f478u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x43e2u);
    c->x[30] = 0x4154ddcull; f_42c80cc(c);
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x3aa109u);
    g_addsub_is(c, 0xd1fu);
    c->x[10] = (uint64_t)(smulh64(c->x[9], c->x[20]));
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5180u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xfff8000000000000ull) | (ROR64(c->x[10], 13) & 0x7ffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] + (c->x[10] >> 63));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[20]);
    g_ld32_u(c, 0x7e0u);
    g_csel(c, 0x3d2533u);
    if (((c->x[19] >> 63) & 1) == 0) { goto L_4154e54; }
    g_addsub_is(c, 0x2800u);
    g_st32_u(c, 0x7e0u);
    if (COND_GT(c)) { goto L_4154e50; }
    g_ld32_u(c, 0xbe8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xbe1u);
    g_addsub_is(c, 0x491fu);
    if (COND_GE(c)) { goto L_4154e44; }
    g_ld32_u(c, 0xfe8u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_stp32_d(c, 0x57c01u);
    goto L_4154e48;
L_4154e44:;
    g_ld32_u(c, 0xfe0u);
L_4154e48:;
    c->x[30] = 0x4154e4cull; f_42ccbec(c);
    g_st32_u(c, 0x7e0u);
L_4154e50:;
    c->x[19] = (uint64_t)(c->x[19] + c->x[20]);
L_4154e54:;
    c->x[8] = (uint64_t)(0x48d1000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x59e200000000ull);
    g_ld32_u(c, 0xbecu);
    g_ldp64_d(c, 0x97fddu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xff000000u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x6af30000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x7c05ull);
    c->x[8] = (uint64_t)(smulh64(c->x[19], c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffc0000000000000ull) | (ROR64(c->x[8], 10) & 0x3fffffffffffffull));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[9] = (uint32_t)(0xe10u);
    c->x[8] = (uint64_t)(c->x[19] - c->x[8] * c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0x8888888888888888ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x8889ull);
    c->x[9] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    g_ldp64_d(c, 0x57e74u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0u | 0x3cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[11]);
    g_ld16_u(c, 0x1bebu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffff0000000000ull) | (((c->x[11] & 0xffffff00ffffffffull) | (ROR64(c->x[10], 32) & 0xff00000000ull)) & 0xffffffffffull));
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff00ffffffffffull) | (ROR64(c->x[9], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    c->x[11] = (uint64_t)((c->x[11] & 0xff00000000000000ull) | (((c->x[11] & 0xff00ffffffffffffull) | (ROR64(c->x[8], 16) & 0xff000000000000ull)) & 0xffffffffffffffull));
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffff000000ull) | (((c->x[11] & 0xffffffffff00ffffull) | (ROR64(c->x[12], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[0] = (uint64_t)(c->x[11] | c->x[13]);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4154ed4(Cpu *c) {
    FN_ENTER(0x4154ed4ull);
L_4154ed4:;
    g_ld64_r(c, 10, 0x46bef80u);
    c->x[11] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x2656bu);
    g_ld64_u(c, 0x140u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd6au);
    g_addsub_is(c, 0xd5fu);
    c->x[9] = (uint32_t)(0x74u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154f4c; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x485fu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x60929u);
    g_addi64(c, 0x3e2u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_stp64_d(c, 0x17d21u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x63u);
    g_ld64_u(c, 0x3129u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x4154f40u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
L_4154f4c:;
    g_mov64(c, 0x120u);
    return;
}
void f_4154f54(Cpu *c) {
    FN_ENTER(0x4154f54ull);
L_4154f54:;
    g_ld64_r(c, 9, 0x46bef80u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    g_ld64_r(c, 9, 0x46be4c8u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd2au);
    g_addsub_is(c, 0xd5fu);
    c->x[9] = (uint32_t)(0x74u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4154fcc; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x485fu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x60929u);
    g_addi64(c, 0x3e2u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_stp64_d(c, 0x17d21u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x63u);
    g_ld64_u(c, 0x3529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x4154fc0u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
L_4154fcc:;
    g_mov64(c, 0x120u);
    return;
}
void f_4154fd4(Cpu *c) {
    FN_ENTER(0x4154fd4ull);
L_4154fd4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld16_u(c, 0x668u);
    g_lds_u(c, 0x400260u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 15) & 1)) & 0xffffff00u) | (ROR32((uint32_t)c->x[8], 8) & 0xffu));
    c->x[30] = 0x4154ff8ull; f_42bfccc(c);
    c->x[9] = (uint64_t)(0x470f000ull);
    g_lds_u(c, 0x1847929u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[12] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[12]);
    g_ld16_u(c, 0xa69u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffull);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int8_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x3cu);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_lds_u(c, 0x1001a6bu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int8_t)c->x[10]);
    c->x[0] = (uint64_t)(c->x[11] + c->x[8] * c->x[9]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415503c(Cpu *c) {
    FN_ENTER(0x415503cull);
L_415503c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0x7b2u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4155054ull; f_42bfccc(c);
    c->x[8] = (uint64_t)(0x470f000ull);
    g_st32_u(c, 0x47900u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155064(Cpu *c) {
    FN_ENTER(0x4155064ull);
L_4155064:;
    g_ldst_s(c, 0x1e0cff3u);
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
    c->x[30] = 0x415509cull; f_42c212c(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x41550a4ull; f_42cc91c(c);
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
    c->x[30] = 0x415517cull; f_42c212c(c);
    g_st32_u(c, 0x7a7fu);
    g_st32_u(c, 0x8a7fu);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    g_st32_u(c, 0x9a7fu);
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
    g_ld64_r(c, 19, 0x46bead0u);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41551d4ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_41551f0(Cpu *c) {
    FN_ENTER(0x41551f0ull);
L_41551f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58275u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    c->x[30] = 0x4155224ull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4155230ull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4155238ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4155240ull; f_42c4cbc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4155248ull; f_42c681c(c);
    g_addi64(c, 0x18260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_415525c(Cpu *c) {
    FN_ENTER(0x415525cull);
L_415525c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4155278ull; f_42c0bcc(c);
    c->x[1] = 0x459a270ull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x415528cull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4155298; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41552ac;
L_4155298:;
    g_ld32_u(c, 0xbe2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41552a8ull; f_42c8ccc(c);
    g_mov64(c, 0x14u);
L_41552ac:;
    c->x[30] = 0x41552b0ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_41552f0; }
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41552c0ull; f_42c54ec(c);
    g_ld32_u(c, 0x5268u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_4155304; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41552d8ull; f_42bd4ac(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41552e4ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823f4u);
L_41552f0:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4155304:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415531cull; f_42c293c(c);
    TAIL_CALL(f_415531c(c));
}
void f_415531c(Cpu *c) {
    FN_ENTER(0x415531cull);
L_415531c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4155338ull; f_42c0bcc(c);
    c->x[1] = 0x459a277ull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x415534cull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4155358; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_415536c;
L_4155358:;
    g_ld32_u(c, 0xbe2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4155368ull; f_42c8ccc(c);
    g_mov64(c, 0x14u);
L_415536c:;
    c->x[30] = 0x4155370ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_41553b0; }
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4155380ull; f_42c54ec(c);
    g_ld32_u(c, 0x5268u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_41553c4; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4155398ull; f_42bd4ac(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41553a4ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823f4u);
L_41553b0:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41553c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41553dcull; f_42c293c(c);
    TAIL_CALL(f_41553dc(c));
}
void f_41553dc(Cpu *c) {
    FN_ENTER(0x41553dcull);
L_41553dc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41553f8ull; f_42c0bcc(c);
    c->x[1] = 0x459a27eull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x415540cull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4155418; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_415542c;
L_4155418:;
    g_ld32_u(c, 0xbe2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4155428ull; f_42c8ccc(c);
    g_mov64(c, 0x14u);
L_415542c:;
    c->x[30] = 0x4155430ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_4155470; }
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4155440ull; f_42c54ec(c);
    g_ld32_u(c, 0x5268u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_4155484; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4155458ull; f_42bd4ac(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4155464ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823f4u);
L_4155470:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4155484:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415549cull; f_42c293c(c);
    TAIL_CALL(f_415549c(c));
}
void f_415549c(Cpu *c) {
    FN_ENTER(0x415549cull);
L_415549c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41554b8ull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41554c4ull; f_42bd4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41554d4(Cpu *c) {
    FN_ENTER(0x41554d4ull);
L_41554d4:;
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
    c->x[30] = 0x4155504ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4155510; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41555d0;
L_4155510:;
    c->x[22] = (uint64_t)(0x46be000ull);
    g_ld32_u(c, 0xbf8u);
    g_ld64_u(c, 0x56ad6u);
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4155528ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4155534ull; f_42bfa1c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4155540ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_4155570; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2ac8u);
    g_st8_u(c, 0x22c8u);
    g_st64_u(c, 0xad3u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x1ad8u);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x80108u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x12c8u);
L_4155570:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2b6u);
    if (c->x[0] == 0) { goto L_4155588; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4155588u);
L_4155588:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4155594ull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_41555b8; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x41555b8ull; f_42be6dc(c);
L_41555b8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41555c0ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_41555d0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41555e8(Cpu *c) {
    FN_ENTER(0x41555e8ull);
L_41555e8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41555f0(Cpu *c) {
    FN_ENTER(0x41555f0ull);
L_41555f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x415560cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4155654; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4155654; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4155620ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bead0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4155634ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4155640ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4155654:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4155664(Cpu *c) {
    FN_ENTER(0x4155664ull);
L_4155664:;
    g_addi64(c, 0x20000u);
    return;
}
void f_415566c(Cpu *c) {
    FN_ENTER(0x415566cull);
L_415566c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x415569cull; f_42cccdc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41556c8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41556c4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41556c8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41556dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41556dcu);
L_41556dc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41556f4(Cpu *c) {
    FN_ENTER(0x41556f4ull);
L_41556f4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x4155724ull; f_42cccdc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4155750; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x415574cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4155750:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4155764; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4155764u);
L_4155764:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_415577c(Cpu *c) {
    FN_ENTER(0x415577cull);
L_415577c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x41557acull; f_42cb55c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41557d8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41557d4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41557d8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41557ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41557ecu);
L_41557ec:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4155804(Cpu *c) {
    FN_ENTER(0x4155804ull);
L_4155804:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x4155834ull; f_42bc2fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4155860; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x415585cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4155860:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4155874; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4155874u);
L_4155874:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_415588c(Cpu *c) {
    FN_ENTER(0x415588cull);
L_415588c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x41558bcull; f_42cccdc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41558e8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41558e4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41558e8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41558fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41558fcu);
L_41558fc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4155914(Cpu *c) {
    FN_ENTER(0x4155914ull);
L_4155914:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x64u);
    c->x[30] = 0x4155928ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155934(Cpu *c) {
    FN_ENTER(0x4155934ull);
L_4155934:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x65u);
    c->x[30] = 0x415594cull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155958(Cpu *c) {
    FN_ENTER(0x4155958ull);
L_4155958:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4155968(Cpu *c) {
    FN_ENTER(0x4155968ull);
L_4155968:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4155970(Cpu *c) {
    FN_ENTER(0x4155970ull);
L_4155970:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_4155a14; }
    g_ld64_r(c, 21, 0x46bead0u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41559a4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x41559b0ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41559bcull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_4155a10; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46be3a0u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_4155a14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_4155a10:;
    g_st64_u(c, 0x69fu);
L_4155a14:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4155a24(Cpu *c) {
    FN_ENTER(0x4155a24ull);
L_4155a24:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4155a2c(Cpu *c) {
    FN_ENTER(0x4155a2cull);
L_4155a2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4155a48ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4155a90; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4155a90; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4155a5cull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bead0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4155a70ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4155a7cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4155a90:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4155aa0(Cpu *c) {
    FN_ENTER(0x4155aa0ull);
L_4155aa0:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4155aa8(Cpu *c) {
    FN_ENTER(0x4155aa8ull);
L_4155aa8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4155abcull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155ac8(Cpu *c) {
    FN_ENTER(0x4155ac8ull);
L_4155ac8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4155adcull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155ae8(Cpu *c) {
    FN_ENTER(0x4155ae8ull);
L_4155ae8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4155afcull; f_42befbc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155b08(Cpu *c) {
    FN_ENTER(0x4155b08ull);
L_4155b08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4155b1cull; f_42cafbc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155b28(Cpu *c) {
    FN_ENTER(0x4155b28ull);
L_4155b28:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4155b38(Cpu *c) {
    FN_ENTER(0x4155b38ull);
L_4155b38:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4155b40(Cpu *c) {
    FN_ENTER(0x4155b40ull);
L_4155b40:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4155b78u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4155b80ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x4155bd8ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4155c58; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4155becull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4155c88; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4155c50; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4155c58; }
    g_ld64_u(c, 0x1509u);
    g_st64_u(c, 0xe89u);
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0xa89u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4155c58;
L_4155c50:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4155c58:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4155c6cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4155c88:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4155ca0ull; f_42c293c(c);
    TAIL_CALL(f_4155ca0(c));
}
void f_4155ca0(Cpu *c) {
    FN_ENTER(0x4155ca0ull);
L_4155ca0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x4155cd8u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4155ce0ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x14u);
    c->x[11] = (uint32_t)(0x49430000u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x27288u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    g_ld64_u(c, 0xec9u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xac9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2c9u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[12] = (uint32_t)(0u | 0x30u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050cu);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1f40918u);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4155d58ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4155db0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4155d6cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4155de0; }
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
L_4155db0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4155dc4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4155de0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4155df8ull; f_42c293c(c);
    TAIL_CALL(f_4155df8(c));
}
void f_4155df8(Cpu *c) {
    FN_ENTER(0x4155df8ull);
L_4155df8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_4155e9c; }
    g_ld64_r(c, 21, 0x46bead0u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4155e2cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4155e38ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4155e44ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_4155e98; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46be6c8u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_4155e9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_4155e98:;
    g_st64_u(c, 0x69fu);
L_4155e9c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4155eac(Cpu *c) {
    FN_ENTER(0x4155eacull);
L_4155eac:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4155eb4(Cpu *c) {
    FN_ENTER(0x4155eb4ull);
L_4155eb4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4155ed0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4155f18; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4155f18; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4155ee4ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bead0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4155ef8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4155f04ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4155f18:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4155f28(Cpu *c) {
    FN_ENTER(0x4155f28ull);
L_4155f28:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4155f30(Cpu *c) {
    FN_ENTER(0x4155f30ull);
L_4155f30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4155f44ull; f_42c9a8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155f50(Cpu *c) {
    FN_ENTER(0x4155f50ull);
L_4155f50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4155f64ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155f70(Cpu *c) {
    FN_ENTER(0x4155f70ull);
L_4155f70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4155f84ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155f90(Cpu *c) {
    FN_ENTER(0x4155f90ull);
L_4155f90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x64u);
    c->x[30] = 0x4155fa4ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155fb0(Cpu *c) {
    FN_ENTER(0x4155fb0ull);
L_4155fb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x65u);
    c->x[30] = 0x4155fc4ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155fd0(Cpu *c) {
    FN_ENTER(0x4155fd0ull);
L_4155fd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x66u);
    c->x[30] = 0x4155fe4ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4155ff0(Cpu *c) {
    FN_ENTER(0x4155ff0ull);
L_4155ff0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4156000(Cpu *c) {
    FN_ENTER(0x4156000ull);
L_4156000:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4156008(Cpu *c) {
    FN_ENTER(0x4156008ull);
L_4156008:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4156040u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4156048ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x41560a0ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4156118; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41560b4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4156148; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4156110; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4156118; }
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0xa89u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4156118;
L_4156110:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4156118:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x415612cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4156148:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4156160ull; f_42c293c(c);
    TAIL_CALL(f_4156160(c));
}
void f_4156160(Cpu *c) {
    FN_ENTER(0x4156160ull);
L_4156160:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_4156204; }
    g_ld64_r(c, 21, 0x46bead0u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4156194ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x41561a0ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41561acull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_4156200; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bf158u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x98108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_4156204; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_4156200:;
    g_st64_u(c, 0x69fu);
L_4156204:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4156214(Cpu *c) {
    FN_ENTER(0x4156214ull);
L_4156214:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_415621c(Cpu *c) {
    FN_ENTER(0x415621cull);
L_415621c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4156238ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4156280; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4156280; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x415624cull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bead0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4156260ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x415626cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4156280:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4156290(Cpu *c) {
    FN_ENTER(0x4156290ull);
L_4156290:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4156298(Cpu *c) {
    FN_ENTER(0x4156298ull);
L_4156298:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41562acull; f_42c2f5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41562b8(Cpu *c) {
    FN_ENTER(0x41562b8ull);
L_41562b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41562ccull; f_42c1a1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41562d8(Cpu *c) {
    FN_ENTER(0x41562d8ull);
L_41562d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41562ecull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41562f8(Cpu *c) {
    FN_ENTER(0x41562f8ull);
L_41562f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint32_t)(0x24u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x4156324ull; f_42cdedc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4156330(Cpu *c) {
    FN_ENTER(0x4156330ull);
L_4156330:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4000u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4156350ull; f_42ce5bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415635c(Cpu *c) {
    FN_ENTER(0x415635cull);
L_415635c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x4156370ull; f_42c3a2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415637c(Cpu *c) {
    FN_ENTER(0x415637cull);
L_415637c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0x64u);
    c->x[5] = (uint32_t)(0u | 0x4000u);
    c->x[30] = 0x4156394ull; f_42bef2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41563a0(Cpu *c) {
    FN_ENTER(0x41563a0ull);
L_41563a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x65u);
    c->x[30] = 0x41563b4ull; f_42be97c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41563c0(Cpu *c) {
    FN_ENTER(0x41563c0ull);
L_41563c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x1096au);
    g_mov64(c, 0x88u);
    g_mov64(c, 0x69u);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0xc9u);
    c->x[6] = (uint32_t)(0u | 0x4000u);
    g_mov64(c, 0x124u);
    c->x[3] = (uint64_t)(ROR64(c->x[11], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41563f4ull; f_42cc9dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4156400(Cpu *c) {
    FN_ENTER(0x4156400ull);
L_4156400:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10949u);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0xcau);
    g_mov64(c, 0x104u);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x122u);
    c->x[30] = 0x4156428ull; f_42be9fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4156434(Cpu *c) {
    FN_ENTER(0x4156434ull);
L_4156434:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4156444(Cpu *c) {
    FN_ENTER(0x4156444ull);
L_4156444:;
    g_addi64(c, 0x18400u);
    return;
}
void f_415644c(Cpu *c) {
    FN_ENTER(0x415644cull);
L_415644c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4156484u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x415648cull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x41564e4ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4156554; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41564f8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4156584; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_415654c; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4156554; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x24u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    goto L_4156554;
L_415654c:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4156554:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4156568u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4156584:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415659cull; f_42c293c(c);
    TAIL_CALL(f_415659c(c));
}
void f_415659c(Cpu *c) {
    FN_ENTER(0x415659cull);
L_415659c:;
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
    rt_blr(c, 8, 0x41565d8u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x41565e0ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x15u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x27288u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10320u);
    g_stp64_d(c, 0x16509u);
    c->x[2] = (uint32_t)(0x24u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x34u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1033fu);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f00328u);
    g_ldst_s(c, 0x1f20729u);
    g_ldst_s(c, 0x1f40b38u);
    g_ldst_s(c, 0x1f80f3fu);
    c->x[30] = 0x4156648ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_41566a0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x415665cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41566d4; }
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
L_41566a0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41566b4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41566d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41566ecull; f_42c293c(c);
    TAIL_CALL(f_41566ec(c));
}
void f_41566ec(Cpu *c) {
    FN_ENTER(0x41566ecull);
L_41566ec:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x3au);
    rt_blr(c, 8, 0x4156734u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4156740ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459b000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x15u);
    g_addi64(c, 0xcd0108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4156780; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4156780:;
    c->x[8] = (uint32_t)(0x16u);
    c->x[5] = (uint32_t)(0x54u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9771au);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41567acull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_41567bc; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4156874;
L_41567bc:;
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addi64(c, 0x10300u);
    c->x[2] = (uint32_t)(0x24u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x16109u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[8] = (uint32_t)(0x34u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f0031au);
    g_ldst_s(c, 0x1f1031fu);
    g_ldst_s(c, 0x1f20708u);
    g_ldst_s(c, 0x1f40b1bu);
    g_ldst_s(c, 0x1f80f1fu);
    c->x[30] = 0x415681cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4156874; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4156830ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41568ac; }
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
    g_csel(c, 0x2518u);
L_4156874:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4156888u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_41568ac:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41568c4ull; f_42c293c(c);
    TAIL_CALL(f_41568c4(c));
}
void f_41568c4(Cpu *c) {
    FN_ENTER(0x41568c4ull);
L_41568c4:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x9cu);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x4156914u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4156920ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459b000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0xd08108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4156960; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4156960:;
    c->x[8] = (uint32_t)(0x15u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9775cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x415698cull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_415699c; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_4156a74;
L_415699c:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x917u);
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011cu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40915u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x41569f0ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_4156a74; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4156a04ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4156aac; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4156a6c; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_4156a74; }
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x7eau);
    g_st64_u(c, 0x149u);
    g_ld64_u(c, 0x1509u);
    g_st64_u(c, 0xa89u);
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0x288u);
    goto L_4156a74;
L_4156a6c:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_4156a74:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4156a88u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4156aac:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4156ac4ull; f_42c293c(c);
    TAIL_CALL(f_4156ac4(c));
}
void f_4156ac4(Cpu *c) {
    FN_ENTER(0x4156ac4ull);
L_4156ac4:;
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
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4156b08u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4156b10ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x938u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093au);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4156b6cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4156bec; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4156b80ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4156c20; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4156be4; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4156bec; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x1509u);
    g_st64_u(c, 0xa89u);
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0x288u);
    goto L_4156bec;
L_4156be4:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4156bec:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4156c00u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4156c20:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4156c38ull; f_42c293c(c);
    TAIL_CALL(f_4156c38(c));
}
void f_4156c38(Cpu *c) {
    FN_ENTER(0x4156c38ull);
L_4156c38:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x17c81u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1016u);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x7cu);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x4156c88u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4156c94ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459b000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xc0fu);
    g_addi64(c, 0xd40108u);
    g_stp64_d(c, 0xe976a8u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4156cd4; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4156cd4:;
    c->x[8] = (uint64_t)(0xa00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x15ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x97f94u);
    g_stp64_d(c, 0x57f3au);
    c->x[30] = 0x4156d04ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4156d14; }
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_4156ddc;
L_4156d14:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x909u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f40916u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4156d70ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4156ddc; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4156d84ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4156e14; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4156dd4; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_4156ddc; }
    g_ld32_u(c, 0x1108u);
    g_ld64_u(c, 0x3e9u);
    g_st32_u(c, 0x128u);
    goto L_4156ddc;
L_4156dd4:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_4156ddc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4156df0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4156e14:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4156e2cull; f_42c293c(c);
    TAIL_CALL(f_4156e2c(c));
}
void f_4156e2c(Cpu *c) {
    FN_ENTER(0x4156e2cull);
L_4156e2c:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4156e78u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4156e84ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459b000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xc0fu);
    g_addi64(c, 0xd78108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4156ec0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4156ec0:;
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4156eecull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4156efc; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4156fb8;
L_4156efc:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x916u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4156f50ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4156fb8; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4156f64ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4156ff0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4156fb0; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_4156fb8; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_4156fb8;
L_4156fb0:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_4156fb8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4156fccu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4156ff0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4157008ull; f_42c293c(c);
    TAIL_CALL(f_4157008(c));
}
void f_4157008(Cpu *c) {
    FN_ENTER(0x4157008ull);
L_4157008:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4157018ull; f_4157060(c);
    c->x[30] = 0x415701cull; f_42c9fbc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4157050; }
    c->x[19] = (uint32_t)(0x77350000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x9400u);
L_4157028:;
    c->x[30] = 0x415702cull; f_4157060(c);
    c->x[30] = 0x4157030ull; f_42c75bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4157048; }
    c->x[30] = 0x4157038ull; f_4157060(c);
    c->x[30] = 0x415703cull; f_42c452c(c);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4157044ull; f_42c891c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4157028; }
L_4157048:;
    c->x[30] = 0x415704cull; f_4157060(c);
    c->x[30] = 0x4157050ull; f_42bea9c(c);
L_4157050:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4157060(Cpu *c) {
    FN_ENTER(0x4157060ull);
L_4157060:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x4713530ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41570c8; }
    c->x[19] = 0x4713530ull;
    g_mov64(c, 0x260u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4157090u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41570c8; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41570a8ull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41570c0ull; f_400019c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41570c8ull; f_42c01cc(c);
L_41570c8:;
    g_addi64(c, 0x102b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41570d4ull; f_42c54ec(c);
    g_ld64_u(c, 0x6b4u);
    if (c->x[20] != 0) { goto L_41570f8; }
    c->x[20] = 0x47134b0ull;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41570f4ull; f_42c047c(c);
    g_st64_u(c, 0x6b4u);
L_41570f8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4157100ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4157114(Cpu *c) {
    FN_ENTER(0x4157114ull);
L_4157114:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4157120ull; f_42c9fbc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415712c(Cpu *c) {
    FN_ENTER(0x415712cull);
L_415712c:;
    TAIL_CALL(f_42c75bc(c));
}
void f_4157130(Cpu *c) {
    FN_ENTER(0x4157130ull);
L_4157130:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x415713cull; f_42c452c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4157144(Cpu *c) {
    FN_ENTER(0x4157144ull);
L_4157144:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4157150ull; f_42bea9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415715c(Cpu *c) {
    FN_ENTER(0x415715cull);
L_415715c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4157168ull; f_4157060(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42cb4cc(c));
}
void f_4157170(Cpu *c) {
    FN_ENTER(0x4157170ull);
L_4157170:;
    TAIL_CALL(f_42cb4cc(c));
}
void f_4157174(Cpu *c) {
    FN_ENTER(0x4157174ull);
L_4157174:;
    TAIL_CALL(f_42c047c(c));
}
void f_4157178(Cpu *c) {
    FN_ENTER(0x4157178ull);
L_4157178:;
    TAIL_CALL(f_42bf7fc(c));
}
void f_415717c(Cpu *c) {
    FN_ENTER(0x415717cull);
L_415717c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x415719cull; f_42c0bcc(c);
    c->x[1] = 0x459bdb0ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41571acull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41571b4ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_41571c0; }
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_415723c;
L_41571c0:;
    c->x[20] = (uint64_t)(0x4713000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x570294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41571d8ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41571e4ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41571f0ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4157220; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x469f4b8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4157220:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_415723c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4157238u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_415723c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4157250(Cpu *c) {
    FN_ENTER(0x4157250ull);
L_4157250:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4157258(Cpu *c) {
    FN_ENTER(0x4157258ull);
L_4157258:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4157278ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4157304; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4157304; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41572dc; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4157294ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41572b8ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41572c4ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41572d4ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41572dcull; f_42caecc(c);
L_41572dc:;
    c->x[21] = 0x4713570ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41572f0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41572fcull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4157304ull; f_42bd2ec(c);
L_4157304:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4157318(Cpu *c) {
    FN_ENTER(0x4157318ull);
L_4157318:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4157320(Cpu *c) {
    FN_ENTER(0x4157320ull);
L_4157320:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x4157358ull; f_4157568(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_415738c; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x4157388ull; f_42bf3cc(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_415738c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41573a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41573a0u);
L_41573a0:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41573bc(Cpu *c) {
    FN_ENTER(0x41573bcull);
L_41573bc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41573cc(Cpu *c) {
    FN_ENTER(0x41573ccull);
L_41573cc:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41573d4(Cpu *c) {
    FN_ENTER(0x41573d4ull);
L_41573d4:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x39u);
    g_ld32_u(c, 0x418u);
    g_mov64(c, 0xb3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    c->x[30] = 0x415740cull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x15128u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1728au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_stp32_d(c, 0x92ad7u);
    c->x[30] = 0x4157448ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41574ec; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4157458ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4157550; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41574e4; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41574ec; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x41574a8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x41574b4u);
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18053e9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_415750c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4157528; }
    goto L_4157510;
L_41574e4:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41574ec:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_415750c:;
    g_st8_u(c, 0x1fu);
L_4157510:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_4157528; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4157528u);
L_4157528:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0x328u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_41574ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4157548u);
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_41574ec;
L_4157550:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4157568ull; f_42c293c(c);
    TAIL_CALL(f_4157568(c));
}
void f_4157568(Cpu *c) {
    FN_ENTER(0x4157568ull);
L_4157568:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4157608; }
    c->x[20] = 0x4713570ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4157598ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41575a4ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41575b0ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4157604; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x469f5f8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_4157608; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_4157604:;
    g_st64_u(c, 0x67fu);
L_4157608:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4157618(Cpu *c) {
    FN_ENTER(0x4157618ull);
L_4157618:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4157620(Cpu *c) {
    FN_ENTER(0x4157620ull);
L_4157620:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4157640ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41576cc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41576cc; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41576a4; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x415765cull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4157680ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x415768cull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x415769cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41576a4ull; f_42caecc(c);
L_41576a4:;
    c->x[21] = 0x4713570ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41576b8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41576c4ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41576ccull; f_42bd2ec(c);
L_41576cc:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41576e0(Cpu *c) {
    FN_ENTER(0x41576e0ull);
L_41576e0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41576e8(Cpu *c) {
    FN_ENTER(0x41576e8ull);
L_41576e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41576fcull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4157708(Cpu *c) {
    FN_ENTER(0x4157708ull);
L_4157708:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x415771cull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4157728(Cpu *c) {
    FN_ENTER(0x4157728ull);
L_4157728:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x415773cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4157748(Cpu *c) {
    FN_ENTER(0x4157748ull);
L_4157748:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x415775cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4157768(Cpu *c) {
    FN_ENTER(0x4157768ull);
L_4157768:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x415777cull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4157788(Cpu *c) {
    FN_ENTER(0x4157788ull);
L_4157788:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4157798(Cpu *c) {
    FN_ENTER(0x4157798ull);
L_4157798:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41577a0(Cpu *c) {
    FN_ENTER(0x41577a0ull);
L_41577a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x4713570ull;
    c->x[8] = (uint64_t)(0x4713000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5611fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41577ccull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_41577e8(Cpu *c) {
    FN_ENTER(0x41577e8ull);
L_41577e8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x103e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x29fu);
    g_st8_u(c, 0xc29fu);
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x415781cull; f_42c3b5c(c);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41578b4; }
    g_ld64_u(c, 0xbf6u);
    c->x[30] = 0x415782cull; f_42cbf4c(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    c->x[3] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0xff4u);
    rt_blr(c, 8, 0x415784cu);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41578b4; }
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    rt_blr(c, 8, 0x4157870u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41578c4; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    g_addi64(c, 0x8280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x415788cull; f_42c323c(c);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_41578a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41578a0u);
L_41578a0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_41578b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    goto L_41578d0;
L_41578c4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_41578d0:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41578e4ull; f_42c0c6c(c);
    TAIL_CALL(f_41578e4(c));
}
void f_41578e4(Cpu *c) {
    FN_ENTER(0x41578e4ull);
L_41578e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_415790c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x415790cu);
L_415790c:;
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] == 0) { goto L_415791c; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x415791cull; f_42c7c8c(c);
L_415791c:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_4157938; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_4157938:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4157944(Cpu *c) {
    FN_ENTER(0x4157944ull);
L_4157944:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x415795cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4157970(Cpu *c) {
    FN_ENTER(0x4157970ull);
L_4157970:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x4157988u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4157994(Cpu *c) {
    FN_ENTER(0x4157994ull);
L_4157994:;
    g_addi64(c, 0x8000u);
    return;
}
void f_415799c(Cpu *c) {
    FN_ENTER(0x415799cull);
L_415799c:;
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41579ac(Cpu *c) {
    FN_ENTER(0x41579acull);
L_41579ac:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41579ccu);
    g_ldst_s(c, 0x1fc13a9u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41579e8(Cpu *c) {
    FN_ENTER(0x41579e8ull);
L_41579e8:;
    TAIL_CALL(f_42c967c(c));
}
void f_41579ec(Cpu *c) {
    FN_ENTER(0x41579ecull);
L_41579ec:;
    TAIL_CALL(f_42c427c(c));
}
void f_41579f0(Cpu *c) {
    FN_ENTER(0x41579f0ull);
L_41579f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4157a04ull; f_42c429c(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4157a1cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4157a34; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4157a34:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4157a54ull; f_42c0c6c(c);
    TAIL_CALL(f_4157a54(c));
}
void f_4157a54(Cpu *c) {
    FN_ENTER(0x4157a54ull);
L_4157a54:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4157a64ull; f_42c429c(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4157a7cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4157a94; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4157a94:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4157ab4ull; f_42c0c6c(c);
    TAIL_CALL(f_4157ab4(c));
}
void f_4157ab4(Cpu *c) {
    FN_ENTER(0x4157ab4ull);
L_4157ab4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    g_mov64(c, 0x73u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_stp64_d(c, 0x17d00u);
    c->x[30] = 0x4157ae0ull; f_42c429c(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x4157b04u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4157b24; }
    g_ldst_s(c, 0x1ec1ba0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4157b24:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4157b44ull; f_42c0c6c(c);
    TAIL_CALL(f_4157b44(c));
}
void f_4157b44(Cpu *c) {
    FN_ENTER(0x4157b44ull);
L_4157b44:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_stp64_d(c, 0x37d00u);
    c->x[30] = 0x4157b68ull; f_42c429c(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x4157b8cu);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4157ba8; }
    g_ldst_s(c, 0x1ec1ba0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4157ba8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4157bc8ull; f_42c0c6c(c);
    TAIL_CALL(f_4157bc8(c));
}
void f_4157bc8(Cpu *c) {
    FN_ENTER(0x4157bc8ull);
L_4157bc8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4157bd8ull; f_42c429c(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4157bf0u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4157c08; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4157c08:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4157c28ull; f_42c0c6c(c);
    TAIL_CALL(f_4157c28(c));
}
void f_4157c28(Cpu *c) {
    FN_ENTER(0x4157c28ull);
L_4157c28:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4157c40ull; f_42c429c(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4157c58u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4157c74; }
    g_ldst_s(c, 0x1f81fa0u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4157c74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4157c94ull; f_42c0c6c(c);
    TAIL_CALL(f_4157c94(c));
}
void f_4157c94(Cpu *c) {
    FN_ENTER(0x4157c94ull);
L_4157c94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4157ca8ull; f_42c429c(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4157cc0u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4157cd0(Cpu *c) {
    FN_ENTER(0x4157cd0ull);
L_4157cd0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4157ce8ull; f_42c429c(c);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4157d00u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4157d10(Cpu *c) {
    FN_ENTER(0x4157d10ull);
L_4157d10:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint64_t)(0x469f000ull);
    c->x[20] = (uint64_t)(0x469f000ull);
    c->x[8] = (uint64_t)(0x459c000ull);
    g_addi64(c, 0x758273u);
    g_addi64(c, 0x7a0294u);
    g_st64_u(c, 0xbffu);
    g_addi64(c, 0x801108u);
    g_addi64(c, 0x8260u);
    g_stp64_d(c, 0x17d14u);
    c->x[30] = 0x4157d48ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_4157d84; }
    g_ld64_u(c, 0x1a69u);
    if (c->x[9] != 0) { goto L_4157d64; }
    g_ld64_r(c, 9, 0x46bf118u);
    g_stp64_d(c, 0xd4e89u);
L_4157d64:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a68u);
L_4157d6c:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4157d74ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(0x4717000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x168109u);
    goto L_4157db4;
L_4157d84:;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4157d94ull; f_42caa0c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4157dc4; }
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4157dac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4157dacu);
L_4157dac:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4157db4ull; f_42bd2ec(c);
L_4157db4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4157dc4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a68u);
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x8d29u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0xd4e89u);
    __asm__ volatile("" ::: "memory"); goto L_4157d6c;
}
void f_4157de4(Cpu *c) {
    FN_ENTER(0x4157de4ull);
L_4157de4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x168288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4157e5c; }
    c->x[21] = 0x469f758ull;
    g_addi64(c, 0x82b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4157e18ull; f_42c54ec(c);
    g_ld32_u(c, 0x2aa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2aa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4157e50; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4157e38u);
    g_ld64_u(c, 0x1aa8u);
    g_st64_u(c, 0x2bfu);
    if (c->x[8] == 0) { goto L_4157e4c; }
    g_ld64_u(c, 0x1ea0u);
    rt_blr(c, 8, 0x4157e4cu);
L_4157e4c:;
    g_stp64_d(c, 0xd57ffu);
L_4157e50:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4157e58ull; f_42bd2ec(c);
    g_st8_u(c, 0x16829fu);
L_4157e5c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4157e6c(Cpu *c) {
    FN_ENTER(0x4157e6cull);
L_4157e6c:;
    c->x[0] = 0x469f758ull;
    return;
}
void f_4157e78(Cpu *c) {
    FN_ENTER(0x4157e78ull);
L_4157e78:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2b7u);
    g_addi64(c, 0x82f4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4157ea4ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4157eb4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_4157eec;
L_4157eb4:;
    g_addi64(c, 0x302f6u);
    g_addi64(c, 0xd02e0u);
    c->x[1] = (uint32_t)(0x440u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x4157ed4ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x2f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x315c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4157eec:;
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2ae8u);
    c->x[30] = 0x4157ef8ull; f_42bd2ec(c);
    g_ld64_u(c, 0xab6u);
    if (c->x[22] != 0) { goto L_4157f0c; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x90116u);
    g_st64_u(c, 0xab6u);
L_4157f0c:;
    g_ld64_u(c, 0x6b5u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4157f18ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4157f24ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4157f2cull; f_42c79fc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_4157f68; }
    g_mov64(c, 0x280u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[30] = 0x4157f3cull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4157f5c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x4157f58ull; f_42c297c(c);
    g_st64_u(c, 0x2ffu);
L_4157f5c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4157f64ull; f_42bd2ec(c);
    goto L_4157fd8;
L_4157f68:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf4u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x4157f84u);
    if (c->x[0] == 0) { goto L_4157fb8; }
    g_st8_u(c, 0x241fu);
    g_ld64_r(c, 8, 0x46bdde8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x88108u);
    g_st32_u(c, 0xc14u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x808u);
    g_st64_u(c, 0x1016u);
L_4157fb8:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x260u);
    if (c->x[8] == 0) { goto L_4157fd4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4157fd4u);
L_4157fd4:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_4157fd8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4157ff0(Cpu *c) {
    FN_ENTER(0x4157ff0ull);
L_4157ff0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4157ff8(Cpu *c) {
    FN_ENTER(0x4157ff8ull);
L_4157ff8:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4158018ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4158094; }
    g_ld64_u(c, 0x1274u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4158078; }
    g_ld32_u(c, 0xe75u);
    c->x[30] = 0x4158030ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4158054ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4158060ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4158070ull; f_42bf59c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4158078ull; f_42caecc(c);
L_4158078:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4158094u);
L_4158094:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41580a8(Cpu *c) {
    FN_ENTER(0x41580a8ull);
L_41580a8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41580b0(Cpu *c) {
    FN_ENTER(0x41580b0ull);
L_41580b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41580c4ull; f_42bd4dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41580d0(Cpu *c) {
    FN_ENTER(0x41580d0ull);
L_41580d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10949u);
    g_mov64(c, 0xa8u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x106u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x143u);
    g_mov64(c, 0x164u);
    c->x[30] = 0x4158108ull; f_42ce07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4158114(Cpu *c) {
    FN_ENTER(0x4158114ull);
L_4158114:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4158128ull; f_42c870c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4158134(Cpu *c) {
    FN_ENTER(0x4158134ull);
L_4158134:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10949u);
    g_mov64(c, 0x68u);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[7] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x145u);
    c->x[30] = 0x4158168ull; f_42c1f3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4158174(Cpu *c) {
    FN_ENTER(0x4158174ull);
L_4158174:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4158188ull; f_42c0d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4158194(Cpu *c) {
    FN_ENTER(0x4158194ull);
L_4158194:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x5u);
    c->x[30] = 0x41581a8ull; f_42c7edc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41581b4(Cpu *c) {
    FN_ENTER(0x41581b4ull);
L_41581b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x41581ccull; f_42c662c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41581d8(Cpu *c) {
    FN_ENTER(0x41581d8ull);
L_41581d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x41581f0ull; f_42c3ddc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41581fc(Cpu *c) {
    FN_ENTER(0x41581fcull);
L_41581fc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_415820c(Cpu *c) {
    FN_ENTER(0x415820cull);
L_415820c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4158214(Cpu *c) {
    FN_ENTER(0x4158214ull);
L_4158214:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4158240ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x916u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x415827cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41582e0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x415828cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41582fc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41582d8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41582e0; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_41582e0;
L_41582d8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41582e0:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41582fc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4158314ull; f_42c293c(c);
    TAIL_CALL(f_4158314(c));
}
void f_4158314(Cpu *c) {
    FN_ENTER(0x4158314ull);
L_4158314:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld32_u(c, 0x417u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4158358ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459c000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xb9c108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4158398; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4158398:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xe9775bu);
    c->x[30] = 0x41583c0ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4158464; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1214bu);
    g_stp32_d(c, 0x922d8u);
    g_st64_u(c, 0xd15u);
    c->x[30] = 0x4158400ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4158464; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4158410ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4158488; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_415845c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4158464; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_4158464;
L_415845c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4158464:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4158488:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41584a0ull; f_42c293c(c);
    TAIL_CALL(f_41584a0(c));
}
void f_41584a0(Cpu *c) {
    FN_ENTER(0x41584a0ull);
L_41584a0:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41584ccull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xau);
    g_stp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x23288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x916u);
    c->x[30] = 0x4158514ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4158578; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4158524ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4158594; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4158570; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4158578; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_4158578;
L_4158570:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4158578:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4158594:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41585acull; f_42c293c(c);
    TAIL_CALL(f_41585ac(c));
}
void f_41585ac(Cpu *c) {
    FN_ENTER(0x41585acull);
L_41585ac:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld32_u(c, 0x417u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41585f0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459c000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0xbd4108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4158634; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4158634:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xe9775bu);
    c->x[30] = 0x415865cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4158700; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1214bu);
    g_st64_u(c, 0xd18u);
    g_stp32_d(c, 0x922b6u);
    c->x[30] = 0x415869cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4158700; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41586acull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4158724; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41586f8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4158700; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_4158700;
L_41586f8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4158700:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4158724:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415873cull; f_42c293c(c);
    TAIL_CALL(f_415873c(c));
}
void f_415873c(Cpu *c) {
    FN_ENTER(0x415873cull);
L_415873c:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4158768ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x916u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41587a4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4158808; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41587b4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4158824; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4158800; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4158808; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_4158808;
L_4158800:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4158808:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4158824:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415883cull; f_42c293c(c);
    TAIL_CALL(f_415883c(c));
}
void f_415883c(Cpu *c) {
    FN_ENTER(0x415883cull);
L_415883c:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4158868ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xau);
    g_stp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x23288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x916u);
    c->x[30] = 0x41588b0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4158914; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41588c0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4158930; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_415890c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4158914; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_4158914;
L_415890c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4158914:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4158930:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4158948ull; f_42c293c(c);
    TAIL_CALL(f_4158948(c));
}
void f_4158948(Cpu *c) {
    FN_ENTER(0x4158948ull);
L_4158948:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4158974ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17269u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1250au);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x527ffu);
    g_st32_u(c, 0x1136u);
    g_st64_u(c, 0xd35u);
    c->x[30] = 0x41589b8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4158a10; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41589c8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4158a2c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4158a08; }
    g_ld32_u(c, 0x900u);
    goto L_4158a10;
L_4158a08:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4158a10:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4158a2c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4158a44ull; f_42c293c(c);
    TAIL_CALL(f_4158a44(c));
}
void f_4158a44(Cpu *c) {
    FN_ENTER(0x4158a44ull);
L_4158a44:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4158a70ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_stp32_d(c, 0x14d28u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa68u);
    g_addi64(c, 0x23268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x523ffu);
    g_st32_u(c, 0x1116u);
    g_st64_u(c, 0xd15u);
    c->x[30] = 0x4158ac0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4158b18; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4158ad0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4158b34; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4158b10; }
    g_ld32_u(c, 0x900u);
    goto L_4158b18;
L_4158b10:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4158b18:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4158b34:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4158b4cull; f_42c293c(c);
    TAIL_CALL(f_4158b4c(c));
}
void f_4158b4c(Cpu *c) {
    FN_ENTER(0x4158b4cull);
L_4158b4c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4158b68ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_4158b88; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x4158b84ull; f_42c297c(c);
    g_st64_u(c, 0x29fu);
L_4158b88:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4158b98(Cpu *c) {
    FN_ENTER(0x4158b98ull);
L_4158b98:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0xfu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x58108u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u | 0xeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    return;
}
void f_4158bc0(Cpu *c) {
    FN_ENTER(0x4158bc0ull);
L_4158bc0:;
    c->x[8] = (uint32_t)(0x92490000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2493u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xe0000000u) | (ROR32((uint32_t)c->x[8], 3) & 0x1fffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 31));
    c->x[9] = (uint32_t)(0u | 0xeu);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 4));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    return;
}
void f_4158bf0(Cpu *c) {
    FN_ENTER(0x4158bf0ull);
L_4158bf0:;
    g_ldst_s(c, 0x341c28u);
    g_st64_u(c, 0xc08u);
    g_ldst_s(c, 0x2c1c28u);
    g_st64_u(c, 0x808u);
    g_ldst_s(c, 0x241c28u);
    g_st64_u(c, 0x408u);
    g_ldst_s(c, 0x1c1c28u);
    g_st64_u(c, 0x8u);
    g_ld16_u(c, 0x9028u);
    g_st16_u(c, 0x8808u);
    g_ld32_u(c, 0x4428u);
    g_st32_u(c, 0x4008u);
    g_ld32_u(c, 0x28u);
    g_st32_u(c, 0x4808u);
    g_ld32_u(c, 0x828u);
    g_st32_u(c, 0x4c08u);
    g_ld16_u(c, 0x1828u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    g_st8_u(c, 0x14008u);
    g_ld32_u(c, 0x1028u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0xfu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a129u);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0xeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_st32_u(c, 0x5408u);
    g_ld32_u(c, 0x1428u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0xfu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a14au);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[10], 4) & 0xfffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffff0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11] * (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_st32_u(c, 0x5808u);
    return;
}
void f_4158c98(Cpu *c) {
    FN_ENTER(0x4158c98ull);
L_4158c98:;
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_4158ca0(Cpu *c) {
    FN_ENTER(0x4158ca0ull);
L_4158ca0:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_4158cb4; }
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x101u);
    goto L_4158cb8;
L_4158cb4:;
    g_st64_u(c, 0x1u);
L_4158cb8:;
    g_st64_u(c, 0x401u);
    g_st64_u(c, 0x3fu);
    g_st64_u(c, 0x103fu);
    return;
}
void f_4158cc8(Cpu *c) {
    FN_ENTER(0x4158cc8ull);
L_4158cc8:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_4158ce0; }
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x8u);
    if (c->x[8] != 0) { goto L_4158ce0; }
    g_st64_u(c, 0x41fu);
L_4158ce0:;
    return;
}
void f_4158ce4(Cpu *c) {
    FN_ENTER(0x4158ce4ull);
L_4158ce4:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_4158cec(Cpu *c) {
    FN_ENTER(0x4158cecull);
L_4158cec:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_4158cf4(Cpu *c) {
    FN_ENTER(0x4158cf4ull);
L_4158cf4:;
    c->x[8] = (uint32_t)(0xbabe0000u);
    g_stp32_d(c, 0x1011fu);
    return;
}
void f_4158d00(Cpu *c) {
    FN_ENTER(0x4158d00ull);
L_4158d00:;
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_4158d08(Cpu *c) {
    FN_ENTER(0x4158d08ull);
L_4158d08:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_4158d1c; }
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x501u);
    goto L_4158d20;
L_4158d1c:;
    g_st64_u(c, 0x1u);
L_4158d20:;
    g_st64_u(c, 0x401u);
    g_st64_u(c, 0x43fu);
    g_st64_u(c, 0x143fu);
    return;
}
void f_4158d30(Cpu *c) {
    FN_ENTER(0x4158d30ull);
L_4158d30:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_4158d48; }
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x8u);
    if (c->x[8] != 0) { goto L_4158d48; }
    g_st64_u(c, 0x41fu);
L_4158d48:;
    return;
}
void f_4158d4c(Cpu *c) {
    FN_ENTER(0x4158d4cull);
L_4158d4c:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_4158d54(Cpu *c) {
    FN_ENTER(0x4158d54ull);
L_4158d54:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_4158d5c(Cpu *c) {
    FN_ENTER(0x4158d5cull);
L_4158d5c:;
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_4158d64(Cpu *c) {
    FN_ENTER(0x4158d64ull);
L_4158d64:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_4158d78; }
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x101u);
    goto L_4158d7c;
L_4158d78:;
    g_st64_u(c, 0x1u);
L_4158d7c:;
    g_st64_u(c, 0x401u);
    g_st64_u(c, 0x3fu);
    g_st64_u(c, 0x103fu);
    return;
}
void f_4158d8c(Cpu *c) {
    FN_ENTER(0x4158d8cull);
L_4158d8c:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_4158da4; }
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x8u);
    if (c->x[8] != 0) { goto L_4158da4; }
    g_st64_u(c, 0x41fu);
L_4158da4:;
    return;
}
void f_4158da8(Cpu *c) {
    FN_ENTER(0x4158da8ull);
L_4158da8:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_4158db0(Cpu *c) {
    FN_ENTER(0x4158db0ull);
L_4158db0:;
    g_ld64_u(c, 0x400u);
    return;
}
