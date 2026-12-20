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
void f_408ac84(Cpu *c);
void f_408ade4(Cpu *c);
void f_408aef0(Cpu *c);
void f_408b060(Cpu *c);
void f_408b16c(Cpu *c);
void f_408b19c(Cpu *c);
void f_408b4d4(Cpu *c);
void f_408befc(Cpu *c);
void f_408bf8c(Cpu *c);
void f_408c038(Cpu *c);
void f_408c0e4(Cpu *c);
void f_408c364(Cpu *c);
void f_408c4c4(Cpu *c);
void f_408c594(Cpu *c);
void f_408c644(Cpu *c);
void f_408d4ec(Cpu *c);
void f_408d5f4(Cpu *c);
void f_408d7b4(Cpu *c);
void f_408d840(Cpu *c);
void f_408d928(Cpu *c);
void f_408df70(Cpu *c);
void f_408e09c(Cpu *c);
void f_408e2cc(Cpu *c);
void f_408e38c(Cpu *c);
void f_408e610(Cpu *c);
void f_408efcc(Cpu *c);
void f_408f11c(Cpu *c);
void f_408f2b0(Cpu *c);
void f_408f9b4(Cpu *c);
void f_408fa00(Cpu *c);
void f_408fa3c(Cpu *c);
void f_408fa7c(Cpu *c);
void f_408fac4(Cpu *c);
void f_408fb28(Cpu *c);
void f_408fc58(Cpu *c);
void f_408fca0(Cpu *c);
void f_408fd08(Cpu *c);
void f_408fdb8(Cpu *c);
void f_408ffe0(Cpu *c);
void f_4090028(Cpu *c);
void f_409006c(Cpu *c);
void f_4090110(Cpu *c);
void f_4090130(Cpu *c);
void f_409018c(Cpu *c);
void f_409035c(Cpu *c);
void f_409096c(Cpu *c);
void f_4090ac8(Cpu *c);
void f_4090c40(Cpu *c);
void f_4090d28(Cpu *c);
void f_4090e48(Cpu *c);
void f_4091190(Cpu *c);
void f_4091278(Cpu *c);
void f_4091b04(Cpu *c);
void f_4091ce0(Cpu *c);
void f_4091e28(Cpu *c);
void f_4091f08(Cpu *c);
void f_409203c(Cpu *c);
void f_4092134(Cpu *c);
void f_40921fc(Cpu *c);
void f_40922c4(Cpu *c);
void f_40923a4(Cpu *c);
void f_4092484(Cpu *c);
void f_4092590(Cpu *c);
void f_4092628(Cpu *c);
void f_4092740(Cpu *c);
void f_4092818(Cpu *c);
void f_40928b0(Cpu *c);
void f_4092940(Cpu *c);
void f_40929e4(Cpu *c);
void f_4092a88(Cpu *c);
void f_4092f0c(Cpu *c);
void f_409308c(Cpu *c);
void f_4093138(Cpu *c);
void f_40931d8(Cpu *c);
void f_4093278(Cpu *c);
void f_4093320(Cpu *c);
void f_40933b0(Cpu *c);
void f_4093484(Cpu *c);
void f_409351c(Cpu *c);
void f_40935b0(Cpu *c);
void f_40938b4(Cpu *c);
void f_4093a78(Cpu *c);
void f_40943a8(Cpu *c);
void f_40944c8(Cpu *c);
void f_40946c8(Cpu *c);
void f_4094964(Cpu *c);
void f_4094b78(Cpu *c);
void f_4094da0(Cpu *c);
void f_4094fa4(Cpu *c);
void f_40951c4(Cpu *c);
void f_40953c8(Cpu *c);
void f_40955dc(Cpu *c);
void f_40957e8(Cpu *c);
void f_40959e8(Cpu *c);
void f_4095c00(Cpu *c);
void f_4095d18(Cpu *c);
void f_4095fd4(Cpu *c);
void f_40961e0(Cpu *c);
void f_40962ec(Cpu *c);
void f_40964ec(Cpu *c);
void f_409660c(Cpu *c);
void f_4096810(Cpu *c);
void f_40970d0(Cpu *c);
void f_4097248(Cpu *c);
void f_4097438(Cpu *c);
void f_40976b8(Cpu *c);
void f_40978bc(Cpu *c);
void f_4097adc(Cpu *c);
void f_4097cd0(Cpu *c);
void f_4097ee4(Cpu *c);
void f_40980d8(Cpu *c);
void f_40982e0(Cpu *c);
void f_40984dc(Cpu *c);
void f_40986cc(Cpu *c);
void f_40988d4(Cpu *c);
void f_4098a44(Cpu *c);
void f_4098cf0(Cpu *c);
void f_4098eec(Cpu *c);
void f_4099050(Cpu *c);
void f_4099240(Cpu *c);
void f_40993b8(Cpu *c);
void f_40995ac(Cpu *c);
void f_42bbe7c(Cpu *c);
void f_42bbefc(Cpu *c);
void f_42bbfdc(Cpu *c);
void f_42bc0bc(Cpu *c);
void f_42bc28c(Cpu *c);
void f_42bc39c(Cpu *c);
void f_42bc71c(Cpu *c);
void f_42bc80c(Cpu *c);
void f_42bc91c(Cpu *c);
void f_42bc9bc(Cpu *c);
void f_42bca2c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcc7c(Cpu *c);
void f_42bce0c(Cpu *c);
void f_42bcf9c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd53c(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd7ac(Cpu *c);
void f_42bd85c(Cpu *c);
void f_42bd8dc(Cpu *c);
void f_42bd98c(Cpu *c);
void f_42bd9cc(Cpu *c);
void f_42bd9fc(Cpu *c);
void f_42bda6c(Cpu *c);
void f_42bdb9c(Cpu *c);
void f_42bdbbc(Cpu *c);
void f_42bdbdc(Cpu *c);
void f_42bde9c(Cpu *c);
void f_42bdfbc(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be0ec(Cpu *c);
void f_42be25c(Cpu *c);
void f_42be29c(Cpu *c);
void f_42be2fc(Cpu *c);
void f_42be51c(Cpu *c);
void f_42be5fc(Cpu *c);
void f_42be67c(Cpu *c);
void f_42be69c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be8fc(Cpu *c);
void f_42be98c(Cpu *c);
void f_42beb8c(Cpu *c);
void f_42becec(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bed0c(Cpu *c);
void f_42bee8c(Cpu *c);
void f_42bf0ac(Cpu *c);
void f_42bf24c(Cpu *c);
void f_42bf29c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf3fc(Cpu *c);
void f_42bf44c(Cpu *c);
void f_42bf49c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf5cc(Cpu *c);
void f_42bf68c(Cpu *c);
void f_42bf69c(Cpu *c);
void f_42bf71c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfa8c(Cpu *c);
void f_42bfb6c(Cpu *c);
void f_42bfbac(Cpu *c);
void f_42bfd7c(Cpu *c);
void f_42bfe5c(Cpu *c);
void f_42bfe8c(Cpu *c);
void f_42bff5c(Cpu *c);
void f_42bff7c(Cpu *c);
void f_42c004c(Cpu *c);
void f_42c007c(Cpu *c);
void f_42c020c(Cpu *c);
void f_42c02cc(Cpu *c);
void f_42c02dc(Cpu *c);
void f_42c034c(Cpu *c);
void f_42c04cc(Cpu *c);
void f_42c056c(Cpu *c);
void f_42c06fc(Cpu *c);
void f_42c099c(Cpu *c);
void f_42c0b0c(Cpu *c);
void f_42c0b3c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0bfc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0d5c(Cpu *c);
void f_42c0f7c(Cpu *c);
void f_42c0f9c(Cpu *c);
void f_42c106c(Cpu *c);
void f_42c118c(Cpu *c);
void f_42c11ac(Cpu *c);
void f_42c12ec(Cpu *c);
void f_42c148c(Cpu *c);
void f_42c160c(Cpu *c);
void f_42c16ec(Cpu *c);
void f_42c185c(Cpu *c);
void f_42c19bc(Cpu *c);
void f_42c1b2c(Cpu *c);
void f_42c1c0c(Cpu *c);
void f_42c1e8c(Cpu *c);
void f_42c1fdc(Cpu *c);
void f_42c208c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c230c(Cpu *c);
void f_42c235c(Cpu *c);
void f_42c249c(Cpu *c);
void f_42c258c(Cpu *c);
void f_42c25cc(Cpu *c);
void f_42c262c(Cpu *c);
void f_42c266c(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c298c(Cpu *c);
void f_42c29ac(Cpu *c);
void f_42c2acc(Cpu *c);
void f_42c2bcc(Cpu *c);
void f_42c2d3c(Cpu *c);
void f_42c2d9c(Cpu *c);
void f_42c2efc(Cpu *c);
void f_42c2f3c(Cpu *c);
void f_42c2f4c(Cpu *c);
void f_42c30fc(Cpu *c);
void f_42c313c(Cpu *c);
void f_42c316c(Cpu *c);
void f_42c321c(Cpu *c);
void f_42c347c(Cpu *c);
void f_42c355c(Cpu *c);
void f_42c357c(Cpu *c);
void f_42c37bc(Cpu *c);
void f_42c386c(Cpu *c);
void f_42c389c(Cpu *c);
void f_42c3a8c(Cpu *c);
void f_42c3a9c(Cpu *c);
void f_42c3b6c(Cpu *c);
void f_42c3bac(Cpu *c);
void f_42c3c1c(Cpu *c);
void f_42c3d8c(Cpu *c);
void f_42c3f3c(Cpu *c);
void f_42c40dc(Cpu *c);
void f_42c435c(Cpu *c);
void f_42c443c(Cpu *c);
void f_42c45bc(Cpu *c);
void f_42c473c(Cpu *c);
void f_42c47fc(Cpu *c);
void f_42c493c(Cpu *c);
void f_42c49bc(Cpu *c);
void f_42c49cc(Cpu *c);
void f_42c4b5c(Cpu *c);
void f_42c4c3c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4fcc(Cpu *c);
void f_42c518c(Cpu *c);
void f_42c51fc(Cpu *c);
void f_42c521c(Cpu *c);
void f_42c531c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c552c(Cpu *c);
void f_42c564c(Cpu *c);
void f_42c570c(Cpu *c);
void f_42c57cc(Cpu *c);
void f_42c582c(Cpu *c);
void f_42c595c(Cpu *c);
void f_42c5a9c(Cpu *c);
void f_42c5afc(Cpu *c);
void f_42c5b4c(Cpu *c);
void f_42c5b8c(Cpu *c);
void f_42c5d2c(Cpu *c);
void f_42c5ddc(Cpu *c);
void f_42c5f3c(Cpu *c);
void f_42c623c(Cpu *c);
void f_42c633c(Cpu *c);
void f_42c646c(Cpu *c);
void f_42c650c(Cpu *c);
void f_42c66bc(Cpu *c);
void f_42c67ec(Cpu *c);
void f_42c68ac(Cpu *c);
void f_42c68fc(Cpu *c);
void f_42c698c(Cpu *c);
void f_42c6a2c(Cpu *c);
void f_42c6a9c(Cpu *c);
void f_42c6acc(Cpu *c);
void f_42c6c2c(Cpu *c);
void f_42c6cac(Cpu *c);
void f_42c6e8c(Cpu *c);
void f_42c6eac(Cpu *c);
void f_42c6f2c(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c704c(Cpu *c);
void f_42c713c(Cpu *c);
void f_42c728c(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c73fc(Cpu *c);
void f_42c74ac(Cpu *c);
void f_42c753c(Cpu *c);
void f_42c790c(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7a6c(Cpu *c);
void f_42c7a8c(Cpu *c);
void f_42c7aac(Cpu *c);
void f_42c7aec(Cpu *c);
void f_42c7c1c(Cpu *c);
void f_42c7cac(Cpu *c);
void f_42c7ecc(Cpu *c);
void f_42c7f9c(Cpu *c);
void f_42c800c(Cpu *c);
void f_42c818c(Cpu *c);
void f_42c82ec(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c851c(Cpu *c);
void f_42c853c(Cpu *c);
void f_42c868c(Cpu *c);
void f_42c876c(Cpu *c);
void f_42c881c(Cpu *c);
void f_42c890c(Cpu *c);
void f_42c892c(Cpu *c);
void f_42c89bc(Cpu *c);
void f_42c8cec(Cpu *c);
void f_42c8e0c(Cpu *c);
void f_42c8e2c(Cpu *c);
void f_42c8fec(Cpu *c);
void f_42c907c(Cpu *c);
void f_42c916c(Cpu *c);
void f_42c92dc(Cpu *c);
void f_42c978c(Cpu *c);
void f_42c9afc(Cpu *c);
void f_42c9b2c(Cpu *c);
void f_42c9b3c(Cpu *c);
void f_42c9b8c(Cpu *c);
void f_42c9e4c(Cpu *c);
void f_42c9e5c(Cpu *c);
void f_42c9f2c(Cpu *c);
void f_42c9f3c(Cpu *c);
void f_42ca00c(Cpu *c);
void f_42ca03c(Cpu *c);
void f_42ca07c(Cpu *c);
void f_42ca21c(Cpu *c);
void f_42ca2dc(Cpu *c);
void f_42ca35c(Cpu *c);
void f_42ca41c(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca4ec(Cpu *c);
void f_42ca5ec(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca76c(Cpu *c);
void f_42ca9dc(Cpu *c);
void f_42ca9ec(Cpu *c);
void f_42cac9c(Cpu *c);
void f_42cacec(Cpu *c);
void f_42cadec(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cb0ac(Cpu *c);
void f_42cb2ac(Cpu *c);
void f_42cb2dc(Cpu *c);
void f_42cb39c(Cpu *c);
void f_42cb4fc(Cpu *c);
void f_42cb63c(Cpu *c);
void f_42cb65c(Cpu *c);
void f_42cb78c(Cpu *c);
void f_42cb7bc(Cpu *c);
void f_42cb88c(Cpu *c);
void f_42cb8bc(Cpu *c);
void f_42cba6c(Cpu *c);
void f_42cbbec(Cpu *c);
void f_42cbc3c(Cpu *c);
void f_42cbc7c(Cpu *c);
void f_42cbe4c(Cpu *c);
void f_42cbebc(Cpu *c);
void f_42cbf9c(Cpu *c);
void f_42cbffc(Cpu *c);
void f_42cc39c(Cpu *c);
void f_42cc41c(Cpu *c);
void f_42cc54c(Cpu *c);
void f_42cc6cc(Cpu *c);
void f_42cc6dc(Cpu *c);
void f_42cc70c(Cpu *c);
void f_42cc75c(Cpu *c);
void f_42cc79c(Cpu *c);
void f_42cc8bc(Cpu *c);
void f_42cc8cc(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42ccaac(Cpu *c);
void f_42ccadc(Cpu *c);
void f_42ccb9c(Cpu *c);
void f_42ccc8c(Cpu *c);
void f_42ccd7c(Cpu *c);
void f_42ccfec(Cpu *c);
void f_42cd05c(Cpu *c);
void f_42cd19c(Cpu *c);
void f_42cd28c(Cpu *c);
void f_42cd2bc(Cpu *c);
void f_42cd41c(Cpu *c);
void f_42cd53c(Cpu *c);
void f_42cd56c(Cpu *c);
void f_42cd68c(Cpu *c);
void f_42cd6bc(Cpu *c);
void f_42cd73c(Cpu *c);
void f_42cda4c(Cpu *c);
void f_42cda8c(Cpu *c);
void f_42cdb1c(Cpu *c);
void f_42cdbdc(Cpu *c);
void f_42cdc0c(Cpu *c);
void f_42cddfc(Cpu *c);
void f_42cde8c(Cpu *c);
void f_42cdefc(Cpu *c);
void f_42cdf2c(Cpu *c);
void f_42cdffc(Cpu *c);
void f_42ce0bc(Cpu *c);
void f_42ce11c(Cpu *c);
void f_42ce32c(Cpu *c);
void f_42ce36c(Cpu *c);
void f_42ce38c(Cpu *c);
void f_42ce52c(Cpu *c);
void f_42ce5fc(Cpu *c);
void f_42ce60c(Cpu *c);
void f_408ab14(Cpu *c) {
    FN_ENTER(0x408ab14ull);
L_408ab14:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x5bf5u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0x5u);
    g_st32_u(c, 0xbf5u);
    g_csel(c, 0x823e8u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x408ab50ull; f_42bf2bc(c);
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x57d00u);
    c->x[8] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x10115u);
    c->x[8] = (uint64_t)(0ull | 0x100000000ull);
    g_st64_u(c, 0x47e8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x93e8u);
    g_ld64_u(c, 0xfe8u);
    c->x[9] = 0x4566834ull;
    g_ldp64_d(c, 0x1252au);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1114u);
    g_ld64_u(c, 0xbf4u);
    g_ld32_u(c, 0xfe0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408aba4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_408ac54; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x18100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408abb8ull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x202d1fu);
    if (COND_CS(c)) { goto L_408ac6c; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_408ac4c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_408ac54; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80bbfu);
    g_ldst_s(c, 0x1ec03bfu);
    c->x[30] = 0x408ac0cull; f_42cde8c(c);
    g_ldst_s(c, 0x1e81ba8u);
    g_ldst_s(c, 0x1ec13a9u);
    g_ldst_s(c, 0x1e80bbfu);
    g_ldst_s(c, 0x1ec03bfu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_408ac34; }
    c->x[30] = 0x408ac34ull; f_42cae8c(c);
L_408ac34:;
    g_ldst_s(c, 0x1ec13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408ac44; }
    g_ldst_s(c, 0x1e81ba0u);
    c->x[30] = 0x408ac44ull; f_42cae8c(c);
L_408ac44:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_408ac54;
L_408ac4c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_408ac54:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x5bf5u);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xe03ffu);
    return;
L_408ac6c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408ac84ull; f_42c293c(c);
    TAIL_CALL(f_408ac84(c));
}
void f_408ac84(Cpu *c) {
    FN_ENTER(0x408ac84ull);
L_408ac84:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0x5u);
    g_csel(c, 0x823e8u);
    g_st32_u(c, 0xbf4u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x408acb8ull; f_42bf2bc(c);
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x57d00u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x10114u);
    c->x[8] = (uint64_t)(0ull | 0x100000000ull);
    g_st64_u(c, 0x47e8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x93e8u);
    g_ld64_u(c, 0xfe8u);
    c->x[9] = 0x4566844ull;
    g_ldp64_d(c, 0x1252au);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1212au);
    g_ld64_u(c, 0xbf4u);
    g_ld32_u(c, 0xfe0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408ad08ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_408adb8; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x18100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408ad1cull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x202d1fu);
    if (COND_CS(c)) { goto L_408adcc; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_408adb0; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_408adb8; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3ffu);
    g_st8_u(c, 0x13ffu);
    c->x[30] = 0x408ad70ull; f_42cde8c(c);
    g_ld32_u(c, 0x3e8u);
    g_ld8_u(c, 0x13e9u);
    g_st32_u(c, 0x3ffu);
    g_st8_u(c, 0x13ffu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_408ad98; }
    c->x[30] = 0x408ad98ull; f_42cae8c(c);
L_408ad98:;
    g_ld8_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408ada8; }
    g_ld32_u(c, 0x3e0u);
    c->x[30] = 0x408ada8ull; f_42cae8c(c);
L_408ada8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_408adb8;
L_408adb0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_408adb8:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
L_408adcc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408ade4ull; f_42c293c(c);
    TAIL_CALL(f_408ade4(c));
}
void f_408ade4(Cpu *c) {
    FN_ENTER(0x408ade4ull);
L_408ade4:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0x5u);
    g_csel(c, 0x823e8u);
    g_st32_u(c, 0xbf4u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x408ae18ull; f_42bf2bc(c);
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x57d00u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x10114u);
    g_ld64_u(c, 0xfe8u);
    c->x[9] = 0x4566854ull;
    g_st64_u(c, 0x47ffu);
    g_ldp64_d(c, 0x1252au);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1212au);
    g_ld64_u(c, 0xbf4u);
    g_ld32_u(c, 0xfe0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408ae5cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_408aec4; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x18100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408ae70ull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x202d1fu);
    if (COND_CS(c)) { goto L_408aed8; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_408aebc; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_408aec4; }
    g_ld16_u(c, 0x2108u);
    g_st16_u(c, 0x268u);
    goto L_408aec4;
L_408aebc:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_408aec4:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
L_408aed8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408aef0ull; f_42c293c(c);
    TAIL_CALL(f_408aef0(c));
}
void f_408aef0(Cpu *c) {
    FN_ENTER(0x408aef0ull);
L_408aef0:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x5bf5u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    c->x[21] = (uint32_t)(0x5u);
    g_st32_u(c, 0xbf5u);
    g_csel(c, 0x823e8u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x408af2cull; f_42bf2bc(c);
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x57d00u);
    c->x[8] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x10115u);
    c->x[8] = (uint64_t)(0ull | 0x100000000ull);
    g_st64_u(c, 0x47e8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x93e8u);
    g_ld64_u(c, 0xfe8u);
    c->x[9] = 0x4566864ull;
    g_ldp64_d(c, 0x1252au);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1114u);
    g_ld64_u(c, 0xbf4u);
    g_ld32_u(c, 0xfe0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408af80ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_408b030; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x18100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408af94ull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x202d1fu);
    if (COND_CS(c)) { goto L_408b048; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_408b028; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_408b030; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80bbfu);
    g_ldst_s(c, 0x1ec03bfu);
    c->x[30] = 0x408afe8ull; f_42cde8c(c);
    g_ldst_s(c, 0x1e81ba8u);
    g_ldst_s(c, 0x1ec13a9u);
    g_ldst_s(c, 0x1e80bbfu);
    g_ldst_s(c, 0x1ec03bfu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_408b010; }
    c->x[30] = 0x408b010ull; f_42cae8c(c);
L_408b010:;
    g_ldst_s(c, 0x1ec13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408b020; }
    g_ldst_s(c, 0x1e81ba0u);
    c->x[30] = 0x408b020ull; f_42cae8c(c);
L_408b020:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_408b030;
L_408b028:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_408b030:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x5bf5u);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xe03ffu);
    return;
L_408b048:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408b060ull; f_42c293c(c);
    TAIL_CALL(f_408b060(c));
}
void f_408b060(Cpu *c) {
    FN_ENTER(0x408b060ull);
L_408b060:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_408b070(Cpu *c) {
    FN_ENTER(0x408b070ull);
L_408b070:;
    g_addi64(c, 0x8400u);
    return;
}
void f_408b078(Cpu *c) {
    FN_ENTER(0x408b078ull);
L_408b078:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8668u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408b13c; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4037u);
    g_addi64(c, 0x88278u);
    c->x[25] = (uint32_t)(0u | 0x1u);
L_408b0b8:;
    g_ldst_x(c, 0x5b5308u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_408b0fc; }
    if (((c->x[8] >> 1) & 1) == 0) { goto L_408b154; }
    g_ld32_u(c, 0x8268u);
    g_ld32_u(c, 0x6269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0xe69u);
    g_ldst_s(c, 0x1fc1ae0u);
    g_ldst_x(c, 0x732128u);
    g_ldst_s(c, 0x1fc0ae8u);
    g_ld8_u(c, 0x2e8u);
    g_st8_u(c, 0x2f9u);
    if ((uint32_t)c->x[8] == 0) { goto L_408b0f4; }
    c->x[30] = 0x408b0f4ull; f_42cae8c(c);
L_408b0f4:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    goto L_408b128;
L_408b0fc:;
    g_ld32_u(c, 0x5e68u);
    g_ld64_u(c, 0xe69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_ldst_x(c, 0x732128u);
    g_ldst_s(c, 0x1fc1ae0u);
    g_ldst_s(c, 0x1fc0ae8u);
    g_ld8_u(c, 0x2e8u);
    g_st8_u(c, 0x2f9u);
    if ((uint32_t)c->x[8] == 0) { goto L_408b124; }
    c->x[30] = 0x408b124ull; f_42cae8c(c);
L_408b124:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_408b128:;
    g_lds_u(c, 0x1808668u);
    g_addi64(c, 0x1294u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408b0b8; }
L_408b13c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_408b154:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408b16cull; f_42c293c(c);
    TAIL_CALL(f_408b16c(c));
}
void f_408b16c(Cpu *c) {
    FN_ENTER(0x408b16cull);
L_408b16c:;
    g_addsub_is(c, 0x8c3fu);
    if (COND_LS(c)) { goto L_408b17c; }
    g_ld32_u(c, 0x0u);
    return;
L_408b17c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408b19cull; f_42c293c(c);
    TAIL_CALL(f_408b19c(c));
}
void f_408b19c(Cpu *c) {
    FN_ENTER(0x408b19cull);
L_408b19c:;
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xc08u);
    g_ld64_u(c, 0x2au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addi64(c, 0x8109u);
    g_addsub_is(c, 0x97fu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x0ull;
    if (COND_GT(c)) { goto L_408b1cc; }
    g_ld32_u(c, 0x82au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408b234; }
L_408b1cc:;
    g_st64_u(c, 0x1009u);
    g_ld64_u(c, 0x2au);
    g_addi64(c, 0xc109u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    if ((uint32_t)c->x[11] == 0) { goto L_408b1f4; }
    g_st64_u(c, 0x1409u);
    g_mov64(c, 0x2au);
    g_addi64(c, 0x14109u);
    g_ldst_s(c, 0x4d94bu);
    goto L_408b1fc;
L_408b1f4:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_addi64(c, 0x402au);
L_408b1fc:;
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_408b210; }
    g_st64_u(c, 0x1809u);
    g_lds_u(c, 0x180014au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
L_408b210:;
    g_ld32_u(c, 0x82au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408b238; }
    g_st64_u(c, 0x1c09u);
    g_ld64_u(c, 0x42au);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffff00000000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[11] >> 30));
    goto L_408b23c;
L_408b234:;
    g_st64_u(c, 0x101fu);
L_408b238:;
    g_ld32_u(c, 0xc2au);
L_408b23c:;
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408b250; }
    g_st64_u(c, 0x2009u);
    g_lds_u(c, 0x1800c2au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 3));
L_408b250:;
    g_ld64_u(c, 0x82au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408b26c; }
    g_st64_u(c, 0x2409u);
    g_ld64_u(c, 0x82au);
    c->x[11] = (uint32_t)(0u | 0xcu);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[11]));
L_408b26c:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408b288; }
    g_st64_u(c, 0x2809u);
    g_lds_u(c, 0x180142au);
    c->x[11] = (uint32_t)(0u | 0xcu);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10] * c->x[11]);
L_408b288:;
    g_ld32_u(c, 0x182au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408b2a4; }
    g_st64_u(c, 0x2c09u);
    g_lds_u(c, 0x180182au);
    c->x[11] = (uint32_t)(0u | 0xcu);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10] * c->x[11]);
L_408b2a4:;
    g_ld64_u(c, 0x102au);
    if (c->x[10] == 0) { goto L_408b2b8; }
    g_st64_u(c, 0x3009u);
    g_ld64_u(c, 0x102au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
L_408b2b8:;
    g_ld32_u(c, 0x282au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408b2d0; }
    g_st64_u(c, 0x3409u);
    g_lds_u(c, 0x180282au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 3));
L_408b2d0:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_ld64_u(c, 0x409u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_408b2e8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_408b2e8:;
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_408b2f4(Cpu *c) {
    FN_ENTER(0x408b2f4ull);
L_408b2f4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x15041u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x408b314ull; f_42c650c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_408b344; }
    g_ld32_u(c, 0x2e68u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_408b4a8; }
    c->x[9] = 0x4566874ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x408b338u: goto L_408b338; case 0x408b34cu: goto L_408b34c; case 0x408b360u: goto L_408b360; case 0x408b370u: goto L_408b370; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_408b338:;
    g_ld32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_408b38c; }
    goto L_408b4bc;
L_408b344:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_408b49c;
L_408b34c:;
    g_ld32_u(c, 0x2a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_408b4bc; }
    c->x[8] = (uint32_t)(0u | 0x800u);
    goto L_408b38c;
L_408b360:;
    g_ld32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_408b4bc; }
    c->x[8] = (uint32_t)(0u | 0x400u);
    goto L_408b38c;
L_408b370:;
    g_ld32_u(c, 0x2a68u);
    g_addsub_is(c, 0x1c91fu);
    if (COND_GE(c)) { goto L_408b4bc; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 22) & 0xfffffc00u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x800u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x67d28u);
L_408b38c:;
    g_ld64_u(c, 0xe89u);
    g_st32_u(c, 0x13fu);
    g_ld64_u(c, 0xe89u);
    g_ld32_u(c, 0x12bu);
    g_ld32_u(c, 0xe6au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xfff0ffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[10] << 16));
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0xe89u);
    g_ld32_u(c, 0x12bu);
    g_ld32_u(c, 0x126au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xff0fffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[10] << 20));
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0xe89u);
    g_ld32_u(c, 0x12bu);
    g_ld32_u(c, 0x166au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xf0ffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[10] << 24));
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0xe89u);
    g_ld32_u(c, 0x1a6au);
    g_ld32_u(c, 0x12bu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xfffffffu) | (ROR32((uint32_t)c->x[10], 4) & 0xf0000000u)) & 0xffffffffu));
    g_st32_u(c, 0x12bu);
    g_ld64_u(c, 0xe89u);
    g_st32_u(c, 0x53fu);
    g_ld64_u(c, 0xe8au);
    g_ld64_u(c, 0x1269u);
    g_ld32_u(c, 0x54bu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xfffffc00u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x549u);
    g_ld64_u(c, 0xe89u);
    g_ld32_u(c, 0x52au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffc3ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x528u);
    g_ldp64_d(c, 0x75148u);
    g_ld32_u(c, 0x509u);
    if (c->x[10] == 0) { goto L_408b490; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x80000000u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x1288u);
    g_st32_u(c, 0x11fu);
    g_ld64_u(c, 0x1288u);
    g_ld32_u(c, 0x10au);
    g_ld8_u(c, 0x269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffeu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x1288u);
    g_ld32_u(c, 0x10au);
    g_ld32_u(c, 0x669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffffe1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[9] << 1));
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x1288u);
    g_ld32_u(c, 0x10au);
    g_ld32_u(c, 0xa69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffe1fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[9] << 5));
    g_st32_u(c, 0x109u);
    goto L_408b498;
L_408b490:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_st32_u(c, 0x509u);
L_408b498:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_408b49c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_408b4a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408b4bcull; f_42bd54c(c);
L_408b4bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408b4d4ull; f_42c293c(c);
    TAIL_CALL(f_408b4d4(c));
}
void f_408b4d4(Cpu *c) {
    FN_ENTER(0x408b4d4ull);
L_408b4d4:;
    g_stp64_d(c, 0x10062u);
    g_ld16_u(c, 0x448u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_st32_u(c, 0xc28u);
    g_ld32_u(c, 0x48u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfu);
    g_st32_u(c, 0x1028u);
    g_ld8_u(c, 0xc48u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_st32_u(c, 0x1428u);
    g_ld32_u(c, 0x48u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfu);
    g_st32_u(c, 0x1828u);
    g_ld32_u(c, 0x448u);
    c->x[8] = (uint64_t)(c->x[8] & 0x3ffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_st64_u(c, 0x1028u);
    g_ld32_u(c, 0x448u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 10) & 0xfu);
    g_st32_u(c, 0x2828u);
    g_ld32_u(c, 0x448u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 10) & 0xfu);
    g_addsub_is(c, 0x4928u);
    if (COND_EQ(c)) { goto L_408b548; }
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_408b558; }
    if ((uint32_t)c->x[9] != 0) { goto L_408b564; }
    g_st64_u(c, 0x143fu);
    goto L_408b56c;
L_408b548:;
    c->x[8] = (uint64_t)(0ull | 0x200000002ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x1ull);
    g_st64_u(c, 0x1428u);
    goto L_408b56c;
L_408b558:;
    c->x[8] = (uint64_t)(0ull | 0x100000000ull);
    g_st64_u(c, 0x1428u);
    goto L_408b56c;
L_408b564:;
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x150528u);
L_408b56c:;
    g_ld32_u(c, 0x448u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_408b584; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x3fu);
    g_stp32_d(c, 0x3051fu);
    TAIL_CALL(f_42c650c(c));
L_408b584:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x909u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_st8_u(c, 0x29u);
    g_ld32_u(c, 0x909u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 1) & 0xfu);
    g_st32_u(c, 0x429u);
    g_ld32_u(c, 0x908u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 5) & 0xfu);
    g_st32_u(c, 0x828u);
    TAIL_CALL(f_42c650c(c));
}
void f_408b5b0(Cpu *c) {
    FN_ENTER(0x408b5b0ull);
L_408b5b0:;
    g_ld64_u(c, 0xc08u);
    g_st16_u(c, 0x101u);
    return;
}
void f_408b5bc(Cpu *c) {
    FN_ENTER(0x408b5bcull);
L_408b5bc:;
    g_ld64_u(c, 0xc08u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_408b5c8(Cpu *c) {
    FN_ENTER(0x408b5c8ull);
L_408b5c8:;
    g_ld64_u(c, 0x1408u);
    g_st64_u(c, 0x101u);
    return;
}
void f_408b5d4(Cpu *c) {
    FN_ENTER(0x408b5d4ull);
L_408b5d4:;
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_408b5e0(Cpu *c) {
    FN_ENTER(0x408b5e0ull);
L_408b5e0:;
    g_ld64_u(c, 0x1808u);
    g_ldst_x(c, 0x710502u);
    return;
}
void f_408b5ec(Cpu *c) {
    FN_ENTER(0x408b5ecull);
L_408b5ec:;
    g_ld64_u(c, 0x1808u);
    g_ldst_x(c, 0x730500u);
    return;
}
void f_408b5f8(Cpu *c) {
    FN_ENTER(0x408b5f8ull);
L_408b5f8:;
    g_ld64_u(c, 0x1c08u);
    g_ldst_x(c, 0x710502u);
    return;
}
void f_408b604(Cpu *c) {
    FN_ENTER(0x408b604ull);
L_408b604:;
    g_ld64_u(c, 0x1c08u);
    g_ldst_x(c, 0x730500u);
    return;
}
void f_408b610(Cpu *c) {
    FN_ENTER(0x408b610ull);
L_408b610:;
    g_ld64_u(c, 0x2008u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[1], 31) & 0xfffffffeu);
    c->x[10] = (uint64_t)(ROR64(c->x[2], 20) & 0xfffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xf000u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    c->x[9] = (uint32_t)(0xe3fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(ROR64(c->x[2], 30) & 0x3ffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1c0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffffu) | (ROR32((uint32_t)c->x[3], 16) & 0xffff0000u)) & 0xffffffffu));
    g_stp32_d(c, 0x12049u);
    return;
}
void f_408b648(Cpu *c) {
    FN_ENTER(0x408b648ull);
L_408b648:;
    g_ld64_u(c, 0x2008u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[1], 31) & 0xfffffffeu);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    g_ldp32_d(c, 0x12009u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 12) & 0xfu);
    c->x[0] = (uint64_t)((c->x[0] & 0xfffffff000000000ull) | (((c->x[0] & 0xfffffff0ffffffffull) | (ROR64(c->x[8], 32) & 0xf00000000ull)) & 0xfffffffffull));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x7u);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffff8000000000ull) | (((c->x[0] & 0xffffff8fffffffffull) | (ROR64(c->x[10], 28) & 0x7000000000ull)) & 0x7fffffffffull));
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    return;
}
void f_408b670(Cpu *c) {
    FN_ENTER(0x408b670ull);
L_408b670:;
    g_ld64_u(c, 0x2008u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[1], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1b2508u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    return;
}
void f_408b684(Cpu *c) {
    FN_ENTER(0x408b684ull);
L_408b684:;
    g_ld64_u(c, 0x2409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + ((uint32_t)c->x[1] << 1));
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[10] << 2));
    c->x[8] = (uint32_t)(0xff0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xffe3u);
    c->x[11] = (uint64_t)(ROR64(c->x[2], 4) & 0xfffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xf0000000u);
    c->x[12] = (uint64_t)(ROR64(c->x[2], 34) & 0x3fffffffull);
    c->x[13] = (uint64_t)(ROR64(c->x[3], 8) & 0xffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x1cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[8]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xff000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[12]);
    g_ld32_u(c, 0x92au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffe0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[13]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_stp32_d(c, 0x12443u);
    g_st32_u(c, 0x928u);
    return;
}
void f_408b6d8(Cpu *c) {
    FN_ENTER(0x408b6d8ull);
L_408b6d8:;
    g_ld64_u(c, 0x2409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + ((uint32_t)c->x[1] << 1));
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[10] << 2));
    g_ldp32_d(c, 0x1256au);
    g_ld32_u(c, 0x929u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfu);
    c->x[11] = (uint64_t)((c->x[11] & 0xfffffff000000000ull) | (((c->x[11] & 0xfffffff0ffffffffull) | (ROR64(c->x[12], 32) & 0xf00000000ull)) & 0xfffffffffull));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x7u);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xfu);
    c->x[10] = (uint64_t)((c->x[10] & 0xfffffff000000000ull) | (((c->x[10] & 0xfffffff0ffffffffull) | (ROR64(c->x[14], 32) & 0xf00000000ull)) & 0xfffffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    g_st32_u(c, 0x1109u);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffff8000000000ull) | (((c->x[11] & 0xffffff8fffffffffull) | (ROR64(c->x[13], 28) & 0x7000000000ull)) & 0x7fffffffffull));
    g_stp64_d(c, 0x1214bu);
    return;
}
void f_408b714(Cpu *c) {
    FN_ENTER(0x408b714ull);
L_408b714:;
    g_ld64_u(c, 0x2809u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + ((uint32_t)c->x[1] << 1));
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[10] << 2));
    c->x[8] = (uint32_t)(0xff0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xffe3u);
    c->x[11] = (uint64_t)(ROR64(c->x[2], 4) & 0xfffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xf0000000u);
    c->x[12] = (uint64_t)(ROR64(c->x[2], 34) & 0x3fffffffull);
    c->x[13] = (uint64_t)(ROR64(c->x[3], 8) & 0xffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x1cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[8]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xff000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[12]);
    g_ld32_u(c, 0x92au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffe0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[13]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_stp32_d(c, 0x12443u);
    g_st32_u(c, 0x928u);
    return;
}
void f_408b768(Cpu *c) {
    FN_ENTER(0x408b768ull);
L_408b768:;
    g_ld64_u(c, 0x2809u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + ((uint32_t)c->x[1] << 1));
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[10] << 2));
    g_ldp32_d(c, 0x1256au);
    g_ld32_u(c, 0x929u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfu);
    c->x[11] = (uint64_t)((c->x[11] & 0xfffffff000000000ull) | (((c->x[11] & 0xfffffff0ffffffffull) | (ROR64(c->x[12], 32) & 0xf00000000ull)) & 0xfffffffffull));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x7u);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xfu);
    c->x[10] = (uint64_t)((c->x[10] & 0xfffffff000000000ull) | (((c->x[10] & 0xfffffff0ffffffffull) | (ROR64(c->x[14], 32) & 0xf00000000ull)) & 0xfffffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    g_st32_u(c, 0x1109u);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffff8000000000ull) | (((c->x[11] & 0xffffff8fffffffffull) | (ROR64(c->x[13], 28) & 0x7000000000ull)) & 0x7fffffffffull));
    g_stp64_d(c, 0x1214bu);
    return;
}
void f_408b7a4(Cpu *c) {
    FN_ENTER(0x408b7a4ull);
L_408b7a4:;
    g_ld64_u(c, 0x2c09u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + ((uint32_t)c->x[1] << 1));
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[10] << 2));
    c->x[8] = (uint32_t)(0xff0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xffe3u);
    c->x[11] = (uint64_t)(ROR64(c->x[2], 4) & 0xfffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xf0000000u);
    c->x[12] = (uint64_t)(ROR64(c->x[2], 34) & 0x3fffffffull);
    c->x[13] = (uint64_t)(ROR64(c->x[3], 8) & 0xffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x1cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[8]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xff000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[12]);
    g_ld32_u(c, 0x92au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffe0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[13]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_stp32_d(c, 0x12443u);
    g_st32_u(c, 0x928u);
    return;
}
void f_408b7f8(Cpu *c) {
    FN_ENTER(0x408b7f8ull);
L_408b7f8:;
    g_ld64_u(c, 0x2c09u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + ((uint32_t)c->x[1] << 1));
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[10] << 2));
    g_ldp32_d(c, 0x1256au);
    g_ld32_u(c, 0x929u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfu);
    c->x[11] = (uint64_t)((c->x[11] & 0xfffffff000000000ull) | (((c->x[11] & 0xfffffff0ffffffffull) | (ROR64(c->x[12], 32) & 0xf00000000ull)) & 0xfffffffffull));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x7u);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xfu);
    c->x[10] = (uint64_t)((c->x[10] & 0xfffffff000000000ull) | (((c->x[10] & 0xfffffff0ffffffffull) | (ROR64(c->x[14], 32) & 0xf00000000ull)) & 0xfffffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    g_st32_u(c, 0x1109u);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffff8000000000ull) | (((c->x[11] & 0xffffff8fffffffffull) | (ROR64(c->x[13], 28) & 0x7000000000ull)) & 0x7fffffffffull));
    g_stp64_d(c, 0x1214bu);
    return;
}
void f_408b834(Cpu *c) {
    FN_ENTER(0x408b834ull);
L_408b834:;
    g_ld64_u(c, 0x3000u);
    return;
}
void f_408b83c(Cpu *c) {
    FN_ENTER(0x408b83cull);
L_408b83c:;
    g_ld64_u(c, 0x3408u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[1], 31) & 0xfffffffeu);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[2], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffffu) | (ROR32((uint32_t)c->x[3], 16) & 0xffff0000u)) & 0xffffffffu));
    g_stp32_d(c, 0x12122u);
    return;
}
void f_408b858(Cpu *c) {
    FN_ENTER(0x408b858ull);
L_408b858:;
    g_ld64_u(c, 0x3408u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[1], 31) & 0xfffffffeu);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    g_ldp32_d(c, 0x12100u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffff8000000000ull) | (((c->x[0] & 0xffffff80ffffffffull) | (ROR64(c->x[9], 32) & 0x7f00000000ull)) & 0x7fffffffffull));
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    return;
}
void f_408b878(Cpu *c) {
    FN_ENTER(0x408b878ull);
L_408b878:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bdce0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x408b8a8ull; f_42c0b0c(c);
    g_ld64_r(c, 8, 0x46bed40u);
    g_addi64(c, 0x98274u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xa8108u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x14d09u);
    c->x[30] = 0x408b8d0ull; f_42cd41c(c);
    g_addi64(c, 0x100275u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408b8e4ull; f_42cd41c(c);
    g_addi64(c, 0x168260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408b8f4ull; f_42c212c(c);
    g_addi64(c, 0x188268u);
    g_addi64(c, 0x198260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x634d08u);
    c->x[30] = 0x408b90cull; f_42c212c(c);
    g_addi64(c, 0x68276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x408b918ull; f_42c552c(c);
    g_addi64(c, 0xc0277u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408b928ull; f_42c67ec(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x408b934ull; f_42c5b4c(c);
    g_addi64(c, 0x128274u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x408b944ull; f_42c67ec(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408b950ull; f_42c5b4c(c);
    g_addi64(c, 0x1b8260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42c552c(c));
}
void f_408b968(Cpu *c) {
    FN_ENTER(0x408b968ull);
L_408b968:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bed40u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xca76u);
    g_addi64(c, 0x188275u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xa8108u);
    g_stp64_d(c, 0x14d09u);
    goto L_408b9a0;
L_408b99c:;
    g_ld64_u(c, 0x6d6u);
L_408b9a0:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_408b9dc; }
    g_addi64(c, 0x406d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408b9b4ull; f_42be29c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408b9bcull; f_42cac9c(c);
    g_ld8_u(c, 0x86c8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_408b99c; }
    g_addi64(c, 0x182c0u);
    c->x[30] = 0x408b9ccull; f_42bf5cc(c);
    c->x[30] = 0x408b9d0ull; f_42c79fc(c);
    g_ld32_u(c, 0x16c0u);
    c->x[30] = 0x408b9d8ull; f_42c4fcc(c);
    __asm__ volatile("" ::: "memory"); goto L_408b99c;
L_408b9dc:;
    g_addi64(c, 0x128274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408b9e8ull; f_42be29c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408b9f0ull; f_42cac9c(c);
    g_addi64(c, 0xc0274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408b9fcull; f_42be29c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408ba04ull; f_42cac9c(c);
    g_addi64(c, 0x68274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408ba10ull; f_42c493c(c);
    g_addi64(c, 0x1b8260u);
    c->x[30] = 0x408ba18ull; f_42ce52c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408ba20ull; f_42ce52c(c);
    g_addi64(c, 0x198260u);
    c->x[30] = 0x408ba28ull; f_42c4cbc(c);
    g_addi64(c, 0x168260u);
    c->x[30] = 0x408ba30ull; f_42c4cbc(c);
    g_addi64(c, 0x100260u);
    c->x[30] = 0x408ba38ull; f_42cbebc(c);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x408ba40ull; f_42cbebc(c);
    g_ld64_r(c, 8, 0x46be650u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x30260u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x408ba58ull; f_42ca21c(c);
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_408ba6c(Cpu *c) {
    FN_ENTER(0x408ba6cull);
L_408ba6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[1] = (uint64_t)(c->x[2] & 0xffffffffull);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5662u);
    c->x[30] = 0x408ba90ull; f_42bc71c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408ba9cull; f_42c73fc(c);
    g_addi64(c, 0x68280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x408baa8ull; f_42c5b4c(c);
    g_ldst_s(c, 0x40de69u);
    g_ld64_u(c, 0xc68au);
    g_addi64(c, 0x188288u);
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0xc688u);
    g_st64_u(c, 0x513u);
    g_st64_u(c, 0xc689u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_408bad4(Cpu *c) {
    FN_ENTER(0x408bad4ull);
L_408bad4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[3] = (uint64_t)(c->x[2] & 0xffffffffull);
    g_addi64(c, 0x3e2u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x408baf0ull; f_42cb4fc(c);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_408bb04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408bb04u);
L_408bb04:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_408bb10(Cpu *c) {
    FN_ENTER(0x408bb10ull);
L_408bb10:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x408bb40u);
    g_mov64(c, 0x14u);
    g_st8_u(c, 0x1869fu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_r(c, 9, 0x46bdf10u);
    g_ld64_r(c, 10, 0x46bdfc0u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd29u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] == 0) { goto L_408bb94; }
    g_st64_u(c, 0x2dfu);
    g_ld64_u(c, 0x6c9u);
    g_ld64_u(c, 0x3680u);
    g_stp64_d(c, 0x1b5128u);
    if (c->x[0] == 0) { goto L_408bb98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408bb90u);
    goto L_408bb98;
L_408bb94:;
    g_st32_u(c, 0x5297u);
L_408bb98:;
    c->x[1] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x5695u);
    c->x[30] = 0x408bba8ull; f_42bc71c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408bbb4ull; f_42c73fc(c);
    g_addi64(c, 0x68260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408bbc0ull; f_42c5b4c(c);
    g_ldst_s(c, 0x40de89u);
    g_ld64_u(c, 0xc66au);
    g_addi64(c, 0x188268u);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0xc668u);
    g_st64_u(c, 0x514u);
    g_st64_u(c, 0xc669u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_408bbf4(Cpu *c) {
    FN_ENTER(0x408bbf4ull);
L_408bbf4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x68u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x104u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x408bc20ull; f_42c0bfc(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_408bc38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408bc38u);
L_408bc38:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_408bc4c(Cpu *c) {
    FN_ENTER(0x408bc4cull);
L_408bc4c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x97u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x408bc78ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2e2u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x408bc8cull; f_42bf3fc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408bc9c; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x408bc98ull; f_42c79fc(c);
    goto L_408bd60;
L_408bc9c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x408bcacu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x58280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x408bcbcull; f_42ce32c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18688u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_r(c, 9, 0x46bdf10u);
    g_ld64_r(c, 10, 0x46bdfc0u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd29u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] == 0) { goto L_408bd10; }
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0x6a9u);
    g_ld64_u(c, 0x3680u);
    g_stp64_d(c, 0x1b5128u);
    if (c->x[0] == 0) { goto L_408bd14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408bd0cu);
    goto L_408bd14;
L_408bd10:;
    g_st32_u(c, 0x5296u);
L_408bd14:;
    g_ld32_u(c, 0xbe1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x5681u);
    c->x[30] = 0x408bd24ull; f_42bc71c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408bd30ull; f_42c73fc(c);
    g_addi64(c, 0x68260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408bd3cull; f_42c5b4c(c);
    g_ldst_s(c, 0x40de89u);
    g_ld64_u(c, 0xc66au);
    g_addi64(c, 0x188268u);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0xc668u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x514u);
    g_st64_u(c, 0xc669u);
L_408bd60:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_408bd78(Cpu *c) {
    FN_ENTER(0x408bd78ull);
L_408bd78:;
    g_addi64(c, 0x98000u);
    TAIL_CALL(f_42c02cc(c));
}
void f_408bd80(Cpu *c) {
    FN_ENTER(0x408bd80ull);
L_408bd80:;
    g_addi64(c, 0x98000u);
    TAIL_CALL(f_42cd56c(c));
}
void f_408bd88(Cpu *c) {
    FN_ENTER(0x408bd88ull);
L_408bd88:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x168313u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408bdb0ull; f_42c54ec(c);
    g_addi64(c, 0x198314u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408bdbcull; f_42c54ec(c);
    g_addi64(c, 0x68315u);
    g_addi64(c, 0x1b8316u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x408bdd0ull; f_42cbc3c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408bdd8ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408bde0ull; f_42c0b3c(c);
    g_mov64(c, 0x17u);
    g_addi64(c, 0xc0319u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_EQ(c)) { goto L_408be38; }
    g_addi64(c, 0x12831au);
    g_addi64(c, 0x100318u);
L_408bdf8:;
    g_addsub_rs(c, 0x1eaffu);
    if (COND_NE(c)) { goto L_408be40; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x408be08ull; f_42c02cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408be10ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x408be1cull; f_42cbc3c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408be24ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408be2cull; f_42c0b3c(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_408bdf8; }
L_408be38:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_408be48;
L_408be40:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x408be48ull; f_42be29c(c);
L_408be48:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x408be50ull; f_42bd2ec(c);
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_408be6c(Cpu *c) {
    FN_ENTER(0x408be6cull);
L_408be6c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x408be88ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408be94ull; f_42c89bc(c);
    g_addsub_is(c, 0x2c1fu);
    if (COND_NE(c)) { goto L_408bee4; }
    g_ld8_u(c, 0x1a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_408bee4; }
    g_ldp64_d(c, 0x174ca4u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x408bebcull; f_42bdfbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408bec8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408bed4;
L_408bec8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a268u);
L_408bed4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_408bee4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408befcull; f_42c293c(c);
    TAIL_CALL(f_408befc(c));
}
void f_408befc(Cpu *c) {
    FN_ENTER(0x408befcull);
L_408befc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x408bf24ull; f_42c89bc(c);
    g_addsub_is(c, 0x2c1fu);
    if (COND_NE(c)) { goto L_408bf74; }
    g_ld8_u(c, 0x1a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_408bf74; }
    g_ldp64_d(c, 0x174ca4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x408bf4cull; f_42bdfbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408bf58; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408bf64;
L_408bf58:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a268u);
L_408bf64:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_408bf74:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408bf8cull; f_42c293c(c);
    TAIL_CALL(f_408bf8c(c));
}
void f_408bf8c(Cpu *c) {
    FN_ENTER(0x408bf8cull);
L_408bf8c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x408bfa8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408bfb4ull; f_42c89bc(c);
    g_addsub_is(c, 0x2c1fu);
    if (COND_NE(c)) { goto L_408c020; }
    g_ld8_u(c, 0x1a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_408bff0; }
    g_ldp64_d(c, 0x174ca4u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x408bfdcull; f_42bdfbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408bfe8; }
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408c00c;
L_408bfe8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a268u);
L_408bff0:;
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x408c004ull; f_42bf49c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x803e8u);
L_408c00c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_408c020:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408c038ull; f_42c293c(c);
    TAIL_CALL(f_408c038(c));
}
void f_408c038(Cpu *c) {
    FN_ENTER(0x408c038ull);
L_408c038:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x408c060ull; f_42c89bc(c);
    g_addsub_is(c, 0x2c1fu);
    if (COND_NE(c)) { goto L_408c0cc; }
    g_ld8_u(c, 0x1a2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_408c09c; }
    g_ldp64_d(c, 0x1754a4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x408c088ull; f_42bdfbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408c094; }
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408c0b8;
L_408c094:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a2a8u);
L_408c09c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x408c0b0ull; f_42bf49c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x803e8u);
L_408c0b8:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_408c0cc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408c0e4ull; f_42c293c(c);
    TAIL_CALL(f_408c0e4(c));
}
void f_408c0e4(Cpu *c) {
    FN_ENTER(0x408c0e4ull);
L_408c0e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408c104ull; f_42c89bc(c);
    g_addsub_is(c, 0x2c1fu);
    if (COND_NE(c)) { goto L_408c168; }
    c->x[30] = 0x408c110ull; f_42bf2bc(c);
    g_ld8_u(c, 0x1a268u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_408c180; }
    g_ldp64_d(c, 0x1d4c41u);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
L_408c128:;
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x408c13cull; f_42bf49c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408c1a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408c1dc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x32bu);
    g_addsub_is(c, 0x1093fu);
    if (COND_LS(c)) { goto L_408c168; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x321u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_408c1dc; }
L_408c168:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408c180ull; f_42c293c(c);
L_408c180:;
    g_ldp64_d(c, 0x174ca4u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x408c198ull; f_42bdfbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408c1cc; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408c1dc;
L_408c1a4:;
    g_ld64_u(c, 0x3a61u);
    if (c->x[1] == 0) { goto L_408c1d8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x408c1c0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3a7fu);
    goto L_408c1dc;
L_408c1cc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a268u);
    __asm__ volatile("" ::: "memory"); goto L_408c128;
L_408c1d8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_408c1dc:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408c1f0(Cpu *c) {
    FN_ENTER(0x408c1f0ull);
L_408c1f0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408c214ull; f_42c89bc(c);
    g_addsub_is(c, 0x2c1fu);
    if (COND_NE(c)) { goto L_408c34c; }
    c->x[30] = 0x408c220ull; f_42bf2bc(c);
    g_ld8_u(c, 0x1a268u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_408c284; }
    g_ldp64_d(c, 0x1d4c41u);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
L_408c238:;
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x408c24cull; f_42bf49c(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_408c2a8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408c334; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x32bu);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_408c318; }
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x408c278ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_408c34c; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_408c334;
L_408c284:;
    g_ldp64_d(c, 0x174ca4u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x408c29cull; f_42bdfbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408c2d0; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408c334;
L_408c2a8:;
    g_ld64_u(c, 0x3a61u);
    if (c->x[1] == 0) { goto L_408c330; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x408c2c4u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3a7fu);
    goto L_408c334;
L_408c2d0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x408c2f0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x408c2f8ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_408c34c; }
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[23] = (uint32_t)(0u | 0x100u);
    hle_memcpy(c);
    g_stp64_d(c, 0x1d4ef6u);
    __asm__ volatile("" ::: "memory"); goto L_408c238;
L_408c318:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x321u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_408c334; }
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x408c32cull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_408c34c; }
L_408c330:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_408c334:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_408c34c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408c364ull; f_42c293c(c);
    TAIL_CALL(f_408c364(c));
}
void f_408c364(Cpu *c) {
    FN_ENTER(0x408c364ull);
L_408c364:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408c38cull; f_42c89bc(c);
    g_addsub_is(c, 0x4c1fu);
    if (COND_NE(c)) { goto L_408c4ac; }
    g_ld64_u(c, 0x3680u);
    g_ld64_r(c, 8, 0x46bdf10u);
    g_ld64_r(c, 9, 0x46bdfc0u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    if (c->x[8] == 0) { goto L_408c430; }
    g_ld32_u(c, 0x5696u);
    g_st64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_408c3d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x408c3d4u);
L_408c3d4:;
    g_ld64_u(c, 0x3a88u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x408c3f0u);
    g_mov64(c, 0x17u);
    c->x[21] = (uint32_t)(0xcc0bu);
    if (c->x[23] == 0) { goto L_408c454; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x408c40cull; f_42bed0c(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_408c450; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x408c428u);
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_408c454;
L_408c430:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_ld32_u(c, 0x5281u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x408c448u);
    g_mov64(c, 0x15u);
    goto L_408c468;
L_408c450:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_408c454:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_408c468; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408c468u);
L_408c468:;
    g_addi64(c, 0x198276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x408c474ull; f_42c54ec(c);
    g_addi64(c, 0x1b8260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408c480ull; f_42c5b4c(c);
    g_addi64(c, 0x100260u);
    c->x[30] = 0x408c488ull; f_42cd56c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x408c490ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_408c4ac:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408c4c4ull; f_42c293c(c);
    TAIL_CALL(f_408c4c4(c));
}
void f_408c4c4(Cpu *c) {
    FN_ENTER(0x408c4c4ull);
L_408c4c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408c4e8ull; f_42c73fc(c);
    g_addi64(c, 0x198295u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x1a27fu);
    g_st64_u(c, 0x3a7fu);
    c->x[30] = 0x408c4fcull; f_42c54ec(c);
    g_addi64(c, 0x1b8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x408c508ull; f_42c5b4c(c);
    g_addi64(c, 0x100280u);
    c->x[30] = 0x408c510ull; f_42cd56c(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_408c524(Cpu *c) {
    FN_ENTER(0x408c524ull);
L_408c524:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408c540ull; f_42c89bc(c);
    g_addsub_is(c, 0x4c1fu);
    if (COND_EQ(c)) { goto L_408c560; }
    g_addsub_is(c, 0x2c1fu);
    if (COND_NE(c)) { goto L_408c57c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x408c55cull; f_42c235c(c);
    goto L_408c56c;
L_408c560:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x408c56cull; f_42cc6cc(c);
L_408c56c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_408c57c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408c594ull; f_42c293c(c);
    TAIL_CALL(f_408c594(c));
}
void f_408c594(Cpu *c) {
    FN_ENTER(0x408c594ull);
L_408c594:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x408c5acull; f_42c148c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_408c5dc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x408c5bcull; f_42c89bc(c);
    g_addsub_is(c, 0x4c1fu);
    if (COND_EQ(c)) { goto L_408c5e4; }
    g_addsub_is(c, 0x2c1fu);
    if (COND_NE(c)) { goto L_408c60c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408c5d8ull; f_42c235c(c);
    goto L_408c5f0;
L_408c5dc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_408c5fc;
L_408c5e4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408c5f0ull; f_42cc6cc(c);
L_408c5f0:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408c624; }
    c->x[0] = (uint32_t)(0u | 0x1u);
L_408c5fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_408c60c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408c624ull; f_42c293c(c);
L_408c624:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408c644ull; f_42c0c6c(c);
    TAIL_CALL(f_408c644(c));
}
void f_408c644(Cpu *c) {
    FN_ENTER(0x408c644ull);
L_408c644:;
    TAIL_CALL(f_42ca00c(c));
}
void f_408c648(Cpu *c) {
    FN_ENTER(0x408c648ull);
L_408c648:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
L_408c658:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x408c660ull; f_42ca00c(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_408c658; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_408c670(Cpu *c) {
    FN_ENTER(0x408c670ull);
L_408c670:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408c690ull; f_42c89bc(c);
    g_addi64(c, 0x198295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408c69cull; f_42c54ec(c);
    g_addi64(c, 0x1b8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x408c6a8ull; f_42c5b4c(c);
    g_addi64(c, 0x100280u);
    c->x[30] = 0x408c6b0ull; f_42cd56c(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_408c6c4(Cpu *c) {
    FN_ENTER(0x408c6c4ull);
L_408c6c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_408c6f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408c6f0u);
L_408c6f0:;
    g_st64_u(c, 0x2a7fu);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x174c62u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x408c70cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1902u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_408c728(Cpu *c) {
    FN_ENTER(0x408c728ull);
L_408c728:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2502u);
    TAIL_CALL(rt_br(c, 2));
}
void f_408c734(Cpu *c) {
    FN_ENTER(0x408c734ull);
L_408c734:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x408c758u);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_408c79c; }
    g_ldp64_d(c, 0x15528u);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0x2660u);
    g_stp64_d(c, 0x134d28u);
    if (c->x[0] == 0) { goto L_408c780; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408c780u);
L_408c780:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x60261u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x408c798u);
    g_st64_u(c, 0x2e60u);
L_408c79c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408c7b0(Cpu *c) {
    FN_ENTER(0x408c7b0ull);
L_408c7b0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3fu);
    return;
}
void f_408c7bc(Cpu *c) {
    FN_ENTER(0x408c7bcull);
L_408c7bc:;
    return;
}
void f_408c7c0(Cpu *c) {
    FN_ENTER(0x408c7c0ull);
L_408c7c0:;
    return;
}
void f_408c7c4(Cpu *c) {
    FN_ENTER(0x408c7c4ull);
L_408c7c4:;
    return;
}
void f_408c7c8(Cpu *c) {
    FN_ENTER(0x408c7c8ull);
L_408c7c8:;
    return;
}
void f_408c7cc(Cpu *c) {
    FN_ENTER(0x408c7ccull);
L_408c7cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x4400u);
    c->x[30] = 0x408c7dcull; f_42c907c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408c7e8(Cpu *c) {
    FN_ENTER(0x408c7e8ull);
L_408c7e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[1] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408c810ull; f_42c11ac(c);
    g_st8_u(c, 0x1029fu);
    g_st32_u(c, 0x4693u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x408c82cu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408c840(Cpu *c) {
    FN_ENTER(0x408c840ull);
L_408c840:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[1] = (uint64_t)(c->x[2] & 0xffffffffull);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x408c868ull; f_42cbffc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408c874; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408c8a4;
L_408c874:;
    g_ld32_u(c, 0xbf5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x408c884ull; f_42c11ac(c);
    g_st8_u(c, 0x1027fu);
    g_st32_u(c, 0x4675u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x408c8a0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_408c8a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408c8b4(Cpu *c) {
    FN_ENTER(0x408c8b4ull);
L_408c8b4:;
    g_addi64(c, 0x1007ffu);
    g_st64_u(c, 0x5bf9u);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x707b8u);
    if (c->x[23] == 0) { goto L_408c968; }
    c->x[25] = (uint64_t)(0ull | 0x200000002ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x1ull);
L_408c8f4:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x707a3u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_stp64_d(c, 0x963ffu);
    g_stp64_d(c, 0x563ffu);
    g_stp64_d(c, 0xe577ffu);
    g_st64_u(c, 0x1719u);
    c->x[30] = 0x408c918ull; f_42c274c(c);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x408c92cull; f_42cc8cc(c);
    g_ld32_u(c, 0x4661u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x408c940ull; f_42bdbbc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_408c9f4; }
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_408c8f4; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_408c9e4; }
    if ((uint32_t)c->x[8] != 0) { goto L_408c9d0; }
L_408c95c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x1027fu);
    goto L_408c9f8;
L_408c968:;
    g_stp64_d(c, 0x963ffu);
    c->x[22] = (uint64_t)(0ull | 0x100000000ull);
    g_stp64_d(c, 0x563ffu);
    g_stp64_d(c, 0xe577ffu);
    goto L_408c988;
L_408c97c:;
    g_stp64_d(c, 0x963ffu);
    g_stp64_d(c, 0x563ffu);
    g_stp64_d(c, 0xe577ffu);
L_408c988:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x707a3u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x1716u);
    c->x[30] = 0x408c9a0ull; f_42c274c(c);
    g_ld32_u(c, 0x4661u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x408c9b4ull; f_42bdbbc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_408c9f4; }
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_408c95c; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_408c9e4; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_408c97c; }
L_408c9d0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408c9e4ull; f_42bd54c(c);
L_408c9e4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x10268u);
    goto L_408c9f8;
L_408c9f4:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
L_408c9f8:;
    g_ldp64_d(c, 0x3d7fddu);
    g_ld64_u(c, 0x5bf9u);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_addi64(c, 0x1003ffu);
    return;
}
void f_408ca14(Cpu *c) {
    FN_ENTER(0x408ca14ull);
L_408ca14:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x53f7u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x2268u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x14u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_408ca68; }
    g_ld16_u(c, 0x2c8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_408caa8; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_408caa8; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_408cb08; }
L_408ca68:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x408ca70ull; f_42cac9c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x408ca84u);
    g_mov64(c, 0x2e0u);
L_408ca88:;
    c->x[30] = 0x408ca8cull; f_42c74ac(c);
L_408ca8c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_408ca90:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x53f7u);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
L_408caa8:;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x408cabcull; f_42c25cc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x607a3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x2a5u);
    rt_blr(c, 8, 0x408cae0u);
    if ((uint32_t)c->x[0] == 0) { goto L_408cb7c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408cb54; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x320u);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_408cb54; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    __asm__ volatile("" ::: "memory"); goto L_408ca90;
L_408cb08:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x2a5u);
    rt_blr(c, 8, 0x408cb2cu);
    if ((uint32_t)c->x[0] == 0) { goto L_408cb98; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408cb54; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x320u);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_408cb54; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    __asm__ volatile("" ::: "memory"); goto L_408ca90;
L_408cb54:;
    g_ld32_u(c, 0x4675u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408cb60ull; f_42cac9c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x408cb74u);
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_408ca88;
L_408cb7c:;
    g_ld32_u(c, 0x4660u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x408cb8cull; f_42c907c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408cb98; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    __asm__ volatile("" ::: "memory"); goto L_408ca90;
L_408cb98:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x408cbacu);
    __asm__ volatile("" ::: "memory"); goto L_408ca8c;
}
void f_408cbb0(Cpu *c) {
    FN_ENTER(0x408cbb0ull);
L_408cbb0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x4675u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408cbd4ull; f_42cac9c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x408cbe8u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c74ac(c));
}
void f_408cbfc(Cpu *c) {
    FN_ENTER(0x408cbfcull);
L_408cbfc:;
    g_addi64(c, 0x1a07ffu);
    g_st64_u(c, 0xbbfcu);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    c->x[8] = 0x468e938ull;
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xf57408u);
    c->x[10] = (uint64_t)(0x46be000ull);
    g_ldp64_d(c, 0x170928u);
    g_ld64_u(c, 0x19d4au);
    g_stp64_d(c, 0x297cc5u);
    g_addi64(c, 0x1014au);
    g_mov64(c, 0x93u);
    g_st64_u(c, 0x17f3u);
    g_mov64(c, 0x60u);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0x517d28u);
    g_st64_u(c, 0xbeau);
    g_addi64(c, 0x307aau);
    g_stp64_d(c, 0x77c6au);
    c->x[30] = 0x408cc58ull; f_42cdffc(c);
    g_addi64(c, 0xf008u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x10508u);
    g_st64_u(c, 0x7e8u);
    g_ldp64_d(c, 0x15100u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x408cc84u);
    g_ldp64_d(c, 0x657fddu);
    g_ld64_u(c, 0xbbfcu);
    g_ldp64_d(c, 0x617e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x1a03ffu);
    return;
}
void f_408cc9c(Cpu *c) {
    FN_ENTER(0x408cc9cull);
L_408cc9c:;
    c->x[0] = (uint32_t)(0x20bu);
    return;
}
void f_408cca4(Cpu *c) {
    FN_ENTER(0x408cca4ull);
L_408cca4:;
    g_stp64_d(c, 0xedff3cu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x1c07ffu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0xa87a0u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x55u);
    g_addi64(c, 0xa87b9u);
    c->x[30] = 0x408cce8ull; f_42c83cc(c);
    g_ldst_s(c, 0x1bc2ba8u);
    c->x[0] = (uint32_t)(0x30000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x240bu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_408cdc4; }
    c->x[8] = 0x468e938ull;
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xd376e8u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_ldp64_d(c, 0x175528u);
    g_ld64_u(c, 0x6d4au);
    g_stp64_d(c, 0x197e74u);
    g_st32_u(c, 0x123ffu);
    g_stp64_d(c, 0x417d28u);
    g_ldst_s(c, 0x1581fa8u);
    g_ldst_s(c, 0x1b42ba9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x3e8u);
    g_ldst_s(c, 0x1801fa8u);
    g_addi64(c, 0x1014au);
    g_st64_u(c, 0xbeau);
    g_addi64(c, 0xb87aau);
    g_stp64_d(c, 0x77f2au);
    g_addi64(c, 0x10508u);
    g_st64_u(c, 0x7e8u);
    g_ldp64_d(c, 0x15900u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x408cd70u);
    if ((uint32_t)c->x[0] != 0) { goto L_408cdc4; }
    g_ld32_u(c, 0x46a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x408cd84ull; f_42c907c(c);
    g_ld32_u(c, 0x123e8u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408cdbc; }
    g_addi64(c, 0x103e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x114116u);
L_408cda4:;
    g_ldst_x(c, 0x5b56c0u);
    c->x[30] = 0x408cdacull; f_42cae8c(c);
    g_lds_u(c, 0x18123e8u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408cda4; }
L_408cdbc:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
L_408cdc4:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x1c03ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3cu);
    return;
}
void f_408cde4(Cpu *c) {
    FN_ENTER(0x408cde4ull);
L_408cde4:;
    c->x[0] = (uint32_t)(0x20bu);
    return;
}
void f_408cdec(Cpu *c) {
    FN_ENTER(0x408cdecull);
L_408cdec:;
    g_addi64(c, 0x1d07ffu);
    g_st64_u(c, 0xbbfcu);
    g_stp64_d(c, 0x617f3au);
    g_stp64_d(c, 0x657ef8u);
    g_stp64_d(c, 0x697eb6u);
    g_stp64_d(c, 0x6d7e74u);
    g_stp64_d(c, 0x717fddu);
    g_addi64(c, 0x1c03fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x408ce2cull; f_42c0f7c(c);
    c->x[26] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x260bu);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_408ceec; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_408cf14; }
    g_ld64_u(c, 0x2715u);
    if (c->x[21] == 0) { goto L_408ce60; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x408ce60u);
L_408ce60:;
    c->x[8] = 0x468e938ull;
    g_addi64(c, 0x10108u);
    g_ld64_u(c, 0x2b1au);
    g_stp64_d(c, 0xe97728u);
    c->x[10] = (uint64_t)(0x46be000ull);
    g_ldp64_d(c, 0x176128u);
    g_ld64_u(c, 0x19d4au);
    g_st64_u(c, 0x17f3u);
    g_addi64(c, 0x1014au);
    g_stp64_d(c, 0x297e97u);
    g_st64_u(c, 0xbeau);
    g_addi64(c, 0x607aau);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x517d28u);
    g_stp64_d(c, 0x77ecau);
    c->x[30] = 0x408cea4ull; f_42cdffc(c);
    g_addi64(c, 0xf008u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x10508u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x348u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x408ced0u);
    c->x[26] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[21] == 0) { goto L_408cf14; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x408cee8u);
    goto L_408cf14;
L_408ceec:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2e4u);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x408cf10u);
    g_mov64(c, 0x1au);
L_408cf14:;
    c->x[0] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_ldp64_d(c, 0x717fddu);
    g_ldp64_d(c, 0x6d7e74u);
    g_ld64_u(c, 0xbbfcu);
    g_ldp64_d(c, 0x697eb6u);
    g_ldp64_d(c, 0x657ef8u);
    g_ldp64_d(c, 0x617f3au);
    g_addi64(c, 0x1d03ffu);
    return;
}
void f_408cf38(Cpu *c) {
    FN_ENTER(0x408cf38ull);
L_408cf38:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x56u);
    g_ld16_u(c, 0x2c8u);
    c->x[26] = (uint32_t)(0x30000u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x18u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x260bu);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_408cfe8; }
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_408d010; }
    g_ld64_u(c, 0x26f9u);
    g_st64_u(c, 0x3f9u);
    if (c->x[25] == 0) { goto L_408cfa4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x408cfa4u);
L_408cfa4:;
    g_ld64_u(c, 0x2ae8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x285u);
    g_mov64(c, 0x266u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x408cfccull; f_42ca5ec(c);
    g_mov64(c, 0x1au);
    if (c->x[25] == 0) { goto L_408d010; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x408cfe4u);
    goto L_408d010;
L_408cfe8:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x284u);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x408d00cu);
    g_mov64(c, 0x1au);
L_408d010:;
    c->x[0] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_408d030(Cpu *c) {
    FN_ENTER(0x408d030ull);
L_408d030:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x41u);
    rt_blr(c, 8, 0x408d05cu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0xcc0bu);
    if (c->x[21] == 0) { goto L_408d094; }
    c->x[1] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408d074ull; f_42c11ac(c);
    g_st8_u(c, 0x102bfu);
    g_st32_u(c, 0x46b4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x408d090u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_408d094:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408d0a4(Cpu *c) {
    FN_ENTER(0x408d0a4ull);
L_408d0a4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x11108u);
    c->x[21] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    c->x[30] = 0x408d0d0ull; f_42cdffc(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_st64_u(c, 0xa268u);
    g_lds_u(c, 0x180268au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408d120; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4c28cu);
    c->x[0] = (uint32_t)(0x20bu);
L_408d0f8:;
    g_ldst_x(c, 0x5b2d8du);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_408d10c; }
    if (((c->x[13] >> 1) & 1) == 0) { goto L_408d238; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_408d110;
L_408d10c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_408d110:;
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d0f8; }
    goto L_408d128;
L_408d120:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
L_408d128:;
    g_lds_u(c, 0x1801a8fu);
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x480bu);
    g_addsub_is(c, 0x29ffu);
    if (COND_LT(c)) { goto L_408d1c4; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x2c291u);
    c->x[0] = (uint32_t)(0x20bu);
    c->x[18] = (uint32_t)(0u | 0x1u);
L_408d160:;
    g_ldst_x(c, 0x5b4221u);
    if (((c->x[1] >> 2) & 1) != 0) { goto L_408d184; }
    if (((c->x[1] >> 3) & 1) == 0) { goto L_408d238; }
    if (((c->x[1] >> 0) & 1) != 0) { goto L_408d1b0; }
    if (((c->x[1] >> 1) & 1) == 0) { goto L_408d238; }
    c->x[1] = (uint32_t)((uint32_t)c->x[18] & (uint32_t)~((uint32_t)c->x[1] >> 4));
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[1]);
    goto L_408d1b4;
L_408d184:;
    if (((c->x[1] >> 0) & 1) != 0) { goto L_408d1a8; }
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x2u);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[1], 1) & 0x7fffffffu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xfffffff0u) | ((((uint32_t)c->x[3] & 0xfffffff7u) | (ROR32((uint32_t)c->x[2], 29) & 0x8u)) & 0xfu));
    g_addsub_is(c, 0x1287fu);
    if (COND_NE(c)) { goto L_408d238; }
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[1] >> 1));
    goto L_408d1b4;
L_408d1a8:;
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    goto L_408d1b4;
L_408d1b0:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
L_408d1b4:;
    g_addi64(c, 0x1210u);
    g_addsub_rs(c, 0x1be1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d160; }
    goto L_408d1d8;
L_408d1c4:;
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
L_408d1d8:;
    g_ld64_u(c, 0xe6fu);
    g_ld64_u(c, 0x1f0u);
    g_ld8_u(c, 0x292u);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] & 0xffu);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_NE(c)) { goto L_408d234; }
    c->x[16] = (uint64_t)(ROR64(c->x[16], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1261fu);
    if (COND_NE(c)) { goto L_408d234; }
    g_ld32_u(c, 0x9e9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_408d234; }
    g_ld64_u(c, 0x9e8u);
    g_addsub_rs(c, 0x1391fu);
    if (COND_NE(c)) { goto L_408d234; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1351fu);
    if (COND_NE(c)) { goto L_408d234; }
    g_ld32_u(c, 0xde8u);
    g_addsub_rs(c, 0x1311fu);
    if (COND_NE(c)) { goto L_408d234; }
    g_ld32_u(c, 0x19e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408d248; }
L_408d234:;
    g_mov64(c, 0x140u);
L_408d238:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_408d248:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[11] << 1));
    g_ld64_u(c, 0x11e9u);
    g_addi64(c, 0x3108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x140u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_408d238; }
    g_addi64(c, 0xa0260u);
    c->x[2] = (uint32_t)(0x90u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x14a76u);
    __asm__ volatile("" ::: "memory"); goto L_408d238;
}
void f_408d280(Cpu *c) {
    FN_ENTER(0x408d280ull);
L_408d280:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x408d298ull; f_42bd8dc(c);
    g_st64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_408d2ac(Cpu *c) {
    FN_ENTER(0x408d2acull);
L_408d2ac:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x4d4d18u);
    c->x[25] = (uint64_t)(c->x[8] + c->x[24]);
    g_ld32_u(c, 0xba68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408d3c4; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xcc27cu);
    g_addi64(c, 0x8037u);
    c->x[8] = (uint32_t)(0x20bu);
    g_st64_u(c, 0x7e8u);
L_408d308:;
    g_ldst_x(c, 0x5b6b88u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_408d334; }
    if (((c->x[8] >> 3) & 1) == 0) { goto L_408d3d8; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_408d37c; }
    if (((c->x[8] >> 1) & 1) == 0) { goto L_408d3d8; }
    if (((c->x[8] >> 4) & 1) != 0) { goto L_408d3a0; }
    g_ld64_u(c, 0xa268u);
    g_ldst_x(c, 0x72ed08u);
    g_st64_u(c, 0x2e8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    goto L_408d3a4;
L_408d334:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_408d35c; }
    if (((c->x[8] >> 1) & 1) == 0) { goto L_408d3d8; }
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x408d34cull; f_42bfe8c(c);
    g_ldp64_d(c, 0x57d28u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_stp64_d(c, 0xff5d28u);
    goto L_408d3b0;
L_408d35c:;
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x283e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x408d36cull; f_42cc54c(c);
    g_ldp64_d(c, 0xb7d28u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_stp64_d(c, 0xff5d28u);
    goto L_408d3b0;
L_408d37c:;
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x408d388ull; f_42c916c(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[1]);
    g_addsub_rs(c, 0x1a31fu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_stp64_d(c, 0xff5c20u);
    g_csel(c, 0x9e118u);
    goto L_408d3b0;
L_408d3a0:;
    g_ld64_u(c, 0x2e8u);
L_408d3a4:;
    c->x[8] = (uint64_t)(c->x[25] - c->x[8]);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f80ef9u);
L_408d3b0:;
    g_lds_u(c, 0x180ba68u);
    g_addi64(c, 0x135au);
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d308; }
L_408d3c4:;
    c->x[8] = (uint32_t)(0x10000u);
    g_addsub_rs(c, 0x1e71fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1a0bu);
    g_csel(c, 0xc7d08u);
    g_st64_u(c, 0x7e8u);
L_408d3d8:;
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_408d3fc(Cpu *c) {
    FN_ENTER(0x408d3fcull);
L_408d3fc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xc668u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408d4b8; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4037u);
    g_addi64(c, 0xec278u);
    c->x[25] = (uint32_t)(0u | 0x1u);
L_408d43c:;
    g_ldst_x(c, 0x5b5b08u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_408d478; }
    if (((c->x[8] >> 1) & 1) == 0) { goto L_408d4d4; }
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x408d454ull; f_42bdbdc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1fc1ae0u);
    g_ldst_s(c, 0x1fc0ae8u);
    g_ld8_u(c, 0x2e8u);
    g_st8_u(c, 0x2f9u);
    if ((uint32_t)c->x[8] == 0) { goto L_408d470; }
    c->x[30] = 0x408d470ull; f_42cae8c(c);
L_408d470:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_408d4a4;
L_408d478:;
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x408d484ull; f_42cadec(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1fc1ae0u);
    g_ldst_s(c, 0x1fc0ae8u);
    g_ld8_u(c, 0x2e8u);
    g_st8_u(c, 0x2f9u);
    if ((uint32_t)c->x[8] == 0) { goto L_408d4a0; }
    c->x[30] = 0x408d4a0ull; f_42cae8c(c);
L_408d4a0:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
L_408d4a4:;
    g_lds_u(c, 0x180c668u);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d43c; }
L_408d4b8:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_408d4d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408d4ecull; f_42c293c(c);
    TAIL_CALL(f_408d4ec(c));
}
void f_408d4ec(Cpu *c) {
    FN_ENTER(0x408d4ecull);
L_408d4ec:;
    c->x[0] = (uint32_t)(0x20bu);
    return;
}
void f_408d4f4(Cpu *c) {
    FN_ENTER(0x408d4f4ull);
L_408d4f4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_lds_u(c, 0x180ca8au);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408d554; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10c28cu);
L_408d52c:;
    g_ldst_x(c, 0x5b2d8du);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_408d540; }
    if (((c->x[13] >> 1) & 1) == 0) { goto L_408d5dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_408d544;
L_408d540:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_408d544:;
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d52c; }
    goto L_408d55c;
L_408d554:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
L_408d55c:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3eau);
    g_st32_u(c, 0x7e9u);
    g_ld32_u(c, 0xc289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0xbe8u);
    g_ld32_u(c, 0x14a88u);
    g_st32_u(c, 0xfe8u);
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0x1bffu);
    g_ld64_u(c, 0x5a88u);
    g_addi64(c, 0x13108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    g_stp64_d(c, 0x97fe8u);
    g_ldp64_d(c, 0x255041u);
    g_addi64(c, 0x20295u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408d5a8ull; f_42c274c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_408d5dc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408d5b4ull; f_42cdffc(c);
    g_addi64(c, 0xf008u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x5a88u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_408d5dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408d5f4ull; f_42c293c(c);
    TAIL_CALL(f_408d5f4(c));
}
void f_408d5f4(Cpu *c) {
    FN_ENTER(0x408d5f4ull);
L_408d5f4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xba68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408d670; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x20275u);
    g_addi64(c, 0xcc277u);
    g_addi64(c, 0x8038u);
    c->x[25] = (uint32_t)(0xau);
L_408d634:;
    g_ldst_x(c, 0x5b5ae9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[25]);
    g_addsub_is(c, 0x1493fu);
    if (COND_NE(c)) { goto L_408d660; }
    g_ldp64_d(c, 0xff6062u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x408d658ull; f_42ca07c(c);
    g_ld32_u(c, 0xba68u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
L_408d660:;
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x10318u);
    (void)(subs64(c, c->x[22], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d634; }
L_408d670:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_408d688(Cpu *c) {
    FN_ENTER(0x408d688ull);
L_408d688:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0xc288u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408d6d4; }
    c->x[21] = (uint64_t)(0ull | 0ull);
L_408d6b0:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x262u);
    c->x[30] = 0x408d6c0ull; f_42c034c(c);
    g_lds_u(c, 0x180c288u);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x10273u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d6b0; }
L_408d6d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408d6e4(Cpu *c) {
    FN_ENTER(0x408d6e4ull);
L_408d6e4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xca68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408d784; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x20275u);
    g_addi64(c, 0x10c278u);
    g_addi64(c, 0x4039u);
L_408d724:;
    g_ldst_x(c, 0x5b5b08u);
    g_ldst_s(c, 0x1fc1b22u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_408d758; }
    if (((c->x[8] >> 1) & 1) == 0) { goto L_408d79c; }
    g_ld8_u(c, 0x328u);
    if ((uint32_t)c->x[8] == 0) { goto L_408d79c; }
    g_ld32_u(c, 0xc268u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408d74cull; f_42ce38c(c);
    g_st8_u(c, 0x33fu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    goto L_408d76c;
L_408d758:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x408d764ull; f_42ca4ec(c);
    g_st8_u(c, 0x33fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
L_408d76c:;
    g_ldst_s(c, 0x1fc0b3fu);
    g_lds_u(c, 0x180ca68u);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x8339u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d724; }
L_408d784:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_408d79c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408d7b4ull; f_42c293c(c);
    TAIL_CALL(f_408d7b4(c));
}
void f_408d7b4(Cpu *c) {
    FN_ENTER(0x408d7b4ull);
L_408d7b4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xb7ebfu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x13268u);
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x77fffu);
    g_addi64(c, 0x20015u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x3e3u);
    g_st64_u(c, 0x13e8u);
    g_ldp64_d(c, 0x250041u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408d7fcull; f_42c274c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_408d828; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408d808ull; f_42cdffc(c);
    g_addi64(c, 0xf008u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x15268u);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_408d828:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408d840ull; f_42c293c(c);
    TAIL_CALL(f_408d840(c));
}
void f_408d840(Cpu *c) {
    FN_ENTER(0x408d840ull);
L_408d840:;
    return;
}
void f_408d844(Cpu *c) {
    FN_ENTER(0x408d844ull);
L_408d844:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x55u);
    g_ld64_r(c, 8, 0x46bdf10u);
    g_ld64_u(c, 0x2a9u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_408d8e8; }
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x1bffu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x408d89cull; f_42c49cc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408d908; }
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1be1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x408d8bcu);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408d908; }
    g_ld32_u(c, 0xbe2u);
    g_addi64(c, 0x20280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x408d8d4ull; f_42ce38c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_408d8e8:;
    g_addi64(c, 0x20280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_42ce38c(c));
L_408d908:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408d928ull; f_42c0c6c(c);
    TAIL_CALL(f_408d928(c));
}
void f_408d928(Cpu *c) {
    FN_ENTER(0x408d928ull);
L_408d928:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa70u);
    g_ld64_u(c, 0x428u);
    g_addi64(c, 0x11108u);
    g_ld64_u(c, 0x209u);
    g_lds_u(c, 0x1805e0au);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    g_st64_u(c, 0x8269u);
    g_lds_u(c, 0x180242bu);
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_408d9a4; }
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4c02du);
    c->x[0] = (uint32_t)(0x20bu);
L_408d97c:;
    g_ldst_x(c, 0x5b31aeu);
    if (((c->x[14] >> 0) & 1) != 0) { goto L_408d990; }
    if (((c->x[14] >> 1) & 1) == 0) { goto L_408dbfc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_408d994;
L_408d990:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_408d994:;
    g_addi64(c, 0x118cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d97c; }
    goto L_408d9ac;
L_408d9a4:;
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
L_408d9ac:;
    g_ld32_u(c, 0x182cu);
    c->x[11] = (uint32_t)(0x30000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x480bu);
    g_addsub_is(c, 0x299fu);
    if (COND_LT(c)) { goto L_408db90; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x2c031u);
    c->x[0] = (uint32_t)(0x20bu);
    c->x[18] = (uint32_t)(0u | 0x1u);
L_408d9e4:;
    g_ldst_x(c, 0x5b4222u);
    if (((c->x[2] >> 2) & 1) != 0) { goto L_408da58; }
    if (((c->x[2] >> 3) & 1) != 0) { goto L_408daa4; }
    if (((c->x[2] >> 5) & 1) == 0) { goto L_408dbfc; }
    if (((c->x[2] >> 0) & 1) != 0) { goto L_408dae8; }
    if (((c->x[2] >> 1) & 1) == 0) { goto L_408dbfc; }
    g_ld64_u(c, 0xa63u);
    g_ld32_u(c, 0x5464u);
    g_ld64_u(c, 0x63u);
    c->x[5] = (uint32_t)((uint32_t)c->x[14] + ((uint32_t)c->x[14] << 1));
    c->x[4] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[5]);
    c->x[3] = (uint64_t)(c->x[3] + ((uint64_t)(int64_t)(int32_t)c->x[4] << 2));
    g_ld32_u(c, 0x864u);
    g_ld64_u(c, 0x63u);
    c->x[5] = (uint32_t)(ROR32((uint32_t)c->x[4], 28) & 0xfu);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[4], 2) & 0x7u);
    c->x[3] = (uint64_t)((c->x[3] >> 32) | ((uint64_t)c->x[5] << 32));
    c->x[5] = (uint64_t)(c->x[3] | (c->x[4] << 36));
    c->x[3] = (uint32_t)((uint32_t)c->x[16] + 0x1fu);
    g_addsub_is(c, 0xa1fu);
    g_csel(c, 0x5c063u);
    c->x[4] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[3] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[3], 5) & 0x7ffffffu));
    c->x[3] = (uint32_t)((uint32_t)c->x[16] & 0x1fu);
    c->x[4] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[4] << 2));
    c->x[3] = (uint32_t)((uint32_t)c->x[18] << ((uint32_t)c->x[3] & 31));
    if (c->x[5] == 0) { goto L_408db5c; }
    g_ld32_u(c, 0x10c85u);
    c->x[3] = (uint32_t)((uint32_t)c->x[5] | (uint32_t)c->x[3]);
    goto L_408db64;
L_408da58:;
    c->x[3] = (uint32_t)((uint32_t)c->x[16] + 0x1fu);
    g_addsub_is(c, 0xa1fu);
    g_csel(c, 0x5c063u);
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[3] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[3], 5) & 0x7ffffffu));
    c->x[3] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    g_ld32_u(c, 0x10c65u);
    c->x[4] = (uint32_t)((uint32_t)c->x[16] & 0x1fu);
    c->x[4] = (uint32_t)((uint32_t)c->x[18] << ((uint32_t)c->x[4] & 31));
    c->x[4] = (uint32_t)((uint32_t)c->x[5] | (uint32_t)c->x[4]);
    g_st32_u(c, 0x10c64u);
    if (((c->x[2] >> 0) & 1) != 0) { goto L_408dad8; }
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x2u);
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[2], 1) & 0x7fffffffu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xfffffff0u) | ((((uint32_t)c->x[4] & 0xfffffff7u) | (ROR32((uint32_t)c->x[3], 29) & 0x8u)) & 0xfu));
    g_addsub_is(c, 0x1289fu);
    if (COND_NE(c)) { goto L_408dbfc; }
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + ((uint32_t)c->x[2] >> 1));
    goto L_408db78;
L_408daa4:;
    c->x[3] = (uint32_t)((uint32_t)c->x[16] + 0x1fu);
    g_addsub_is(c, 0xa1fu);
    g_csel(c, 0x5c063u);
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[3] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[3], 5) & 0x7ffffffu));
    c->x[3] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    g_ld32_u(c, 0x10c65u);
    c->x[4] = (uint32_t)((uint32_t)c->x[16] & 0x1fu);
    c->x[4] = (uint32_t)((uint32_t)c->x[18] << ((uint32_t)c->x[4] & 31));
    c->x[4] = (uint32_t)((uint32_t)c->x[5] & (uint32_t)~(uint32_t)c->x[4]);
    g_st32_u(c, 0x10c64u);
    if (((c->x[2] >> 0) & 1) != 0) { goto L_408dae0; }
    if (((c->x[2] >> 1) & 1) != 0) { goto L_408db6c; }
    goto L_408dbfc;
L_408dad8:;
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    goto L_408db78;
L_408dae0:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    goto L_408db78;
L_408dae8:;
    g_ld64_u(c, 0xa62u);
    g_ld32_u(c, 0x5043u);
    g_ld64_u(c, 0x42u);
    c->x[4] = (uint32_t)((uint32_t)c->x[15] + ((uint32_t)c->x[15] << 1));
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[4]);
    c->x[2] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    g_ld32_u(c, 0x843u);
    g_ld64_u(c, 0x42u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[3], 28) & 0xfu);
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[3], 2) & 0x7u);
    c->x[2] = (uint64_t)((c->x[2] >> 32) | ((uint64_t)c->x[4] << 32));
    c->x[4] = (uint64_t)(c->x[2] | (c->x[3] << 36));
    c->x[2] = (uint32_t)((uint32_t)c->x[16] + 0x1fu);
    g_addsub_is(c, 0xa1fu);
    g_csel(c, 0x5c042u);
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[2] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[2], 5) & 0x7ffffffu));
    c->x[2] = (uint32_t)((uint32_t)c->x[16] & 0x1fu);
    c->x[3] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    c->x[2] = (uint32_t)((uint32_t)c->x[18] << ((uint32_t)c->x[2] & 31));
    if (c->x[4] == 0) { goto L_408db44; }
    g_ld32_u(c, 0x10c64u);
    c->x[2] = (uint32_t)((uint32_t)c->x[4] | (uint32_t)c->x[2]);
    goto L_408db4c;
L_408db44:;
    g_ld32_u(c, 0x10c64u);
    c->x[2] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)~(uint32_t)c->x[2]);
L_408db4c:;
    g_st32_u(c, 0x10c62u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    goto L_408db78;
L_408db5c:;
    g_ld32_u(c, 0x10c85u);
    c->x[3] = (uint32_t)((uint32_t)c->x[5] & (uint32_t)~(uint32_t)c->x[3]);
L_408db64:;
    g_st32_u(c, 0x10c83u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
L_408db6c:;
    c->x[2] = (uint32_t)((uint32_t)c->x[18] & (uint32_t)~((uint32_t)c->x[2] >> 4));
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[12]);
L_408db78:;
    g_lds_u(c, 0x1801822u);
    g_addi64(c, 0x1210u);
    g_addsub_rs(c, 0x18a1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408d9e4; }
    g_ld64_u(c, 0xa70u);
    goto L_408dba4;
L_408db90:;
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
L_408dba4:;
    g_ld64_u(c, 0x611u);
    g_ld8_u(c, 0x20u);
    c->x[18] = (uint32_t)((uint32_t)c->x[17] & 0xffu);
    c->x[17] = (uint64_t)(ROR64(c->x[17], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1025fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[17], (uint32_t)c->x[10]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_408dbf8; }
    g_ld32_u(c, 0x120au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_408dbf8; }
    g_ld64_u(c, 0xe09u);
    g_addsub_rs(c, 0x13d3fu);
    if (COND_NE(c)) { goto L_408dbf8; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1393fu);
    if (COND_NE(c)) { goto L_408dbf8; }
    g_ld32_u(c, 0x1609u);
    g_addsub_rs(c, 0x1353fu);
    if (COND_NE(c)) { goto L_408dbf8; }
    g_ld32_u(c, 0x2209u);
    if ((uint32_t)c->x[9] == 0) { goto L_408dc08; }
L_408dbf8:;
    g_mov64(c, 0x160u);
L_408dbfc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_408dc08:;
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[12] << 1));
    g_ld64_u(c, 0x1609u);
    g_addi64(c, 0x3108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x160u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_408dbfc; }
    g_addi64(c, 0x60260u);
    c->x[2] = (uint32_t)(0x90u);
    hle_memcpy(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x10a74u);
    __asm__ volatile("" ::: "memory"); goto L_408dbfc;
}
void f_408dc3c(Cpu *c) {
    FN_ENTER(0x408dc3cull);
L_408dc3c:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x109u);
    g_lds_u(c, 0x1804108u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1ba128u);
    g_st64_u(c, 0x28u);
    return;
}
void f_408dc5c(Cpu *c) {
    FN_ENTER(0x408dc5cull);
L_408dc5c:;
    g_ldp64_d(c, 0x3d0149u);
    g_ld32_u(c, 0x780bu);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1a0bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_is(c, 0x97fu);
    if (COND_LE(c)) { goto L_408de6c; }
    g_ldst_s(c, 0x1f0cff3u);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8c010u);
    g_addi64(c, 0x8031u);
    c->x[18] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    goto L_408dcdc;
L_408dca4:;
    if (((c->x[2] >> 1) & 1) == 0) { goto L_408de38; }
    if (((c->x[2] >> 4) & 1) != 0) { goto L_408dcc0; }
    g_ld64_u(c, 0x8003u);
    g_ldst_x(c, 0x72bc63u);
    g_st64_u(c, 0x223u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    goto L_408dcc4;
L_408dcc0:;
    g_ld64_u(c, 0x223u);
L_408dcc4:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[3]);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[2], 5) & 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[2]);
    g_ldst_s(c, 0x1f80e2au);
    goto L_408de38;
L_408dcdc:;
    c->x[3] = (uint32_t)((uint32_t)c->x[11] + 0x1fu);
    g_addsub_is(c, 0x97fu);
    c->x[4] = (uint32_t)((uint32_t)c->x[11] & 0x1fu);
    g_csel(c, 0x5ac63u);
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[3] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[3], 5) & 0x7ffffffu));
    c->x[4] = (uint32_t)((uint32_t)c->x[18] << ((uint32_t)c->x[4] & 31));
    g_ldst_x(c, 0x5b2e02u);
    c->x[3] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    g_ld32_u(c, 0x10c63u);
    c->x[4] = (uint32_t)((uint32_t)c->x[3] & (uint32_t)c->x[4]);
    c->x[3] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    if ((uint32_t)c->x[4] == 0) { goto L_408dd68; }
    if ((uint32_t)c->x[3] == 0) { goto L_408ddc0; }
    g_ld64_u(c, 0x803u);
    g_ld32_u(c, 0x5064u);
    g_ld64_u(c, 0x63u);
    c->x[5] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[12] << 1));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[5]);
    c->x[3] = (uint64_t)(c->x[3] + ((uint64_t)(int64_t)(int32_t)c->x[4] << 2));
    g_ld32_u(c, 0x864u);
    g_ld64_u(c, 0x65u);
    c->x[7] = (uint32_t)(ROR32((uint32_t)c->x[4], 28) & 0xfu);
    c->x[6] = (uint64_t)(c->x[5] & 0xffffffffull);
    c->x[3] = (uint32_t)((uint32_t)c->x[4] & 0x3u);
    c->x[5] = (uint64_t)((c->x[5] >> 32) | ((uint64_t)c->x[7] << 32));
    c->x[7] = (uint32_t)(ROR32((uint32_t)c->x[4], 24) & 0xfu);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[4], 2) & 0x7u);
    c->x[6] = (uint64_t)((c->x[6] & 0xfffffff000000000ull) | (((c->x[6] & 0xfffffff0ffffffffull) | (ROR64(c->x[7], 32) & 0xf00000000ull)) & 0xfffffffffull));
    c->x[4] = (uint64_t)(c->x[5] | (c->x[4] << 36));
    g_stp64_d(c, 0xff44c4u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[2], 5) & 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    if (((c->x[2] >> 6) & 1) == 0) { goto L_408de1c; }
    goto L_408de28;
L_408dd68:;
    if ((uint32_t)c->x[3] == 0) { __asm__ volatile("" ::: "memory"); goto L_408dca4; }
    g_ld64_u(c, 0x803u);
    g_ld32_u(c, 0x4c64u);
    g_ld64_u(c, 0x63u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] + ((uint32_t)c->x[14] << 1));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[4] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[4] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[4], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b9063u);
    c->x[5] = (uint64_t)(ROR64(c->x[3], 12) & 0xfffffffffffffull);
    c->x[6] = (uint64_t)(ROR64(c->x[3], 32) & 0xffffffffull);
    c->x[6] = (uint64_t)((c->x[6] & 0xfffffff000000000ull) | (((c->x[6] & 0xfffffff0ffffffffull) | (ROR64(c->x[5], 32) & 0xf00000000ull)) & 0xfffffffffull));
    c->x[4] = (uint64_t)(ROR64(c->x[3], 6) & 0x3ffffffffffffffull);
    c->x[3] = (uint64_t)(ROR64(c->x[3], 16) & 0xffffull);
    c->x[6] = (uint64_t)((c->x[6] & 0xffffff8000000000ull) | (((c->x[6] & 0xffffff8fffffffffull) | (ROR64(c->x[4], 28) & 0x7000000000ull)) & 0x7fffffffffull));
    c->x[4] = (uint64_t)(c->x[6] + c->x[3]);
    g_stp64_d(c, 0xff4466u);
    g_addsub_rs(c, 0x1913fu);
    if (COND_CC(c)) (void)subs64(c, c->x[3], 0x0ull); else c->nzcv = 0x40000000ull;
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[2], 5) & 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[2]);
    g_csel(c, 0x81129u);
    goto L_408de38;
L_408ddc0:;
    if (((c->x[2] >> 1) & 1) == 0) { goto L_408de38; }
    g_ld64_u(c, 0x803u);
    g_ld32_u(c, 0x5464u);
    g_ld64_u(c, 0x63u);
    c->x[5] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[13] << 1));
    c->x[4] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[5]);
    c->x[3] = (uint64_t)(c->x[3] + ((uint64_t)(int64_t)(int32_t)c->x[4] << 2));
    g_ld64_u(c, 0x64u);
    g_ld32_u(c, 0x863u);
    c->x[7] = (uint32_t)(ROR32((uint32_t)c->x[3], 28) & 0xfu);
    c->x[5] = (uint64_t)(c->x[4] & 0xffffffffull);
    c->x[4] = (uint64_t)((c->x[4] >> 32) | ((uint64_t)c->x[7] << 32));
    c->x[6] = (uint32_t)(ROR32((uint32_t)c->x[3], 24) & 0xfu);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[3], 2) & 0x7u);
    c->x[4] = (uint64_t)(c->x[4] | (c->x[19] << 36));
    c->x[5] = (uint64_t)((c->x[5] & 0xfffffff000000000ull) | (((c->x[5] & 0xfffffff0ffffffffull) | (ROR64(c->x[6], 32) & 0xf00000000ull)) & 0xfffffffffull));
    g_stp64_d(c, 0xff44a4u);
    if (((c->x[2] >> 5) & 1) == 0) { goto L_408de10; }
    c->x[4] = (uint32_t)((uint32_t)c->x[18] & (uint32_t)~((uint32_t)c->x[2] >> 4));
    c->x[15] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[15]);
L_408de10:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x3u);
    if (((c->x[2] >> 6) & 1) != 0) { goto L_408de28; }
L_408de1c:;
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[2] >> 7) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[2], 7) & 0x1u));
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x3u);
    goto L_408de2c;
L_408de28:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_408de2c:;
    g_addsub_rs(c, 0x10c5fu);
    g_csel(c, 0x20ffe2u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & (uint32_t)c->x[2]);
L_408de38:;
    g_lds_u(c, 0x1807802u);
    g_addi64(c, 0x116bu);
    g_addi64(c, 0x10231u);
    g_addsub_rs(c, 0x1897fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408dcdc; }
    g_addsub_rs(c, 0x1a93fu);
    c->x[0] = (uint32_t)(0x30000u);
    g_csel(c, 0xc7d08u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x480bu);
    g_ldst_s(c, 0x105ff3u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_408de68; }
    g_mov64(c, 0x100u);
L_408de68:;
    return;
L_408de6c:;
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0xc7d00u);
    return;
}
void f_408de78(Cpu *c) {
    FN_ENTER(0x408de78ull);
L_408de78:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8668u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408df3c; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4037u);
    g_addi64(c, 0xac278u);
    c->x[25] = (uint32_t)(0u | 0x1u);
L_408deb8:;
    g_ldst_x(c, 0x5b5308u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_408def8; }
    if (((c->x[8] >> 1) & 1) == 0) { goto L_408df58; }
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x4909u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[22]);
    g_ldst_x(c, 0x732508u);
    g_ldst_s(c, 0x1fc1ae0u);
    g_ldst_s(c, 0x1fc0ae8u);
    g_ld8_u(c, 0x2e8u);
    g_st8_u(c, 0x2f9u);
    if ((uint32_t)c->x[8] == 0) { goto L_408def0; }
    c->x[30] = 0x408def0ull; f_42cae8c(c);
L_408def0:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    goto L_408df28;
L_408def8:;
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x4509u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[21]);
    g_ldst_x(c, 0x732508u);
    g_ldst_s(c, 0x1fc1ae0u);
    g_ldst_s(c, 0x1fc0ae8u);
    g_ld8_u(c, 0x2e8u);
    g_st8_u(c, 0x2f9u);
    if ((uint32_t)c->x[8] == 0) { goto L_408df24; }
    c->x[30] = 0x408df24ull; f_42cae8c(c);
L_408df24:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_408df28:;
    g_lds_u(c, 0x1808668u);
    g_addi64(c, 0x1294u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408deb8; }
L_408df3c:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_408df58:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408df70ull; f_42c293c(c);
    TAIL_CALL(f_408df70(c));
}
void f_408df70(Cpu *c) {
    FN_ENTER(0x408df70ull);
L_408df70:;
    c->x[0] = (uint32_t)(0x20bu);
    return;
}
void f_408df78(Cpu *c) {
    FN_ENTER(0x408df78ull);
L_408df78:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x14u);
    g_lds_u(c, 0x1808a8au);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_408dfd4; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xcc28cu);
L_408dfac:;
    g_ldst_x(c, 0x5b2d8du);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_408dfc0; }
    if (((c->x[13] >> 1) & 1) == 0) { goto L_408e084; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_408dfc4;
L_408dfc0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_408dfc4:;
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408dfac; }
    goto L_408dfdc;
L_408dfd4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
L_408dfdc:;
    g_st8_u(c, 0x103ffu);
    g_st32_u(c, 0x47e9u);
    g_ld32_u(c, 0x8289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x4be8u);
    g_ld32_u(c, 0x10a88u);
    g_st32_u(c, 0x4fe8u);
    g_st64_u(c, 0x2bffu);
    g_st32_u(c, 0x5bffu);
    g_ld64_u(c, 0x3a88u);
    g_addi64(c, 0x13108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    g_stp64_d(c, 0x197fe8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x408e01cull; f_42c29ac(c);
    g_addi64(c, 0x18280u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    hle_memcpy(c);
    g_ld8_u(c, 0x6288u);
    if ((uint32_t)c->x[8] == 0) { goto L_408e084; }
    g_ldst_s(c, 0x1c1e89u);
    g_ld64_u(c, 0x2a88u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffff0000u);
    g_stp32_d(c, 0x12149u);
    g_ld8_u(c, 0x6689u);
    if ((uint32_t)c->x[9] == 0) { goto L_408e058; }
    g_ld32_u(c, 0x2689u);
    g_st32_u(c, 0x909u);
L_408e058:;
    g_lds_u(c, 0x1804689u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3a88u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
L_408e084:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408e09cull; f_42c293c(c);
    TAIL_CALL(f_408e09c(c));
}
void f_408e09c(Cpu *c) {
    FN_ENTER(0x408e09cull);
L_408e09c:;
    g_ld32_u(c, 0x7808u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408e1a4; }
    g_ld64_u(c, 0x280au);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x802bu);
    g_addi64(c, 0x8c00cu);
    c->x[13] = (uint32_t)(0x22u);
    c->x[14] = (uint32_t)(0u | 0x1u);
    c->x[15] = (uint32_t)(0xe3fu);
    c->x[16] = (uint64_t)(0ull | 0x100000000ull);
L_408e0cc:;
    g_ldst_x(c, 0x5b2191u);
    if (((c->x[17] >> 3) & 1) != 0) { goto L_408e138; }
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & (uint32_t)c->x[13]);
    g_addsub_is(c, 0x44a3fu);
    if (COND_NE(c)) { goto L_408e190; }
    c->x[17] = (uint32_t)((uint32_t)c->x[8] + 0x1fu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a231u);
    c->x[17] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[17] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[17], 5) & 0x7ffffffu));
    c->x[17] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[17] << 2));
    g_ld32_u(c, 0x10e31u);
    c->x[18] = (uint32_t)((uint32_t)c->x[8] & 0x1fu);
    c->x[18] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[18] & 31));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & (uint32_t)c->x[18]);
    if ((uint32_t)c->x[17] == 0) { goto L_408e13c; }
    g_ld32_u(c, 0x3412u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[1]);
    c->x[17] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[15]);
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[18], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x194951u);
    g_ld32_u(c, 0x3411u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[1]);
    c->x[17] = (uint64_t)(c->x[16] + (c->x[17] << 32));
    c->x[17] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[17] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[17], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x19455fu);
    goto L_408e18c;
L_408e138:;
    if (((c->x[17] >> 1) & 1) == 0) { goto L_408e190; }
L_408e13c:;
    g_ldst_s(c, 0x1f81d71u);
    c->x[1] = (uint64_t)(ROR64(c->x[17], 20) & 0xfffffffffffull);
    g_ld32_u(c, 0x172u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xf000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[15]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] | (uint32_t)c->x[2]);
    c->x[2] = (uint64_t)(ROR64(c->x[17], 30) & 0x3ffffffffull);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1c0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0x0u) | ((((uint32_t)c->x[1] & 0xffffu) | (ROR32((uint32_t)c->x[18], 16) & 0xffff0000u)) & 0xffffffffu));
    g_ld32_u(c, 0x3412u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[2]);
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[18], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x194941u);
    g_ld32_u(c, 0x3412u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[2]);
    c->x[18] = (uint64_t)(c->x[16] + (c->x[18] << 32));
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[18], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x194951u);
L_408e18c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_408e190:;
    g_lds_u(c, 0x1807811u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1c51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408e0cc; }
L_408e1a4:;
    return;
}
void f_408e1a8(Cpu *c) {
    FN_ENTER(0x408e1a8ull);
L_408e1a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x8288u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408e1f4; }
    c->x[21] = (uint64_t)(0ull | 0ull);
L_408e1d0:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x262u);
    c->x[30] = 0x408e1e0ull; f_42be67c(c);
    g_lds_u(c, 0x1808288u);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x10273u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408e1d0; }
L_408e1f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408e204(Cpu *c) {
    FN_ENTER(0x408e204ull);
L_408e204:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x8808u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408e2ac; }
    g_ld64_u(c, 0x280bu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xcc00cu);
    g_addi64(c, 0x402du);
L_408e230:;
    g_ldst_x(c, 0x5b218fu);
    g_ldst_s(c, 0x1fc19aeu);
    if (((c->x[15] >> 0) & 1) != 0) { goto L_408e260; }
    if (((c->x[15] >> 1) & 1) == 0) { goto L_408e2b4; }
    g_ld8_u(c, 0x1afu);
    if ((uint32_t)c->x[15] == 0) { goto L_408e2b4; }
    g_ld32_u(c, 0x800fu);
    g_ld32_u(c, 0x3010u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[16]);
    goto L_408e28c;
L_408e260:;
    g_ld8_u(c, 0x1afu);
    if ((uint32_t)c->x[15] == 0) { goto L_408e280; }
    g_lds_u(c, 0x181100fu);
    c->x[15] = (uint64_t)(c->x[0] + (c->x[15] << 2));
    g_st32_u(c, 0x115eeu);
    g_ld32_u(c, 0x1100fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    g_st32_u(c, 0x1100fu);
L_408e280:;
    g_ld32_u(c, 0x2c0fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_408e28c:;
    g_ldst_x(c, 0x713d6eu);
    g_st8_u(c, 0x1bfu);
    g_ldst_s(c, 0x1fc09bfu);
    g_lds_u(c, 0x180880eu);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x81adu);
    g_addsub_rs(c, 0x1b91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408e230; }
L_408e2ac:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_408e2b4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408e2ccull; f_42c293c(c);
    TAIL_CALL(f_408e2cc(c));
}
void f_408e2cc(Cpu *c) {
    FN_ENTER(0x408e2ccull);
L_408e2cc:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1b7ebfu);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x13268u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x177fffu);
    g_st64_u(c, 0x33e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0x137fffu);
    g_st64_u(c, 0x23ffu);
    c->x[30] = 0x408e310ull; f_42c29ac(c);
    g_addi64(c, 0x182a0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    hle_memcpy(c);
    g_ld8_u(c, 0x62a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408e374; }
    g_ldst_s(c, 0x1c1ea9u);
    g_ld64_u(c, 0x2aa8u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffff0000u);
    g_stp32_d(c, 0x12149u);
    g_ld8_u(c, 0x66a9u);
    if ((uint32_t)c->x[9] == 0) { goto L_408e34c; }
    g_ld32_u(c, 0x26a9u);
    g_st32_u(c, 0x909u);
L_408e34c:;
    g_lds_u(c, 0x18046a9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x15268u);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x3bf5u);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0xa03ffu);
    return;
L_408e374:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408e38cull; f_42c293c(c);
    TAIL_CALL(f_408e38c(c));
}
void f_408e38c(Cpu *c) {
    FN_ENTER(0x408e38cull);
L_408e38c:;
    g_stp64_d(c, 0xb23ffu);
    g_st64_u(c, 0x11fu);
    g_stp64_d(c, 0x723ffu);
    g_stp64_d(c, 0x323ffu);
    g_ld32_u(c, 0x2c0au);
    g_addsub_is(c, 0x695fu);
    if (COND_CC(c)) { goto L_408e3bc; }
    if (COND_NE(c)) { goto L_408e534; }
    g_ld32_u(c, 0x2809u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x67d4au);
L_408e3bc:;
    g_ld64_u(c, 0x100eu);
    c->x[9] = (uint64_t)(c->x[14] & 0x3ull);
    if (c->x[9] != 0) { goto L_408e534; }
    g_ld64_u(c, 0x9u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0xffu));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_csel(c, 0x207fedu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x97fu);
    if (COND_GT(c)) { goto L_408e3f4; }
    if (((c->x[13] >> 0) & 1) != 0) { goto L_408e3f4; }
    g_ld32_u(c, 0x80cu);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x26ffecu);
L_408e3f4:;
    g_ldst_s(c, 0x1f0cff3u);
    g_addsub_is(c, 0x99fu);
    c->x[15] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x203defu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0xffu));
    c->x[16] = (uint32_t)((uint32_t)c->x[15] + 0x2u);
    g_csel(c, 0x3ff1u);
    g_csel(c, 0x41efu);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x67d72u);
    g_csel(c, 0x67df0u);
    c->x[15] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[15]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 2) & 0x3fffffffffffffffull);
    g_ldp32_d(c, 0x50032u);
    g_addsub_is(c, 0xa5fu);
    g_csel(c, 0x67e52u);
    g_csel(c, 0x67de2u);
    g_addsub_is(c, 0x83fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[18]);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[1], 31) & 0xfffffffeu);
    g_csel(c, 0x67e52u);
    g_csel(c, 0x67de1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[18]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 22) & 0x7ffffc00u);
    g_ldp32_d(c, 0x90072u);
    c->x[4] = (uint32_t)((uint32_t)c->x[18] + ((uint32_t)c->x[18] << 1));
    g_addsub_is(c, 0xa5fu);
    g_csel(c, 0x67de5u);
    g_csel(c, 0x67c84u);
    g_addsub_is(c, 0x87fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)((uint32_t)c->x[3] + ((uint32_t)c->x[3] << 1));
    g_csel(c, 0x67de3u);
    g_csel(c, 0x67c84u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[4]);
    g_ld32_u(c, 0x1804u);
    c->x[6] = (uint32_t)((uint32_t)c->x[4] + ((uint32_t)c->x[4] << 1));
    g_addsub_is(c, 0x89fu);
    g_csel(c, 0x67de7u);
    g_csel(c, 0x67cc6u);
    g_addsub_is(c, 0xddfu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[6]);
    g_csel(c, 0x37e6u);
    g_csel(c, 0x3feeu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[6]);
    g_ld32_u(c, 0x2806u);
    g_stp32_d(c, 0x92211u);
    g_stp32_d(c, 0xd2022u);
    g_stp32_d(c, 0x112065u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[18], 12) & 0xf00000u);
    g_stp32_d(c, 0x1521c7u);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[6], 31) & 0xfffffffeu);
    g_addsub_is(c, 0x8dfu);
    g_csel(c, 0x67e66u);
    c->x[6] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[6]);
    g_csel(c, 0x67defu);
    g_stp32_d(c, 0x1920cfu);
    g_ld32_u(c, 0xc0eu);
    g_ld32_u(c, 0x140fu);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xfff00000u) | ((((uint32_t)c->x[16] & 0xfff0ffffu) | (ROR32((uint32_t)c->x[14], 16) & 0xf0000u)) & 0xfffffu));
    c->x[14] = (uint32_t)(0x7fff0000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0xc3ffu);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xf0000000u) | ((((uint32_t)c->x[16] & 0xf0ffffffu) | (ROR32((uint32_t)c->x[15], 8) & 0xf000000u)) & 0xfffffffu));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[14]);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[10]);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0x0u) | ((((uint32_t)c->x[16] & 0xfffffffu) | (ROR32((uint32_t)c->x[4], 4) & 0xf0000000u)) & 0xffffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0x7fffffffu) | (ROR32((uint32_t)c->x[12], 1) & 0x80000000u)) & 0xffffffffu));
    g_stp32_d(c, 0x32150u);
    g_ldst_s(c, 0x105ff3u);
    if ((uint32_t)c->x[12] == 0) { goto L_408e52c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x50au);
    c->x[12] = (uint32_t)(0xfffffe1eu);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] & ((uint32_t)c->x[11] << 1));
    g_ld32_u(c, 0x80au);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffffeu) | ((((uint32_t)c->x[11] & 0xfffffffeu) | ((uint32_t)c->x[9] & 0x1u)) & 0x1u));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[10] << 5));
    g_st32_u(c, 0xd09u);
L_408e52c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
L_408e534:;
    return;
}
void f_408e538(Cpu *c) {
    FN_ENTER(0x408e538ull);
L_408e538:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2a96u);
    g_ld64_u(c, 0x78908u);
    g_ld64_u(c, 0x2a9u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_408e5d0; }
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x1bffu);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x408e594ull; f_42c49cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408e5f0; }
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1be1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x408e5b4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408e5f0; }
    g_ld32_u(c, 0x3289u);
    g_ld32_u(c, 0x13e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[19]);
    g_ldst_x(c, 0x7126c8u);
    goto L_408e5dc;
L_408e5d0:;
    g_ld32_u(c, 0x3288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    g_ldst_x(c, 0x7122dfu);
L_408e5dc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_408e5f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408e610ull; f_42c0c6c(c);
    TAIL_CALL(f_408e610(c));
}
void f_408e610(Cpu *c) {
    FN_ENTER(0x408e610ull);
L_408e610:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183edu);
    g_st64_u(c, 0x7edu);
    g_ld64_r(c, 13, 0x46be628u);
    g_mov64(c, 0x2bu);
    g_mov64(c, 0x4cu);
    g_stp64_d(c, 0x97d60u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x162u);
    g_addi64(c, 0x101adu);
    g_st64_u(c, 0xfedu);
    g_ld64_r(c, 13, 0x46be5d0u);
    g_mov64(c, 0xa8u);
    g_mov64(c, 0x89u);
    g_mov64(c, 0x6au);
    g_mov64(c, 0x183u);
    g_mov64(c, 0x144u);
    g_mov64(c, 0x125u);
    g_mov64(c, 0x106u);
    g_st64_u(c, 0xbedu);
    c->x[30] = 0x408e678ull; f_42bc9bc(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_408e690; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408e690u);
L_408e690:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_408e6a4(Cpu *c) {
    FN_ENTER(0x408e6a4ull);
L_408e6a4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183edu);
    g_st64_u(c, 0x7edu);
    g_ld64_r(c, 13, 0x46be628u);
    g_mov64(c, 0x2bu);
    g_mov64(c, 0x4cu);
    g_stp64_d(c, 0x97d60u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x162u);
    g_addi64(c, 0x101adu);
    g_st64_u(c, 0xfedu);
    g_ld64_r(c, 13, 0x46be5d0u);
    g_mov64(c, 0xa8u);
    g_mov64(c, 0x89u);
    g_mov64(c, 0x6au);
    g_mov64(c, 0x183u);
    g_mov64(c, 0x144u);
    g_mov64(c, 0x125u);
    g_mov64(c, 0x106u);
    g_st64_u(c, 0xbedu);
    c->x[30] = 0x408e70cull; f_42ca5ec(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_408e724; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408e724u);
L_408e724:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_408e738(Cpu *c) {
    FN_ENTER(0x408e738ull);
L_408e738:;
    return;
}
void f_408e73c(Cpu *c) {
    FN_ENTER(0x408e73cull);
L_408e73c:;
    return;
}
void f_408e740(Cpu *c) {
    FN_ENTER(0x408e740ull);
L_408e740:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x408e768ull; f_42c473c(c);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x900bu);
    if (c->x[20] == 0) { goto L_408e800; }
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0x8dec8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x408e794u);
    if ((uint32_t)c->x[0] == 0) { goto L_408e7b0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408e7acu);
    goto L_408e800;
L_408e7b0:;
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0xaa9u);
    g_addi64(c, 0x48122u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbe1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x408e7ccu);
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x2500u);
    g_st64_u(c, 0x2514u);
    g_ld64_r(c, 9, 0x46be7b0u);
    g_st64_u(c, 0x2909u);
    if (c->x[0] == 0) { goto L_408e7f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408e7f4u);
L_408e7f4:;
    g_ld32_u(c, 0xbe8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_408e800:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_408e818(Cpu *c) {
    FN_ENTER(0x408e818ull);
L_408e818:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[30] = 0x408e82cull; f_42cb7bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408e838(Cpu *c) {
    FN_ENTER(0x408e838ull);
L_408e838:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x8dc02u);
    c->x[30] = 0x408e848ull; f_42c82ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408e854(Cpu *c) {
    FN_ENTER(0x408e854ull);
L_408e854:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x3108u);
    g_st16_u(c, 0x28u);
    return;
}
void f_408e868(Cpu *c) {
    FN_ENTER(0x408e868ull);
L_408e868:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x8de80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x408e890u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x20au);
    if (c->x[8] == 0) { goto L_408e8b0; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x408e8acull; f_42c82ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
L_408e8b0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_408e8bc(Cpu *c) {
    FN_ENTER(0x408e8bcull);
L_408e8bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x408e8dcu);
    g_ldp64_d(c, 0x14c62u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408e8ecull; f_42c853c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_408e8fc(Cpu *c) {
    FN_ENTER(0x408e8fcull);
L_408e8fc:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    c->x[26] = (uint32_t)(0x10000u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x940au);
    g_addsub_is(c, 0x20c7cu);
    if (COND_CC(c)) { goto L_408ea14; }
    g_ld8_u(c, 0x6d7u);
    g_ld16_u(c, 0x6d9u);
    c->x[24] = (uint32_t)(0x10000u);
    g_ld32_u(c, 0x6c1u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa60au);
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_408ea1c; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_408ea4c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x607a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x408e974u);
    g_ldst_s(c, 0x1a01fb4u);
    g_ld64_r(c, 8, 0x46bdf10u);
    g_ld64_r(c, 9, 0x46bdfc0u);
    g_addsub_is(c, 0xe9fu);
    g_csel(c, 0x8fd08u);
    c->x[27] = (uint32_t)(0x20000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa0au);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    if (c->x[8] == 0) { goto L_408ea58; }
    c->x[2] = (uint64_t)(ROR64(c->x[23], 62) & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[25] + c->x[2]);
    g_addsub_rs(c, 0x1f11fu);
    g_mov64(c, 0x35bu);
    if (COND_HI(c)) { goto L_408ea58; }
    g_addi64(c, 0x102c8u);
    g_stp64_d(c, 0xe57728u);
    g_addsub_is(c, 0x10affu);
    if (COND_HI(c)) { goto L_408ea54; }
    c->x[1] = (uint64_t)(c->x[25] + c->x[8]);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0x703f6u);
    hle_memcpy(c);
    g_ld64_r(c, 8, 0x46be270u);
    g_st32_u(c, 0x63f7u);
    g_stp64_d(c, 0xb7ed3u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x77ea8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x707a2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408ea08u);
    g_ldst_s(c, 0x1a01fb4u);
    c->x[27] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408ea58;
L_408ea14:;
    g_mov64(c, 0x35bu);
    goto L_408ea6c;
L_408ea1c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x408ea30u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_408ea44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408ea44u);
L_408ea44:;
    c->x[27] = (uint64_t)(0ull | 0ull);
    goto L_408ea6c;
L_408ea4c:;
    g_mov64(c, 0x31bu);
    goto L_408ea6c;
L_408ea54:;
    g_addi64(c, 0x3b1bu);
L_408ea58:;
    if (c->x[20] == 0) { goto L_408ea6c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408ea6cu);
L_408ea6c:;
    c->x[0] = (uint64_t)(c->x[27] & 0xffffffffull);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_408ea90(Cpu *c) {
    FN_ENTER(0x408ea90ull);
L_408ea90:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x34u);
    g_lds_u(c, 0x1802296u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xd60au);
    g_addsub_is(c, 0x10adfu);
    if (COND_GT(c)) { goto L_408eb2c; }
    g_lds_u(c, 0x1801e97u);
    g_ld32_u(c, 0x4a68u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_NE(c)) { goto L_408eb30; }
    g_ld64_u(c, 0x675u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x118u);
    c->x[2] = (uint32_t)(0x90u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_ld64_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[23] << 2));
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[22] << 2));
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_stp32_d(c, 0xf7fffu);
    g_st64_u(c, 0xbe8u);
    rt_blr(c, 24, 0x408eb20u);
    if ((uint32_t)c->x[0] == 0) { goto L_408eb48; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408eb30;
L_408eb2c:;
    g_addi64(c, 0x200000u);
L_408eb30:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_408eb48:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x2282u);
    g_addi64(c, 0x20261u);
    rt_blr(c, 8, 0x408eb60u);
    if ((uint32_t)c->x[0] == 0) { goto L_408eb6c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    __asm__ volatile("" ::: "memory"); goto L_408eb30;
L_408eb6c:;
    g_ld32_u(c, 0x2288u);
    g_st32_u(c, 0x4e68u);
    g_ld64_u(c, 0xa88u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2a68u);
    __asm__ volatile("" ::: "memory"); goto L_408eb30;
}
void f_408eb84(Cpu *c) {
    FN_ENTER(0x408eb84ull);
L_408eb84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408eb9cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408eba8(Cpu *c) {
    FN_ENTER(0x408eba8ull);
L_408eba8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x408ebc0u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408ebcc(Cpu *c) {
    FN_ENTER(0x408ebccull);
L_408ebcc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x408ebe4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408ebf0(Cpu *c) {
    FN_ENTER(0x408ebf0ull);
L_408ebf0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x4a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408ec7c; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8035u);
L_408ec1c:;
    g_ldp64_d(c, 0x54d00u);
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x5b5101u);
    g_addi64(c, 0x3e8u);
    g_ld64_u(c, 0x1129u);
    rt_blr(c, 9, 0x408ec34u);
    g_ldp64_d(c, 0x17d28u);
    g_st64_u(c, 0x3ffu);
    g_ldst_s(c, 0x1f81ea0u);
    g_stp64_d(c, 0xff5528u);
    if (c->x[0] == 0) { goto L_408ec68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408ec54u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_408ec68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408ec68u);
L_408ec68:;
    g_lds_u(c, 0x1804a68u);
    g_addi64(c, 0x1294u);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408ec1c; }
L_408ec7c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x403ffu);
    return;
}
void f_408ec94(Cpu *c) {
    FN_ENTER(0x408ec94ull);
L_408ec94:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x408ecc0u);
    g_ld64_u(c, 0x3e8u);
    g_ld32_u(c, 0x4e89u);
    g_st32_u(c, 0x109u);
    g_st32_u(c, 0xd1fu);
    g_ldst_s(c, 0x40d1fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2a89u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x2a89u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2288u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_408ed00(Cpu *c) {
    FN_ENTER(0x408ed00ull);
L_408ed00:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_408ed10(Cpu *c) {
    FN_ENTER(0x408ed10ull);
L_408ed10:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x4e68u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_408edb0; }
    g_ld64_r(c, 23, 0x46bdf10u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x20275u);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_408ed4c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa60u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fee8u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[24], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_408ed80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x408ed7cu);
    goto L_408ed98;
L_408ed80:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x408ed94u);
    g_st32_u(c, 0x2bfu);
L_408ed98:;
    g_lds_u(c, 0x1804e68u);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x10294u);
    g_addi64(c, 0x42b5u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_408ed4c; }
L_408edb0:;
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x20261u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(hle_memcpy(c));
}
void f_408edd0(Cpu *c) {
    FN_ENTER(0x408edd0ull);
L_408edd0:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2102u);
    TAIL_CALL(rt_br(c, 2));
}
void f_408ede0(Cpu *c) {
    FN_ENTER(0x408ede0ull);
L_408ede0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x6a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x10262u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x408ee18u);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x202a1u);
    g_stp64_d(c, 0x123ffu);
    g_stp64_d(c, 0x15269u);
    g_ld64_u(c, 0xaa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x4ea2u);
    rt_blr(c, 8, 0x408ee40u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_408ee54(Cpu *c) {
    FN_ENTER(0x408ee54ull);
L_408ee54:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_408ee64(Cpu *c) {
    FN_ENTER(0x408ee64ull);
L_408ee64:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[10] = (uint64_t)(0x46be000ull);
    c->x[21] = (uint32_t)(0x30000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xd60bu);
    g_ld64_u(c, 0x2909u);
    g_ld64_u(c, 0x3d94au);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_408ef70; }
    g_ld64_u(c, 0x2500u);
    if (c->x[0] == 0) { goto L_408ef70; }
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x1109u);
    c->x[1] = (uint64_t)(c->x[2] & 0xffffffffull);
    g_addi64(c, 0x203e8u);
    rt_blr(c, 9, 0x408eebcu);
    g_ld64_r(c, 8, 0x46bdf10u);
    g_ld64_u(c, 0x13e0u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_408eee4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_408eee4; }
    g_addi64(c, 0x2002b5u);
    goto L_408ef60;
L_408eee4:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x1bffu);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x408eef8ull; f_42c49cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408efac; }
    g_ld64_u(c, 0x294u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1bf6u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408ef1cu);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_408ef88; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x408ef34ull; f_42c5b8c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_408ef90; }
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_408ef58; }
    c->x[30] = 0x408ef58ull; f_42cae8c(c);
L_408ef58:;
    g_ld64_u(c, 0x13e0u);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_408ef60:;
    if (c->x[0] == 0) { goto L_408ef70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x408ef70u);
L_408ef70:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_408ef88:;
    c->x[19] = (uint32_t)(0xcc0bu);
    goto L_408efa8;
L_408ef90:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x408efa8u);
L_408efa8:;
    g_st32_u(c, 0xbf3u);
L_408efac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408efccull; f_42c0c6c(c);
    TAIL_CALL(f_408efcc(c));
}
void f_408efcc(Cpu *c) {
    FN_ENTER(0x408efccull);
L_408efcc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x416u);
    g_ld64_u(c, 0x26d5u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x13f5u);
    if (c->x[21] == 0) { goto L_408f008; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x408f008u);
L_408f008:;
    g_ld64_u(c, 0x2ac8u);
    g_st64_u(c, 0x17e8u);
    g_ld64_r(c, 8, 0x46bdf10u);
    c->x[22] = (uint32_t)(0x30000u);
    g_addsub_is(c, 0xebfu);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xd80bu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_408f034; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_408f0b0; }
L_408f034:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x1bffu);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x408f048ull; f_42c49cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408f0fc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1bf6u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f068u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_408f0dc; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x408f080ull; f_42c5b8c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_408f0e4; }
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_408f0a8; }
    c->x[30] = 0x408f0a8ull; f_42cae8c(c);
L_408f0a8:;
    g_ld64_u(c, 0x13f5u);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_408f0b0:;
    if (c->x[21] == 0) { goto L_408f0c4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x408f0c4u);
L_408f0c4:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_408f0dc:;
    c->x[22] = (uint32_t)(0xcc0bu);
    goto L_408f0f8;
L_408f0e4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x408f0f8u);
L_408f0f8:;
    g_st32_u(c, 0xbf6u);
L_408f0fc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408f11cull; f_42c0c6c(c);
    TAIL_CALL(f_408f11c(c));
}
void f_408f11c(Cpu *c) {
    FN_ENTER(0x408f11cull);
L_408f11c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x449u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0xfeau);
    g_st64_u(c, 0xbe9u);
    c->x[9] = (uint32_t)(0x10000u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x8u);
    g_addsub_is(c, 0x20d4bu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x940au);
    if (COND_CC(c)) { goto L_408f284; }
    g_ld64_u(c, 0xbeau);
    g_addi64(c, 0x10149u);
    c->x[12] = (uint32_t)(0x49430000u);
    g_stp64_d(c, 0x57d69u);
    g_ld32_u(c, 0x14bu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa60au);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_NE(c)) { goto L_408f284; }
    g_ldst_s(c, 0x1f80fbfu);
    g_ld32_u(c, 0x949u);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xba0au);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_408f220; }
    c->x[10] = 0x4566a9cull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x408f1acu: goto L_408f1ac; case 0x408f1c4u: goto L_408f1c4; case 0x408f1dcu: goto L_408f1dc; case 0x408f1f4u: goto L_408f1f4; case 0x408f20cu: goto L_408f20c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_408f1ac:;
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x408f1c0ull; f_42cb2dc(c);
    goto L_408f220;
L_408f1c4:;
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x408f1d8ull; f_42bcc7c(c);
    goto L_408f220;
L_408f1dc:;
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x408f1f0ull; f_42c3b6c(c);
    goto L_408f220;
L_408f1f4:;
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x408f208ull; f_42cb8bc(c);
    goto L_408f220;
L_408f20c:;
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x408f220ull; f_42ce60c(c);
L_408f220:;
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408f240; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x320u);
    g_addsub_is(c, 0xc891fu);
    if (COND_CC(c)) { goto L_408f284; }
L_408f240:;
    g_ldst_s(c, 0x1f81fa8u);
    if (c->x[8] == 0) { goto L_408f280; }
    c->x[9] = (uint32_t)(0x4f430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_st16_u(c, 0x1bffu);
    g_st32_u(c, 0x109u);
    g_st16_u(c, 0x91fu);
    g_ld16_u(c, 0x1be9u);
    g_st16_u(c, 0xd09u);
    g_stp32_d(c, 0x523e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x408f278u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_408f284;
L_408f280:;
    if ((uint32_t)c->x[0] == 0) { goto L_408f298; }
L_408f284:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_mov64(c, 0x120u);
    g_addi64(c, 0x403ffu);
    return;
L_408f298:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408f2b0ull; f_42c293c(c);
    TAIL_CALL(f_408f2b0(c));
}
void f_408f2b0(Cpu *c) {
    FN_ENTER(0x408f2b0ull);
L_408f2b0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x36u);
    c->x[1] = (uint64_t)(0x4566000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xdc8021u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x77u);
    rt_blr(c, 8, 0x408f2f0u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_408f3e0; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2e8u);
    g_st32_u(c, 0x1bffu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x408f31cu);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408f33c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x320u);
    g_addsub_is(c, 0xc891fu);
    if (COND_CC(c)) { goto L_408f3e0; }
L_408f33c:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x940au);
    if ((uint32_t)c->x[21] == 0) { goto L_408f384; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f360u);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d08u);
    if (COND_CC(c)) { goto L_408f3dc; }
    g_ld64_u(c, 0x3e9u);
    g_addi64(c, 0x1012au);
    g_mov64(c, 0x2b6u);
    g_stp64_d(c, 0x17d0au);
    g_st64_u(c, 0x269u);
    goto L_408f3dc;
L_408f384:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f398u);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d0au);
    if (COND_CC(c)) { goto L_408f3dc; }
    g_ld64_u(c, 0x3e9u);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xd00au);
    g_addi64(c, 0x1012bu);
    g_stp64_d(c, 0x17d4bu);
    g_st64_u(c, 0x269u);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_408f3dc; }
    g_addi64(c, 0x1412au);
    g_addi64(c, 0x14508u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17d0au);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x1128u);
L_408f3dc:;
    g_mov64(c, 0x2d5u);
L_408f3e0:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_408f3fc(Cpu *c) {
    FN_ENTER(0x408f3fcull);
L_408f3fc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x36u);
    c->x[1] = (uint64_t)(0x4566000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xe58021u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x77u);
    rt_blr(c, 8, 0x408f43cu);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_408f54c; }
    g_ld64_u(c, 0x6e8u);
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xce0au);
    g_addsub_is(c, 0x8d08u);
    if (COND_CC(c)) { goto L_408f54c; }
    g_ld64_u(c, 0x2e9u);
    g_addi64(c, 0x412au);
    g_addi64(c, 0x183e1u);
    g_stp64_d(c, 0x15d0au);
    g_ld32_u(c, 0x122u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x408f484u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408f4a4; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x320u);
    g_addsub_is(c, 0xc891fu);
    if (COND_CC(c)) { goto L_408f53c; }
L_408f4a4:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x940au);
    if ((uint32_t)c->x[21] == 0) { goto L_408f4ec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f4c8u);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d08u);
    if (COND_CC(c)) { goto L_408f538; }
    g_ld64_u(c, 0x3e9u);
    g_addi64(c, 0x1012au);
    g_mov64(c, 0x2b6u);
    g_stp64_d(c, 0x17d0au);
    g_st64_u(c, 0x269u);
    goto L_408f538;
L_408f4ec:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f500u);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d08u);
    if (COND_CC(c)) { goto L_408f538; }
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x11128u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f534u);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_408f538:;
    g_mov64(c, 0x2d5u);
L_408f53c:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408f54c; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x408f54cull; f_42cae8c(c);
L_408f54c:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_408f568(Cpu *c) {
    FN_ENTER(0x408f568ull);
L_408f568:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x36u);
    c->x[1] = (uint64_t)(0x4566000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xee8021u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x77u);
    rt_blr(c, 8, 0x408f5a8u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_408f6a0; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2e8u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x408f5d8u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408f5f8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x320u);
    g_addsub_is(c, 0xc891fu);
    if (COND_CC(c)) { goto L_408f690; }
L_408f5f8:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x940au);
    if ((uint32_t)c->x[21] == 0) { goto L_408f640; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f61cu);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d08u);
    if (COND_CC(c)) { goto L_408f68c; }
    g_ld64_u(c, 0x3e9u);
    g_addi64(c, 0x1012au);
    g_mov64(c, 0x2b6u);
    g_stp64_d(c, 0x17d0au);
    g_st64_u(c, 0x269u);
    goto L_408f68c;
L_408f640:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f654u);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d08u);
    if (COND_CC(c)) { goto L_408f68c; }
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x11128u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f688u);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_408f68c:;
    g_mov64(c, 0x2d5u);
L_408f690:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408f6a0; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x408f6a0ull; f_42cae8c(c);
L_408f6a0:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_408f6bc(Cpu *c) {
    FN_ENTER(0x408f6bcull);
L_408f6bc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x36u);
    c->x[1] = (uint64_t)(0x4566000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xf78021u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x77u);
    rt_blr(c, 8, 0x408f6fcu);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_408f7ec; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2e8u);
    g_st16_u(c, 0x33ffu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x408f728u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408f748; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x320u);
    g_addsub_is(c, 0xc891fu);
    if (COND_CC(c)) { goto L_408f7ec; }
L_408f748:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x940au);
    if ((uint32_t)c->x[21] == 0) { goto L_408f790; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f76cu);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d08u);
    if (COND_CC(c)) { goto L_408f7e8; }
    g_ld64_u(c, 0x3e9u);
    g_addi64(c, 0x1012au);
    g_mov64(c, 0x2b6u);
    g_stp64_d(c, 0x17d0au);
    g_st64_u(c, 0x269u);
    goto L_408f7e8;
L_408f790:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f7a4u);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d0au);
    if (COND_CC(c)) { goto L_408f7e8; }
    g_ld64_u(c, 0x3e9u);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xd00au);
    g_addi64(c, 0x1012bu);
    g_stp64_d(c, 0x17d4bu);
    g_st64_u(c, 0x269u);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CC(c)) { goto L_408f7e8; }
    g_addi64(c, 0x1212au);
    g_addi64(c, 0x12508u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17d0au);
    g_ld16_u(c, 0x33e8u);
    g_st16_u(c, 0x2128u);
L_408f7e8:;
    g_mov64(c, 0x2d5u);
L_408f7ec:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_408f808(Cpu *c) {
    FN_ENTER(0x408f808ull);
L_408f808:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x36u);
    c->x[1] = (uint64_t)(0x4567000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8021u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x77u);
    rt_blr(c, 8, 0x408f848u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_408f958; }
    g_ld64_u(c, 0x6e8u);
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xce0au);
    g_addsub_is(c, 0x8d08u);
    if (COND_CC(c)) { goto L_408f958; }
    g_ld64_u(c, 0x2e9u);
    g_addi64(c, 0x412au);
    g_addi64(c, 0x183e1u);
    g_stp64_d(c, 0x15d0au);
    g_ld32_u(c, 0x122u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x408f890u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1ffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_408f8b0; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x320u);
    g_addsub_is(c, 0xc891fu);
    if (COND_CC(c)) { goto L_408f948; }
L_408f8b0:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x940au);
    if ((uint32_t)c->x[21] == 0) { goto L_408f8f8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f8d4u);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d08u);
    if (COND_CC(c)) { goto L_408f944; }
    g_ld64_u(c, 0x3e9u);
    g_addi64(c, 0x1012au);
    g_mov64(c, 0x2b6u);
    g_stp64_d(c, 0x17d0au);
    g_st64_u(c, 0x269u);
    goto L_408f944;
L_408f8f8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f90cu);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x20d08u);
    if (COND_CC(c)) { goto L_408f944; }
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x11128u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x408f940u);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_408f944:;
    g_mov64(c, 0x2d5u);
L_408f948:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408f958; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x408f958ull; f_42cae8c(c);
L_408f958:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_408f974(Cpu *c) {
    FN_ENTER(0x408f974ull);
L_408f974:;
    g_addi64(c, 0x8008u);
L_408f978:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_408f978; }
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { goto L_408f994; }
    return;
L_408f994:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408f9b4ull; f_42c293c(c);
    TAIL_CALL(f_408f9b4(c));
}
void f_408f9b4(Cpu *c) {
    FN_ENTER(0x408f9b4ull);
L_408f9b4:;
    g_addi64(c, 0x8009u);
L_408f9b8:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[9]));
    g_addsub_is(c, 0x290au);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_408f9b8; }
    if (COND_EQ(c)) { goto L_408f9d4; }
    if ((uint32_t)c->x[8] == 0) { goto L_408f9e0; }
    return;
L_408f9d4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_408f9e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408fa00ull; f_42c293c(c);
    TAIL_CALL(f_408fa00(c));
}
void f_408fa00(Cpu *c) {
    FN_ENTER(0x408fa00ull);
L_408fa00:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_408fa00; }
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_408fa1c; }
    return;
L_408fa1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408fa3cull; f_42c293c(c);
    TAIL_CALL(f_408fa3c(c));
}
void f_408fa3c(Cpu *c) {
    FN_ENTER(0x408fa3cull);
L_408fa3c:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_408fa3c; }
    if ((uint32_t)c->x[8] == 0) { goto L_408fa5c; }
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    return;
L_408fa5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408fa7cull; f_42c293c(c);
    TAIL_CALL(f_408fa7c(c));
}
void f_408fa7c(Cpu *c) {
    FN_ENTER(0x408fa7cull);
L_408fa7c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x408fa90ull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408faa4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_408faa4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408fac4ull; f_42c0c6c(c);
    TAIL_CALL(f_408fac4(c));
}
void f_408fac4(Cpu *c) {
    FN_ENTER(0x408fac4ull);
L_408fac4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[30] = 0x408fad4ull; f_42c68ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408fae0(Cpu *c) {
    FN_ENTER(0x408fae0ull);
L_408fae0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x408faf4ull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408fb08; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_408fb08:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408fb28ull; f_42c0c6c(c);
    TAIL_CALL(f_408fb28(c));
}
void f_408fb28(Cpu *c) {
    FN_ENTER(0x408fb28ull);
L_408fb28:;
    c->x[0] = (uint64_t)(c->tpidrro);
    return;
}
void f_408fb30(Cpu *c) {
    FN_ENTER(0x408fb30ull);
L_408fb30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = (uint64_t)(c->tpidrro);
    g_mov64(c, 0x48u);
    c->x[2] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_408fb5c; }
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x408fb58ull; f_42c713c(c);
    goto L_408fb64;
L_408fb5c:;
    g_mov64(c, 0x40u);
    c->x[30] = 0x408fb64ull; f_42cb39c(c);
L_408fb64:;
    c->x[10] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[11] = (uint32_t)(0xf601u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_rs(c, 0x1ad5fu);
    c->x[10] = (uint32_t)(0x20000u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x5a0bu);
    g_csel(c, 0x82549u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x82500u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408fb94(Cpu *c) {
    FN_ENTER(0x408fb94ull);
L_408fb94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint64_t)(c->x[1] & 0xffffffffull);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x408fbb0ull; f_42cda4c(c);
    c->x[10] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[11] = (uint32_t)(0xf601u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_rs(c, 0x1ad5fu);
    c->x[10] = (uint32_t)(0x20000u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x5a0bu);
    g_csel(c, 0x82549u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x82500u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408fbe0(Cpu *c) {
    FN_ENTER(0x408fbe0ull);
L_408fbe0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ldst_s(c, 0x1f80ba0u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x47a0u);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x408fc0cull; f_42c313c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408fc38; }
    g_ld64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5a0bu);
    g_csel(c, 0x87d00u);
    g_addi64(c, 0x303ffu);
    return;
L_408fc38:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408fc58ull; f_42c0c6c(c);
    TAIL_CALL(f_408fc58(c));
}
void f_408fc58(Cpu *c) {
    FN_ENTER(0x408fc58ull);
L_408fc58:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x408fc6cull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408fc80; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_408fc80:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408fca0ull; f_42c0c6c(c);
    TAIL_CALL(f_408fca0(c));
}
void f_408fca0(Cpu *c) {
    FN_ENTER(0x408fca0ull);
L_408fca0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408fcb4ull; f_42cacec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408fcc0(Cpu *c) {
    FN_ENTER(0x408fcc0ull);
L_408fcc0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x408fcd4ull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408fce8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_408fce8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408fd08ull; f_42c0c6c(c);
    TAIL_CALL(f_408fd08(c));
}
void f_408fd08(Cpu *c) {
    FN_ENTER(0x408fd08ull);
L_408fd08:;
    TAIL_CALL(f_42c099c(c));
}
void f_408fd0c(Cpu *c) {
    FN_ENTER(0x408fd0cull);
L_408fd0c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[30] = 0x408fd1cull; f_42ccb9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408fd28(Cpu *c) {
    FN_ENTER(0x408fd28ull);
L_408fd28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408fd3cull; f_42bc0bc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408fd64; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[10] = (uint32_t)(0xce01u);
    g_addsub_rs(c, 0x1a91fu);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x60bu);
    g_csel(c, 0x82500u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_408fd64:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408fd70(Cpu *c) {
    FN_ENTER(0x408fd70ull);
L_408fd70:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x408fd84ull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408fd98; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_408fd98:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408fdb8ull; f_42c0c6c(c);
    TAIL_CALL(f_408fdb8(c));
}
void f_408fdb8(Cpu *c) {
    FN_ENTER(0x408fdb8ull);
L_408fdb8:;
    TAIL_CALL(f_42c099c(c));
}
void f_408fdbc(Cpu *c) {
    FN_ENTER(0x408fdbcull);
L_408fdbc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldst_s(c, 0x1f80ba1u);
    c->x[9] = (uint64_t)(c->tpidrro);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1893fu);
    if (COND_EQ(c)) { goto L_408fe08; }
    c->x[6] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x87a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408fe04ull; f_42ccadc(c);
    goto L_408fe20;
L_408fe08:;
    c->x[4] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x47a0u);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408fe20ull; f_42ccfec(c);
L_408fe20:;
    if ((uint32_t)c->x[0] == 0) { goto L_408fe44; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0xf601u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_408fe50; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x268u);
    goto L_408fe54;
L_408fe44:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x27fu);
    goto L_408fe54;
L_408fe50:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
L_408fe54:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_408fe64(Cpu *c) {
    FN_ENTER(0x408fe64ull);
L_408fe64:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldst_s(c, 0x1f80ba1u);
    c->x[9] = (uint64_t)(c->tpidrro);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1893fu);
    if (COND_EQ(c)) { goto L_408feb0; }
    c->x[6] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x87a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408feacull; f_42ccadc(c);
    goto L_408fec8;
L_408feb0:;
    c->x[4] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x47a0u);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408fec8ull; f_42ccfec(c);
L_408fec8:;
    if ((uint32_t)c->x[0] == 0) { goto L_408ff08; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_408ff00; }
    c->x[9] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_408ff14; }
    c->x[9] = (uint32_t)(0xf600u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_408ff00; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_408ff18;
L_408ff00:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408ff20;
L_408ff08:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x27fu);
    goto L_408ff20;
L_408ff14:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_408ff18:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_408ff20:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_408ff30(Cpu *c) {
    FN_ENTER(0x408ff30ull);
L_408ff30:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st32_u(c, 0xbe0u);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_408ff68; }
    c->x[5] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408ff64ull; f_42ccadc(c);
    goto L_408ff80;
L_408ff68:;
    c->x[3] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408ff80ull; f_42ccfec(c);
L_408ff80:;
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408ffc8; }
    c->x[9] = (uint64_t)(c->x[8] & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_408ffb8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[10] = (uint32_t)(0xea00u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_EQ(c)) { goto L_408ffbc; }
    c->x[10] = (uint32_t)(0xf600u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_EQ(c)) { goto L_408ffbc; }
L_408ffb8:;
    g_mov64(c, 0x120u);
L_408ffbc:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_408ffc8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408ffe0ull; f_42c293c(c);
    TAIL_CALL(f_408ffe0(c));
}
void f_408ffe0(Cpu *c) {
    FN_ENTER(0x408ffe0ull);
L_408ffe0:;
    TAIL_CALL(f_42c099c(c));
}
void f_408ffe4(Cpu *c) {
    FN_ENTER(0x408ffe4ull);
L_408ffe4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x408fff4ull; f_42c9b8c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4090008; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4090008:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4090028ull; f_42c0c6c(c);
    TAIL_CALL(f_4090028(c));
}
void f_4090028(Cpu *c) {
    FN_ENTER(0x4090028ull);
L_4090028:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4090038ull; f_42c521c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409004c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_409004c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409006cull; f_42c0c6c(c);
    TAIL_CALL(f_409006c(c));
}
void f_409006c(Cpu *c) {
    FN_ENTER(0x409006cull);
L_409006c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40900a8ull; f_42bd9fc(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40900bc(Cpu *c) {
    FN_ENTER(0x40900bcull);
L_40900bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    hle_strlen(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40900dcull; f_42bf71c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40900f0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_40900f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4090110ull; f_42c0c6c(c);
    TAIL_CALL(f_4090110(c));
}
void f_4090110(Cpu *c) {
    FN_ENTER(0x4090110ull);
L_4090110:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4090130ull; f_42c293c(c);
    TAIL_CALL(f_4090130(c));
}
void f_4090130(Cpu *c) {
    FN_ENTER(0x4090130ull);
L_4090130:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x409015cull; f_42c258c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_409016c(Cpu *c) {
    FN_ENTER(0x409016cull);
L_409016c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409018cull; f_42c293c(c);
    TAIL_CALL(f_409018c(c));
}
void f_409018c(Cpu *c) {
    FN_ENTER(0x409018cull);
L_409018c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[0] = 0x468ecd0ull;
    c->x[30] = 0x40901b0ull; f_42c54ec(c);
    c->x[22] = (uint64_t)(0x46c6000ull);
    g_ld32_u(c, 0xaa2c8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40901d0; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_40901c8:;
    g_st32_u(c, 0xaa2c8u);
    goto L_4090310;
L_40901d0:;
    c->x[23] = 0x46c6670ull;
    g_addi64(c, 0x302e0u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40901e8ull; f_42c701c(c);
    g_mov64(c, 0x2e8u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x84d00u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4090200ull; f_42c212c(c);
    c->x[1] = 0x45670a0ull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4090214ull; f_42be69c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_4090258; }
    c->x[20] = (uint32_t)(0x2fa0000u);
    c->x[21] = (uint64_t)(0x4567000ull);
    c->x[24] = (uint32_t)(0xf201u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xf080u);
    g_addi64(c, 0xa02b5u);
L_4090230:;
    c->x[8] = (uint64_t)(c->x[19] & 0x3fffffull);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_409030c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4090244ull; f_42bfd7c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4090250ull; f_42be69c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_4090230; }
L_4090258:;
    g_ld32_u(c, 0xbf8u);
    c->x[8] = (uint64_t)(0x46c6000ull);
    c->x[21] = (uint64_t)(0x46c6000ull);
    g_addi64(c, 0x82f4u);
    g_addi64(c, 0x668108u);
    g_addi64(c, 0xaa02b5u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0x6a8u);
    c->x[30] = 0x4090280ull; f_42c54ec(c);
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x409028cull; f_42bfa1c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4090298ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[19] == 0) { goto L_40902d0; }
    c->x[8] = 0x468ecf0ull;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a69u);
    g_st8_u(c, 0x2269u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0x68109u);
    g_mov64(c, 0x268u);
    g_st32_u(c, 0xe78u);
    g_st8_u(c, 0x267fu);
    g_st64_u(c, 0xa69u);
L_40902d0:;
    c->x[9] = (uint64_t)(0x46c6000ull);
    g_ld64_u(c, 0x33520u);
    g_st64_u(c, 0x33528u);
    if (c->x[0] == 0) { goto L_40902ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40902ecu);
L_40902ec:;
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4090304u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[0] != 0) { goto L_4090344; }
L_409030c:;
    if ((uint32_t)c->x[19] == 0) { goto L_4090338; }
L_4090310:;
    c->x[0] = 0x468ecd0ull;
    c->x[30] = 0x409031cull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_4090338:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_40901c8;
L_4090344:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409035cull; f_42c293c(c);
    TAIL_CALL(f_409035c(c));
}
void f_409035c(Cpu *c) {
    FN_ENTER(0x409035cull);
L_409035c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4090364(Cpu *c) {
    FN_ENTER(0x4090364ull);
L_4090364:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[16] = 0x46c6aa0ull;
    g_ld64_u(c, 0x610u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x200u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    if (c->x[2] == 0) { goto L_409040c; }
    g_ld8_u(c, 0x28u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_NE(c)) { goto L_40903d0; }
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4090400;
L_40903d0:;
    g_ld8_u(c, 0x429u);
    g_addsub_is(c, 0x6c5fu);
    if (COND_CC(c)) { goto L_40903f4; }
    g_ld8_u(c, 0x82au);
    g_addsub_is(c, 0x6c5fu);
    if (COND_NE(c)) { goto L_4090454; }
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_4090400;
L_40903f4:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
L_4090400:;
    c->x[13] = (uint32_t)(0u | 0u);
L_4090404:;
    c->x[14] = (uint32_t)(0u | 0u);
L_4090408:;
    c->x[15] = (uint32_t)(0u | 0u);
L_409040c:;
    c->x[12] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffff00000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff00000000ull) | (((c->x[12] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffff000000ull) | (((c->x[12] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | (((c->x[12] & 0xffffffffffff00ffull) | (ROR64(c->x[9], 56) & 0xff00ull)) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[12] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] | (c->x[13] << 40));
    c->x[8] = (uint64_t)(c->x[8] | (c->x[14] << 48));
    c->x[2] = (uint64_t)(c->x[8] | (c->x[15] << 56));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x409043cu);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4090454:;
    g_ld8_u(c, 0xc2bu);
    g_addsub_is(c, 0xac5fu);
    if (COND_CC(c)) { goto L_409048c; }
    g_ld8_u(c, 0x102cu);
    g_addsub_is(c, 0xac5fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4090400; }
    g_ld8_u(c, 0x142du);
    g_addsub_is(c, 0xec5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4090404; }
    g_ld8_u(c, 0x182eu);
    g_addsub_is(c, 0xec5fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4090408; }
    g_ld8_u(c, 0x1c2fu);
    __asm__ volatile("" ::: "memory"); goto L_409040c;
L_409048c:;
    c->x[12] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4090400;
}
void f_4090494(Cpu *c) {
    FN_ENTER(0x4090494ull);
L_4090494:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbffu);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x33ffu);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    if (c->x[2] == 0) { goto L_409052c; }
    g_ld8_u(c, 0x28u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_NE(c)) { goto L_40904f0; }
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4090520;
L_40904f0:;
    g_ld8_u(c, 0x429u);
    g_addsub_is(c, 0x6c5fu);
    if (COND_CC(c)) { goto L_4090514; }
    g_ld8_u(c, 0x82au);
    g_addsub_is(c, 0x6c5fu);
    if (COND_NE(c)) { goto L_4090588; }
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_4090520;
L_4090514:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
L_4090520:;
    c->x[13] = (uint32_t)(0u | 0u);
L_4090524:;
    c->x[14] = (uint32_t)(0u | 0u);
L_4090528:;
    c->x[15] = (uint32_t)(0u | 0u);
L_409052c:;
    c->x[12] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffff00000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff00000000ull) | (((c->x[12] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffff000000ull) | (((c->x[12] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | (((c->x[12] & 0xffffffffffff00ffull) | (ROR64(c->x[9], 56) & 0xff00ull)) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[12] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] | (c->x[13] << 40));
    c->x[8] = (uint64_t)(c->x[8] | (c->x[14] << 48));
    c->x[2] = (uint64_t)(c->x[8] | (c->x[15] << 56));
    c->x[8] = 0x46c6aa0ull;
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4090570u);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4090588:;
    g_ld8_u(c, 0xc2bu);
    g_addsub_is(c, 0xac5fu);
    if (COND_CC(c)) { goto L_40905c0; }
    g_ld8_u(c, 0x102cu);
    g_addsub_is(c, 0xac5fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4090520; }
    g_ld8_u(c, 0x142du);
    g_addsub_is(c, 0xec5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4090524; }
    g_ld8_u(c, 0x182eu);
    g_addsub_is(c, 0xec5fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4090528; }
    g_ld8_u(c, 0x1c2fu);
    __asm__ volatile("" ::: "memory"); goto L_409052c;
L_40905c0:;
    c->x[12] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4090520;
}
void f_40905c8(Cpu *c) {
    FN_ENTER(0x40905c8ull);
L_40905c8:;
    c->x[9] = 0x46c6aa0ull;
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    if (c->x[1] == 0) { goto L_4090608; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x2c3fu);
    if (COND_NE(c)) { goto L_4090628; }
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_4090668;
L_4090608:;
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4090668;
L_4090628:;
    g_ld8_u(c, 0x50au);
    g_addsub_is(c, 0x6c3fu);
    if (COND_CC(c)) { goto L_4090654; }
    g_ld8_u(c, 0x90bu);
    g_addsub_is(c, 0x6c3fu);
    if (COND_NE(c)) { goto L_40906ac; }
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    goto L_4090668;
L_4090654:;
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
L_4090668:;
    c->x[8] = (uint32_t)(0u | 0u);
L_409066c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[15] = (uint64_t)(ROR64(c->x[15], 16) & 0xffff000000000000ull);
    c->x[15] = (uint64_t)((c->x[15] & 0xffff000000000000ull) | (((c->x[15] & 0xffff00ffffffffffull) | (ROR64(c->x[14], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    c->x[15] = (uint64_t)((c->x[15] & 0xffffff0000000000ull) | (((c->x[15] & 0xffffff00ffffffffull) | (ROR64(c->x[13], 32) & 0xff00000000ull)) & 0xffffffffffull));
    c->x[15] = (uint64_t)((c->x[15] & 0xffffffff00000000ull) | (((c->x[15] & 0xffffffff00ffffffull) | (ROR64(c->x[12], 40) & 0xff000000ull)) & 0xffffffffull));
    c->x[15] = (uint64_t)((c->x[15] & 0xffffffffff000000ull) | (((c->x[15] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[15] = (uint64_t)((c->x[15] & 0xffffffffffff0000ull) | (((c->x[15] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    c->x[9] = (uint64_t)(c->x[15] | c->x[9]);
    c->x[1] = (uint64_t)(c->x[9] | (c->x[8] << 56));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x40906a0u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40906ac:;
    g_ld8_u(c, 0xd0cu);
    g_addsub_is(c, 0xac3fu);
    if (COND_CC(c)) { goto L_40906d0; }
    g_ld8_u(c, 0x110du);
    g_addsub_is(c, 0xac3fu);
    if (COND_NE(c)) { goto L_40906e0; }
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4090668;
L_40906d0:;
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4090668;
L_40906e0:;
    g_ld8_u(c, 0x150eu);
    g_addsub_is(c, 0xec3fu);
    if (COND_CC(c)) { goto L_4090700; }
    g_ld8_u(c, 0x190fu);
    g_addsub_is(c, 0xec3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4090668; }
    g_ld8_u(c, 0x1d08u);
    __asm__ volatile("" ::: "memory"); goto L_409066c;
L_4090700:;
    c->x[15] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4090668;
}
void f_4090708(Cpu *c) {
    FN_ENTER(0x4090708ull);
L_4090708:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4090710(Cpu *c) {
    FN_ENTER(0x4090710ull);
L_4090710:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4090730ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40907bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40907bc; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4090794; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x409074cull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4090770ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x409077cull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x409078cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4090794ull; f_42caecc(c);
L_4090794:;
    c->x[21] = 0x46c6670ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40907a8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40907b4ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40907bcull; f_42bd2ec(c);
L_40907bc:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_40907d0(Cpu *c) {
    FN_ENTER(0x40907d0ull);
L_40907d0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_40907d8(Cpu *c) {
    FN_ENTER(0x40907d8ull);
L_40907d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40907ecull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40907f8(Cpu *c) {
    FN_ENTER(0x40907f8ull);
L_40907f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x409080cull; f_42cd6bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4090818(Cpu *c) {
    FN_ENTER(0x4090818ull);
L_4090818:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4090834ull; f_42c892c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4090840(Cpu *c) {
    FN_ENTER(0x4090840ull);
L_4090840:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4090854ull; f_42c518c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4090860(Cpu *c) {
    FN_ENTER(0x4090860ull);
L_4090860:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4090870(Cpu *c) {
    FN_ENTER(0x4090870ull);
L_4090870:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4090878(Cpu *c) {
    FN_ENTER(0x4090878ull);
L_4090878:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x409089cull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xau);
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
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x915u);
    c->x[30] = 0x40908e4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409093c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40908f4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4090954; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4090934; }
    g_ld32_u(c, 0x900u);
    goto L_409093c;
L_4090934:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409093c:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_4090954:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409096cull; f_42c293c(c);
    TAIL_CALL(f_409096c(c));
}
void f_409096c(Cpu *c) {
    FN_ENTER(0x409096cull);
L_409096c:;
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
    c->x[30] = 0x4090998ull; f_42bf2bc(c);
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
    c->x[30] = 0x40909d4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4090a94; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40909e4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4090ab0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4090a8c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4090a94; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x287a3u);
    g_addi64(c, 0x3e4u);
    g_ldst_s(c, 0x1d80bbfu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1dc03bfu);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x4090a4cull; f_42c851c(c);
    g_ldst_s(c, 0x1d81ba8u);
    g_ldst_s(c, 0x1dc13a9u);
    g_ldst_s(c, 0x1d80bbfu);
    g_ldst_s(c, 0x1dc03bfu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_4090a74; }
    c->x[30] = 0x4090a74ull; f_42cae8c(c);
L_4090a74:;
    g_ldst_s(c, 0x1dc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4090a84; }
    g_ldst_s(c, 0x1d81ba0u);
    c->x[30] = 0x4090a84ull; f_42cae8c(c);
L_4090a84:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4090a94;
L_4090a8c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4090a94:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4090ab0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4090ac8ull; f_42c293c(c);
    TAIL_CALL(f_4090ac8(c));
}
void f_4090ac8(Cpu *c) {
    FN_ENTER(0x4090ac8ull);
L_4090ac8:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x419u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4090b00ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15128u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1728au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x52bffu);
    g_st64_u(c, 0x958u);
    g_st32_u(c, 0x1d57u);
    g_st8_u(c, 0x6156u);
    c->x[30] = 0x4090b48ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4090c08; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4090b58ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4090c28; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4090c00; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4090c08; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x387a3u);
    g_addi64(c, 0x3e4u);
    g_ldst_s(c, 0x1c80bbfu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1cc03bfu);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x4090bc0ull; f_42c851c(c);
    g_ldst_s(c, 0x1c81ba8u);
    g_ldst_s(c, 0x1cc13a9u);
    g_ldst_s(c, 0x1c80bbfu);
    g_ldst_s(c, 0x1cc03bfu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_4090be8; }
    c->x[30] = 0x4090be8ull; f_42cae8c(c);
L_4090be8:;
    g_ldst_s(c, 0x1cc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4090bf8; }
    g_ldst_s(c, 0x1c81ba0u);
    c->x[30] = 0x4090bf8ull; f_42cae8c(c);
L_4090bf8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4090c08;
L_4090c00:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4090c08:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4090c28:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4090c40ull; f_42c293c(c);
    TAIL_CALL(f_4090c40(c));
}
void f_4090c40(Cpu *c) {
    FN_ENTER(0x4090c40ull);
L_4090c40:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4090c64ull; f_42bf2bc(c);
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
    c->x[30] = 0x4090ca0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4090cf8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4090cb0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4090d10; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4090cf0; }
    g_ld32_u(c, 0x900u);
    goto L_4090cf8;
L_4090cf0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4090cf8:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_4090d10:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4090d28ull; f_42c293c(c);
    TAIL_CALL(f_4090d28(c));
}
void f_4090d28(Cpu *c) {
    FN_ENTER(0x4090d28ull);
L_4090d28:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x46c6ab0ull;
    g_addi64(c, 0x302a0u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4090d54ull; f_42c701c(c);
    g_mov64(c, 0x2a8u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x84d00u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4090d6cull; f_42c212c(c);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4090d74ull; f_42c0bcc(c);
    c->x[1] = 0x4567530ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4090d84ull; f_42ca45c(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4090d8cull; f_42c79fc(c);
    if ((uint32_t)c->x[19] == 0) { goto L_4090d98; }
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    goto L_4090e14;
L_4090d98:;
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4090da8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4090db4ull; f_42bfa1c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4090dc0ull; f_42bd2ec(c);
    if (c->x[19] == 0) { goto L_4090df0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a68u);
    g_st8_u(c, 0x2268u);
    c->x[8] = 0x468ee48ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x267fu);
    g_st32_u(c, 0xe76u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0xa68u);
L_4090df0:;
    c->x[8] = 0x46c6ee0ull;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x513u);
    if (c->x[0] == 0) { goto L_4090e14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4090e10u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4090e14:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4090e28(Cpu *c) {
    FN_ENTER(0x4090e28ull);
L_4090e28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4090e48ull; f_42c293c(c);
    TAIL_CALL(f_4090e48(c));
}
void f_4090e48(Cpu *c) {
    FN_ENTER(0x4090e48ull);
L_4090e48:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = 0x46c6ee0ull;
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x57c41u);
    g_addi64(c, 0x103e2u);
    g_ld64_u(c, 0x520u);
    g_stp64_d(c, 0x17c83u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x4090e84u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4090e94(Cpu *c) {
    FN_ENTER(0x4090e94ull);
L_4090e94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46c6ee0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x4090ebcu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4090ec8(Cpu *c) {
    FN_ENTER(0x4090ec8ull);
L_4090ec8:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4090edc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4090edc:;
    return;
}
void f_4090ee0(Cpu *c) {
    FN_ENTER(0x4090ee0ull);
L_4090ee0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4090ee8(Cpu *c) {
    FN_ENTER(0x4090ee8ull);
L_4090ee8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4090f08ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4090f94; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4090f94; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4090f6c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4090f24ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4090f48ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4090f54ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4090f64ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4090f6cull; f_42caecc(c);
L_4090f6c:;
    c->x[21] = 0x46c6ab0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4090f80ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4090f8cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4090f94ull; f_42bd2ec(c);
L_4090f94:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4090fa8(Cpu *c) {
    FN_ENTER(0x4090fa8ull);
L_4090fa8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4090fb0(Cpu *c) {
    FN_ENTER(0x4090fb0ull);
L_4090fb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x10ca4u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4090fd4ull; f_42bf24c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4090fe0(Cpu *c) {
    FN_ENTER(0x4090fe0ull);
L_4090fe0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4090ff4ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4091000(Cpu *c) {
    FN_ENTER(0x4091000ull);
L_4091000:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4091010(Cpu *c) {
    FN_ENTER(0x4091010ull);
L_4091010:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4091018(Cpu *c) {
    FN_ENTER(0x4091018ull);
L_4091018:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x414u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4091054ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4567000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xau);
    g_addi64(c, 0x9c4108u);
    g_stp64_d(c, 0xed7668u);
    c->x[8] = (uint32_t)(0x200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4091094; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_4091094:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x587a3u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17f3au);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x40910c4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4091158; }
    g_ldp64_d(c, 0xed7509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    g_st64_u(c, 0x915u);
    c->x[30] = 0x4091100ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4091158; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4091110ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4091178; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4091150; }
    g_ld32_u(c, 0x900u);
    goto L_4091158;
L_4091150:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4091158:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_4091178:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4091190ull; f_42c293c(c);
    TAIL_CALL(f_4091190(c));
}
void f_4091190(Cpu *c) {
    FN_ENTER(0x4091190ull);
L_4091190:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x40911b4ull; f_42bf2bc(c);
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
    c->x[30] = 0x40911f0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4091248; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4091200ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4091260; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4091240; }
    g_ld32_u(c, 0x900u);
    goto L_4091248;
L_4091240:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4091248:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_4091260:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4091278ull; f_42c293c(c);
    TAIL_CALL(f_4091278(c));
}
void f_4091278(Cpu *c) {
    FN_ENTER(0x4091278ull);
L_4091278:;
    c->x[1] = 0x46c6ee0ull;
    g_st32_u(c, 0x3fu);
    g_ldst_s(c, 0x8cc3fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x70000u);
    g_ld64_u(c, 0x44042u);
    TAIL_CALL(f_400019c(c));
}
void f_409129c(Cpu *c) {
    FN_ENTER(0x409129cull);
L_409129c:;
    TAIL_CALL(f_42be25c(c));
}
void f_40912a0(Cpu *c) {
    FN_ENTER(0x40912a0ull);
L_40912a0:;
    TAIL_CALL(f_42c056c(c));
}
void f_40912a4(Cpu *c) {
    FN_ENTER(0x40912a4ull);
L_40912a4:;
    TAIL_CALL(f_42c347c(c));
}
void f_40912a8(Cpu *c) {
    FN_ENTER(0x40912a8ull);
L_40912a8:;
    TAIL_CALL(f_42bfa8c(c));
}
void f_40912ac(Cpu *c) {
    FN_ENTER(0x40912acull);
L_40912ac:;
    TAIL_CALL(f_42c7aec(c));
}
void f_40912b0(Cpu *c) {
    FN_ENTER(0x40912b0ull);
L_40912b0:;
    TAIL_CALL(f_42bca2c(c));
}
void f_40912b4(Cpu *c) {
    FN_ENTER(0x40912b4ull);
L_40912b4:;
    TAIL_CALL(f_42ce5fc(c));
}
void f_40912b8(Cpu *c) {
    FN_ENTER(0x40912b8ull);
L_40912b8:;
    TAIL_CALL(f_42bd85c(c));
}
void f_40912bc(Cpu *c) {
    FN_ENTER(0x40912bcull);
L_40912bc:;
    TAIL_CALL(f_42c316c(c));
}
void f_40912c0(Cpu *c) {
    FN_ENTER(0x40912c0ull);
L_40912c0:;
    TAIL_CALL(f_42c6f2c(c));
}
void f_40912c4(Cpu *c) {
    FN_ENTER(0x40912c4ull);
L_40912c4:;
    TAIL_CALL(f_42cdb1c(c));
}
void f_40912c8(Cpu *c) {
    FN_ENTER(0x40912c8ull);
L_40912c8:;
    TAIL_CALL(f_42c160c(c));
}
void f_40912cc(Cpu *c) {
    FN_ENTER(0x40912ccull);
L_40912cc:;
    TAIL_CALL(f_42bfbac(c));
}
void f_40912d0(Cpu *c) {
    FN_ENTER(0x40912d0ull);
L_40912d0:;
    TAIL_CALL(f_42c8e2c(c));
}
void f_40912d4(Cpu *c) {
    FN_ENTER(0x40912d4ull);
L_40912d4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    TAIL_CALL(f_42cb65c(c));
}
void f_40912dc(Cpu *c) {
    FN_ENTER(0x40912dcull);
L_40912dc:;
    TAIL_CALL(f_42c45bc(c));
}
void f_40912e0(Cpu *c) {
    FN_ENTER(0x40912e0ull);
L_40912e0:;
    TAIL_CALL(f_42c30fc(c));
}
void f_40912e4(Cpu *c) {
    FN_ENTER(0x40912e4ull);
L_40912e4:;
    TAIL_CALL(f_42bf68c(c));
}
void f_40912e8(Cpu *c) {
    FN_ENTER(0x40912e8ull);
L_40912e8:;
    TAIL_CALL(f_42cd2bc(c));
}
void f_40912ec(Cpu *c) {
    FN_ENTER(0x40912ecull);
L_40912ec:;
    TAIL_CALL(f_42c868c(c));
}
void f_40912f0(Cpu *c) {
    FN_ENTER(0x40912f0ull);
L_40912f0:;
    TAIL_CALL(f_42bbefc(c));
}
void f_40912f4(Cpu *c) {
    FN_ENTER(0x40912f4ull);
L_40912f4:;
    TAIL_CALL(f_42bde9c(c));
}
void f_40912f8(Cpu *c) {
    FN_ENTER(0x40912f8ull);
L_40912f8:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x507a8u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ldst_s(c, 0x1f82ba8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xf574e6u);
    g_stp64_d(c, 0xf174a4u);
    g_stp64_d(c, 0xed7462u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4091368; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1f80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_4091388; }
L_4091368:;
    g_ldst_s(c, 0x1e01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1e00fa9u);
L_4091374:;
    g_ld32_u(c, 0x102u);
    c->x[30] = 0x409137cull; f_42c3a9c(c);
    g_ldp64_d(c, 0x357fddu);
    g_addi64(c, 0xe03ffu);
    return;
L_4091388:;
    g_ldst_s(c, 0x1e81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_4091374;
}
void f_4091394(Cpu *c) {
    FN_ENTER(0x4091394ull);
L_4091394:;
    TAIL_CALL(f_42c19bc(c));
}
void f_4091398(Cpu *c) {
    FN_ENTER(0x4091398ull);
L_4091398:;
    TAIL_CALL(f_42c1c0c(c));
}
void f_409139c(Cpu *c) {
    FN_ENTER(0x409139cull);
L_409139c:;
    TAIL_CALL(f_42cc41c(c));
}
void f_40913a0(Cpu *c) {
    FN_ENTER(0x40913a0ull);
L_40913a0:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    TAIL_CALL(f_42c66bc(c));
}
void f_40913a8(Cpu *c) {
    FN_ENTER(0x40913a8ull);
L_40913a8:;
    TAIL_CALL(f_42cb78c(c));
}
void f_40913ac(Cpu *c) {
    FN_ENTER(0x40913acull);
L_40913ac:;
    TAIL_CALL(f_42cdefc(c));
}
void f_40913b0(Cpu *c) {
    FN_ENTER(0x40913b0ull);
L_40913b0:;
    TAIL_CALL(f_42bcf9c(c));
}
void f_40913b4(Cpu *c) {
    FN_ENTER(0x40913b4ull);
L_40913b4:;
    TAIL_CALL(f_42cb0ac(c));
}
void f_40913b8(Cpu *c) {
    FN_ENTER(0x40913b8ull);
L_40913b8:;
    TAIL_CALL(f_42c2f4c(c));
}
void f_40913bc(Cpu *c) {
    FN_ENTER(0x40913bcull);
L_40913bc:;
    TAIL_CALL(f_42cb2ac(c));
}
void f_40913c0(Cpu *c) {
    FN_ENTER(0x40913c0ull);
L_40913c0:;
    TAIL_CALL(f_42c5f3c(c));
}
void f_40913c4(Cpu *c) {
    FN_ENTER(0x40913c4ull);
L_40913c4:;
    TAIL_CALL(f_42c4b5c(c));
}
void f_40913c8(Cpu *c) {
    FN_ENTER(0x40913c8ull);
L_40913c8:;
    TAIL_CALL(f_42c7aac(c));
}
void f_40913cc(Cpu *c) {
    FN_ENTER(0x40913ccull);
L_40913cc:;
    TAIL_CALL(f_42bda6c(c));
}
void f_40913d0(Cpu *c) {
    FN_ENTER(0x40913d0ull);
L_40913d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x40913dcull; f_42cd28c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40913e8(Cpu *c) {
    FN_ENTER(0x40913e8ull);
L_40913e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x40913f4ull; f_42c7cac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4091400(Cpu *c) {
    FN_ENTER(0x4091400ull);
L_4091400:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x409140cull; f_42c9e4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4091418(Cpu *c) {
    FN_ENTER(0x4091418ull);
L_4091418:;
    TAIL_CALL(f_42c6a2c(c));
}
void f_409141c(Cpu *c) {
    FN_ENTER(0x409141cull);
L_409141c:;
    TAIL_CALL(f_42c0d5c(c));
}
void f_4091420(Cpu *c) {
    FN_ENTER(0x4091420ull);
L_4091420:;
    TAIL_CALL(f_42cdc0c(c));
}
void f_4091424(Cpu *c) {
    FN_ENTER(0x4091424ull);
L_4091424:;
    TAIL_CALL(f_42c208c(c));
}
void f_4091428(Cpu *c) {
    FN_ENTER(0x4091428ull);
L_4091428:;
    TAIL_CALL(f_42c47fc(c));
}
void f_409142c(Cpu *c) {
    FN_ENTER(0x409142cull);
L_409142c:;
    TAIL_CALL(f_42bdb9c(c));
}
void f_4091430(Cpu *c) {
    FN_ENTER(0x4091430ull);
L_4091430:;
    TAIL_CALL(f_42c890c(c));
}
void f_4091434(Cpu *c) {
    FN_ENTER(0x4091434ull);
L_4091434:;
    TAIL_CALL(f_42c185c(c));
}
void f_4091438(Cpu *c) {
    FN_ENTER(0x4091438ull);
L_4091438:;
    TAIL_CALL(f_42cba6c(c));
}
void f_409143c(Cpu *c) {
    FN_ENTER(0x409143cull);
L_409143c:;
    TAIL_CALL(f_42cbbec(c));
}
void f_4091440(Cpu *c) {
    FN_ENTER(0x4091440ull);
L_4091440:;
    TAIL_CALL(f_42c51fc(c));
}
void f_4091444(Cpu *c) {
    FN_ENTER(0x4091444ull);
L_4091444:;
    TAIL_CALL(f_42c5afc(c));
}
void f_4091448(Cpu *c) {
    FN_ENTER(0x4091448ull);
L_4091448:;
    TAIL_CALL(f_42ce0bc(c));
}
void f_409144c(Cpu *c) {
    FN_ENTER(0x409144cull);
L_409144c:;
    TAIL_CALL(f_42cc39c(c));
}
void f_4091450(Cpu *c) {
    FN_ENTER(0x4091450ull);
L_4091450:;
    TAIL_CALL(f_42c818c(c));
}
void f_4091454(Cpu *c) {
    FN_ENTER(0x4091454ull);
L_4091454:;
    TAIL_CALL(f_42c6acc(c));
}
void f_4091458(Cpu *c) {
    FN_ENTER(0x4091458ull);
L_4091458:;
    TAIL_CALL(f_42c6e8c(c));
}
void f_409145c(Cpu *c) {
    FN_ENTER(0x409145cull);
L_409145c:;
    TAIL_CALL(f_42c1fdc(c));
}
void f_4091460(Cpu *c) {
    FN_ENTER(0x4091460ull);
L_4091460:;
    TAIL_CALL(f_42be2fc(c));
}
void f_4091464(Cpu *c) {
    FN_ENTER(0x4091464ull);
L_4091464:;
    TAIL_CALL(f_42c9e5c(c));
}
void f_4091468(Cpu *c) {
    FN_ENTER(0x4091468ull);
L_4091468:;
    TAIL_CALL(f_42ccaac(c));
}
void f_409146c(Cpu *c) {
    FN_ENTER(0x409146cull);
L_409146c:;
    TAIL_CALL(f_42cdbdc(c));
}
void f_4091470(Cpu *c) {
    FN_ENTER(0x4091470ull);
L_4091470:;
    TAIL_CALL(f_42ca03c(c));
}
void f_4091474(Cpu *c) {
    FN_ENTER(0x4091474ull);
L_4091474:;
    TAIL_CALL(f_42c106c(c));
}
void f_4091478(Cpu *c) {
    FN_ENTER(0x4091478ull);
L_4091478:;
    TAIL_CALL(f_42c3bac(c));
}
void f_409147c(Cpu *c) {
    FN_ENTER(0x409147cull);
L_409147c:;
    TAIL_CALL(f_42c9f2c(c));
}
void f_4091480(Cpu *c) {
    FN_ENTER(0x4091480ull);
L_4091480:;
    TAIL_CALL(f_42c249c(c));
}
void f_4091484(Cpu *c) {
    FN_ENTER(0x4091484ull);
L_4091484:;
    TAIL_CALL(f_42c389c(c));
}
void f_4091488(Cpu *c) {
    FN_ENTER(0x4091488ull);
L_4091488:;
    TAIL_CALL(f_42c9b3c(c));
}
void f_409148c(Cpu *c) {
    FN_ENTER(0x409148cull);
L_409148c:;
    TAIL_CALL(f_42ca35c(c));
}
void f_4091490(Cpu *c) {
    FN_ENTER(0x4091490ull);
L_4091490:;
    TAIL_CALL(f_42cd19c(c));
}
void f_4091494(Cpu *c) {
    FN_ENTER(0x4091494ull);
L_4091494:;
    TAIL_CALL(f_42cb88c(c));
}
void f_4091498(Cpu *c) {
    FN_ENTER(0x4091498ull);
L_4091498:;
    TAIL_CALL(f_42c6a9c(c));
}
void f_409149c(Cpu *c) {
    FN_ENTER(0x409149cull);
L_409149c:;
    TAIL_CALL(f_42c92dc(c));
}
void f_40914a0(Cpu *c) {
    FN_ENTER(0x40914a0ull);
L_40914a0:;
    TAIL_CALL(f_42c2acc(c));
}
void f_40914a4(Cpu *c) {
    FN_ENTER(0x40914a4ull);
L_40914a4:;
    TAIL_CALL(f_42c800c(c));
}
void f_40914a8(Cpu *c) {
    FN_ENTER(0x40914a8ull);
L_40914a8:;
    TAIL_CALL(f_42c007c(c));
}
void f_40914ac(Cpu *c) {
    FN_ENTER(0x40914acull);
L_40914ac:;
    TAIL_CALL(f_42ce11c(c));
}
void f_40914b0(Cpu *c) {
    FN_ENTER(0x40914b0ull);
L_40914b0:;
    TAIL_CALL(f_42c564c(c));
}
void f_40914b4(Cpu *c) {
    FN_ENTER(0x40914b4ull);
L_40914b4:;
    TAIL_CALL(f_42c004c(c));
}
void f_40914b8(Cpu *c) {
    FN_ENTER(0x40914b8ull);
L_40914b8:;
    TAIL_CALL(f_42c2d9c(c));
}
void f_40914bc(Cpu *c) {
    FN_ENTER(0x40914bcull);
L_40914bc:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x507a8u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ldst_s(c, 0x1f82ba8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xf574e6u);
    g_stp64_d(c, 0xf174a4u);
    g_stp64_d(c, 0xed7462u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_409152c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1f80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_409154c; }
L_409152c:;
    g_ldst_s(c, 0x1e01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1e00fa9u);
L_4091538:;
    g_ld32_u(c, 0x102u);
    c->x[30] = 0x4091540ull; f_42c49bc(c);
    g_ldp64_d(c, 0x357fddu);
    g_addi64(c, 0xe03ffu);
    return;
L_409154c:;
    g_ldst_s(c, 0x1e81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_4091538;
}
void f_4091558(Cpu *c) {
    FN_ENTER(0x4091558ull);
L_4091558:;
    TAIL_CALL(f_42c978c(c));
}
void f_409155c(Cpu *c) {
    FN_ENTER(0x409155cull);
L_409155c:;
    TAIL_CALL(f_42c7f9c(c));
}
void f_4091560(Cpu *c) {
    FN_ENTER(0x4091560ull);
L_4091560:;
    TAIL_CALL(f_42c8cec(c));
}
void f_4091564(Cpu *c) {
    FN_ENTER(0x4091564ull);
L_4091564:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    TAIL_CALL(f_42c753c(c));
}
void f_409156c(Cpu *c) {
    FN_ENTER(0x409156cull);
L_409156c:;
    TAIL_CALL(f_42c443c(c));
}
void f_4091570(Cpu *c) {
    FN_ENTER(0x4091570ull);
L_4091570:;
    TAIL_CALL(f_42c8fec(c));
}
void f_4091574(Cpu *c) {
    FN_ENTER(0x4091574ull);
L_4091574:;
    TAIL_CALL(f_42ca2dc(c));
}
void f_4091578(Cpu *c) {
    FN_ENTER(0x4091578ull);
L_4091578:;
    TAIL_CALL(f_42c5d2c(c));
}
void f_409157c(Cpu *c) {
    FN_ENTER(0x409157cull);
L_409157c:;
    TAIL_CALL(f_42bd98c(c));
}
void f_4091580(Cpu *c) {
    FN_ENTER(0x4091580ull);
L_4091580:;
    TAIL_CALL(f_42c7a6c(c));
}
void f_4091584(Cpu *c) {
    FN_ENTER(0x4091584ull);
L_4091584:;
    TAIL_CALL(f_42c118c(c));
}
void f_4091588(Cpu *c) {
    FN_ENTER(0x4091588ull);
L_4091588:;
    TAIL_CALL(f_42ca9ec(c));
}
void f_409158c(Cpu *c) {
    FN_ENTER(0x409158cull);
L_409158c:;
    TAIL_CALL(f_42cd53c(c));
}
void f_4091590(Cpu *c) {
    FN_ENTER(0x4091590ull);
L_4091590:;
    TAIL_CALL(f_42bfe5c(c));
}
void f_4091594(Cpu *c) {
    FN_ENTER(0x4091594ull);
L_4091594:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x40915a0ull; f_42bbe7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40915ac(Cpu *c) {
    FN_ENTER(0x40915acull);
L_40915ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x40915b8ull; f_42c16ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40915c4(Cpu *c) {
    FN_ENTER(0x40915c4ull);
L_40915c4:;
    TAIL_CALL(f_42c6eac(c));
}
void f_40915c8(Cpu *c) {
    FN_ENTER(0x40915c8ull);
L_40915c8:;
    TAIL_CALL(f_42c6cac(c));
}
void f_40915cc(Cpu *c) {
    FN_ENTER(0x40915ccull);
L_40915cc:;
    TAIL_CALL(f_42becec(c));
}
void f_40915d0(Cpu *c) {
    FN_ENTER(0x40915d0ull);
L_40915d0:;
    TAIL_CALL(f_42bc28c(c));
}
void f_40915d4(Cpu *c) {
    FN_ENTER(0x40915d4ull);
L_40915d4:;
    TAIL_CALL(f_42c8e0c(c));
}
void f_40915d8(Cpu *c) {
    FN_ENTER(0x40915d8ull);
L_40915d8:;
    TAIL_CALL(f_42c5a9c(c));
}
void f_40915dc(Cpu *c) {
    FN_ENTER(0x40915dcull);
L_40915dc:;
    TAIL_CALL(f_42cc6dc(c));
}
void f_40915e0(Cpu *c) {
    FN_ENTER(0x40915e0ull);
L_40915e0:;
    TAIL_CALL(f_42c3a8c(c));
}
void f_40915e4(Cpu *c) {
    FN_ENTER(0x40915e4ull);
L_40915e4:;
    TAIL_CALL(f_42bc80c(c));
}
void f_40915e8(Cpu *c) {
    FN_ENTER(0x40915e8ull);
L_40915e8:;
    TAIL_CALL(f_42bc39c(c));
}
void f_40915ec(Cpu *c) {
    FN_ENTER(0x40915ecull);
L_40915ec:;
    TAIL_CALL(f_42bff5c(c));
}
void f_40915f0(Cpu *c) {
    FN_ENTER(0x40915f0ull);
L_40915f0:;
    TAIL_CALL(f_42cda8c(c));
}
void f_40915f4(Cpu *c) {
    FN_ENTER(0x40915f4ull);
L_40915f4:;
    TAIL_CALL(f_42c57cc(c));
}
void f_40915f8(Cpu *c) {
    FN_ENTER(0x40915f8ull);
L_40915f8:;
    TAIL_CALL(f_42be8fc(c));
}
void f_40915fc(Cpu *c) {
    FN_ENTER(0x40915fcull);
L_40915fc:;
    TAIL_CALL(f_42c3f3c(c));
}
void f_4091600(Cpu *c) {
    FN_ENTER(0x4091600ull);
L_4091600:;
    TAIL_CALL(f_42bce0c(c));
}
void f_4091604(Cpu *c) {
    FN_ENTER(0x4091604ull);
L_4091604:;
    TAIL_CALL(f_42c04cc(c));
}
void f_4091608(Cpu *c) {
    FN_ENTER(0x4091608ull);
L_4091608:;
    TAIL_CALL(f_42c790c(c));
}
void f_409160c(Cpu *c) {
    FN_ENTER(0x409160cull);
L_409160c:;
    TAIL_CALL(f_42c7c1c(c));
}
void f_4091610(Cpu *c) {
    FN_ENTER(0x4091610ull);
L_4091610:;
    TAIL_CALL(f_42c646c(c));
}
void f_4091614(Cpu *c) {
    FN_ENTER(0x4091614ull);
L_4091614:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4091628; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4091628:;
    return;
}
void f_409162c(Cpu *c) {
    FN_ENTER(0x409162cull);
L_409162c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46c6ef0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x920u);
    if (c->x[0] == 0) { goto L_409165c; }
    g_mov64(c, 0x101u);
    c->x[30] = 0x4091650ull; f_42bfa1c(c);
    if (c->x[0] != 0) { goto L_4091668; }
    c->x[0] = (uint32_t)(0u | 0xcu);
    goto L_4091660;
L_409165c:;
    c->x[0] = (uint32_t)(0x5fu);
L_4091660:;
    c->x[30] = 0x4091664ull; f_42c7a6c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4091668:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4091670(Cpu *c) {
    FN_ENTER(0x4091670ull);
L_4091670:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[10] = 0x46c6ef0ull;
    g_mov64(c, 0x9u);
    g_ld64_u(c, 0x940u);
    g_mov64(c, 0x28u);
    if (c->x[0] == 0) { goto L_40916a8; }
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x409169cull; f_42bbfdc(c);
    if (c->x[0] != 0) { goto L_40916b4; }
    c->x[0] = (uint32_t)(0u | 0xcu);
    goto L_40916ac;
L_40916a8:;
    c->x[0] = (uint32_t)(0x5fu);
L_40916ac:;
    c->x[30] = 0x40916b0ull; f_42c7a6c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40916b4:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40916bc(Cpu *c) {
    FN_ENTER(0x40916bcull);
L_40916bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_4091704; }
    c->x[20] = (uint64_t)(0ull + c->x[1] * c->x[0]);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40916e8ull; f_42bfa1c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_4091714; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
    goto L_4091724;
L_4091704:;
    c->x[0] = (uint32_t)(0x5fu);
    c->x[30] = 0x409170cull; f_42c7a6c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4091724;
L_4091714:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x409171cull; f_42c7a6c(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x4091724ull; f_42c7a6c(c);
L_4091724:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4091734(Cpu *c) {
    FN_ENTER(0x4091734ull);
L_4091734:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[22] = 0x46c6ef0ull;
    g_ld64_u(c, 0xac8u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_4091778; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4091764ull; f_42cbc7c(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { goto L_4091780; }
    g_mov64(c, 0x274u);
    goto L_40917f4;
L_4091778:;
    c->x[0] = (uint32_t)(0x5fu);
    goto L_40917ec;
L_4091780:;
    g_ld64_u(c, 0xac0u);
    if (COND_LS(c)) { goto L_40917a0; }
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4091794ull; f_42c595c(c);
    g_addsub_rs(c, 0x1d01fu);
    g_csel(c, 0x87e74u);
    goto L_40917f4;
L_40917a0:;
    if (c->x[0] == 0) { goto L_40917d8; }
    g_mov64(c, 0x281u);
    c->x[30] = 0x40917acull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_40917e0; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_ld64_u(c, 0xac0u);
    if (c->x[0] == 0) { goto L_4091808; }
    g_mov64(c, 0x261u);
    c->x[30] = 0x40917d4ull; f_42c73cc(c);
    goto L_40917f4;
L_40917d8:;
    c->x[0] = (uint32_t)(0x5fu);
    goto L_40917e4;
L_40917e0:;
    c->x[0] = (uint32_t)(0u | 0xcu);
L_40917e4:;
    c->x[30] = 0x40917e8ull; f_42c7a6c(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
L_40917ec:;
    c->x[30] = 0x40917f0ull; f_42c7a6c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40917f4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_4091808:;
    c->x[0] = (uint32_t)(0x5fu);
    c->x[30] = 0x4091810ull; f_42c7a6c(c);
    __asm__ volatile("" ::: "memory"); goto L_40917f4;
}
void f_4091814(Cpu *c) {
    FN_ENTER(0x4091814ull);
L_4091814:;
    c->x[9] = 0x46c6ef0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x920u);
    if (c->x[0] == 0) { goto L_4091830; }
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c73cc(c));
L_4091830:;
    c->x[0] = (uint32_t)(0x5fu);
    TAIL_CALL(f_42c7a6c(c));
}
void f_4091838(Cpu *c) {
    FN_ENTER(0x4091838ull);
L_4091838:;
    c->x[8] = (uint64_t)(0x46c6000ull);
    c->x[9] = (uint64_t)(0x468e000ull);
    g_addi64(c, 0xef0108u);
    g_ld32_u(c, 0xf9929u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1013fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    return;
}
void f_4091864(Cpu *c) {
    FN_ENTER(0x4091864ull);
L_4091864:;
    c->x[8] = (uint64_t)(0x468e000ull);
    g_ld32_u(c, 0xf9900u);
    return;
}
void f_4091870(Cpu *c) {
    FN_ENTER(0x4091870ull);
L_4091870:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[23] = 0x46c6ef0ull;
    g_ld64_u(c, 0x6e8u);
    g_mov64(c, 0x13u);
    if (c->x[8] != 0) { goto L_4091abc; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x40918a4ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4091abc; }
    g_ldp64_d(c, 0x54c28u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_CS(c)) { goto L_4091abc; }
    c->x[9] = (uint64_t)(c->x[8] & 0xfffull);
    if (c->x[9] != 0) { goto L_4091abc; }
    c->x[9] = (uint64_t)(c->x[1] & 0xfffull);
    if (c->x[9] != 0) { goto L_4091abc; }
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[0] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40918d8ull; f_42c701c(c);
    g_st64_u(c, 0xae0u);
    c->x[30] = 0x40918e0ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4091abc; }
    g_ldp64_d(c, 0x34d01u);
    g_ld64_u(c, 0xe69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4091900ull; f_42cd73c(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x4091908ull; f_42cdf2c(c);
    g_ld8_u(c, 0x126au);
    c->x[8] = (uint64_t)(0x4567000ull);
    c->x[9] = (uint64_t)(0x4567000ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xa02108u);
    g_addi64(c, 0x9fc129u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x8a136u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4091934ull; f_42bee8c(c);
    c->x[24] = (uint64_t)(0x46c6000ull);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x77b00u);
    g_st64_u(c, 0x77b08u);
    if (c->x[0] == 0) { goto L_409196c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4091958u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_409196c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409196cu);
L_409196c:;
    g_ld32_u(c, 0x5660u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x409197cull; f_42c1e8c(c);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x6e8u);
    if (c->x[0] == 0) { goto L_40919b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409199cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40919b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40919b0u);
L_40919b0:;
    g_st64_u(c, 0x1bffu);
    g_ld32_u(c, 0x268u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x1268u);
    g_st32_u(c, 0x1fe8u);
    g_ld64_u(c, 0x1668u);
    g_st32_u(c, 0x23e8u);
    g_ld64_u(c, 0x1a68u);
    g_st32_u(c, 0x27e8u);
    g_ld64_u(c, 0x1e68u);
    g_st32_u(c, 0x2be8u);
    g_ld64_u(c, 0x2268u);
    g_st32_u(c, 0x2fe8u);
    g_ld64_u(c, 0x2668u);
    g_st32_u(c, 0x33e8u);
    g_ld32_u(c, 0x5268u);
    g_ld64_u(c, 0x6e0u);
    g_st32_u(c, 0xbf5u);
    g_addi64(c, 0x3c3e1u);
    g_addi64(c, 0x83e3u);
    g_addi64(c, 0x183e5u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x37e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x33e8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x284u);
    rt_blr(c, 8, 0x4091a24u);
    g_ld8_u(c, 0x33e8u);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[8] == 0) { goto L_4091a3c; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4091a38ull; f_42cae8c(c);
    g_ld32_u(c, 0x13e0u);
L_4091a3c:;
    if ((uint32_t)c->x[0] != 0) { goto L_4091ae4; }
    g_ld32_u(c, 0x3fe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4091abc; }
    g_ld64_u(c, 0x77b00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4091a5cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4091ad4; }
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x4091a6cull; f_42c3c1c(c);
    c->x[8] = (uint64_t)(0x468e000ull);
    g_ld32_u(c, 0xf9909u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x10u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x25a569u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_st32_u(c, 0xf9909u);
    c->x[30] = 0x4091a94ull; f_42cb63c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4091ad4; }
    c->x[30] = 0x4091aa0ull; f_42c9afc(c);
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4091abc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4091ad4ull; f_42c293c(c);
L_4091ad4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_4091af0;
L_4091ae4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
L_4091af0:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4091b04ull; f_42c0c6c(c);
    TAIL_CALL(f_4091b04(c));
}
void f_4091b04(Cpu *c) {
    FN_ENTER(0x4091b04ull);
L_4091b04:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(0u | 0x8000u);
    g_stp64_d(c, 0x57c20u);
    g_addi64(c, 0x83e0u);
    g_stp64_d(c, 0x97d02u);
    c->x[8] = (uint32_t)(0u | 0x10000u);
    g_st64_u(c, 0x1be8u);
    c->x[8] = (uint32_t)(0u | 0x40000u);
    g_st8_u(c, 0x33ffu);
    g_stp64_d(c, 0xf7d08u);
    c->x[8] = (uint32_t)(0x2400u);
    g_st64_u(c, 0x27e8u);
    c->x[8] = (uint32_t)(0xa500u);
    g_st64_u(c, 0x2be8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x2d7c68u);
    c->x[30] = 0x4091b58ull; f_42c5ddc(c);
    g_ldp64_d(c, 0x197fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4091b68(Cpu *c) {
    FN_ENTER(0x4091b68ull);
L_4091b68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4091b74ull; f_42c5ddc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4091b80(Cpu *c) {
    FN_ENTER(0x4091b80ull);
L_4091b80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4091b90ull; f_42c355c(c);
    c->x[19] = 0x46c6ef0ull;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4091ba0ull; f_42c262c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4091ba8ull; f_42bf44c(c);
    c->x[30] = 0x4091bacull; f_42c0f9c(c);
    c->x[30] = 0x4091bb0ull; f_42c876c(c);
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xa7fu);
    c->x[30] = 0x4091bbcull; f_42bf29c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4091bcc(Cpu *c) {
    FN_ENTER(0x4091bccull);
L_4091bcc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[8] == 0) { goto L_4091bf4; }
    c->x[30] = 0x4091bf0ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
L_4091bf4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4091c00(Cpu *c) {
    FN_ENTER(0x4091c00ull);
L_4091c00:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_4091c28; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4091c1cull; f_42bd53c(c);
    g_ld32_u(c, 0x0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4091c28:;
    c->x[0] = (uint32_t)(0x16u);
    return;
}
void f_4091c30(Cpu *c) {
    FN_ENTER(0x4091c30ull);
L_4091c30:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[2] == 0) { goto L_4091cac; }
    c->x[19] = 0x46c6ef0ull;
    g_addi64(c, 0x103e4u);
    g_stp64_d(c, 0x57c41u);
    g_addi64(c, 0x47a1u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x314au);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x4091c7cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4091cc0; }
    g_ldst_s(c, 0x1fc1ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4091ca4; }
    g_ld64_u(c, 0x669u);
    if (c->x[9] == 0) { goto L_4091ca4; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4091c9cull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba8u);
L_4091ca4:;
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    goto L_4091cb0;
L_4091cac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4091cb0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_4091cc0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4091ce0ull; f_42c0c6c(c);
    TAIL_CALL(f_4091ce0(c));
}
void f_4091ce0(Cpu *c) {
    FN_ENTER(0x4091ce0ull);
L_4091ce0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0xb3u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[2] == 0) { goto L_4091dc8; }
    if (c->x[4] == 0) { goto L_4091d68; }
    if (c->x[19] == 0) { goto L_4091d68; }
    g_ld32_u(c, 0x26au);
    if ((uint32_t)c->x[10] == 0) { goto L_4091d68; }
    c->x[20] = 0x46c6ef0ull;
    g_addi64(c, 0x103e6u);
    g_stp64_d(c, 0xb7c41u);
    g_addi64(c, 0x147a1u);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x57d44u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x354au);
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x283e4u);
    g_addi64(c, 0xc3e7u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x4091d4cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4091e08; }
    g_ldst_s(c, 0x1ec1ba8u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4091ddc; }
    g_ld32_u(c, 0xfe9u);
    g_st32_u(c, 0x269u);
    goto L_4091dc0;
L_4091d68:;
    c->x[19] = 0x46c6ef0ull;
    g_addi64(c, 0x283e4u);
    g_stp64_d(c, 0xb7c41u);
    g_addi64(c, 0x103e1u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x314au);
    g_addi64(c, 0x147a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x4091d98u);
    g_st32_u(c, 0x23e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4091df8; }
    g_ld32_u(c, 0x13e8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4091dc0; }
    g_ld64_u(c, 0x669u);
    if (c->x[9] == 0) { goto L_4091dc0; }
    g_ldst_s(c, 0x1ec1bb3u);
    c->x[30] = 0x4091db8ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ld32_u(c, 0x13e8u);
L_4091dc0:;
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    goto L_4091dcc;
L_4091dc8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4091dcc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_4091ddc:;
    g_ld64_u(c, 0x689u);
    if (c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4091dc0; }
    g_ld32_u(c, 0x23f3u);
    c->x[30] = 0x4091decull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1ec1ba8u);
    __asm__ volatile("" ::: "memory"); goto L_4091dc0;
L_4091df8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x203e4u);
    goto L_4091e14;
L_4091e08:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4091e14:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4091e28ull; f_42c0c6c(c);
    TAIL_CALL(f_4091e28(c));
}
void f_4091e28(Cpu *c) {
    FN_ENTER(0x4091e28ull);
L_4091e28:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_4091e50; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4091e44ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x5fu);
    g_st32_u(c, 0x8u);
    g_ldp64_d(c, 0x4ffddu);
L_4091e50:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    return;
}
void f_4091e58(Cpu *c) {
    FN_ENTER(0x4091e58ull);
L_4091e58:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[2] == 0) { goto L_4091ed4; }
    c->x[19] = 0x46c6ef0ull;
    g_addi64(c, 0x103e4u);
    g_stp64_d(c, 0x57c41u);
    g_addi64(c, 0x47a1u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x394au);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x4091ea4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4091ee8; }
    g_ldst_s(c, 0x1fc1ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4091ecc; }
    g_ld64_u(c, 0x669u);
    if (c->x[9] == 0) { goto L_4091ecc; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4091ec4ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba8u);
L_4091ecc:;
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    goto L_4091ed8;
L_4091ed4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4091ed8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_4091ee8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4091f08ull; f_42c0c6c(c);
    TAIL_CALL(f_4091f08(c));
}
void f_4091f08(Cpu *c) {
    FN_ENTER(0x4091f08ull);
L_4091f08:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[4] == 0) { goto L_4091f94; }
    if ((uint32_t)c->x[5] == 0) { goto L_4091f94; }
    if (c->x[2] == 0) { goto L_4091ff8; }
    c->x[19] = 0x46c6ef0ull;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_stp64_d(c, 0x97c41u);
    g_addi64(c, 0x47a1u);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x57d44u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x3d4au);
    g_addi64(c, 0x87a2u);
    g_addi64(c, 0x203e4u);
    g_addi64(c, 0x103e6u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x4091f68u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409201c; }
    g_ldst_s(c, 0x1fc1ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4091ff0; }
    g_ld64_u(c, 0x669u);
    if (c->x[9] == 0) { goto L_4091ff0; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4091f88ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba8u);
    goto L_4091ff0;
L_4091f94:;
    if (c->x[2] == 0) { goto L_4091ff8; }
    c->x[19] = 0x46c6ef0ull;
    g_addi64(c, 0x203e4u);
    g_stp64_d(c, 0x97c41u);
    g_addi64(c, 0x103e1u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x394au);
    g_addi64(c, 0x47a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x4091fc8u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409200c; }
    g_ld32_u(c, 0x13e8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4091ff0; }
    g_ld64_u(c, 0x669u);
    if (c->x[9] == 0) { goto L_4091ff0; }
    g_ldst_s(c, 0x1fc1bb3u);
    c->x[30] = 0x4091fe8ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ld32_u(c, 0x13e8u);
L_4091ff0:;
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    goto L_4091ffc;
L_4091ff8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4091ffc:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
L_409200c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    goto L_4092028;
L_409201c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4092028:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409203cull; f_42c0c6c(c);
    TAIL_CALL(f_409203c(c));
}
void f_409203c(Cpu *c) {
    FN_ENTER(0x409203cull);
L_409203c:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_4092064; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4092058ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x5fu);
    g_st32_u(c, 0x8u);
    g_ldp64_d(c, 0x4ffddu);
L_4092064:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    return;
}
void f_409206c(Cpu *c) {
    FN_ENTER(0x409206cull);
L_409206c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(0u | 0u);
    if (c->x[1] == 0) { goto L_4092094; }
    if (c->x[19] == 0) { goto L_4092094; }
    g_ld32_u(c, 0x269u);
L_4092094:;
    c->x[20] = 0x46c6ef0ull;
    g_ld64_u(c, 0x680u);
    g_ldst_s(c, 0x1e40ba9u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_addi64(c, 0x187a2u);
    g_stp64_d(c, 0x57d21u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x4129u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x103e4u);
    g_addi64(c, 0x1c7a5u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x40920ccu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092114; }
    g_ldst_s(c, 0x1ec1ba0u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_40920ec; }
    if (c->x[19] == 0) { goto L_4092104; }
    g_ldst_s(c, 0x1e41ba8u);
    g_st32_u(c, 0x268u);
    goto L_4092104;
L_40920ec:;
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_4092104; }
    g_ldst_s(c, 0x1e81bb3u);
    c->x[30] = 0x40920fcull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1ec1ba0u);
L_4092104:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_4092114:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4092134ull; f_42c0c6c(c);
    TAIL_CALL(f_4092134(c));
}
void f_4092134(Cpu *c) {
    FN_ENTER(0x4092134ull);
L_4092134:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[1] == 0) { goto L_40921ac; }
    if ((uint32_t)c->x[2] == 0) { goto L_40921ac; }
    c->x[19] = 0x46c6ef0ull;
    g_ld64_u(c, 0x660u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x57d21u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x4529u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    g_addi64(c, 0x103e4u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x4092180u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40921dc; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_40921cc; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_40921cc; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x40921a0ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
    goto L_40921cc;
L_40921ac:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_40921c8; }
    c->x[30] = 0x40921c0ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_40921c8:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_40921cc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_40921dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40921fcull; f_42c0c6c(c);
    TAIL_CALL(f_40921fc(c));
}
void f_40921fc(Cpu *c) {
    FN_ENTER(0x40921fcull);
L_40921fc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[1] == 0) { goto L_4092274; }
    if ((uint32_t)c->x[2] == 0) { goto L_4092274; }
    c->x[19] = 0x46c6ef0ull;
    g_ld64_u(c, 0x660u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x57d21u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x4929u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    g_addi64(c, 0x103e4u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x4092248u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40922a4; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4092294; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4092294; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4092268ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
    goto L_4092294;
L_4092274:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_4092290; }
    c->x[30] = 0x4092288ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_4092290:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_4092294:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_40922a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40922c4ull; f_42c0c6c(c);
    TAIL_CALL(f_40922c4(c));
}
void f_40922c4(Cpu *c) {
    FN_ENTER(0x40922c4ull);
L_40922c4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[1] == 0) { goto L_4092338; }
    if (c->x[19] == 0) { goto L_4092338; }
    g_ld32_u(c, 0x269u);
    if ((uint32_t)c->x[9] == 0) { goto L_4092338; }
    c->x[20] = 0x46c6ef0ull;
    g_addi64(c, 0x183e2u);
    g_stp64_d(c, 0x37d21u);
    g_addi64(c, 0x147a1u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x4d29u);
    g_addi64(c, 0x83e4u);
    g_addi64(c, 0x43e5u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x409231cu);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092384; }
    g_ldst_s(c, 0x1ec1ba0u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4092368; }
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x268u);
    goto L_4092358;
L_4092338:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_4092354; }
    c->x[30] = 0x409234cull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_4092354:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_4092358:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4092368:;
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4092358; }
    g_ld32_u(c, 0x1bf3u);
    c->x[30] = 0x4092378ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1ec1ba0u);
    __asm__ volatile("" ::: "memory"); goto L_4092358;
L_4092384:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40923a4ull; f_42c0c6c(c);
    TAIL_CALL(f_40923a4(c));
}
void f_40923a4(Cpu *c) {
    FN_ENTER(0x40923a4ull);
L_40923a4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[1] == 0) { goto L_4092418; }
    if (c->x[19] == 0) { goto L_4092418; }
    g_ld32_u(c, 0x269u);
    if ((uint32_t)c->x[9] == 0) { goto L_4092418; }
    c->x[20] = 0x46c6ef0ull;
    g_addi64(c, 0x183e2u);
    g_stp64_d(c, 0x37d21u);
    g_addi64(c, 0x147a1u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x5129u);
    g_addi64(c, 0x83e4u);
    g_addi64(c, 0x43e5u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x40923fcu);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092464; }
    g_ldst_s(c, 0x1ec1ba0u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4092448; }
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x268u);
    goto L_4092438;
L_4092418:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_4092434; }
    c->x[30] = 0x409242cull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_4092434:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_4092438:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4092448:;
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4092438; }
    g_ld32_u(c, 0x1bf3u);
    c->x[30] = 0x4092458ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1ec1ba0u);
    __asm__ volatile("" ::: "memory"); goto L_4092438;
L_4092464:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4092484ull; f_42c0c6c(c);
    TAIL_CALL(f_4092484(c));
}
void f_4092484(Cpu *c) {
    FN_ENTER(0x4092484ull);
L_4092484:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x77u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[23] == 0) { goto L_40924c0; }
    if (c->x[19] == 0) { goto L_40924c0; }
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40924e8; }
L_40924c0:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_40924dc; }
    c->x[30] = 0x40924d4ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_40924dc:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x1dc0ba8u);
    g_ld32_u(c, 0x268u);
L_40924e8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_stp64_d(c, 0x57d17u);
    c->x[23] = 0x46c6ef0ull;
    g_ld64_u(c, 0x6e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x103e6u);
    g_addi64(c, 0xc3e7u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4092524u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092570; }
    g_ldst_s(c, 0x1dc1ba0u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4092540; }
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0x268u);
    goto L_4092558;
L_4092540:;
    g_ld64_u(c, 0x6e8u);
    if (c->x[8] == 0) { goto L_4092558; }
    g_ld32_u(c, 0x2bf3u);
    c->x[30] = 0x4092550ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1dc1ba0u);
L_4092558:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4092570:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4092590ull; f_42c0c6c(c);
    TAIL_CALL(f_4092590(c));
}
void f_4092590(Cpu *c) {
    FN_ENTER(0x4092590ull);
L_4092590:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46c6ef0ull;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x594au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x40925d0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092608; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_40925f8; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_40925f8; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x40925f0ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_40925f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4092608:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4092628ull; f_42c0c6c(c);
    TAIL_CALL(f_4092628(c));
}
void f_4092628(Cpu *c) {
    FN_ENTER(0x4092628ull);
L_4092628:;
    g_addi64(c, 0x1007ffu);
    g_st64_u(c, 0x73f3u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    c->x[10] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1ec0baau);
    c->x[10] = (uint32_t)(0xffffffd0u);
    v_stp_p(c, 0x357ce6u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1e80baau);
    g_addi64(c, 0x3eau);
    g_addi64(c, 0x8014au);
    g_ldst_s(c, 0x1e00faau);
    g_addi64(c, 0x687aau);
    g_addi64(c, 0x3014au);
    g_ldst_s(c, 0x1d80faau);
    g_addi64(c, 0x103aau);
    g_ldst_s(c, 0x1d00faau);
    g_ldst_s(c, 0x1e82baau);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xef74e6u);
    g_stp64_d(c, 0xeb74a4u);
    g_stp64_d(c, 0xe77462u);
    if (((c->x[10] >> 31) & 1) == 0) { goto L_40926a4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x8u);
    g_ldst_s(c, 0x1e80babu);
    g_addsub_is(c, 0x97fu);
    if (COND_LE(c)) { goto L_4092714; }
L_40926a4:;
    g_ldst_s(c, 0x1d01faau);
    g_addi64(c, 0x814bu);
    g_ldst_s(c, 0x1d00fabu);
L_40926b0:;
    c->x[19] = 0x46c6ef0ull;
    g_ld64_u(c, 0x660u);
    g_ld32_u(c, 0x145u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x614au);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x40926dcu);
    g_ldst_s(c, 0x1c80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092720; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4092704; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4092704; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x40926fcull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_4092704:;
    g_ldp64_d(c, 0x3d7fddu);
    g_ld64_u(c, 0x73f3u);
    g_addi64(c, 0x1003ffu);
    return;
L_4092714:;
    g_ldst_s(c, 0x1d81fabu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    __asm__ volatile("" ::: "memory"); goto L_40926b0;
L_4092720:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x387a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4092740ull; f_42c0c6c(c);
    TAIL_CALL(f_4092740(c));
}
void f_4092740(Cpu *c) {
    FN_ENTER(0x4092740ull);
L_4092740:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[3] == 0) { goto L_40927c8; }
    if ((uint32_t)c->x[4] == 0) { goto L_40927c8; }
    c->x[19] = 0x46c6ef0ull;
    g_ld64_u(c, 0x660u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_stp64_d(c, 0x57d63u);
    g_ld64_u(c, 0xbu);
    g_ld64_u(c, 0x656bu);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    g_addi64(c, 0x103e6u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 11, 0x409279cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40927f8; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_40927e8; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_40927e8; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x40927bcull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
    goto L_40927e8;
L_40927c8:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_40927e4; }
    c->x[30] = 0x40927dcull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_40927e4:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_40927e8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_40927f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4092818ull; f_42c0c6c(c);
    TAIL_CALL(f_4092818(c));
}
void f_4092818(Cpu *c) {
    FN_ENTER(0x4092818ull);
L_4092818:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46c6ef0ull;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x694au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x4092858u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092890; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4092880; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4092880; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4092878ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_4092880:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4092890:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40928b0ull; f_42c0c6c(c);
    TAIL_CALL(f_40928b0(c));
}
void f_40928b0(Cpu *c) {
    FN_ENTER(0x40928b0ull);
L_40928b0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46c6ef0ull;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x6d29u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40928e8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092920; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4092910; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4092910; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4092908ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_4092910:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4092920:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4092940ull; f_42c0c6c(c);
    TAIL_CALL(f_4092940(c));
}
void f_4092940(Cpu *c) {
    FN_ENTER(0x4092940ull);
L_4092940:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[2] == 0) { goto L_40929b0; }
    c->x[19] = 0x46c6ef0ull;
    g_addi64(c, 0x103e4u);
    g_stp64_d(c, 0x57c41u);
    g_addi64(c, 0x47a1u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x7129u);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x4092984u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40929c4; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_40929b4; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_40929b4; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x40929a4ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
    goto L_40929b4;
L_40929b0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_40929b4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_40929c4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40929e4ull; f_42c0c6c(c);
    TAIL_CALL(f_40929e4(c));
}
void f_40929e4(Cpu *c) {
    FN_ENTER(0x40929e4ull);
L_40929e4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[2] == 0) { goto L_4092a54; }
    c->x[19] = 0x46c6ef0ull;
    g_addi64(c, 0x103e4u);
    g_stp64_d(c, 0x57c41u);
    g_addi64(c, 0x47a1u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x7529u);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x4092a28u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092a68; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4092a58; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4092a58; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4092a48ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
    goto L_4092a58;
L_4092a54:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4092a58:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_4092a68:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4092a88ull; f_42c0c6c(c);
    TAIL_CALL(f_4092a88(c));
}
void f_4092a88(Cpu *c) {
    FN_ENTER(0x4092a88ull);
L_4092a88:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0x40040000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x7307u);
    g_addi64(c, 0x47a2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4092aa8ull; f_42c7aac(c);
    g_ldst_s(c, 0x1fc1ba8u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x201fu);
    g_csel(c, 0x10fd00u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4092ac0(Cpu *c) {
    FN_ENTER(0x4092ac0ull);
L_4092ac0:;
    g_addi64(c, 0x1207ffu);
    g_st64_u(c, 0x63fcu);
    g_stp64_d(c, 0x357f3au);
    g_stp64_d(c, 0x397ef8u);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x54u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[19], 16) & 0x1fffu);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_4092e94; }
    c->x[24] = (uint32_t)(0xc0200000u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x6916u);
    g_addsub_rs(c, 0x1627fu);
    if (COND_LE(c)) { goto L_4092b68; }
    c->x[9] = (uint32_t)(0xc0300000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6937u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_LE(c)) { goto L_4092bc0; }
    c->x[9] = (uint32_t)(0x40040000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6675u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_LE(c)) { goto L_4092dac; }
    c->x[9] = (uint32_t)(0xbffb0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x998au);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_4092b5c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)(0x203u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] != 0) { goto L_4092bec; }
L_4092b5c:;
    c->x[9] = (uint32_t)(0x40040000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7307u);
    goto L_4092e88;
L_4092b68:;
    c->x[9] = (uint32_t)(0x80440000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x692au);
    g_addsub_rs(c, 0x1267fu);
    if (COND_GT(c)) { goto L_4092d60; }
    c->x[9] = (uint32_t)(0x7fdf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x96f0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x5893fu);
    if (COND_HI(c)) { goto L_4092ba4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
    c->x[10] = (uint64_t)(0x101000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x301ull);
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
    if (c->x[9] != 0) { goto L_4092bec; }
L_4092ba4:;
    c->x[9] = (uint32_t)(0x80040000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4270u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_EQ(c)) { goto L_4092bec; }
    c->x[9] = (uint32_t)(0x80200000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x426cu);
    goto L_4092e88;
L_4092bc0:;
    c->x[9] = (uint32_t)(0x3fdf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x96e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x3893fu);
    if (COND_HI(c)) { goto L_4092e80; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)(0x10000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4601u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_4092e80; }
L_4092bec:;
    g_mov64(c, 0x2fau);
L_4092bf0:;
    c->x[25] = 0x46c6ef0ull;
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0xe976b4u);
    g_addi64(c, 0x403eau);
    g_ld64_u(c, 0x720u);
    g_stp64_d(c, 0xe576fau);
    g_addi64(c, 0x503ebu);
    g_addi64(c, 0x603ecu);
    g_addi64(c, 0x703edu);
    g_stp64_d(c, 0xe177ffu);
    g_addi64(c, 0x447a1u);
    g_addi64(c, 0x487a2u);
    g_addi64(c, 0x607a5u);
    g_addi64(c, 0x707a6u);
    g_stp64_d(c, 0x217fffu);
    g_addi64(c, 0x807a7u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st64_u(c, 0x23ffu);
    g_stp64_d(c, 0x1d7eb4u);
    g_stp64_d(c, 0x197efau);
    g_stp64_d(c, 0x137fffu);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x5d29u);
    g_st32_u(c, 0x2bf6u);
    g_stp64_d(c, 0x77d4bu);
    g_addi64(c, 0x803eau);
    g_st64_u(c, 0x3eau);
    g_stp64_d(c, 0x37d8du);
    rt_blr(c, 9, 0x4092c6cu);
    g_st32_u(c, 0x3be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4092ed4; }
    g_addsub_rs(c, 0x1627fu);
    if (COND_LE(c)) { goto L_4092cd0; }
    c->x[8] = (uint32_t)(0xc0300000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x6937u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_LE(c)) { goto L_4092d28; }
    c->x[8] = (uint32_t)(0x40040000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x6675u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_LE(c)) { goto L_4092e24; }
    c->x[8] = (uint32_t)(0xbffb0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x998au);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4092cc4; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)(0x203u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] != 0) { goto L_4092e54; }
L_4092cc4:;
    c->x[8] = (uint32_t)(0x40040000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7307u);
    goto L_4092e4c;
L_4092cd0:;
    c->x[8] = (uint32_t)(0x80440000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x692au);
    g_addsub_rs(c, 0x1227fu);
    if (COND_GT(c)) { goto L_4092dd8; }
    c->x[8] = (uint32_t)(0x7fdf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x96f0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x5891fu);
    if (COND_HI(c)) { goto L_4092d0c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint64_t)(0x101000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x301ull);
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    if (c->x[8] != 0) { goto L_4092e54; }
L_4092d0c:;
    c->x[8] = (uint32_t)(0x80040000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4270u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_EQ(c)) { goto L_4092e54; }
    c->x[8] = (uint32_t)(0x80200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x426cu);
    goto L_4092e4c;
L_4092d28:;
    c->x[8] = (uint32_t)(0x3fdf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x96e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x3891fu);
    if (COND_HI(c)) { goto L_4092d54; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)(0x10000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4601u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] != 0) { goto L_4092e54; }
L_4092d54:;
    c->x[8] = (uint32_t)(0xc0200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x698bu);
    goto L_4092e4c;
L_4092d60:;
    c->x[9] = (uint32_t)(0x80440000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x692bu);
    g_addsub_rs(c, 0x1267fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4092bec; }
    c->x[9] = (uint32_t)(0x90040000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4267u);
    g_addsub_rs(c, 0x1267fu);
    g_mov64(c, 0x2fau);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4092bf0; }
    c->x[9] = (uint32_t)(0xc0100000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6924u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_4092e94; }
    g_addsub_is(c, 0x20ebfu);
    if (COND_NE(c)) { goto L_4092ef4; }
    g_ld64_u(c, 0x69au);
    g_lds_u(c, 0x1800297u);
    c->x[22] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_4092bf0;
L_4092dac:;
    c->x[9] = (uint32_t)(0xc0300000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6938u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4092bec; }
    c->x[9] = (uint32_t)(0x40040000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4266u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4092bec; }
    c->x[9] = (uint32_t)(0x40040000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4271u);
    goto L_4092e88;
L_4092dd8:;
    c->x[8] = (uint32_t)(0x80440000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x692bu);
    g_addsub_rs(c, 0x1227fu);
    if (COND_EQ(c)) { goto L_4092e54; }
    c->x[8] = (uint32_t)(0x90040000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4267u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_EQ(c)) { goto L_4092e54; }
    c->x[8] = (uint32_t)(0xc0100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x6924u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_NE(c)) { goto L_4092e5c; }
    g_addsub_is(c, 0x20ebfu);
    if (COND_NE(c)) { goto L_4092ef4; }
    g_addsub_is(c, 0x4adfu);
    if (COND_NE(c)) { goto L_4092ef4; }
    g_st64_u(c, 0x69au);
    g_st32_u(c, 0x297u);
    goto L_4092e5c;
L_4092e24:;
    c->x[8] = (uint32_t)(0xc0300000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x6938u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_EQ(c)) { goto L_4092e54; }
    c->x[8] = (uint32_t)(0x40040000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4266u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_EQ(c)) { goto L_4092e54; }
    c->x[8] = (uint32_t)(0x40040000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4271u);
L_4092e4c:;
    g_addsub_rs(c, 0x1227fu);
    if (COND_NE(c)) { goto L_4092e5c; }
L_4092e54:;
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_4092ef4; }
L_4092e5c:;
    g_ldst_s(c, 0x1bc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4092eb4; }
    g_ld64_u(c, 0x728u);
    if (c->x[8] == 0) { goto L_4092eb4; }
    g_ldst_s(c, 0x1b81bb3u);
    c->x[30] = 0x4092e74ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1bc1ba0u);
    goto L_4092eb4;
L_4092e80:;
    c->x[9] = (uint32_t)(0xc0200000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x698bu);
L_4092e88:;
    g_addsub_rs(c, 0x1267fu);
    g_mov64(c, 0x2fau);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4092bf0; }
L_4092e94:;
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_4092eb0; }
    c->x[30] = 0x4092ea8ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_4092eb0:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_4092eb4:;
    g_ldp64_d(c, 0x457fddu);
    g_ld64_u(c, 0x63fcu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7eb6u);
    g_ldp64_d(c, 0x397ef8u);
    g_ldp64_d(c, 0x357f3au);
    g_addi64(c, 0x1203ffu);
    return;
L_4092ed4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x383e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4092ef4ull; f_42c0c6c(c);
L_4092ef4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4092f0cull; f_42c293c(c);
    TAIL_CALL(f_4092f0c(c));
}
void f_4092f0c(Cpu *c) {
    FN_ENTER(0x4092f0cull);
L_4092f0c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x53f7u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[8] = 0x4567a08ull;
    g_ld64_u(c, 0x909u);
    g_ldst_s(c, 0x1c80fa9u);
    g_ldp64_d(c, 0x12109u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0xef7509u);
    if (c->x[23] != 0) { goto L_4092f84; }
    if (c->x[22] != 0) { goto L_4092f84; }
    if (c->x[21] != 0) { goto L_4092f84; }
    if (c->x[20] != 0) { goto L_4092f84; }
    c->x[8] = 0x46c6ef0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_4092f7c; }
    c->x[30] = 0x4092f74ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_4092f7c:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x1dc0ba8u);
L_4092f84:;
    g_addsub_is(c, 0xeffu);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0xedfu);
    g_csel(c, 0x207fe9u);
    g_addsub_is(c, 0xebfu);
    g_csel(c, 0x207feau);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 57) & 0xffffffffffffff80ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 57) & 0xffffffffffffff80ull);
    g_ldst_s(c, 0x1b00fa8u);
    g_stp64_d(c, 0x137d17u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 57) & 0xffffffffffffff80ull);
    g_ldst_s(c, 0x1a80fb7u);
    g_st64_u(c, 0x37f6u);
    g_st64_u(c, 0x2ff5u);
    g_st64_u(c, 0x3be9u);
    g_st64_u(c, 0x33eau);
    g_stp64_d(c, 0xf7d36u);
    g_stp64_d(c, 0xb7d55u);
    if (c->x[20] == 0) { goto L_4092fe4; }
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1b80fa8u);
    g_ld64_u(c, 0x688u);
    g_ldst_s(c, 0x1c00fa8u);
    g_ldst_s(c, 0x1c803bfu);
L_4092fe4:;
    c->x[20] = 0x46c6ef0ull;
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x487a9u);
    g_addi64(c, 0x283eau);
    g_addi64(c, 0x383ebu);
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x287a2u);
    g_addi64(c, 0x587a4u);
    g_addi64(c, 0x683e5u);
    g_addi64(c, 0x583e6u);
    g_addi64(c, 0x483e7u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_stp64_d(c, 0x37d2au);
    g_st64_u(c, 0x3ebu);
    rt_blr(c, 8, 0x409302cu);
    g_st32_u(c, 0x23e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409306c; }
    g_ldst_s(c, 0x1dc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4093054; }
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_4093054; }
    g_ldst_s(c, 0x1d81bb3u);
    c->x[30] = 0x409304cull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1dc1ba0u);
L_4093054:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x53f7u);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
L_409306c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x203e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409308cull; f_42c0c6c(c);
    TAIL_CALL(f_409308c(c));
}
void f_409308c(Cpu *c) {
    FN_ENTER(0x409308cull);
L_409308c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x29u);
    g_addi64(c, 0x47a1u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_stp64_d(c, 0xb7e6au);
    c->x[19] = (uint64_t)(0x46c6000ull);
    g_stp64_d(c, 0x77c0au);
    g_addi64(c, 0xef0273u);
    g_st64_u(c, 0xbe0u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x294au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addi64(c, 0x87a2u);
    g_addi64(c, 0x203e3u);
    g_addi64(c, 0x103e4u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x40930e0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4093118; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4093108; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4093108; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4093100ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_4093108:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
L_4093118:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4093138ull; f_42c0c6c(c);
    TAIL_CALL(f_4093138(c));
}
void f_4093138(Cpu *c) {
    FN_ENTER(0x4093138ull);
L_4093138:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46c6ef0ull;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xbu);
    g_ld64_u(c, 0x196bu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 11, 0x4093180u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40931b8; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_40931a8; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_40931a8; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x40931a0ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_40931a8:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40931b8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40931d8ull; f_42c0c6c(c);
    TAIL_CALL(f_40931d8(c));
}
void f_40931d8(Cpu *c) {
    FN_ENTER(0x40931d8ull);
L_40931d8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46c6ef0ull;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xbu);
    g_ld64_u(c, 0x1d6bu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 11, 0x4093220u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4093258; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4093248; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4093248; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4093240ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_4093248:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4093258:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4093278ull; f_42c0c6c(c);
    TAIL_CALL(f_4093278(c));
}
void f_4093278(Cpu *c) {
    FN_ENTER(0x4093278ull);
L_4093278:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4093298ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_stp64_d(c, 0x37d14u);
    c->x[20] = 0x46c6ef0ull;
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40932c8u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4093300; }
    g_ldst_s(c, 0x1ec1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_40932f0; }
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_40932f0; }
    g_ld32_u(c, 0x1bf3u);
    c->x[30] = 0x40932e8ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1ec1ba0u);
L_40932f0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4093300:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4093320ull; f_42c0c6c(c);
    TAIL_CALL(f_4093320(c));
}
void f_4093320(Cpu *c) {
    FN_ENTER(0x4093320ull);
L_4093320:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46c6ef0ull;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x7929u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x4093358u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4093390; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4093380; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4093380; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4093378ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_4093380:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4093390:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40933b0ull; f_42c0c6c(c);
    TAIL_CALL(f_40933b0(c));
}
void f_40933b0(Cpu *c) {
    FN_ENTER(0x40933b0ull);
L_40933b0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x73u);
    if (c->x[19] == 0) { goto L_40933d0; }
    g_ld32_u(c, 0x268u);
    goto L_40933d4;
L_40933d0:;
    c->x[8] = (uint32_t)(0u | 0u);
L_40933d4:;
    c->x[20] = (uint64_t)(0x46c6000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[1], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0xef0294u);
    g_stp64_d(c, 0xd7d20u);
    g_ld64_u(c, 0x680u);
    g_ldst_s(c, 0x1e40ba8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_stp64_d(c, 0x97ca4u);
    g_addi64(c, 0x303e3u);
    g_stp64_d(c, 0x57d02u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x187a2u);
    g_addi64(c, 0x103e4u);
    g_addi64(c, 0x1c7a5u);
    g_addi64(c, 0x203e6u);
    rt_blr(c, 8, 0x409341cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4093464; }
    g_ldst_s(c, 0x1ec1ba0u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_409343c; }
    if (c->x[19] == 0) { goto L_4093454; }
    g_ldst_s(c, 0x1e41ba8u);
    g_st64_u(c, 0x268u);
    goto L_4093454;
L_409343c:;
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_4093454; }
    g_ldst_s(c, 0x1e81bb3u);
    c->x[30] = 0x409344cull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1ec1ba0u);
L_4093454:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
L_4093464:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4093484ull; f_42c0c6c(c);
    TAIL_CALL(f_4093484(c));
}
void f_4093484(Cpu *c) {
    FN_ENTER(0x4093484ull);
L_4093484:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46c6ef0ull;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x7d4au);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x104u);
    rt_blr(c, 10, 0x40934c4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40934fc; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_40934ec; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_40934ec; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x40934e4ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_40934ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40934fc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409351cull; f_42c0c6c(c);
    TAIL_CALL(f_409351c(c));
}
void f_409351c(Cpu *c) {
    FN_ENTER(0x409351cull);
L_409351c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e61u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x46c6ef0ull;
    g_st64_u(c, 0xbe0u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    g_addi64(c, 0x103e4u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4093558u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4093590; }
    g_ldst_s(c, 0x1fc1ba0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_4093580; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4093580; }
    g_ldst_s(c, 0x1f81bb3u);
    c->x[30] = 0x4093578ull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
    g_ldst_s(c, 0x1fc1ba0u);
L_4093580:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_4093590:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40935b0ull; f_42c0c6c(c);
    TAIL_CALL(f_40935b0(c));
}
void f_40935b0(Cpu *c) {
    FN_ENTER(0x40935b0ull);
L_40935b0:;
    TAIL_CALL(f_42bd7ac(c));
}
void f_40935b4(Cpu *c) {
    FN_ENTER(0x40935b4ull);
L_40935b4:;
    TAIL_CALL(f_42cddfc(c));
}
void f_40935b8(Cpu *c) {
    FN_ENTER(0x40935b8ull);
L_40935b8:;
    TAIL_CALL(f_42ca76c(c));
}
void f_40935bc(Cpu *c) {
    FN_ENTER(0x40935bcull);
L_40935bc:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    TAIL_CALL(f_42c531c(c));
}
void f_40935c4(Cpu *c) {
    FN_ENTER(0x40935c4ull);
L_40935c4:;
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    return;
}
void f_40935d0(Cpu *c) {
    FN_ENTER(0x40935d0ull);
L_40935d0:;
    c->x[0] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    return;
}
void f_40935d8(Cpu *c) {
    FN_ENTER(0x40935d8ull);
L_40935d8:;
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    return;
}
void f_40935e4(Cpu *c) {
    FN_ENTER(0x40935e4ull);
L_40935e4:;
    c->x[0] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    return;
}
void f_40935ec(Cpu *c) {
    FN_ENTER(0x40935ecull);
L_40935ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46c6ef0ull;
    g_st64_u(c, 0x27fu);
    c->x[20] = (uint64_t)(0x46be000ull);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x72e94u);
    g_ld64_u(c, 0x442b5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4093628ull; f_400019c(c);
    g_ldst_s(c, 0x8ce7fu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_400019c(c));
}
void f_4093648(Cpu *c) {
    FN_ENTER(0x4093648ull);
L_4093648:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_409378c; }
    if (c->x[19] == 0) { goto L_409378c; }
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4093680ull; f_42c020c(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    if (c->x[8] != 0) { goto L_409378c; }
    g_ld64_u(c, 0x17e8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_409378c; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3f7u);
L_40936a0:;
    g_ldst_x(c, 0x59daf4u);
    g_ld8_u(c, 0x100u);
    g_addsub_is(c, 0x5c81fu);
    if (COND_NE(c)) { goto L_40936ec; }
    g_addsub_is(c, 0x6edfu);
    if (COND_EQ(c)) { goto L_409378c; }
    g_addi64(c, 0x1115u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40936ccull; f_42c020c(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    if (c->x[8] != 0) { goto L_409378c; }
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40936a0; }
    goto L_409378c;
L_40936ec:;
    if ((uint32_t)c->x[0] == 0) { goto L_40936f8; }
    c->x[30] = 0x40936f4ull; f_42ccc8c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409378c; }
L_40936f8:;
    g_addsub_is(c, 0x6adfu);
    if (COND_HI(c)) { goto L_409378c; }
    c->x[9] = (uint64_t)(0x4567000ull);
    c->x[8] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_addi64(c, 0xa20129u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4093718u: goto L_4093718; case 0x4093734u: goto L_4093734; case 0x4093760u: goto L_4093760; case 0x40937bcu: goto L_40937bc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4093718:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 24) & 0xffffffffffull);
    if (c->x[8] != 0) { goto L_409378c; }
    g_ld64_u(c, 0x3e8u);
    g_addsub_is(c, 0x200d1fu);
    if (COND_CS(c)) { goto L_409378c; }
    c->x[20] = (uint64_t)(c->x[20] | (c->x[8] << 24));
    goto L_40937bc;
L_4093734:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 16) & 0xffffffffffffull);
    if (c->x[8] != 0) { goto L_409378c; }
    g_ld64_u(c, 0x3e8u);
    g_addsub_is(c, 0x1fed1fu);
    if (COND_HI(c)) { goto L_409378c; }
    g_ld64_u(c, 0x7e9u);
    g_addsub_is(c, 0x200d3fu);
    if (COND_CS(c)) { goto L_409378c; }
    c->x[8] = (uint64_t)(c->x[20] | (c->x[8] << 24));
    c->x[20] = (uint64_t)(c->x[8] | (c->x[9] << 16));
    goto L_40937bc;
L_4093760:;
    g_addsub_is(c, 0x1fee9fu);
    if (COND_HI(c)) { goto L_409378c; }
    g_ld64_u(c, 0x3e8u);
    g_addsub_is(c, 0x1fed1fu);
    if (COND_HI(c)) { goto L_409378c; }
    g_ld64_u(c, 0x7e9u);
    g_addsub_is(c, 0x1fed3fu);
    if (COND_HI(c)) { goto L_409378c; }
    g_ld64_u(c, 0xbeau);
    g_addsub_is(c, 0x200d5fu);
    if (COND_CC(c)) { goto L_40937b0; }
L_409378c:;
    c->x[0] = (uint32_t)(0x61u);
    c->x[30] = 0x4093794ull; f_42c7a6c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_4093798:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_40937b0:;
    c->x[8] = (uint64_t)(c->x[20] | (c->x[8] << 24));
    c->x[8] = (uint64_t)(c->x[8] | (c->x[9] << 16));
    c->x[20] = (uint64_t)(c->x[8] | (c->x[10] << 8));
L_40937bc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x40937c4ull; f_42c8fec(c);
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4093798;
}
void f_40937d0(Cpu *c) {
    FN_ENTER(0x40937d0ull);
L_40937d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0xbffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x40937f8ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4093804ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x409380cull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4093878; }
    c->x[20] = (uint64_t)(0x46c6000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0xf10294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4093828ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4093834ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4093840ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4093870; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x468efa0ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x130108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4093870:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_4093878:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4093894; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4093894:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40938b4ull; f_42c0c6c(c);
    TAIL_CALL(f_40938b4(c));
}
void f_40938b4(Cpu *c) {
    FN_ENTER(0x40938b4ull);
L_40938b4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x114u);
    g_mov64(c, 0x35u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st64_u(c, 0x29fu);
    c->x[30] = 0x40938e4ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40938f4ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4093900; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40939d8;
L_4093900:;
    g_ld32_u(c, 0xbf5u);
    c->x[24] = 0x46c7f40ull;
    g_addi64(c, 0x8300u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x409391cull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4093928; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40939d8;
L_4093928:;
    c->x[22] = (uint64_t)(0x46c6000ull);
    g_ld32_u(c, 0x1bf9u);
    g_addi64(c, 0xf102d6u);
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4093940ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x409394cull; f_42bfa1c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4093958ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_409398c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2ac8u);
    g_st8_u(c, 0x22c8u);
    g_addi64(c, 0x8308u);
    g_st64_u(c, 0xac8u);
    c->x[8] = 0x468f1c8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x130108u);
    g_st32_u(c, 0x1ad9u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x12c8u);
L_409398c:;
    g_st64_u(c, 0x296u);
    g_addi64(c, 0x20314u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409399cull; f_42c54ec(c);
    g_ldp64_d(c, 0x136128u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x2b0au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2709u);
    g_st32_u(c, 0x135u);
    if (c->x[8] != 0) { goto L_40939c0; }
    g_addi64(c, 0x40300u);
    c->x[30] = 0x40939c0ull; f_42be6dc(c);
L_40939c0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40939c8ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5f08u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5f08u);
L_40939d8:;
    c->x[30] = 0x40939dcull; f_42c79fc(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_4093a40; }
    c->x[21] = 0x46c7f40ull;
    g_addi64(c, 0x602b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40939f8ull; f_42c54ec(c);
    g_ld32_u(c, 0x5aa8u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_LT(c)) { goto L_4093a60; }
    g_addi64(c, 0x82a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4093a10ull; f_42bd4ac(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4093a1cull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4093a40; }
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_4093a40:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4093a60ull; f_42c0c6c(c);
L_4093a60:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4093a78ull; f_42c293c(c);
    TAIL_CALL(f_4093a78(c));
}
void f_4093a78(Cpu *c) {
    FN_ENTER(0x4093a78ull);
L_4093a78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_4093aa0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4093aa0u);
L_4093aa0:;
    c->x[20] = 0x46c7f40ull;
    g_addi64(c, 0x60293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4093ab4ull; f_42c54ec(c);
    g_addi64(c, 0x8280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4093ac0ull; f_42bd4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4093ad0(Cpu *c) {
    FN_ENTER(0x4093ad0ull);
L_4093ad0:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_4093aec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4093aec:;
    return;
}
void f_4093af0(Cpu *c) {
    FN_ENTER(0x4093af0ull);
L_4093af0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4093af8(Cpu *c) {
    FN_ENTER(0x4093af8ull);
L_4093af8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4093b18ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4093ba4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4093ba4; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4093b7c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4093b34ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4093b58ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4093b64ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4093b74ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4093b7cull; f_42caecc(c);
L_4093b7c:;
    c->x[21] = 0x46c6f10ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4093b90ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4093b9cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4093ba4ull; f_42bd2ec(c);
L_4093ba4:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4093bb8(Cpu *c) {
    FN_ENTER(0x4093bb8ull);
L_4093bb8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4093bc0(Cpu *c) {
    FN_ENTER(0x4093bc0ull);
L_4093bc0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4093bd4ull; f_42c881c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093be0(Cpu *c) {
    FN_ENTER(0x4093be0ull);
L_4093be0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4093bf4ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093c00(Cpu *c) {
    FN_ENTER(0x4093c00ull);
L_4093c00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4093c20ull; f_42c582c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093c2c(Cpu *c) {
    FN_ENTER(0x4093c2cull);
L_4093c2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4093c4cull; f_42c582c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093c58(Cpu *c) {
    FN_ENTER(0x4093c58ull);
L_4093c58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10d28u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[6] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x124u);
    c->x[30] = 0x4093c7cull; f_42c7a8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093c88(Cpu *c) {
    FN_ENTER(0x4093c88ull);
L_4093c88:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ldp64_d(c, 0x7758du);
    g_ld64_u(c, 0xbaeu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x1156au);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ldp64_d(c, 0x11e51u);
    g_mov64(c, 0x167u);
    g_ldp64_d(c, 0x139c4u);
    g_ldp64_d(c, 0x135a5u);
    g_ldp64_d(c, 0x11a0fu);
    c->x[6] = (uint32_t)(0x5u);
    g_st32_u(c, 0x4be6u);
    g_mov64(c, 0x146u);
    g_st64_u(c, 0x3efu);
    g_stp64_d(c, 0xb7caeu);
    g_mov64(c, 0x125u);
    g_stp64_d(c, 0x77c92u);
    g_mov64(c, 0x104u);
    g_stp64_d(c, 0xf7d8du);
    g_stp64_d(c, 0x37e30u);
    c->x[30] = 0x4093cecull; f_42c2f3c(c);
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4093cfc(Cpu *c) {
    FN_ENTER(0x4093cfcull);
L_4093cfc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldp64_d(c, 0x10d28u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x1116au);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[13] = (uint32_t)(0u | 0x6u);
    g_st64_u(c, 0x3ecu);
    g_st32_u(c, 0xbedu);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x145u);
    g_mov64(c, 0x166u);
    c->x[30] = 0x4093d3cull; f_42c728c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4093d4c(Cpu *c) {
    FN_ENTER(0x4093d4cull);
L_4093d4c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x10d49u);
    g_ldp64_d(c, 0x11165u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x119acu);
    c->x[14] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x13eeu);
    g_mov64(c, 0x144u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x166u);
    g_mov64(c, 0x107u);
    g_stp64_d(c, 0x17dacu);
    c->x[30] = 0x4093d8cull; f_42cc75c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4093d9c(Cpu *c) {
    FN_ENTER(0x4093d9cull);
L_4093d9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[7] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    c->x[30] = 0x4093dc4ull; f_42c633c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093dd0(Cpu *c) {
    FN_ENTER(0x4093dd0ull);
L_4093dd0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x1196au);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[12] = (uint32_t)(0x9u);
    g_st32_u(c, 0x1becu);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    g_st64_u(c, 0x3eau);
    g_stp64_d(c, 0x37cebu);
    c->x[30] = 0x4093e0cull; f_42c1b2c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4093e1c(Cpu *c) {
    FN_ENTER(0x4093e1cull);
L_4093e1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[7] = (uint32_t)(0xau);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    c->x[30] = 0x4093e44ull; f_42c12ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093e50(Cpu *c) {
    FN_ENTER(0x4093e50ull);
L_4093e50:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x1196au);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[12] = (uint32_t)(0xbu);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    g_st32_u(c, 0x13ecu);
    g_stp64_d(c, 0x17d6au);
    c->x[30] = 0x4093e88ull; f_42ca9dc(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4093e98(Cpu *c) {
    FN_ENTER(0x4093e98ull);
L_4093e98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x110a9u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[7] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4093ec0ull; f_42c698c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093ecc(Cpu *c) {
    FN_ENTER(0x4093eccull);
L_4093ecc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0xdu);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4093eecull; f_42c3d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093ef8(Cpu *c) {
    FN_ENTER(0x4093ef8ull);
L_4093ef8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4093f18ull; f_42c3d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093f24(Cpu *c) {
    FN_ENTER(0x4093f24ull);
L_4093f24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x110a9u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[7] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4093f4cull; f_42c698c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093f58(Cpu *c) {
    FN_ENTER(0x4093f58ull);
L_4093f58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x110a9u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[7] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4093f80ull; f_42c698c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093f8c(Cpu *c) {
    FN_ENTER(0x4093f8cull);
L_4093f8c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldp64_d(c, 0x11928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[10] = (uint32_t)(0x11u);
    g_st64_u(c, 0x3e7u);
    g_mov64(c, 0x106u);
    g_mov64(c, 0x127u);
    g_st32_u(c, 0xbeau);
    c->x[30] = 0x4093fc4ull; f_42cc8bc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4093fd4(Cpu *c) {
    FN_ENTER(0x4093fd4ull);
L_4093fd4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0x12u);
    c->x[30] = 0x4093ff0ull; f_42be51c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4093ffc(Cpu *c) {
    FN_ENTER(0x4093ffcull);
L_4093ffc:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ldp64_d(c, 0x7758du);
    g_ld64_u(c, 0xbaeu);
    g_ldp64_d(c, 0xb754bu);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x11528u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ldp64_d(c, 0x11a0fu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_ldp64_d(c, 0x11e51u);
    c->x[22] = (uint32_t)(0x13u);
    g_ldp64_d(c, 0x139c5u);
    g_ld32_u(c, 0x3bb5u);
    g_ldp64_d(c, 0x135a6u);
    g_ldp64_d(c, 0x13187u);
    g_ldp64_d(c, 0x12d73u);
    g_ldp64_d(c, 0x12954u);
    g_st32_u(c, 0x7bf6u);
    g_stp64_d(c, 0xb7cceu);
    g_mov64(c, 0x126u);
    g_stp64_d(c, 0x77cb2u);
    g_mov64(c, 0x105u);
    g_stp64_d(c, 0x1b7eaau);
    g_st64_u(c, 0x3efu);
    g_stp64_d(c, 0x177e8bu);
    g_stp64_d(c, 0x137e6cu);
    g_stp64_d(c, 0xf7cedu);
    g_stp64_d(c, 0x37e30u);
    c->x[30] = 0x4094080ull; f_42be5fc(c);
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_4094098(Cpu *c) {
    FN_ENTER(0x4094098ull);
L_4094098:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)(0x14u);
    c->x[30] = 0x40940b8ull; f_42c582c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40940c4(Cpu *c) {
    FN_ENTER(0x40940c4ull);
L_40940c4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldp64_d(c, 0x118e8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[9] = (uint32_t)(0x15u);
    g_st32_u(c, 0x3e9u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x40940f4ull; f_42beb8c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4094104(Cpu *c) {
    FN_ENTER(0x4094104ull);
L_4094104:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0x16u);
    c->x[30] = 0x4094120ull; f_42be51c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409412c(Cpu *c) {
    FN_ENTER(0x409412cull);
L_409412c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x17u);
    c->x[30] = 0x4094144ull; f_42ce36c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4094150(Cpu *c) {
    FN_ENTER(0x4094150ull);
L_4094150:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4094170ull; f_42c3d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409417c(Cpu *c) {
    FN_ENTER(0x409417cull);
L_409417c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0x19u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x409419cull; f_42bf0ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40941a8(Cpu *c) {
    FN_ENTER(0x40941a8ull);
L_40941a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x1au);
    c->x[30] = 0x40941c0ull; f_42ce36c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40941cc(Cpu *c) {
    FN_ENTER(0x40941ccull);
L_40941cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0x1bu);
    c->x[30] = 0x40941e4ull; f_42cd68c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40941f0(Cpu *c) {
    FN_ENTER(0x40941f0ull);
L_40941f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x104u);
    c->x[30] = 0x409420cull; f_42c704c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4094218(Cpu *c) {
    FN_ENTER(0x4094218ull);
L_4094218:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4094228(Cpu *c) {
    FN_ENTER(0x4094228ull);
L_4094228:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4094230(Cpu *c) {
    FN_ENTER(0x4094230ull);
L_4094230:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x41bu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4094270ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x1400000000ull);
    g_mov64(c, 0x15u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xaa8u);
    g_ld32_u(c, 0x333u);
    g_addi64(c, 0x272a8u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld8_u(c, 0x133cu);
    g_st32_u(c, 0x33fu);
    g_st8_u(c, 0x133fu);
    g_st32_u(c, 0x16b3u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x360u);
    g_stp64_d(c, 0xd23ffu);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x923ffu);
    g_stp64_d(c, 0x523ffu);
    g_stp64_d(c, 0xd231au);
    g_ld64_u(c, 0xee9u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xae9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x40942f8ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4094360; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x409430cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4094390; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4094358; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_4094360; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_4094360;
L_4094358:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_4094360:;
    if ((uint32_t)c->x[28] == 0) { goto L_409436c; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x409436cull; f_42cae8c(c);
L_409436c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_4094390:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40943a8ull; f_42c293c(c);
    TAIL_CALL(f_40943a8(c));
}
void f_40943a8(Cpu *c) {
    FN_ENTER(0x40943a8ull);
L_40943a8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x41au);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x40943e4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xbu);
    g_stp32_d(c, 0x15528u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x172aau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2a1u);
    g_stp32_d(c, 0x92b19u);
    g_st32_u(c, 0x1957u);
    c->x[30] = 0x4094424ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4094490; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4094434ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40944b0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4094488; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4094490; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_4094490;
L_4094488:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4094490:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_40944b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40944c8ull; f_42c293c(c);
    TAIL_CALL(f_40944c8(c));
}
void f_40944c8(Cpu *c) {
    FN_ENTER(0x40944c8ull);
L_40944c8:;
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
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4094544; }
    g_mov64(c, 0x33au);
    g_ldst_s(c, 0x4db41u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4094520ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4094690; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_409454c;
L_4094544:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433au);
L_409454c:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x35au);
    c->x[27] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x409455cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4567000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0x9u);
    g_addi64(c, 0xea8108u);
    g_stp64_d(c, 0x37f28u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409459c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_409459c:;
    c->x[8] = (uint32_t)(0x21u);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe976f8u);
    c->x[30] = 0x40945c4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409466c; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1115u);
    c->x[30] = 0x4094600ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409466c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4094610ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40946b0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4094664; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_409466c; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_409466c;
L_4094664:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409466c:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4094690:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40946b0ull; f_42c0c6c(c);
L_40946b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40946c8ull; f_42c293c(c);
    TAIL_CALL(f_40946c8(c));
}
void f_40946c8(Cpu *c) {
    FN_ENTER(0x40946c8ull);
L_40946c8:;
    g_addi64(c, 0x1407ffu);
    g_stp64_d(c, 0x397f7cu);
    g_stp64_d(c, 0x3d7f3au);
    g_stp64_d(c, 0x417ef8u);
    g_stp64_d(c, 0x457eb6u);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x57c41u);
    g_addi64(c, 0x12c8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xf4u);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x73u);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0x117e95u);
    g_stp64_d(c, 0xd7f19u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4094750; }
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x4dae1u);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x409472cull; f_42c4c3c(c);
    g_st32_u(c, 0x53e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409492c; }
    g_ldst_s(c, 0x18817a9u);
    g_addi64(c, 0x22c8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12c9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_4094758;
L_4094750:;
    g_addi64(c, 0x22c8u);
    g_addi64(c, 0x42d7u);
L_4094758:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    c->x[8] = (uint64_t)(c->x[8] & 0xffffull);
    g_st64_u(c, 0x17e8u);
    g_ldp64_d(c, 0x57693u);
    g_ld32_u(c, 0x2f7u);
    g_ldp64_d(c, 0x97715u);
    g_ldp64_d(c, 0xd7759u);
    g_ldp64_d(c, 0x11779bu);
    c->x[30] = 0x409477cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4567000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x1412u);
    g_addi64(c, 0xee0108u);
    g_stp64_d(c, 0xe976c8u);
    c->x[8] = (uint32_t)(0x3330000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40947bc; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_40947bc:;
    g_ld64_u(c, 0x1be8u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x1f7eb4u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x33e8u);
    g_ld64_u(c, 0x27e8u);
    g_stp64_d(c, 0x237f38u);
    g_ld64_u(c, 0x17e4u);
    g_stp64_d(c, 0x277f7au);
    g_addi64(c, 0x607a0u);
    g_stp64_d(c, 0x1b7e68u);
    c->x[8] = (uint64_t)(0x2100000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_ldst_s(c, 0x1880fa8u);
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_ldst_s(c, 0x1900fa8u);
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x22ull);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x503e2u);
    g_addi64(c, 0x787a3u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x57fcu);
    g_ldst_s(c, 0x1980fa8u);
    c->x[30] = 0x409482cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4094908; }
    g_ldp64_d(c, 0xe9754bu);
    g_lds_u(c, 0x1802d6bu);
    g_ld32_u(c, 0x5ba9u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 2));
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf14au);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1292bu);
    g_stp64_d(c, 0x92bffu);
    g_ld64_u(c, 0x2ba8u);
    g_stp64_d(c, 0x52bffu);
    g_ld64_u(c, 0x13e9u);
    g_st32_u(c, 0x1149u);
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x1549u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x1149u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xd48u);
    c->x[30] = 0x4094894ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4094908; }
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40948a4ull; f_42c83cc(c);
    g_lds_u(c, 0x180b7e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_409494c; }
    g_ld64_u(c, 0x2be8u);
    g_lds_u(c, 0x180afe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4094900; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4094908; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0xbeau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x128u);
    goto L_4094908;
L_4094900:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4094908:;
    g_ldp64_d(c, 0x4d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x497e74u);
    g_ldp64_d(c, 0x457eb6u);
    g_ldp64_d(c, 0x417ef8u);
    g_ldp64_d(c, 0x3d7f3au);
    g_ldp64_d(c, 0x397f7cu);
    g_addi64(c, 0x1403ffu);
    return;
L_409492c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x503e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409494cull; f_42c0c6c(c);
L_409494c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4094964ull; f_42c293c(c);
    TAIL_CALL(f_4094964(c));
}
void f_4094964(Cpu *c) {
    FN_ENTER(0x4094964ull);
L_4094964:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x1308u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xf5u);
    g_mov64(c, 0xd6u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40949e4; }
    g_mov64(c, 0x31bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x40949c0ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4094b40; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_40949ec;
L_40949e4:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x431bu);
L_40949ec:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x40949fcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4567000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0xc0bu);
    g_addi64(c, 0xf18108u);
    g_stp64_d(c, 0xe97708u);
    c->x[8] = (uint32_t)(0x1110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x308u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4094a3c; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4094a3c:;
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x37e8u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0x17f3au);
    g_stp64_d(c, 0x57ed7u);
    c->x[30] = 0x4094a6cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4094b1c; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x1babu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x13a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x301u);
    g_stp32_d(c, 0x92135u);
    g_stp64_d(c, 0x1216au);
    c->x[30] = 0x4094ab0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4094b1c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4094ac0ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4094b60; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4094b14; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4094b1c; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_4094b1c;
L_4094b14:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4094b1c:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4094b40:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4094b60ull; f_42c0c6c(c);
L_4094b60:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4094b78ull; f_42c293c(c);
    TAIL_CALL(f_4094b78(c));
}
void f_4094b78(Cpu *c) {
    FN_ENTER(0x4094b78ull);
L_4094b78:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x37ce2u);
    g_addi64(c, 0x1328u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xd6u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4094bf4; }
    g_mov64(c, 0x33bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4094bd0ull; f_42c4c3c(c);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4094d68; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_4094bfc;
L_4094bf4:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433bu);
L_4094bfc:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ldp64_d(c, 0x57693u);
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x4094c10ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4567000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0xc09u);
    g_addi64(c, 0xf50108u);
    g_stp64_d(c, 0xe97728u);
    c->x[8] = (uint32_t)(0x1220000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4094c50; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4094c50:;
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e2u);
    g_ldst_s(c, 0x1900fa8u);
    c->x[8] = (uint32_t)(0x21u);
    g_addi64(c, 0x707a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0x77f1au);
    g_stp64_d(c, 0xb7ed7u);
    g_stp64_d(c, 0xf7e93u);
    c->x[30] = 0x4094c8cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4094d44; }
    g_ldp64_d(c, 0xe9752au);
    g_lds_u(c, 0x1802d4au);
    g_ld32_u(c, 0x23a8u);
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
    c->x[30] = 0x4094cc8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4094d44; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4094cd8ull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4094d88; }
    g_ld64_u(c, 0xfe8u);
    g_lds_u(c, 0x18077e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4094d3c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4094d44; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1509u);
    g_ld64_u(c, 0x7eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1908u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x128u);
    goto L_4094d44;
L_4094d3c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4094d44:;
    g_ldp64_d(c, 0x3d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
L_4094d68:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4094d88ull; f_42c0c6c(c);
L_4094d88:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4094da0ull; f_42c293c(c);
    TAIL_CALL(f_4094da0(c));
}
void f_4094da0(Cpu *c) {
    FN_ENTER(0x4094da0ull);
L_4094da0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x1328u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x9au);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4094e20; }
    g_mov64(c, 0x33bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4094dfcull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4094f6c; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_4094e28;
L_4094e20:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433bu);
L_4094e28:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x4094e38ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4567000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0xc0bu);
    g_addi64(c, 0xf88108u);
    g_stp64_d(c, 0x17f28u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4094e78; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4094e78:;
    c->x[8] = (uint32_t)(0x22u);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9771au);
    c->x[30] = 0x4094ea0ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4094f48; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1214bu);
    g_stp32_d(c, 0x922b6u);
    c->x[30] = 0x4094edcull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4094f48; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4094eecull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4094f8c; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4094f40; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4094f48; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_4094f48;
L_4094f40:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4094f48:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4094f6c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4094f8cull; f_42c0c6c(c);
L_4094f8c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4094fa4ull; f_42c293c(c);
    TAIL_CALL(f_4094fa4(c));
}
void f_4094fa4(Cpu *c) {
    FN_ENTER(0x4094fa4ull);
L_4094fa4:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x18u);
    g_st64_u(c, 0x7e2u);
    g_addi64(c, 0x1308u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4095020; }
    g_mov64(c, 0x31au);
    g_ldst_s(c, 0x4db41u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4094ffcull; f_42c4c3c(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409518c; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_4095028;
L_4095020:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x431au);
L_4095028:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ldp64_d(c, 0x5767cu);
    g_ld32_u(c, 0x35au);
    c->x[27] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x409503cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4567000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0x100bu);
    g_addi64(c, 0xfc0108u);
    g_stp64_d(c, 0xe97708u);
    c->x[8] = (uint32_t)(0x2000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x308u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409507c; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_409507c:;
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x22ull);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x57ef9u);
    g_stp64_d(c, 0x97e7cu);
    c->x[30] = 0x40950acull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4095168; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x2babu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x1216au);
    g_stp32_d(c, 0x922b6u);
    c->x[30] = 0x40950ecull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4095168; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x40950fcull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40951ac; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4095160; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4095168; }
    g_ld32_u(c, 0x110au);
    g_st32_u(c, 0x28au);
    g_ld32_u(c, 0x150au);
    g_ld64_u(c, 0x7ebu);
    g_st32_u(c, 0x16au);
    g_ld64_u(c, 0x13a9u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x128u);
    goto L_4095168;
L_4095160:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4095168:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_409518c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40951acull; f_42c0c6c(c);
L_40951ac:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40951c4ull; f_42c293c(c);
    TAIL_CALL(f_40951c4(c));
}
void f_40951c4(Cpu *c) {
    FN_ENTER(0x40951c4ull);
L_40951c4:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x1328u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x9au);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4095244; }
    g_mov64(c, 0x33bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4095220ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4095390; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_409524c;
L_4095244:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433bu);
L_409524c:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x409525cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4567000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0xau);
    g_addi64(c, 0xff8108u);
    g_stp64_d(c, 0x17f28u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409529c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_409529c:;
    c->x[8] = (uint32_t)(0x21u);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9771au);
    c->x[30] = 0x40952c4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409536c; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1214bu);
    g_stp32_d(c, 0x922b6u);
    c->x[30] = 0x4095300ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409536c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4095310ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40953b0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4095364; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_409536c; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_409536c;
L_4095364:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409536c:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4095390:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40953b0ull; f_42c0c6c(c);
L_40953b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40953c8ull; f_42c293c(c);
    TAIL_CALL(f_40953c8(c));
}
void f_40953c8(Cpu *c) {
    FN_ENTER(0x40953c8ull);
L_40953c8:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x18u);
    g_st64_u(c, 0x7e2u);
    g_addi64(c, 0x1308u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4095444; }
    g_mov64(c, 0x31au);
    g_ldst_s(c, 0x4db41u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4095420ull; f_42c4c3c(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40955a4; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_409544c;
L_4095444:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x431au);
L_409544c:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ldp64_d(c, 0x5767cu);
    g_ld32_u(c, 0x35au);
    c->x[27] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x4095460ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0xau);
    g_addi64(c, 0x30108u);
    g_stp64_d(c, 0xe97708u);
    c->x[8] = (uint32_t)(0x220000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x308u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40954a0; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_40954a0:;
    c->x[8] = (uint64_t)(0x2100000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x57ef9u);
    g_stp64_d(c, 0x97e7cu);
    c->x[30] = 0x40954d0ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4095580; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x23abu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x1216au);
    g_stp32_d(c, 0x922b6u);
    c->x[30] = 0x4095510ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4095580; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4095520ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40955c4; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4095578; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4095580; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_4095580;
L_4095578:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4095580:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40955a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40955c4ull; f_42c0c6c(c);
L_40955c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40955dcull; f_42c293c(c);
    TAIL_CALL(f_40955dc(c));
}
void f_40955dc(Cpu *c) {
    FN_ENTER(0x40955dcull);
L_40955dc:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x1348u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_409565c; }
    g_mov64(c, 0x35bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4095638ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40957b0; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2348u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1349u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_4095664;
L_409565c:;
    g_addi64(c, 0x2348u);
    g_addi64(c, 0x435bu);
L_4095664:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x4095674ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x1au);
    c->x[9] = (uint32_t)(0xc0au);
    g_addi64(c, 0x68108u);
    g_stp64_d(c, 0x17f48u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x348u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40956b4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40956b4:;
    c->x[8] = (uint32_t)(0x22u);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe97719u);
    c->x[30] = 0x40956dcull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409578c; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x341u);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1116u);
    c->x[30] = 0x4095718ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409578c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x4095728ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40957d0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4095784; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_409578c; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x268u);
    goto L_409578c;
L_4095784:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409578c:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_40957b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40957d0ull; f_42c0c6c(c);
L_40957d0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40957e8ull; f_42c293c(c);
    TAIL_CALL(f_40957e8(c));
}
void f_40957e8(Cpu *c) {
    FN_ENTER(0x40957e8ull);
L_40957e8:;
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
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4095864; }
    g_mov64(c, 0x33au);
    g_ldst_s(c, 0x4db41u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4095840ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40959b0; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_409586c;
L_4095864:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433au);
L_409586c:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x35au);
    c->x[27] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x409587cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0x9u);
    g_addi64(c, 0xa0108u);
    g_stp64_d(c, 0x37f28u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40958bc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40958bc:;
    c->x[8] = (uint32_t)(0x21u);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe976f8u);
    c->x[30] = 0x40958e4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409598c; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1115u);
    c->x[30] = 0x4095920ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409598c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4095930ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40959d0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4095984; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_409598c; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_409598c;
L_4095984:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409598c:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40959b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40959d0ull; f_42c0c6c(c);
L_40959d0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40959e8ull; f_42c293c(c);
    TAIL_CALL(f_40959e8(c));
}
void f_40959e8(Cpu *c) {
    FN_ENTER(0x40959e8ull);
L_40959e8:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x1328u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xf8u);
    g_mov64(c, 0xdau);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4095a68; }
    g_mov64(c, 0x33bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4095a44ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4095bc8; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_4095a70;
L_4095a68:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433bu);
L_4095a70:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x4095a80ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0xd8108u);
    g_stp64_d(c, 0x17f28u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4095ac0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4095ac0:;
    c->x[8] = (uint32_t)(0x22u);
    c->x[5] = (uint32_t)(0x2cu);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9771au);
    c->x[30] = 0x4095ae8ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4095ba4; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x1babu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1216au);
    g_stp32_d(c, 0x922d7u);
    g_st32_u(c, 0x1915u);
    c->x[30] = 0x4095b2cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4095ba4; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4095b3cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4095be8; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4095b9c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4095ba4; }
    g_ld32_u(c, 0x110au);
    g_st32_u(c, 0x28au);
    g_ld32_u(c, 0x150au);
    g_st32_u(c, 0x26au);
    g_ld64_u(c, 0xba9u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x128u);
    goto L_4095ba4;
L_4095b9c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4095ba4:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4095bc8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4095be8ull; f_42c0c6c(c);
L_4095be8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4095c00ull; f_42c293c(c);
    TAIL_CALL(f_4095c00(c));
}
void f_4095c00(Cpu *c) {
    FN_ENTER(0x4095c00ull);
L_4095c00:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x419u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4095c38ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x15528u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x172aau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    g_stp32_d(c, 0x92af8u);
    c->x[30] = 0x4095c74ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4095ce0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4095c84ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4095d00; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4095cd8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4095ce0; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_4095ce0;
L_4095cd8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4095ce0:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4095d00:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4095d18ull; f_42c293c(c);
    TAIL_CALL(f_4095d18(c));
}
void f_4095d18(Cpu *c) {
    FN_ENTER(0x4095d18ull);
L_4095d18:;
    g_addi64(c, 0x1807ffu);
    g_stp64_d(c, 0x497f7cu);
    g_stp64_d(c, 0x4d7f3au);
    g_stp64_d(c, 0x517ef8u);
    g_stp64_d(c, 0x557eb6u);
    g_stp64_d(c, 0x597e74u);
    g_stp64_d(c, 0x5d7fddu);
    g_addi64(c, 0x1703fdu);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x37c41u);
    g_addi64(c, 0x12e8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_stp64_d(c, 0x77e74u);
    g_stp64_d(c, 0x197eb6u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4095d98; }
    g_mov64(c, 0x2f9u);
    g_ldst_s(c, 0x4db21u);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x4095d74ull; f_42c4c3c(c);
    g_st32_u(c, 0x93e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4095f9c; }
    g_ld16_u(c, 0xe3e9u);
    g_addi64(c, 0x22e8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12e9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_4095da0;
L_4095d98:;
    g_addi64(c, 0x22e8u);
    g_addi64(c, 0x42f9u);
L_4095da0:;
    g_ld64_u(c, 0x2ba9u);
    g_st64_u(c, 0x2be9u);
    g_ld64_u(c, 0x2fa9u);
    g_ldp64_d(c, 0x5767cu);
    g_st64_u(c, 0x27e9u);
    g_ld64_u(c, 0x33a9u);
    g_st64_u(c, 0x23e9u);
    g_ld64_u(c, 0x37a9u);
    g_ldp64_d(c, 0x976b4u);
    g_st64_u(c, 0x1fe9u);
    g_ld64_u(c, 0x3ba9u);
    g_st64_u(c, 0x1be9u);
    g_ld64_u(c, 0x3fa9u);
    g_ldp64_d(c, 0xd7716u);
    g_st64_u(c, 0x17e9u);
    g_ldp64_d(c, 0x11777au);
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    c->x[8] = (uint64_t)(c->x[8] & 0xffffull);
    g_st64_u(c, 0x2fe8u);
    g_ld32_u(c, 0x339u);
    c->x[30] = 0x4095df4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0x180du);
    g_addi64(c, 0x110108u);
    g_stp64_d(c, 0xe976e8u);
    c->x[8] = (uint32_t)(0x4440000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4095e34; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4095e34:;
    g_ld64_u(c, 0x33e8u);
    g_st64_u(c, 0x4be8u);
    g_ld64_u(c, 0x37e8u);
    g_stp64_d(c, 0x2b7e93u);
    g_ld64_u(c, 0x2fe4u);
    g_stp64_d(c, 0x2f7ed5u);
    c->x[5] = (uint32_t)(0x2cu);
    g_stp64_d(c, 0x337f58u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x903e2u);
    g_addi64(c, 0x703e3u);
    g_stp64_d(c, 0x277f88u);
    g_ld64_u(c, 0x2be8u);
    g_stp64_d(c, 0x377d1bu);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0x77e8u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x7be8u);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0x7fe8u);
    g_ld64_u(c, 0x1be8u);
    g_st64_u(c, 0x83e8u);
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0x87e8u);
    c->x[8] = (uint64_t)(0x2100000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_stp64_d(c, 0x1d7d08u);
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x22ull);
    g_stp64_d(c, 0x217d08u);
    c->x[30] = 0x4095eb4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4095f78; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x8babu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x320u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1216au);
    g_ld64_u(c, 0xfeau);
    g_st32_u(c, 0x110au);
    g_ld32_u(c, 0x83a9u);
    g_ld64_u(c, 0x13eau);
    g_mov64(c, 0x2e1u);
    g_stp32_d(c, 0xb212au);
    c->x[30] = 0x4095f04ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4095f78; }
    g_addi64(c, 0x903e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4095f14ull; f_42c83cc(c);
    g_lds_u(c, 0x180f7e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4095fbc; }
    g_ld64_u(c, 0x4be8u);
    g_lds_u(c, 0x180efe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4095f70; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4095f78; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0x7eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x128u);
    goto L_4095f78;
L_4095f70:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4095f78:;
    g_ldp64_d(c, 0x5d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_ldp64_d(c, 0x517ef8u);
    g_ldp64_d(c, 0x4d7f3au);
    g_ldp64_d(c, 0x497f7cu);
    g_addi64(c, 0x1803ffu);
    return;
L_4095f9c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x903e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4095fbcull; f_42c0c6c(c);
L_4095fbc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4095fd4ull; f_42c293c(c);
    TAIL_CALL(f_4095fd4(c));
}
void f_4095fd4(Cpu *c) {
    FN_ENTER(0x4095fd4ull);
L_4095fd4:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x1328u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xf8u);
    g_mov64(c, 0xdau);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4096054; }
    g_mov64(c, 0x33bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4096030ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40961a8; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_409605c;
L_4096054:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433bu);
L_409605c:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x409606cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0xbu);
    g_addi64(c, 0x148108u);
    g_stp64_d(c, 0x17f28u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40960ac; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40960ac:;
    c->x[8] = (uint32_t)(0x21u);
    c->x[5] = (uint32_t)(0x2cu);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9771au);
    c->x[30] = 0x40960d4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4096184; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x13abu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1216au);
    g_stp32_d(c, 0x922d7u);
    g_st32_u(c, 0x1915u);
    c->x[30] = 0x4096118ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4096184; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4096128ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40961c8; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409617c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4096184; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_4096184;
L_409617c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4096184:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_40961a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40961c8ull; f_42c0c6c(c);
L_40961c8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40961e0ull; f_42c293c(c);
    TAIL_CALL(f_40961e0(c));
}
void f_40961e0(Cpu *c) {
    FN_ENTER(0x40961e0ull);
L_40961e0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x418u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4096210ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x172a8u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x1117u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x409624cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40962b8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x409625cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40962d4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40962b0; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_40962b8; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_40962b8;
L_40962b0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40962b8:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40962d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40962ecull; f_42c293c(c);
    TAIL_CALL(f_40962ec(c));
}
void f_40962ec(Cpu *c) {
    FN_ENTER(0x40962ecull);
L_40962ec:;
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
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4096368; }
    g_mov64(c, 0x33au);
    g_ldst_s(c, 0x4db41u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4096344ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40964b4; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_4096370;
L_4096368:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433au);
L_4096370:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x35au);
    c->x[27] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x4096380ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0xc0au);
    g_addi64(c, 0x180108u);
    g_stp64_d(c, 0x37f28u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40963c0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40963c0:;
    c->x[8] = (uint32_t)(0x22u);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe976f8u);
    c->x[30] = 0x40963e8ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4096490; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1115u);
    c->x[30] = 0x4096424ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4096490; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4096434ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40964d4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4096488; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4096490; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_4096490;
L_4096488:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4096490:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40964b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40964d4ull; f_42c0c6c(c);
L_40964d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40964ecull; f_42c293c(c);
    TAIL_CALL(f_40964ec(c));
}
void f_40964ec(Cpu *c) {
    FN_ENTER(0x40964ecull);
L_40964ec:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x419u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4096524ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x172a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1250au);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x527ffu);
    g_st32_u(c, 0x1138u);
    g_st64_u(c, 0xd37u);
    c->x[30] = 0x4096568ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40965d4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4096578ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40965f4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40965cc; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_40965d4; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_40965d4;
L_40965cc:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40965d4:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40965f4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409660cull; f_42c293c(c);
    TAIL_CALL(f_409660c(c));
}
void f_409660c(Cpu *c) {
    FN_ENTER(0x409660cull);
L_409660c:;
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
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4096688; }
    g_mov64(c, 0x33au);
    g_ldst_s(c, 0x4db41u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x4096664ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40967d8; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_4096690;
L_4096688:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433au);
L_4096690:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x35au);
    c->x[27] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x40966a0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0x1b8108u);
    g_stp64_d(c, 0x37f28u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ld64_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc0bu);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40966e4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40966e4:;
    c->x[8] = (uint32_t)(0x22u);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe976f8u);
    c->x[30] = 0x409670cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40967b4; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1212au);
    g_st64_u(c, 0x915u);
    c->x[30] = 0x4096748ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40967b4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4096758ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40967f8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40967ac; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_40967b4; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_40967b4;
L_40967ac:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40967b4:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40967d8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40967f8ull; f_42c0c6c(c);
L_40967f8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4096810ull; f_42c293c(c);
    TAIL_CALL(f_4096810(c));
}
void f_4096810(Cpu *c) {
    FN_ENTER(0x4096810ull);
L_4096810:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4096818(Cpu *c) {
    FN_ENTER(0x4096818ull);
L_4096818:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4096834ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_409687c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_409687c; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4096848ull; f_42becfc(c);
    c->x[21] = 0x46c6f10ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409685cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4096868ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_409687c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_409688c(Cpu *c) {
    FN_ENTER(0x409688cull);
L_409688c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4096894(Cpu *c) {
    FN_ENTER(0x4096894ull);
L_4096894:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40968a8ull; f_42bf69c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40968b4(Cpu *c) {
    FN_ENTER(0x40968b4ull);
L_40968b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40968c8ull; f_42c06fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40968d4(Cpu *c) {
    FN_ENTER(0x40968d4ull);
L_40968d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40968f4ull; f_42ca41c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096900(Cpu *c) {
    FN_ENTER(0x4096900ull);
L_4096900:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4096920ull; f_42ca41c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409692c(Cpu *c) {
    FN_ENTER(0x409692cull);
L_409692c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10d28u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[6] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x124u);
    c->x[30] = 0x4096950ull; f_42c570c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409695c(Cpu *c) {
    FN_ENTER(0x409695cull);
L_409695c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ldp64_d(c, 0x7758du);
    g_ld64_u(c, 0xbaeu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x1156au);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ldp64_d(c, 0x11e51u);
    g_mov64(c, 0x167u);
    g_ldp64_d(c, 0x139c4u);
    g_ldp64_d(c, 0x135a5u);
    g_ldp64_d(c, 0x11a0fu);
    c->x[6] = (uint32_t)(0x5u);
    g_st32_u(c, 0x4be6u);
    g_mov64(c, 0x146u);
    g_st64_u(c, 0x3efu);
    g_stp64_d(c, 0xb7caeu);
    g_mov64(c, 0x125u);
    g_stp64_d(c, 0x77c92u);
    g_mov64(c, 0x104u);
    g_stp64_d(c, 0xf7d8du);
    g_stp64_d(c, 0x37e30u);
    c->x[30] = 0x40969c0ull; f_42cbe4c(c);
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40969d0(Cpu *c) {
    FN_ENTER(0x40969d0ull);
L_40969d0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldp64_d(c, 0x10d28u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x1116au);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[13] = (uint32_t)(0u | 0x6u);
    g_st64_u(c, 0x3ecu);
    g_st32_u(c, 0xbedu);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x145u);
    g_mov64(c, 0x166u);
    c->x[30] = 0x4096a10ull; f_42c623c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4096a20(Cpu *c) {
    FN_ENTER(0x4096a20ull);
L_4096a20:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x10d49u);
    g_ldp64_d(c, 0x11165u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x119acu);
    c->x[14] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x13eeu);
    g_mov64(c, 0x144u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x166u);
    g_mov64(c, 0x107u);
    g_stp64_d(c, 0x17dacu);
    c->x[30] = 0x4096a60ull; f_42bd9cc(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4096a70(Cpu *c) {
    FN_ENTER(0x4096a70ull);
L_4096a70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[7] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    c->x[30] = 0x4096a98ull; f_42c266c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096aa4(Cpu *c) {
    FN_ENTER(0x4096aa4ull);
L_4096aa4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x1196au);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[12] = (uint32_t)(0x9u);
    g_st32_u(c, 0x1becu);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    g_st64_u(c, 0x3eau);
    g_stp64_d(c, 0x37cebu);
    c->x[30] = 0x4096ae0ull; f_42bc91c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4096af0(Cpu *c) {
    FN_ENTER(0x4096af0ull);
L_4096af0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[7] = (uint32_t)(0xau);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    c->x[30] = 0x4096b18ull; f_42ccd7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096b24(Cpu *c) {
    FN_ENTER(0x4096b24ull);
L_4096b24:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x1196au);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[12] = (uint32_t)(0xbu);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    g_st32_u(c, 0x13ecu);
    g_stp64_d(c, 0x17d6au);
    c->x[30] = 0x4096b5cull; f_42c386c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4096b6c(Cpu *c) {
    FN_ENTER(0x4096b6cull);
L_4096b6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x110a9u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[7] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4096b94ull; f_42cc79c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096ba0(Cpu *c) {
    FN_ENTER(0x4096ba0ull);
L_4096ba0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0xdu);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4096bc0ull; f_42be0ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096bcc(Cpu *c) {
    FN_ENTER(0x4096bccull);
L_4096bcc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4096becull; f_42be0ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096bf8(Cpu *c) {
    FN_ENTER(0x4096bf8ull);
L_4096bf8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x110a9u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[7] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4096c20ull; f_42cc79c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096c2c(Cpu *c) {
    FN_ENTER(0x4096c2cull);
L_4096c2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x110a9u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[7] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4096c54ull; f_42cc79c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096c60(Cpu *c) {
    FN_ENTER(0x4096c60ull);
L_4096c60:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldp64_d(c, 0x11928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[10] = (uint32_t)(0x11u);
    g_st64_u(c, 0x3e7u);
    g_mov64(c, 0x106u);
    g_mov64(c, 0x127u);
    g_st32_u(c, 0xbeau);
    c->x[30] = 0x4096c98ull; f_42c2efc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4096ca8(Cpu *c) {
    FN_ENTER(0x4096ca8ull);
L_4096ca8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0x12u);
    c->x[30] = 0x4096cc4ull; f_42c7ecc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096cd0(Cpu *c) {
    FN_ENTER(0x4096cd0ull);
L_4096cd0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ldp64_d(c, 0x7758du);
    g_ld64_u(c, 0xbaeu);
    g_ldp64_d(c, 0xb754bu);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x11528u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ldp64_d(c, 0x11a0fu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_ldp64_d(c, 0x11e51u);
    c->x[22] = (uint32_t)(0x13u);
    g_ldp64_d(c, 0x139c5u);
    g_ld32_u(c, 0x3bb5u);
    g_ldp64_d(c, 0x135a6u);
    g_ldp64_d(c, 0x13187u);
    g_ldp64_d(c, 0x12d73u);
    g_ldp64_d(c, 0x12954u);
    g_st32_u(c, 0x7bf6u);
    g_stp64_d(c, 0xb7cceu);
    g_mov64(c, 0x126u);
    g_stp64_d(c, 0x77cb2u);
    g_mov64(c, 0x105u);
    g_stp64_d(c, 0x1b7eaau);
    g_st64_u(c, 0x3efu);
    g_stp64_d(c, 0x177e8bu);
    g_stp64_d(c, 0x137e6cu);
    g_stp64_d(c, 0xf7cedu);
    g_stp64_d(c, 0x37e30u);
    c->x[30] = 0x4096d54ull; f_42c321c(c);
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_4096d6c(Cpu *c) {
    FN_ENTER(0x4096d6cull);
L_4096d6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)(0x14u);
    c->x[30] = 0x4096d8cull; f_42ca41c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096d98(Cpu *c) {
    FN_ENTER(0x4096d98ull);
L_4096d98:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldp64_d(c, 0x118e8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[9] = (uint32_t)(0x15u);
    g_st32_u(c, 0x3e9u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4096dc8ull; f_42bff7c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4096dd8(Cpu *c) {
    FN_ENTER(0x4096dd8ull);
L_4096dd8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0x16u);
    c->x[30] = 0x4096df4ull; f_42c7ecc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096e00(Cpu *c) {
    FN_ENTER(0x4096e00ull);
L_4096e00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x17u);
    c->x[30] = 0x4096e18ull; f_42c435c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096e24(Cpu *c) {
    FN_ENTER(0x4096e24ull);
L_4096e24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4096e44ull; f_42be0ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096e50(Cpu *c) {
    FN_ENTER(0x4096e50ull);
L_4096e50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0x19u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4096e70ull; f_42c40dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096e7c(Cpu *c) {
    FN_ENTER(0x4096e7cull);
L_4096e7c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x1au);
    c->x[30] = 0x4096e94ull; f_42c435c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096ea0(Cpu *c) {
    FN_ENTER(0x4096ea0ull);
L_4096ea0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0x1bu);
    c->x[30] = 0x4096eb8ull; f_42cd05c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096ec4(Cpu *c) {
    FN_ENTER(0x4096ec4ull);
L_4096ec4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x110a8u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4096ee0ull; f_42cbf9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4096eec(Cpu *c) {
    FN_ENTER(0x4096eecull);
L_4096eec:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4096efc(Cpu *c) {
    FN_ENTER(0x4096efcull);
L_4096efc:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4096f04(Cpu *c) {
    FN_ENTER(0x4096f04ull);
L_4096f04:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_st64_u(c, 0x3e1u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    rt_blr(c, 8, 0x4096f54u);
    g_mov64(c, 0x1bu);
    c->x[30] = 0x4096f5cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x1800000000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xae9u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x2e8u);
    g_ld32_u(c, 0x336u);
    c->x[8] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x372e9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4653u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_ld8_u(c, 0x1334u);
    g_st32_u(c, 0x33fu);
    g_st8_u(c, 0x133fu);
    g_st32_u(c, 0x16f6u);
    c->x[11] = (uint32_t)(0u | 0x40u);
    g_stp64_d(c, 0x12548u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd27ffu);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x927ffu);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x527ffu);
    g_stp64_d(c, 0xd271au);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0x1528u);
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0x1128u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xd28u);
    g_ld64_u(c, 0x2a8u);
    c->x[21] = (uint64_t)(c->x[27] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f0012au);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f2052bu);
    g_ldst_s(c, 0x1f4093cu);
    g_ldst_s(c, 0x1f80d3fu);
    g_st64_u(c, 0x928u);
    c->x[30] = 0x4097004ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4097074; }
    g_ld64_u(c, 0x3f8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x409701cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40970b8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    g_mov64(c, 0x309u);
    if (COND_NE(c)) { goto L_409706c; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4097074; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x128u);
    goto L_4097074;
L_409706c:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4097074:;
    if ((uint32_t)c->x[20] == 0) { goto L_4097080; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4097080ull; f_42cae8c(c);
L_4097080:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4097094u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_40970b8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40970d0ull; f_42c293c(c);
    TAIL_CALL(f_40970d0(c));
}
void f_40970d0(Cpu *c) {
    FN_ENTER(0x40970d0ull);
L_40970d0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4097120u);
    g_mov64(c, 0x1bu);
    c->x[30] = 0x4097128ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_stp32_d(c, 0x15d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272eau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[27] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_stp32_d(c, 0x92b3au);
    g_mov64(c, 0x2e1u);
    g_st32_u(c, 0x1958u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095cu);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x4097188ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40971f8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x409719cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4097230; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40971f0; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40971f8; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x288u);
    goto L_40971f8;
L_40971f0:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40971f8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x409720cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_4097230:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4097248ull; f_42c293c(c);
    TAIL_CALL(f_4097248(c));
}
void f_4097248(Cpu *c) {
    FN_ENTER(0x4097248ull);
L_4097248:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e2u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x9au);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4097298u);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40972a4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0xdu);
    g_addi64(c, 0x754108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40972e4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_40972e4:;
    c->x[8] = (uint32_t)(0x21u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9775bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4097310ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_4097320; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_40973e8;
L_4097320:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1117u);
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40914u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4097374ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_40973e8; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4097388ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4097420; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40973e0; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_40973e8; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_40973e8;
L_40973e0:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_40973e8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x40973fcu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4097420:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4097438ull; f_42c293c(c);
    TAIL_CALL(f_4097438(c));
}
void f_4097438(Cpu *c) {
    FN_ENTER(0x4097438ull);
L_4097438:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x3d7f7cu);
    g_stp64_d(c, 0x417f3au);
    g_stp64_d(c, 0x457ef8u);
    g_stp64_d(c, 0x497eb6u);
    g_stp64_d(c, 0x4d7e74u);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    g_stp64_d(c, 0x137ce6u);
    g_mov64(c, 0x94u);
    g_stp64_d(c, 0xd7ca3u);
    g_ldp64_d(c, 0x576b6u);
    g_stp64_d(c, 0x57c41u);
    g_ld32_u(c, 0x1008u);
    g_ld64_u(c, 0x413u);
    g_ldp64_d(c, 0x97738u);
    g_st32_u(c, 0x27e8u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd76fau);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x11779bu);
    rt_blr(c, 8, 0x4097494u);
    g_st64_u(c, 0x2fe0u);
    g_ld16_u(c, 0x1268u);
    g_st64_u(c, 0x23e8u);
    c->x[30] = 0x40974a4ull; f_42bf2bc(c);
    c->x[8] = 0x456878cull;
    g_st64_u(c, 0x17e0u);
    g_stp64_d(c, 0xe97408u);
    c->x[8] = (uint32_t)(0x3330000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x8u);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[9] = (uint32_t)(0x1416u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40974e4; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_40974e4:;
    g_ld64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x197d14u);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0x3be8u);
    g_ld64_u(c, 0x2be8u);
    g_stp64_d(c, 0x237f15u);
    g_ld64_u(c, 0x23e4u);
    g_stp64_d(c, 0x277f59u);
    c->x[5] = (uint32_t)(0x50u);
    g_stp64_d(c, 0x2b7f77u);
    g_addi64(c, 0x607a0u);
    g_stp64_d(c, 0x1f7ec8u);
    c->x[8] = (uint64_t)(0x2100000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_ldst_s(c, 0x1880fa8u);
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_ldst_s(c, 0x1900fa8u);
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x22ull);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x603e2u);
    g_addi64(c, 0x787a3u);
    g_st64_u(c, 0x5ffcu);
    g_ldst_s(c, 0x1980fa8u);
    c->x[30] = 0x409754cull; f_42c225c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_4097560; }
    g_ld64_u(c, 0x2fe8u);
    c->x[22] = (uint64_t)(c->x[8] & 0xffffffffull);
    goto L_4097668;
L_4097560:;
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x5baau);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld64_u(c, 0x2ba9u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x923ffu);
    g_stp64_d(c, 0x523ffu);
    g_ld64_u(c, 0x1beau);
    g_st32_u(c, 0x110au);
    g_ld64_u(c, 0x92au);
    g_st64_u(c, 0x150au);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x110au);
    g_ld64_u(c, 0x129u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050cu);
    g_st64_u(c, 0xd09u);
    g_ld32_u(c, 0x27e9u);
    g_ldst_s(c, 0x1f40909u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ld64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x17f5u);
    c->x[22] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40975f0ull; f_42bf59c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4097668; }
    g_addi64(c, 0x603e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4097604ull; f_42c83cc(c);
    g_lds_u(c, 0x180c7e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40976a0; }
    g_ld64_u(c, 0x33e8u);
    g_lds_u(c, 0x180bfe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4097660; }
    g_ld32_u(c, 0x914u);
    if ((uint32_t)c->x[20] != 0) { goto L_4097668; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0xbeau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x128u);
    goto L_4097668;
L_4097660:;
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xa80au);
L_4097668:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x409767cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497eb6u);
    g_ldp64_d(c, 0x457ef8u);
    g_ldp64_d(c, 0x417f3au);
    g_ldp64_d(c, 0x3d7f7cu);
    g_addi64(c, 0x1503ffu);
    return;
L_40976a0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40976b8ull; f_42c293c(c);
    TAIL_CALL(f_40976b8(c));
}
void f_40976b8(Cpu *c) {
    FN_ENTER(0x40976b8ull);
L_40976b8:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0xf7u);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x9bu);
    g_mov64(c, 0x74u);
    rt_blr(c, 8, 0x4097708u);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4097714ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0xc0fu);
    g_addi64(c, 0x7c4108u);
    g_stp64_d(c, 0xe976c8u);
    c->x[8] = (uint32_t)(0x1110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4097754; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4097754:;
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0x57f74u);
    g_stp64_d(c, 0x97f3au);
    c->x[30] = 0x4097784ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4097794; }
    c->x[23] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_409786c;
L_4097794:;
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x13a9u);
    g_ld32_u(c, 0x1babu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp32_d(c, 0x92137u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[23] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_stp64_d(c, 0x1216au);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40915u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x40977f4ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_409786c; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4097808ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40978a4; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4097864; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_409786c; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0x3eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_409786c;
L_4097864:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_409786c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4097880u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40978a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40978bcull; f_42c293c(c);
    TAIL_CALL(f_40978bc(c));
}
void f_40978bc(Cpu *c) {
    FN_ENTER(0x40978bcull);
L_40978bc:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_stp64_d(c, 0x57ce2u);
    g_mov64(c, 0xd9u);
    g_st64_u(c, 0x7e1u);
    g_ld32_u(c, 0x1008u);
    g_ld64_u(c, 0x413u);
    g_ldp64_d(c, 0x576b6u);
    g_st32_u(c, 0x27e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x9cu);
    g_mov64(c, 0x74u);
    rt_blr(c, 8, 0x4097914u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4097920ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0xc0du);
    g_addi64(c, 0x7fc108u);
    g_stp64_d(c, 0xe976e8u);
    c->x[8] = (uint32_t)(0x1220000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4097960; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4097960:;
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x283e2u);
    g_ldst_s(c, 0x1900fa8u);
    c->x[8] = (uint32_t)(0x21u);
    g_addi64(c, 0x707a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xb7f94u);
    g_stp64_d(c, 0xf7f3au);
    g_stp64_d(c, 0x137eb6u);
    c->x[30] = 0x409799cull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_40979ac; }
    c->x[24] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_4097a8c;
L_40979ac:;
    g_ldp64_d(c, 0xe9752au);
    g_lds_u(c, 0x1802d4au);
    g_ld32_u(c, 0x23a8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[24] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f1013fu);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1f20528u);
    g_ld32_u(c, 0x27e8u);
    g_ldst_s(c, 0x1f40928u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4097a08ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4097a8c; }
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4097a1cull; f_42c83cc(c);
    g_lds_u(c, 0x1808fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4097ac4; }
    g_ld64_u(c, 0x17e8u);
    g_lds_u(c, 0x18087e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4097a84; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_4097a8c; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0x7eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1509u);
    g_ld64_u(c, 0xbeau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1908u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x128u);
    goto L_4097a8c;
L_4097a84:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_4097a8c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x4097aa0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
L_4097ac4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4097adcull; f_42c293c(c);
    TAIL_CALL(f_4097adc(c));
}
void f_4097adc(Cpu *c) {
    FN_ENTER(0x4097adcull);
L_4097adc:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xbbu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x78u);
    rt_blr(c, 8, 0x4097b2cu);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x1au);
    c->x[30] = 0x4097b38ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0xc0fu);
    g_addi64(c, 0x834108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4097b78; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4097b78:;
    c->x[8] = (uint32_t)(0x22u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe97774u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4097ba4ull; f_42c225c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { goto L_4097bb4; }
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    goto L_4097c80;
L_4097bb4:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_stp64_d(c, 0x12149u);
    g_stp32_d(c, 0x922f8u);
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00114u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40915u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4097c08ull; f_42bf59c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] != 0) { goto L_4097c80; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4097c1cull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4097cb8; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4097c78; }
    g_ld32_u(c, 0x91bu);
    if ((uint32_t)c->x[27] != 0) { goto L_4097c80; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0x3eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_4097c80;
L_4097c78:;
    c->x[27] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa80au);
L_4097c80:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4097c94u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4097cb8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4097cd0ull; f_42c293c(c);
    TAIL_CALL(f_4097cd0(c));
}
void f_4097cd0(Cpu *c) {
    FN_ENTER(0x4097cd0ull);
L_4097cd0:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_stp64_d(c, 0x57cc2u);
    g_mov64(c, 0xbau);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x413u);
    g_ld32_u(c, 0x1014u);
    g_ldp64_d(c, 0x576f5u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x9cu);
    g_mov64(c, 0x78u);
    rt_blr(c, 8, 0x4097d20u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4097d2cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x100fu);
    g_addi64(c, 0x86c108u);
    g_stp64_d(c, 0xe976c8u);
    c->x[8] = (uint32_t)(0x2000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4097d6c; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4097d6c:;
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x22ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x203e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x97f5cu);
    g_stp64_d(c, 0xd7ef5u);
    c->x[30] = 0x4097d9cull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_4097dac; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_4097e94;
L_4097dac:;
    g_ldp64_d(c, 0xe9752au);
    g_lds_u(c, 0x1802d4au);
    g_ld32_u(c, 0x2ba8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1138u);
    g_stp64_d(c, 0x1250au);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x1528u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40934u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4097e10ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_4097e94; }
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4097e24ull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4097ecc; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4097e8c; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_4097e94; }
    g_ld32_u(c, 0x110au);
    g_ld64_u(c, 0x7ebu);
    g_st32_u(c, 0x16au);
    g_ld32_u(c, 0x150au);
    g_ld64_u(c, 0xbebu);
    g_st32_u(c, 0x16au);
    g_ld64_u(c, 0x13a9u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x128u);
    goto L_4097e94;
L_4097e8c:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_4097e94:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4097ea8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
L_4097ecc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4097ee4ull; f_42c293c(c);
    TAIL_CALL(f_4097ee4(c));
}
void f_4097ee4(Cpu *c) {
    FN_ENTER(0x4097ee4ull);
L_4097ee4:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xbbu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x78u);
    rt_blr(c, 8, 0x4097f34u);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x1au);
    c->x[30] = 0x4097f40ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x8a4108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4097f80; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4097f80:;
    c->x[8] = (uint32_t)(0x21u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe97774u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4097facull; f_42c225c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { goto L_4097fbc; }
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    goto L_4098088;
L_4097fbc:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_stp64_d(c, 0x12149u);
    g_stp32_d(c, 0x922f8u);
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00114u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40915u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4098010ull; f_42bf59c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] != 0) { goto L_4098088; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4098024ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40980c0; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4098080; }
    g_ld32_u(c, 0x91bu);
    if ((uint32_t)c->x[27] != 0) { goto L_4098088; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0x3eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_4098088;
L_4098080:;
    c->x[27] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa80au);
L_4098088:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x409809cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40980c0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40980d8ull; f_42c293c(c);
    TAIL_CALL(f_40980d8(c));
}
void f_40980d8(Cpu *c) {
    FN_ENTER(0x40980d8ull);
L_40980d8:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_stp64_d(c, 0x57cc2u);
    g_mov64(c, 0xbau);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x413u);
    g_ld32_u(c, 0x1014u);
    g_ldp64_d(c, 0x576f5u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x9cu);
    g_mov64(c, 0x78u);
    rt_blr(c, 8, 0x4098128u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4098134ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x8dc108u);
    g_stp64_d(c, 0xe976c8u);
    c->x[8] = (uint32_t)(0x220000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4098174; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4098174:;
    c->x[8] = (uint64_t)(0x2100000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x203e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x97f5cu);
    g_stp64_d(c, 0xd7ef5u);
    c->x[30] = 0x40981a4ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_40981b4; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_4098290;
L_40981b4:;
    g_ldp64_d(c, 0xe9752au);
    g_lds_u(c, 0x1802d4au);
    g_ld32_u(c, 0x23a8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1138u);
    g_stp64_d(c, 0x1250au);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x1528u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40934u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4098218ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_4098290; }
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x409822cull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40982c8; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4098288; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_4098290; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0x7eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x128u);
    goto L_4098290;
L_4098288:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_4098290:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x40982a4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
L_40982c8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40982e0ull; f_42c293c(c);
    TAIL_CALL(f_40982e0(c));
}
void f_40982e0(Cpu *c) {
    FN_ENTER(0x40982e0ull);
L_40982e0:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x17cc2u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xbbu);
    g_mov64(c, 0x9cu);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x4098330u);
    g_ld16_u(c, 0x1274u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x409833cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0xc0eu);
    g_addi64(c, 0x914108u);
    g_stp64_d(c, 0x57ee8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409837c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_409837c:;
    c->x[8] = (uint32_t)(0x22u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x284u);
    g_stp64_d(c, 0xe9777cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40983a8ull; f_42c225c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { goto L_40983b8; }
    c->x[24] = (uint64_t)(c->x[26] & 0xffffffffull);
    goto L_409848c;
L_40983b8:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1118u);
    c->x[24] = (uint64_t)(c->x[26] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011cu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40915u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x409840cull; f_42bf59c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] != 0) { goto L_409848c; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4098420ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40984c4; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4098484; }
    g_ld32_u(c, 0x91bu);
    if ((uint32_t)c->x[27] != 0) { goto L_409848c; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2c9u);
    g_ld32_u(c, 0x1509u);
    g_ld64_u(c, 0x3eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1908u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_409848c;
L_4098484:;
    c->x[27] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa80au);
L_409848c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x40984a0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40984c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40984dcull; f_42c293c(c);
    TAIL_CALL(f_40984dc(c));
}
void f_40984dc(Cpu *c) {
    FN_ENTER(0x40984dcull);
L_40984dc:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e2u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x9bu);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x409852cu);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4098538ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0xdu);
    g_addi64(c, 0x94c108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4098578; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4098578:;
    c->x[8] = (uint32_t)(0x21u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9775bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40985a4ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_40985b4; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_409867c;
L_40985b4:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1117u);
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40914u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4098608ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_409867c; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x409861cull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40986b4; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4098674; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_409867c; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_409867c;
L_4098674:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_409867c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4098690u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40986b4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40986ccull; f_42c293c(c);
    TAIL_CALL(f_40986cc(c));
}
void f_40986cc(Cpu *c) {
    FN_ENTER(0x40986ccull);
L_40986cc:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0xfbu);
    g_mov64(c, 0xdcu);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    rt_blr(c, 8, 0x409871cu);
    g_ld16_u(c, 0x1274u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x4098728ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0xc10u);
    g_addi64(c, 0x984108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4098768; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4098768:;
    c->x[8] = (uint32_t)(0x22u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x3cu);
    g_mov64(c, 0x284u);
    g_stp64_d(c, 0xe9777cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4098794ull; f_42c225c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { goto L_40987a4; }
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    goto L_4098884;
L_40987a4:;
    g_ldp64_d(c, 0x57d2au);
    g_lds_u(c, 0x1802d4au);
    g_ld32_u(c, 0x1ba8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c1u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1937u);
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_stp32_d(c, 0x92719u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x1f0013cu);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40935u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4098800ull; f_42bf59c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] != 0) { goto L_4098884; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4098814ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40988bc; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409887c; }
    g_ld32_u(c, 0x91bu);
    if ((uint32_t)c->x[27] != 0) { goto L_4098884; }
    g_ld32_u(c, 0x110au);
    g_ld64_u(c, 0x3ebu);
    g_st32_u(c, 0x16au);
    g_ld32_u(c, 0x150au);
    g_ld64_u(c, 0x7ebu);
    g_st32_u(c, 0x16au);
    g_ld64_u(c, 0xba9u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x128u);
    goto L_4098884;
L_409887c:;
    c->x[27] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa80au);
L_4098884:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4098898u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40988bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40988d4ull; f_42c293c(c);
    TAIL_CALL(f_40988d4(c));
}
void f_40988d4(Cpu *c) {
    FN_ENTER(0x40988d4ull);
L_40988d4:;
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
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4098920u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x4098928ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x15d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272eau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_stp32_d(c, 0x92b19u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095bu);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x4098984ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40989f4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4098998ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4098a2c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40989ec; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40989f4; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x288u);
    goto L_40989f4;
L_40989ec:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40989f4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4098a08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_4098a2c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4098a44ull; f_42c293c(c);
    TAIL_CALL(f_4098a44(c));
}
void f_4098a44(Cpu *c) {
    FN_ENTER(0x4098a44ull);
L_4098a44:;
    g_addi64(c, 0x1907ffu);
    g_stp64_d(c, 0x4d7f7cu);
    g_stp64_d(c, 0x517f3au);
    g_stp64_d(c, 0x557ef8u);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_ld64_u(c, 0x2ba8u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x2fa8u);
    g_stp64_d(c, 0x197cc5u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x33a8u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x37a8u);
    g_stp64_d(c, 0x97c83u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x3ba8u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x3fa8u);
    g_stp64_d(c, 0x37c41u);
    g_st64_u(c, 0x1be8u);
    g_ldp64_d(c, 0x576d5u);
    g_ld32_u(c, 0x1008u);
    g_ld64_u(c, 0x413u);
    g_st32_u(c, 0x1fe8u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97697u);
    g_ld64_u(c, 0x268u);
    g_ldp64_d(c, 0xd7759u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x11779bu);
    rt_blr(c, 8, 0x4098accu);
    g_st64_u(c, 0x3fe0u);
    g_ld16_u(c, 0x1268u);
    g_st64_u(c, 0x3be8u);
    c->x[30] = 0x4098adcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0x1811u);
    g_addi64(c, 0x9bc108u);
    g_stp64_d(c, 0xe97708u);
    c->x[8] = (uint32_t)(0x4440000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x308u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4098b1c; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4098b1c:;
    g_ld64_u(c, 0x33e8u);
    g_st64_u(c, 0x53e8u);
    g_ld64_u(c, 0x37e8u);
    g_stp64_d(c, 0x2f7ef6u);
    g_ld64_u(c, 0x3be4u);
    g_stp64_d(c, 0x337f34u);
    g_addi64(c, 0x607a0u);
    g_stp64_d(c, 0x377f7au);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xa03e2u);
    g_addi64(c, 0x803e3u);
    c->x[5] = (uint32_t)(0u | 0x3cu);
    g_stp64_d(c, 0x2b7ea8u);
    g_ld64_u(c, 0x2fe8u);
    g_stp64_d(c, 0x3b7d1cu);
    g_ld64_u(c, 0x2be8u);
    g_st64_u(c, 0x7fe8u);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0x83e8u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x87e8u);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0x8be8u);
    g_ld64_u(c, 0x1be8u);
    g_st64_u(c, 0x8fe8u);
    c->x[8] = (uint64_t)(0x2100000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x21ull);
    g_stp64_d(c, 0x217d08u);
    c->x[8] = (uint64_t)(0x2200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x22ull);
    g_stp64_d(c, 0x257d08u);
    c->x[30] = 0x4098b9cull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_4098bb0; }
    g_ld64_u(c, 0x3fe8u);
    c->x[22] = (uint64_t)(c->x[8] & 0xffffffffull);
    goto L_4098ca0;
L_4098bb0:;
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x8babu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x1216au);
    g_ld64_u(c, 0x13e9u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x17e9u);
    g_st32_u(c, 0x1509u);
    g_ld32_u(c, 0x83a9u);
    g_st32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ld32_u(c, 0x1fe9u);
    g_ldst_s(c, 0x1f40909u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ld64_u(c, 0x3fe8u);
    c->x[22] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4098c28ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_4098ca0; }
    g_addi64(c, 0xa03e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4098c3cull; f_42c83cc(c);
    g_lds_u(c, 0x18107e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4098cd8; }
    g_ld64_u(c, 0x53e8u);
    g_lds_u(c, 0x180ffe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4098c98; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_4098ca0; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0x7eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x128u);
    goto L_4098ca0;
L_4098c98:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_4098ca0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4098cb4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ldp64_d(c, 0x597eb6u);
    g_ldp64_d(c, 0x557ef8u);
    g_ldp64_d(c, 0x517f3au);
    g_ldp64_d(c, 0x4d7f7cu);
    g_addi64(c, 0x1903ffu);
    return;
L_4098cd8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4098cf0ull; f_42c293c(c);
    TAIL_CALL(f_4098cf0(c));
}
void f_4098cf0(Cpu *c) {
    FN_ENTER(0x4098cf0ull);
L_4098cf0:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0xfbu);
    g_mov64(c, 0xdcu);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    rt_blr(c, 8, 0x4098d40u);
    g_ld16_u(c, 0x1274u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x4098d4cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x9f4108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4098d8c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4098d8c:;
    c->x[8] = (uint32_t)(0x21u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x3cu);
    g_mov64(c, 0x284u);
    g_stp64_d(c, 0xe9777cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4098db8ull; f_42c225c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { goto L_4098dc8; }
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    goto L_4098e9c;
L_4098dc8:;
    g_ldp64_d(c, 0x57d2au);
    g_lds_u(c, 0x1802d4au);
    g_ld32_u(c, 0x13a8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c1u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1937u);
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_stp32_d(c, 0x92719u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x1f0013cu);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40935u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4098e24ull; f_42bf59c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] != 0) { goto L_4098e9c; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4098e38ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4098ed4; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4098e94; }
    g_ld32_u(c, 0x91bu);
    if ((uint32_t)c->x[27] != 0) { goto L_4098e9c; }
    g_ld32_u(c, 0x1109u);
    g_ld64_u(c, 0x3eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_4098e9c;
L_4098e94:;
    c->x[27] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa80au);
L_4098e9c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4098eb0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4098ed4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4098eecull; f_42c293c(c);
    TAIL_CALL(f_4098eec(c));
}
void f_4098eec(Cpu *c) {
    FN_ENTER(0x4098eecull);
L_4098eec:;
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
    rt_blr(c, 8, 0x4098f30u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4098f38ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1138u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093au);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4098f94ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4099004; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4098fa8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4099038; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4098ffc; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4099004; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x288u);
    goto L_4099004;
L_4098ffc:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4099004:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4099018u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4099038:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4099050ull; f_42c293c(c);
    TAIL_CALL(f_4099050(c));
}
void f_4099050(Cpu *c) {
    FN_ENTER(0x4099050ull);
L_4099050:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e2u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x9bu);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x40990a0u);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40990acull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0xc0eu);
    g_addi64(c, 0xa2c108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40990ec; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_40990ec:;
    c->x[8] = (uint32_t)(0x22u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9775bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4099118ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_4099128; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_40991f0;
L_4099128:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1117u);
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40914u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x409917cull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_40991f0; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4099190ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4099228; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40991e8; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_40991f0; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_40991f0;
L_40991e8:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_40991f0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4099204u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4099228:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4099240ull; f_42c293c(c);
    TAIL_CALL(f_4099240(c));
}
void f_4099240(Cpu *c) {
    FN_ENTER(0x4099240ull);
L_4099240:;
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
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x409928cu);
    g_mov64(c, 0x1au);
    c->x[30] = 0x4099294ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f1013fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x527ffu);
    g_st32_u(c, 0x1139u);
    g_st64_u(c, 0xd38u);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093bu);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40992f8ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4099368; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x409930cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40993a0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4099360; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4099368; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x288u);
    goto L_4099368;
L_4099360:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4099368:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x409937cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40993a0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40993b8ull; f_42c293c(c);
    TAIL_CALL(f_40993b8(c));
}
void f_40993b8(Cpu *c) {
    FN_ENTER(0x40993b8ull);
L_40993b8:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e2u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x9cu);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4099408u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4099414ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0xa64108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc0fu);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4099458; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4099458:;
    c->x[8] = (uint32_t)(0x22u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9775cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4099484ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_4099494; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_409955c;
L_4099494:;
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
    g_ldst_s(c, 0x1f40914u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x40994e8ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_409955c; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40994fcull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4099594; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4099554; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_409955c; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_409955c;
L_4099554:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_409955c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x4099570u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4099594:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40995acull; f_42c293c(c);
    TAIL_CALL(f_40995ac(c));
}
void f_40995ac(Cpu *c) {
    FN_ENTER(0x40995acull);
L_40995ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46c7f40ull;
    g_st32_u(c, 0x27fu);
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x8ce68u);
    g_addi64(c, 0x78268u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x40995ecull; f_42c212c(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x40995f4ull; f_42cc91c(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58260u);
    g_stp64_d(c, 0x114d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xa68u);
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
    g_st64_u(c, 0x2a68u);
    c->x[30] = 0x4099694ull; f_42c212c(c);
    g_st32_u(c, 0x7a7fu);
    g_st32_u(c, 0x8a7fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x9a7fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x261u);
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
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x40996ecull; f_400019c(c);
    c->x[19] = 0x46c6f10ull;
    g_addi64(c, 0x30260u);
    c->x[1] = (uint32_t)(0u | 0x1000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4099704ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_4099720(Cpu *c) {
    FN_ENTER(0x4099720ull);
L_4099720:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46c80c0ull;
    c->x[2] = (uint64_t)(0x4568000ull);
    c->x[6] = (uint64_t)(ROR64(c->x[0], 24) & 0xffull);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffu);
    c->x[5] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffu);
    g_addi64(c, 0xa9c042u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4099758ull; f_42c298c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4099768(Cpu *c) {
    FN_ENTER(0x4099768ull);
L_4099768:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x33u);
    c->x[6] = (uint64_t)(ROR64(c->x[0], 24) & 0xffull);
    g_addi64(c, 0xa9c108u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffu);
    c->x[5] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40997a0ull; f_42c298c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40997b0(Cpu *c) {
    FN_ENTER(0x40997b0ull);
L_40997b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    if (c->x[1] == 0) { goto L_409981c; }
    if (c->x[19] == 0) { goto L_4099824; }
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_4099830; }
    g_ld8_u(c, 0x23u);
    g_ld8_u(c, 0x424u);
    c->x[2] = (uint64_t)(0x4568000ull);
    g_ld8_u(c, 0x825u);
    g_addi64(c, 0xaa8042u);
    g_addi64(c, 0x3e0u);
    g_ld8_u(c, 0xc26u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x40997fcull; f_42c298c(c);
    g_addsub_rs(c, 0x1501fu);
    if (COND_GE(c)) { goto L_4099838; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x4099818ull; f_42c6c2c(c);
    goto L_4099844;
L_409981c:;
    c->x[0] = (uint32_t)(0x16u);
    goto L_409983c;
L_4099824:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x409982cull; f_42c7a6c(c);
    goto L_4099844;
L_4099830:;
    c->x[0] = (uint32_t)(0x61u);
    goto L_409983c;
L_4099838:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
L_409983c:;
    c->x[30] = 0x4099840ull; f_42c7a6c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_4099844:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4099858(Cpu *c) {
    FN_ENTER(0x4099858ull);
L_4099858:;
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
    g_addsub_is(c, 0x3881fu);
    if (COND_EQ(c)) { goto L_40999c0; }
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_40999c8; }
    g_st32_u(c, 0xfffu);
    if (c->x[20] == 0) { goto L_40999dc; }
    if (c->x[19] == 0) { goto L_40999dc; }
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_40999dc; }
    c->x[22] = (uint64_t)(0x4568000ull);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xc3f9u);
    c->x[21] = (uint32_t)(0xbu);
    c->x[26] = (uint32_t)(0xau);
    g_addi64(c, 0xab42d6u);
L_40998c4:;
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x8b1fu);
    if (COND_NE(c)) { goto L_4099918; }
L_40998d0:;
    c->x[23] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a2u);
    hle_memchr(c);
    if (c->x[0] == 0) { goto L_40999d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    c->x[9] = (uint64_t)(c->x[0] - c->x[22]);
    c->x[28] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[26]);
    if (((c->x[27] >> 0) & 1) == 0) { goto L_4099984; }
    if ((uint32_t)c->x[8] == 0) { goto L_40999dc; }
    g_addsub_is(c, 0x1feb9fu);
    if (COND_HI(c)) { goto L_40999dc; }
    g_st8_u(c, 0x33cu);
    g_ldst_s(c, 0x15288u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_40998d0; }
    goto L_40999b0;
L_4099918:;
    c->x[23] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a2u);
    hle_memchr(c);
    if (c->x[0] == 0) { goto L_4099960; }
    g_ld8_u(c, 0x328u);
    c->x[9] = (uint64_t)(c->x[0] - c->x[22]);
    c->x[28] = (uint64_t)(c->x[9] + c->x[8] * c->x[26]);
    if (((c->x[27] >> 0) & 1) == 0) { goto L_4099984; }
    if ((uint32_t)c->x[8] == 0) { goto L_40999dc; }
    g_addsub_is(c, 0x1feb9fu);
    if (COND_HI(c)) { goto L_40999dc; }
    g_st8_u(c, 0x33cu);
    g_ldst_s(c, 0x15288u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4099918; }
    goto L_40999a8;
L_4099960:;
    g_addsub_is(c, 0x5caffu);
    if (COND_NE(c)) { goto L_40999dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40999dc; }
    g_ldst_s(c, 0x15288u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1339u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4099918; }
    goto L_40999a8;
L_4099984:;
    g_addsub_is(c, 0x200b9fu);
    if (COND_CS(c)) { goto L_40999dc; }
    g_st8_u(c, 0x33cu);
    g_addsub_is(c, 0x8b1fu);
    if (COND_GE(c)) { goto L_40999dc; }
    g_ld8_u(c, 0x288u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_40998c4; }
L_40999a8:;
    g_addsub_is(c, 0x6b1fu);
    if (COND_LE(c)) { goto L_40999dc; }
L_40999b0:;
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0x268u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_40999e8;
L_40999c0:;
    c->x[0] = (uint32_t)(0x61u);
    c->x[30] = 0x40999c8ull; f_42c7a6c(c);
L_40999c8:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_40999e8;
L_40999d0:;
    g_addsub_is(c, 0x5caffu);
    if (COND_NE(c)) { goto L_40999dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] ^ 0x1u);
L_40999dc:;
    c->x[0] = (uint32_t)(0x61u);
    c->x[30] = 0x40999e4ull; f_42c7a6c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_40999e8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4099a08(Cpu *c) {
    FN_ENTER(0x4099a08ull);
L_4099a08:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0xfu);
    return;
}
void f_4099a10(Cpu *c) {
    FN_ENTER(0x4099a10ull);
L_4099a10:;
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x8u);
    return;
}
void f_4099a20(Cpu *c) {
    FN_ENTER(0x4099a20ull);
L_4099a20:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x274u);
    c->x[30] = 0x4099a38ull; f_42c2bcc(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[8] | c->x[20]);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4099a50(Cpu *c) {
    FN_ENTER(0x4099a50ull);
L_4099a50:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46befa0u);
    g_ld8_u(c, 0x108u);
    c->x[20] = (uint32_t)(0x70000u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xfe03u);
    if ((uint32_t)c->x[8] == 0) { goto L_4099b08; }
    g_ld64_r(c, 22, 0x46be080u);
    g_ld32_u(c, 0x2c0u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); }
    g_st64_u(c, 0x260u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0xfu);
    c->x[30] = 0x4099a98ull; f_42c230c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4099aa8; }
    g_ld64_u(c, 0x268u);
    if (c->x[8] != 0) { goto L_4099af4; }
    goto L_4099ab8;
L_4099aa8:;
    g_ld32_u(c, 0x2c0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    g_st64_u(c, 0x27fu);
L_4099ab8:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4099ac4ull; f_42c2d3c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4099b04; }
    g_stp64_d(c, 0x557ffu);
    g_stp64_d(c, 0x157ffu);
    g_st64_u(c, 0x275u);
    c->x[30] = 0x4099adcull; f_42c2bcc(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[8] | c->x[21]);
    g_st64_u(c, 0x261u);
    g_ld32_u(c, 0x2c0u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    g_ld64_u(c, 0x268u);
L_4099af4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x268u);
    goto L_4099b08;
L_4099b04:;
    g_st64_u(c, 0x27fu);
L_4099b08:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4099b1c(Cpu *c) {
    FN_ENTER(0x4099b1cull);
L_4099b1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint64_t)(c->x[0] & 0xfffffffffffffff0ull);
    if (c->x[19] == 0) { goto L_4099b8c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0xfu);
    c->x[30] = 0x4099b38ull; f_42c230c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4099b8c; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_4099b58; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4099b54; }
    rt_blr(c, 8, 0x4099b50u);
    g_st64_u(c, 0x27fu);
L_4099b54:;
    g_st64_u(c, 0x27fu);
L_4099b58:;
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0x67fu);
    if (c->x[0] == 0) { goto L_4099b78; }
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_4099b74; }
    rt_blr(c, 8, 0x4099b70u);
    g_st64_u(c, 0xa7fu);
L_4099b74:;
    g_st64_u(c, 0xa7fu);
L_4099b78:;
    g_st64_u(c, 0xe7fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c37bc(c));
L_4099b8c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4099b98(Cpu *c) {
    FN_ENTER(0x4099b98ull);
L_4099b98:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x46befa0u);
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_4099bbc; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4099bf0;
L_4099bbc:;
    g_ld64_r(c, 19, 0x46be080u);
    g_ld64_r(c, 1, 0x46bde70u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4099bd4ull; f_42c02dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4099bf0; }
    g_ld32_u(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x288u);
L_4099bf0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4099c00(Cpu *c) {
    FN_ENTER(0x4099c00ull);
L_4099c00:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4099c08(Cpu *c) {
    FN_ENTER(0x4099c08ull);
L_4099c08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x4099c28ull; f_42cc70c(c);
    g_ld64_u(c, 0x7e8u);
    if ((uint32_t)c->x[0] == 0) { goto L_4099c34; }
    if (c->x[8] != 0) { goto L_4099c3c; }
L_4099c34:;
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
L_4099c3c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4099c4c(Cpu *c) {
    FN_ENTER(0x4099c4cull);
L_4099c4c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4099c70ull; f_42cc70c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4099cb0; }
    g_ld64_u(c, 0x7f5u);
    if (c->x[21] == 0) { goto L_4099cb0; }
    g_ld64_u(c, 0xaa0u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_4099ca8; }
    if (c->x[0] == 0) { goto L_4099c9c; }
    g_ld64_u(c, 0xea8u);
    if (c->x[8] == 0) { goto L_4099c9c; }
    rt_blr(c, 8, 0x4099c98u);
    g_st64_u(c, 0xabfu);
L_4099c9c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xab4u);
    goto L_4099cac;
L_4099ca8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4099cac:;
    g_st64_u(c, 0xeb3u);
L_4099cb0:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4099cc4(Cpu *c) {
    FN_ENTER(0x4099cc4ull);
L_4099cc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x4099ce4ull; f_42cc70c(c);
    g_ld64_u(c, 0x7e8u);
    if ((uint32_t)c->x[0] == 0) { goto L_4099cf0; }
    if (c->x[8] != 0) { goto L_4099cf8; }
L_4099cf0:;
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x268u);
L_4099cf8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4099d08(Cpu *c) {
    FN_ENTER(0x4099d08ull);
L_4099d08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4099d2cull; f_42cc70c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4099d68; }
    g_ld64_u(c, 0x7f5u);
    g_ld64_u(c, 0x2a0u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_4099d60; }
    if (c->x[0] == 0) { goto L_4099d54; }
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_4099d54; }
    rt_blr(c, 8, 0x4099d50u);
    g_st64_u(c, 0x2bfu);
L_4099d54:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2b4u);
    goto L_4099d64;
L_4099d60:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4099d64:;
    g_st64_u(c, 0x6b3u);
L_4099d68:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4099d7c(Cpu *c) {
    FN_ENTER(0x4099d7cull);
L_4099d7c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4099d94ull; f_42cc70c(c);
    g_ld64_u(c, 0x7e8u);
    if ((uint32_t)c->x[0] == 0) { goto L_4099da4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[8] != 0) { goto L_4099da8; }
L_4099da4:;
    g_ld64_u(c, 0x900u);
L_4099da8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4099db4(Cpu *c) {
    FN_ENTER(0x4099db4ull);
L_4099db4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4099dd4ull; f_42cc70c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4099e14; }
    g_ld64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_4099e14; }
    g_ld64_u(c, 0xa80u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_4099e0c; }
    if (c->x[0] == 0) { goto L_4099e00; }
    g_ld64_u(c, 0xe88u);
    if (c->x[8] == 0) { goto L_4099e00; }
    rt_blr(c, 8, 0x4099dfcu);
    g_st64_u(c, 0xa9fu);
L_4099e00:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xa93u);
    goto L_4099e10;
L_4099e0c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4099e10:;
    g_st64_u(c, 0xe9fu);
L_4099e14:;
    g_ldp64_d(c, 0x97fddu);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x57e74u);
    g_csel(c, 0x107fe0u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4099e2c(Cpu *c) {
    FN_ENTER(0x4099e2cull);
L_4099e2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st64_u(c, 0x27fu);
    g_addsub_is(c, 0xaa9fu);
    if (COND_HI(c)) { goto L_4099e84; }
    c->x[8] = 0x46c8100ull;
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4099e64ull; f_42c54ec(c);
    c->x[8] = 0x468f3c8ull;
    g_mov64(c, 0x2a0u);
    g_ldst_x(c, 0x53d108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x4099e7cull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4099e88;
L_4099e84:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_4099e88:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4099e98(Cpu *c) {
    FN_ENTER(0x4099e98ull);
L_4099e98:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xaa9fu);
    if (COND_HI(c)) { goto L_4099ee8; }
    c->x[8] = 0x46c8100ull;
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4099eccull; f_42c54ec(c);
    c->x[8] = 0x468f3c8ull;
    g_mov64(c, 0x2a0u);
    g_ldst_x(c, 0x51d113u);
    c->x[30] = 0x4099ee0ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4099eec;
L_4099ee8:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_4099eec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4099efc(Cpu *c) {
    FN_ENTER(0x4099efcull);
L_4099efc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4099f44; }
    c->x[8] = 0x46c8100ull;
    g_addi64(c, 0x4114u);
    c->x[8] = (uint64_t)(lda32(c, c->x[20]));
    if ((uint32_t)c->x[8] == 0) { goto L_4099f44; }
    c->x[19] = 0x46c80d8ull;
L_4099f34:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4099f3cull; f_42c68fc(c);
    c->x[8] = (uint64_t)(lda32(c, c->x[20]));
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4099f34; }
L_4099f44:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4099f50(Cpu *c) {
    FN_ENTER(0x4099f50ull);
L_4099f50:;
    c->x[8] = 0x46c8100ull;
    g_addi64(c, 0x4108u);
L_4099f5c:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4099f5c; }
    return;
}
void f_4099f70(Cpu *c) {
    FN_ENTER(0x4099f70ull);
L_4099f70:;
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4099f98; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x4099f94ull; f_42c02cc(c);
    g_ldp64_d(c, 0x4ffddu);
L_4099f98:;
    c->x[8] = 0x46c8100ull;
    g_addi64(c, 0x4108u);
    c->x[9] = (uint32_t)(0u | 0x80000000u);
    stl32(c, c->x[8], c->x[9]);
    return;
}
void f_4099fb0(Cpu *c) {
    FN_ENTER(0x4099fb0ull);
L_4099fb0:;
    c->x[8] = 0x46c8100ull;
    g_addi64(c, 0x4108u);
    c->x[8] = (uint64_t)(lda32(c, c->x[8]));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    return;
}
