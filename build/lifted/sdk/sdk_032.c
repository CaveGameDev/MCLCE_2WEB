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
void f_41ce658(Cpu *c);
void f_41ceb6c(Cpu *c);
void f_41ceba4(Cpu *c);
void f_41cedb4(Cpu *c);
void f_41cf330(Cpu *c);
void f_41cf378(Cpu *c);
void f_41cf3bc(Cpu *c);
void f_41cf404(Cpu *c);
void f_41cf44c(Cpu *c);
void f_41cf494(Cpu *c);
void f_41cf4d8(Cpu *c);
void f_41cf534(Cpu *c);
void f_41cf5f8(Cpu *c);
void f_41cf63c(Cpu *c);
void f_41cf680(Cpu *c);
void f_41cf6dc(Cpu *c);
void f_41cf738(Cpu *c);
void f_41cf77c(Cpu *c);
void f_41cf7c0(Cpu *c);
void f_41cf820(Cpu *c);
void f_41cf864(Cpu *c);
void f_41cf8a8(Cpu *c);
void f_41cf8ec(Cpu *c);
void f_41cf930(Cpu *c);
void f_41cf974(Cpu *c);
void f_41cf9d4(Cpu *c);
void f_41cfa18(Cpu *c);
void f_41cfa5c(Cpu *c);
void f_41cfaa0(Cpu *c);
void f_41cfae4(Cpu *c);
void f_41cfd28(Cpu *c);
void f_41cfd88(Cpu *c);
void f_41cfdcc(Cpu *c);
void f_41cfe10(Cpu *c);
void f_41cfe54(Cpu *c);
void f_41cfe98(Cpu *c);
void f_41cfedc(Cpu *c);
void f_41cff3c(Cpu *c);
void f_41cff80(Cpu *c);
void f_41cffc4(Cpu *c);
void f_41d0008(Cpu *c);
void f_41d004c(Cpu *c);
void f_41d0090(Cpu *c);
void f_41d00d4(Cpu *c);
void f_41d0118(Cpu *c);
void f_41d017c(Cpu *c);
void f_41d01c8(Cpu *c);
void f_41d021c(Cpu *c);
void f_41d02ac(Cpu *c);
void f_41d0310(Cpu *c);
void f_41d0354(Cpu *c);
void f_41d03b0(Cpu *c);
void f_41d0404(Cpu *c);
void f_41d0448(Cpu *c);
void f_41d048c(Cpu *c);
void f_41d04d0(Cpu *c);
void f_41d0534(Cpu *c);
void f_41d0598(Cpu *c);
void f_41d05dc(Cpu *c);
void f_41d0620(Cpu *c);
void f_41d0664(Cpu *c);
void f_41d06c4(Cpu *c);
void f_41d0708(Cpu *c);
void f_41d074c(Cpu *c);
void f_41d0790(Cpu *c);
void f_41d07d8(Cpu *c);
void f_41d0d5c(Cpu *c);
void f_41d1a0c(Cpu *c);
void f_41d1a50(Cpu *c);
void f_41d1ab0(Cpu *c);
void f_41d1af4(Cpu *c);
void f_41d1b38(Cpu *c);
void f_41d1b7c(Cpu *c);
void f_41d1bc0(Cpu *c);
void f_41d1c1c(Cpu *c);
void f_41d1c80(Cpu *c);
void f_41d1ccc(Cpu *c);
void f_41d1d20(Cpu *c);
void f_41d1dbc(Cpu *c);
void f_41d1e4c(Cpu *c);
void f_41d1ebc(Cpu *c);
void f_41d1f20(Cpu *c);
void f_41d1f6c(Cpu *c);
void f_41d1fb4(Cpu *c);
void f_41d2000(Cpu *c);
void f_41d2044(Cpu *c);
void f_41d2088(Cpu *c);
void f_41d20dc(Cpu *c);
void f_41d2120(Cpu *c);
void f_41d2174(Cpu *c);
void f_41d21c8(Cpu *c);
void f_41d2210(Cpu *c);
void f_41d2254(Cpu *c);
void f_41d22d4(Cpu *c);
void f_41d2354(Cpu *c);
void f_41d239c(Cpu *c);
void f_41d23ec(Cpu *c);
void f_41d2440(Cpu *c);
void f_41d2498(Cpu *c);
void f_41d24dc(Cpu *c);
void f_41d2520(Cpu *c);
void f_41d258c(Cpu *c);
void f_41d25e0(Cpu *c);
void f_41d263c(Cpu *c);
void f_41d2680(Cpu *c);
void f_41d26dc(Cpu *c);
void f_41d2740(Cpu *c);
void f_41d279c(Cpu *c);
void f_41d2800(Cpu *c);
void f_41d2844(Cpu *c);
void f_41d2888(Cpu *c);
void f_41d28ec(Cpu *c);
void f_41d2948(Cpu *c);
void f_41d29ac(Cpu *c);
void f_41d2a08(Cpu *c);
void f_41d2a6c(Cpu *c);
void f_41d2ac0(Cpu *c);
void f_41d2b04(Cpu *c);
void f_41d2b48(Cpu *c);
void f_41d2b8c(Cpu *c);
void f_41d2c04(Cpu *c);
void f_41d2c48(Cpu *c);
void f_41d2c8c(Cpu *c);
void f_41d2cd8(Cpu *c);
void f_41d2d1c(Cpu *c);
void f_41d2d60(Cpu *c);
void f_41d2da4(Cpu *c);
void f_41d2df0(Cpu *c);
void f_41d2e34(Cpu *c);
void f_41d2e80(Cpu *c);
void f_41d2edc(Cpu *c);
void f_41d2f40(Cpu *c);
void f_41d2f9c(Cpu *c);
void f_41d3000(Cpu *c);
void f_41d305c(Cpu *c);
void f_41d30c0(Cpu *c);
void f_41d3104(Cpu *c);
void f_41d3164(Cpu *c);
void f_41d31a8(Cpu *c);
void f_41d3208(Cpu *c);
void f_41d3404(Cpu *c);
void f_41d344c(Cpu *c);
void f_41d3494(Cpu *c);
void f_41d34f4(Cpu *c);
void f_41d3538(Cpu *c);
void f_41d357c(Cpu *c);
void f_41d35d0(Cpu *c);
void f_41d3618(Cpu *c);
void f_41d365c(Cpu *c);
void f_41d36a0(Cpu *c);
void f_41d36e4(Cpu *c);
void f_41d372c(Cpu *c);
void f_41d3774(Cpu *c);
void f_41d37bc(Cpu *c);
void f_41d3808(Cpu *c);
void f_41d3850(Cpu *c);
void f_41d3898(Cpu *c);
void f_41d38e4(Cpu *c);
void f_41d3934(Cpu *c);
void f_41d397c(Cpu *c);
void f_41d39c0(Cpu *c);
void f_41d3a24(Cpu *c);
void f_41d3a78(Cpu *c);
void f_41d3abc(Cpu *c);
void f_41d3b00(Cpu *c);
void f_41d3b60(Cpu *c);
void f_41d3ba4(Cpu *c);
void f_41d3be8(Cpu *c);
void f_41d3c2c(Cpu *c);
void f_41d3c70(Cpu *c);
void f_41d3cb4(Cpu *c);
void f_41d3cf8(Cpu *c);
void f_41d3d3c(Cpu *c);
void f_41d3d80(Cpu *c);
void f_41d3dc4(Cpu *c);
void f_41d3e08(Cpu *c);
void f_41d3e4c(Cpu *c);
void f_41d3e90(Cpu *c);
void f_41d3ed4(Cpu *c);
void f_41d3f18(Cpu *c);
void f_41d3f5c(Cpu *c);
void f_41d3fa0(Cpu *c);
void f_41d3fe4(Cpu *c);
void f_41d4028(Cpu *c);
void f_41d406c(Cpu *c);
void f_41d40b0(Cpu *c);
void f_41d4110(Cpu *c);
void f_41d4170(Cpu *c);
void f_41d41d0(Cpu *c);
void f_41d4230(Cpu *c);
void f_41d4290(Cpu *c);
void f_41d42f0(Cpu *c);
void f_41d4350(Cpu *c);
void f_41d43b0(Cpu *c);
void f_41d4410(Cpu *c);
void f_41d4470(Cpu *c);
void f_41d44d0(Cpu *c);
void f_41d4530(Cpu *c);
void f_41d4590(Cpu *c);
void f_41d45f0(Cpu *c);
void f_41d4650(Cpu *c);
void f_41d46b0(Cpu *c);
void f_41d46f4(Cpu *c);
void f_41d4738(Cpu *c);
void f_41d477c(Cpu *c);
void f_41d47c0(Cpu *c);
void f_41d4804(Cpu *c);
void f_41d4848(Cpu *c);
void f_41d488c(Cpu *c);
void f_41d48d0(Cpu *c);
void f_41d4914(Cpu *c);
void f_41d4958(Cpu *c);
void f_41d499c(Cpu *c);
void f_41d49e0(Cpu *c);
void f_41d4a24(Cpu *c);
void f_41d4a68(Cpu *c);
void f_41d4aac(Cpu *c);
void f_41d4af0(Cpu *c);
void f_41d4b34(Cpu *c);
void f_41d4b78(Cpu *c);
void f_41d4bbc(Cpu *c);
void f_41d4c18(Cpu *c);
void f_41d4c6c(Cpu *c);
void f_41d4d1c(Cpu *c);
void f_41d4d6c(Cpu *c);
void f_41d4e08(Cpu *c);
void f_41d4e50(Cpu *c);
void f_41d4ea0(Cpu *c);
void f_41d4f1c(Cpu *c);
void f_41d4f98(Cpu *c);
void f_41d4fdc(Cpu *c);
void f_41d5058(Cpu *c);
void f_41d50e4(Cpu *c);
void f_41d5190(Cpu *c);
void f_41d5458(Cpu *c);
void f_41d5b34(Cpu *c);
void f_41d5cd4(Cpu *c);
void f_41d66dc(Cpu *c);
void f_41d6780(Cpu *c);
void f_41d67c4(Cpu *c);
void f_41d6820(Cpu *c);
void f_41d6874(Cpu *c);
void f_41d68b8(Cpu *c);
void f_41d68fc(Cpu *c);
void f_41d6960(Cpu *c);
void f_41d69a4(Cpu *c);
void f_41d69ec(Cpu *c);
void f_41d6a34(Cpu *c);
void f_41d72c8(Cpu *c);
void f_41d73c0(Cpu *c);
void f_41d74dc(Cpu *c);
void f_41d76c8(Cpu *c);
void f_41d77cc(Cpu *c);
void f_41d78d0(Cpu *c);
void f_41d79e8(Cpu *c);
void f_41d8a0c(Cpu *c);
void f_41d8bec(Cpu *c);
void f_41d8d04(Cpu *c);
void f_42bbebc(Cpu *c);
void f_42bc01c(Cpu *c);
void f_42bc1ac(Cpu *c);
void f_42bc24c(Cpu *c);
void f_42bc4ac(Cpu *c);
void f_42bc4fc(Cpu *c);
void f_42bc52c(Cpu *c);
void f_42bc53c(Cpu *c);
void f_42bc54c(Cpu *c);
void f_42bc57c(Cpu *c);
void f_42bc6ac(Cpu *c);
void f_42bc72c(Cpu *c);
void f_42bc73c(Cpu *c);
void f_42bc8bc(Cpu *c);
void f_42bc8dc(Cpu *c);
void f_42bc97c(Cpu *c);
void f_42bc9ac(Cpu *c);
void f_42bc9fc(Cpu *c);
void f_42bcacc(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcbfc(Cpu *c);
void f_42bcccc(Cpu *c);
void f_42bcdbc(Cpu *c);
void f_42bce6c(Cpu *c);
void f_42bd04c(Cpu *c);
void f_42bd16c(Cpu *c);
void f_42bd1ec(Cpu *c);
void f_42bd29c(Cpu *c);
void f_42bd2cc(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd37c(Cpu *c);
void f_42bd38c(Cpu *c);
void f_42bd3cc(Cpu *c);
void f_42bd3fc(Cpu *c);
void f_42bd42c(Cpu *c);
void f_42bd43c(Cpu *c);
void f_42bd4fc(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd56c(Cpu *c);
void f_42bd61c(Cpu *c);
void f_42bd6bc(Cpu *c);
void f_42bda7c(Cpu *c);
void f_42bdbcc(Cpu *c);
void f_42bdc0c(Cpu *c);
void f_42bdd1c(Cpu *c);
void f_42bdd3c(Cpu *c);
void f_42bdd4c(Cpu *c);
void f_42bdf7c(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be2bc(Cpu *c);
void f_42be35c(Cpu *c);
void f_42be3dc(Cpu *c);
void f_42be76c(Cpu *c);
void f_42be7bc(Cpu *c);
void f_42be88c(Cpu *c);
void f_42be8cc(Cpu *c);
void f_42be8ec(Cpu *c);
void f_42be98c(Cpu *c);
void f_42be9cc(Cpu *c);
void f_42beacc(Cpu *c);
void f_42bec0c(Cpu *c);
void f_42bee3c(Cpu *c);
void f_42beebc(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf31c(Cpu *c);
void f_42bf4ac(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf5ac(Cpu *c);
void f_42bf77c(Cpu *c);
void f_42bf79c(Cpu *c);
void f_42bf91c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfb5c(Cpu *c);
void f_42bfb6c(Cpu *c);
void f_42bfc1c(Cpu *c);
void f_42bfd4c(Cpu *c);
void f_42bfdec(Cpu *c);
void f_42bfe3c(Cpu *c);
void f_42bfe4c(Cpu *c);
void f_42bfecc(Cpu *c);
void f_42bff3c(Cpu *c);
void f_42c000c(Cpu *c);
void f_42c00dc(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c024c(Cpu *c);
void f_42c039c(Cpu *c);
void f_42c041c(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c085c(Cpu *c);
void f_42c09cc(Cpu *c);
void f_42c0a4c(Cpu *c);
void f_42c0a6c(Cpu *c);
void f_42c0aac(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c3c(Cpu *c);
void f_42c0c4c(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0dbc(Cpu *c);
void f_42c0dcc(Cpu *c);
void f_42c0dec(Cpu *c);
void f_42c0e2c(Cpu *c);
void f_42c0e3c(Cpu *c);
void f_42c126c(Cpu *c);
void f_42c159c(Cpu *c);
void f_42c195c(Cpu *c);
void f_42c1a4c(Cpu *c);
void f_42c1b0c(Cpu *c);
void f_42c1b7c(Cpu *c);
void f_42c1b8c(Cpu *c);
void f_42c1b9c(Cpu *c);
void f_42c1d1c(Cpu *c);
void f_42c1d3c(Cpu *c);
void f_42c1dbc(Cpu *c);
void f_42c1f2c(Cpu *c);
void f_42c1fbc(Cpu *c);
void f_42c203c(Cpu *c);
void f_42c205c(Cpu *c);
void f_42c20bc(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c215c(Cpu *c);
void f_42c218c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c231c(Cpu *c);
void f_42c240c(Cpu *c);
void f_42c244c(Cpu *c);
void f_42c24dc(Cpu *c);
void f_42c24ec(Cpu *c);
void f_42c25bc(Cpu *c);
void f_42c264c(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c275c(Cpu *c);
void f_42c28ac(Cpu *c);
void f_42c28cc(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c2a5c(Cpu *c);
void f_42c2aec(Cpu *c);
void f_42c2bec(Cpu *c);
void f_42c2bfc(Cpu *c);
void f_42c2c4c(Cpu *c);
void f_42c2cec(Cpu *c);
void f_42c2e8c(Cpu *c);
void f_42c2f0c(Cpu *c);
void f_42c31cc(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c33dc(Cpu *c);
void f_42c373c(Cpu *c);
void f_42c37ec(Cpu *c);
void f_42c38ac(Cpu *c);
void f_42c38bc(Cpu *c);
void f_42c38fc(Cpu *c);
void f_42c3adc(Cpu *c);
void f_42c3dac(Cpu *c);
void f_42c3e4c(Cpu *c);
void f_42c3fac(Cpu *c);
void f_42c3ffc(Cpu *c);
void f_42c408c(Cpu *c);
void f_42c40ac(Cpu *c);
void f_42c412c(Cpu *c);
void f_42c438c(Cpu *c);
void f_42c440c(Cpu *c);
void f_42c44cc(Cpu *c);
void f_42c455c(Cpu *c);
void f_42c457c(Cpu *c);
void f_42c465c(Cpu *c);
void f_42c467c(Cpu *c);
void f_42c4c3c(Cpu *c);
void f_42c4d1c(Cpu *c);
void f_42c4dec(Cpu *c);
void f_42c4e1c(Cpu *c);
void f_42c4ebc(Cpu *c);
void f_42c4fbc(Cpu *c);
void f_42c507c(Cpu *c);
void f_42c517c(Cpu *c);
void f_42c524c(Cpu *c);
void f_42c537c(Cpu *c);
void f_42c540c(Cpu *c);
void f_42c54cc(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c560c(Cpu *c);
void f_42c568c(Cpu *c);
void f_42c59fc(Cpu *c);
void f_42c5bac(Cpu *c);
void f_42c5dbc(Cpu *c);
void f_42c5dec(Cpu *c);
void f_42c603c(Cpu *c);
void f_42c608c(Cpu *c);
void f_42c60bc(Cpu *c);
void f_42c60cc(Cpu *c);
void f_42c635c(Cpu *c);
void f_42c638c(Cpu *c);
void f_42c643c(Cpu *c);
void f_42c658c(Cpu *c);
void f_42c659c(Cpu *c);
void f_42c65cc(Cpu *c);
void f_42c65ec(Cpu *c);
void f_42c66cc(Cpu *c);
void f_42c670c(Cpu *c);
void f_42c671c(Cpu *c);
void f_42c675c(Cpu *c);
void f_42c687c(Cpu *c);
void f_42c691c(Cpu *c);
void f_42c692c(Cpu *c);
void f_42c6aec(Cpu *c);
void f_42c6b2c(Cpu *c);
void f_42c6b3c(Cpu *c);
void f_42c6b6c(Cpu *c);
void f_42c6bdc(Cpu *c);
void f_42c6d0c(Cpu *c);
void f_42c6dac(Cpu *c);
void f_42c6e3c(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c711c(Cpu *c);
void f_42c738c(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c744c(Cpu *c);
void f_42c74dc(Cpu *c);
void f_42c77cc(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7adc(Cpu *c);
void f_42c7c8c(Cpu *c);
void f_42c7d8c(Cpu *c);
void f_42c7e4c(Cpu *c);
void f_42c7e5c(Cpu *c);
void f_42c7f8c(Cpu *c);
void f_42c7fac(Cpu *c);
void f_42c805c(Cpu *c);
void f_42c821c(Cpu *c);
void f_42c834c(Cpu *c);
void f_42c83ac(Cpu *c);
void f_42c83bc(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c84cc(Cpu *c);
void f_42c851c(Cpu *c);
void f_42c856c(Cpu *c);
void f_42c857c(Cpu *c);
void f_42c85cc(Cpu *c);
void f_42c875c(Cpu *c);
void f_42c877c(Cpu *c);
void f_42c88bc(Cpu *c);
void f_42c899c(Cpu *c);
void f_42c8a3c(Cpu *c);
void f_42c8bec(Cpu *c);
void f_42c8d4c(Cpu *c);
void f_42c8d9c(Cpu *c);
void f_42c8dac(Cpu *c);
void f_42c8edc(Cpu *c);
void f_42c8f6c(Cpu *c);
void f_42c8fdc(Cpu *c);
void f_42c90cc(Cpu *c);
void f_42c912c(Cpu *c);
void f_42c914c(Cpu *c);
void f_42c928c(Cpu *c);
void f_42c934c(Cpu *c);
void f_42c948c(Cpu *c);
void f_42c95ac(Cpu *c);
void f_42c962c(Cpu *c);
void f_42c984c(Cpu *c);
void f_42c987c(Cpu *c);
void f_42c995c(Cpu *c);
void f_42c9aac(Cpu *c);
void f_42c9b2c(Cpu *c);
void f_42c9c6c(Cpu *c);
void f_42c9d8c(Cpu *c);
void f_42c9dfc(Cpu *c);
void f_42c9f6c(Cpu *c);
void f_42c9f8c(Cpu *c);
void f_42ca02c(Cpu *c);
void f_42ca18c(Cpu *c);
void f_42ca29c(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca4fc(Cpu *c);
void f_42ca50c(Cpu *c);
void f_42ca66c(Cpu *c);
void f_42ca70c(Cpu *c);
void f_42cab9c(Cpu *c);
void f_42cabbc(Cpu *c);
void f_42cac5c(Cpu *c);
void f_42cad4c(Cpu *c);
void f_42cad8c(Cpu *c);
void f_42cad9c(Cpu *c);
void f_42cae6c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cb0dc(Cpu *c);
void f_42cb1cc(Cpu *c);
void f_42cb1dc(Cpu *c);
void f_42cb1fc(Cpu *c);
void f_42cb31c(Cpu *c);
void f_42cb33c(Cpu *c);
void f_42cb3ec(Cpu *c);
void f_42cb40c(Cpu *c);
void f_42cb69c(Cpu *c);
void f_42cbb4c(Cpu *c);
void f_42cbcac(Cpu *c);
void f_42cbdac(Cpu *c);
void f_42cbf0c(Cpu *c);
void f_42cbfbc(Cpu *c);
void f_42cc02c(Cpu *c);
void f_42cc51c(Cpu *c);
void f_42cc56c(Cpu *c);
void f_42cc59c(Cpu *c);
void f_42cc77c(Cpu *c);
void f_42cc98c(Cpu *c);
void f_42cc99c(Cpu *c);
void f_42ccbcc(Cpu *c);
void f_42ccdcc(Cpu *c);
void f_42ccecc(Cpu *c);
void f_42ccf9c(Cpu *c);
void f_42cd10c(Cpu *c);
void f_42cd2ec(Cpu *c);
void f_42cd33c(Cpu *c);
void f_42cd51c(Cpu *c);
void f_42cd60c(Cpu *c);
void f_42cd63c(Cpu *c);
void f_42cd76c(Cpu *c);
void f_42cd87c(Cpu *c);
void f_42cd8dc(Cpu *c);
void f_42cd9cc(Cpu *c);
void f_42cd9ec(Cpu *c);
void f_42cda0c(Cpu *c);
void f_42cdadc(Cpu *c);
void f_42cdb9c(Cpu *c);
void f_42cdbcc(Cpu *c);
void f_42cdcac(Cpu *c);
void f_42cdccc(Cpu *c);
void f_42cdcec(Cpu *c);
void f_42cdd8c(Cpu *c);
void f_42ce1ac(Cpu *c);
void f_42ce29c(Cpu *c);
void f_42ce3cc(Cpu *c);
void f_42ce40c(Cpu *c);
void f_42ce45c(Cpu *c);
void f_42ce4dc(Cpu *c);
void f_42ce64c(Cpu *c);
void f_42ce69c(Cpu *c);
void f_42ce6fc(Cpu *c);
void f_41ce8b8(Cpu *c) {
    FN_ENTER(0x41ce8b8ull);
L_41ce8b8:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41ce8cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41ce8cc:;
    return;
}
void f_41ce8d0(Cpu *c) {
    FN_ENTER(0x41ce8d0ull);
L_41ce8d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41ce8ecull; f_41ce658(c);
    c->x[8] = 0x473a5b0ull;
    g_ld64_u(c, 0x913u);
    if (c->x[19] == 0) { goto L_41ce90c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41ce90cu);
L_41ce90c:;
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x2a2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xf508u);
    rt_blr(c, 8, 0x41ce924u);
    if ((uint32_t)c->x[0] == 0) { goto L_41ce930; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41ce940;
L_41ce930:;
    g_ldp32_d(c, 0x57d09u);
    c->x[9] = (uint64_t)((c->x[9] & 0x0ull) | (((c->x[9] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x289u);
L_41ce940:;
    if (c->x[19] == 0) { goto L_41ce954; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41ce954u);
L_41ce954:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41ce968(Cpu *c) {
    FN_ENTER(0x41ce968ull);
L_41ce968:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41ce984ull; f_41ce658(c);
    c->x[8] = 0x473a5b0ull;
    g_ld64_u(c, 0x913u);
    if (c->x[19] == 0) { goto L_41ce9a4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41ce9a4u);
L_41ce9a4:;
    c->x[30] = 0x41ce9a8ull; f_42cd9cc(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x2a2u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xf908u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x41ce9c4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
    if (c->x[19] == 0) { goto L_41ce9e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41ce9e4u);
L_41ce9e4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41ce9f8(Cpu *c) {
    FN_ENTER(0x41ce9f8ull);
L_41ce9f8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x41cea1cull; f_41ce658(c);
    c->x[8] = 0x473a5b0ull;
    g_ld64_u(c, 0x913u);
    if (c->x[19] == 0) { goto L_41cea3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41cea3cu);
L_41cea3c:;
    c->x[30] = 0x41cea40ull; f_42cd9cc(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_stp64_d(c, 0x57d16u);
    g_stp64_d(c, 0x17d14u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x10d08u);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41cea68u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
    if (c->x[19] == 0) { goto L_41cea88; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41cea88u);
L_41cea88:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41ceaa0(Cpu *c) {
    FN_ENTER(0x41ceaa0ull);
L_41ceaa0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41ceabcull; f_41ce658(c);
    c->x[8] = 0x473a5b0ull;
    g_ld64_u(c, 0x913u);
    if (c->x[19] == 0) { goto L_41ceadc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41ceadcu);
L_41ceadc:;
    c->x[30] = 0x41ceae0ull; f_42cd9cc(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x2a3u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xfd08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41ceafcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
    if (c->x[19] == 0) { goto L_41ceb1c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41ceb1cu);
L_41ceb1c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41ceb30(Cpu *c) {
    FN_ENTER(0x41ceb30ull);
L_41ceb30:;
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_41ceb48; }
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_41ceb50; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_41ceb48:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_41ceb50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41ceb6cull; f_42bd54c(c);
    TAIL_CALL(f_41ceb6c(c));
}
void f_41ceb6c(Cpu *c) {
    FN_ENTER(0x41ceb6cull);
L_41ceb6c:;
    if ((uint32_t)c->x[0] == 0) { goto L_41ceb80; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_41ceb88; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_41ceb80:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_41ceb88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41ceba4ull; f_42bd54c(c);
    TAIL_CALL(f_41ceba4(c));
}
void f_41ceba4(Cpu *c) {
    FN_ENTER(0x41ceba4ull);
L_41ceba4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | ((((uint32_t)c->x[0] & 0xffff00ffu) | (ROR32((uint32_t)c->x[1], 24) & 0xff00u)) & 0xffffu));
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xff000000u) | ((((uint32_t)c->x[0] & 0xff00ffffu) | (ROR32((uint32_t)c->x[2], 16) & 0xff0000u)) & 0xffffffu));
    return;
}
void f_41cebb4(Cpu *c) {
    FN_ENTER(0x41cebb4ull);
L_41cebb4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x97u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41cebe0ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41ced9c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41cebecull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41ced9c; }
    g_addsub_is(c, 0xadfu);
    if (COND_LE(c)) { goto L_41ced9c; }
    c->x[0] = (uint32_t)(0x50000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x8acau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addsub_is(c, 0x40abfu);
    if (COND_HI(c)) { goto L_41cecec; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint64_t)(0ull | 0x1000100010001ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xffull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffffull) | 0x0ull);
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    if (c->x[8] == 0) { goto L_41cecec; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3u);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_41cec54; }
    if (((c->x[23] >> 1) & 1) != 0) { goto L_41cec7c; }
    if (((c->x[23] >> 2) & 1) != 0) { goto L_41cecb0; }
    if (((c->x[23] >> 3) & 1) != 0) { goto L_41ced08; }
    if (((c->x[23] >> 4) & 1) != 0) { goto L_41ced20; }
    if (((c->x[23] >> 30) & 1) != 0) { goto L_41ced3c; }
    if (((c->x[23] >> 29) & 1) != 0) { goto L_41ced68; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_41cecec;
L_41cec54:;
    c->x[9] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[21], 24) & 0xff00u)) & 0xffffu));
    g_st32_u(c, 0x289u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4adfu);
    g_st32_u(c, 0x269u);
    if (COND_LT(c)) { goto L_41ceca8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 24) & 0xff00u);
    goto L_41cecd8;
L_41cec7c:;
    c->x[9] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[21], 24) & 0xff00u)) & 0xffffu));
    g_st32_u(c, 0x289u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4adfu);
    g_st32_u(c, 0x269u);
    if (COND_LT(c)) { goto L_41ced00; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 24) & 0xff00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41cecd8;
L_41ceca8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_41cecec;
L_41cecb0:;
    c->x[9] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[21], 24) & 0xff00u)) & 0xffffu));
    g_st32_u(c, 0x289u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4adfu);
    g_st32_u(c, 0x269u);
    if (COND_LT(c)) { goto L_41ced18; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 24) & 0xff00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41cecd8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x688u);
    g_ld32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_41cece8:;
    g_st32_u(c, 0x268u);
L_41cecec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_41ced00:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_41cecec;
L_41ced08:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[21], 24) & 0xff00u)) & 0xffffu));
    goto L_41ced30;
L_41ced18:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_41cecec;
L_41ced20:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 24) & 0xff00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
L_41ced30:;
    g_st32_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_41cece8;
L_41ced3c:;
    c->x[9] = (uint32_t)(0x21u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[21], 24) & 0xff00u)) & 0xffffu));
    g_st32_u(c, 0x289u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4adfu);
    g_st32_u(c, 0x269u);
    if (COND_LT(c)) { goto L_41ced94; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 24) & 0xff00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1eu);
    __asm__ volatile("" ::: "memory"); goto L_41cecd8;
L_41ced68:;
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[21], 24) & 0xff00u)) & 0xffffu));
    g_st32_u(c, 0x289u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4adfu);
    g_st32_u(c, 0x269u);
    if (COND_LT(c)) { goto L_41ced94; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 24) & 0xff00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1du);
    __asm__ volatile("" ::: "memory"); goto L_41cecd8;
L_41ced94:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_41cecec;
L_41ced9c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41cedb4ull; f_42c293c(c);
    TAIL_CALL(f_41cedb4(c));
}
void f_41cedb4(Cpu *c) {
    FN_ENTER(0x41cedb4ull);
L_41cedb4:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_41cedbc(Cpu *c) {
    FN_ENTER(0x41cedbcull);
L_41cedbc:;
    g_ld32_u(c, 0x8u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffu);
    return;
}
void f_41cedc8(Cpu *c) {
    FN_ENTER(0x41cedc8ull);
L_41cedc8:;
    g_ld8_u(c, 0x800u);
    return;
}
void f_41cedd0(Cpu *c) {
    FN_ENTER(0x41cedd0ull);
L_41cedd0:;
    g_ld8_u(c, 0x4au);
    g_ld8_u(c, 0x448u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[8], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x848u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[8], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0xc48u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[8], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xau);
    g_ld8_u(c, 0x104bu);
    g_ld8_u(c, 0x1448u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | ((((uint32_t)c->x[11] & 0xffff00ffu) | (ROR32((uint32_t)c->x[8], 24) & 0xff00u)) & 0xffffu));
    g_st16_u(c, 0x80bu);
    g_ld8_u(c, 0x184cu);
    g_ld8_u(c, 0x1c48u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x22cau);
    g_addsub_is(c, 0x895fu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[8], 24) & 0xff00u)) & 0xffffu));
    g_addi64(c, 0x800528u);
    g_st16_u(c, 0xc0cu);
    if (COND_CC(c)) { goto L_41cef30; }
    g_addsub_is(c, 0x697fu);
    if (COND_NE(c)) { goto L_41ceec4; }
    g_addsub_is(c, 0x19099fu);
    if (COND_NE(c)) { goto L_41ceed0; }
    g_addsub_is(c, 0x1895fu);
    if (COND_CC(c)) { goto L_41ceedc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x100bu);
    g_st32_u(c, 0x1c1fu);
    g_ld8_u(c, 0x204bu);
    g_ld8_u(c, 0x244cu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | ((((uint32_t)c->x[11] & 0xffff00ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x284cu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xff000000u) | ((((uint32_t)c->x[11] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x2c4cu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffffffu) | (ROR32((uint32_t)c->x[12], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x140bu);
    g_ld8_u(c, 0x304cu);
    g_ld8_u(c, 0x344du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x384du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[13], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x3c4du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[13], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x180cu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_HI(c)) { goto L_41cef2c; }
    g_addsub_is(c, 0x2095fu);
    if (COND_CC(c)) { goto L_41cef6c; }
    g_ld8_u(c, 0x404bu);
    g_ld8_u(c, 0x444cu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | ((((uint32_t)c->x[11] & 0xffff00ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x484cu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xff000000u) | ((((uint32_t)c->x[11] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x4c4cu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffffffu) | (ROR32((uint32_t)c->x[12], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x1c0bu);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_41cef2c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_41ceee4;
L_41ceec4:;
    g_addi64(c, 0x600528u);
    g_mov64(c, 0x100u);
    return;
L_41ceed0:;
    g_addi64(c, 0x400528u);
    g_mov64(c, 0x100u);
    return;
L_41ceedc:;
    c->x[12] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x101fu);
L_41ceee4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x8u);
    g_addsub_rs(c, 0x10d7fu);
    if (COND_GT(c)) { goto L_41cef30; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x4u);
    c->x[8] = (uint64_t)(c->x[2] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_ld8_u(c, 0x10au);
    g_ld8_u(c, 0x50du);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x90du);
    g_ld8_u(c, 0xd08u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[13], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[8], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 2) & 0x3fffffffu);
    g_stp32_d(c, 0x5010au);
    if ((uint32_t)c->x[12] == 0) { goto L_41cef38; }
    g_ld32_u(c, 0x180au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_LS(c)) { goto L_41cef40; }
L_41cef2c:;
    g_mov64(c, 0x128u);
L_41cef30:;
    g_mov64(c, 0x100u);
    return;
L_41cef38:;
    g_stp32_d(c, 0xb011fu);
    g_st32_u(c, 0x1c1fu);
L_41cef40:;
    c->x[8] = (uint64_t)(c->x[2] + (uint64_t)(int64_t)(int32_t)c->x[11]);
    g_st64_u(c, 0x28u);
    g_ld32_u(c, 0xc08u);
    g_st32_u(c, 0xc28u);
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addi64(c, 0x200529u);
    g_addsub_rs(c, 0x10d1fu);
    g_csel(c, 0xe7d28u);
    g_mov64(c, 0x100u);
    return;
L_41cef6c:;
    c->x[12] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_41ceee4;
}
void f_41cef74(Cpu *c) {
    FN_ENTER(0x41cef74ull);
L_41cef74:;
    g_ld64_u(c, 0x48u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    v_ld_u(c, 0x100u);
    fp_scalar_fromint_s(c, 0, 1, 0, 0);
    c->x[9] = (uint64_t)(0x45b1000ull);
    v_ld_u(c, 0x250921u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    v_st_u(c, 0x800u);
    g_ld8_u(c, 0x509u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffull);
    c->x[11] = (uint32_t)(0xau);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    fp_fromint_s(c, 0, (uint32_t)c->x[10], 32, 0, 0);
    c->x[10] = (uint64_t)(0x45b1000ull);
    c->x[9] = (uint64_t)(c->x[9] & 0x1full);
    g_addi64(c, 0x4a414au);
    v_ld(c, 2, 2, c->x[10] + (c->x[9] << 2));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x2800u);
    v_ld_u(c, 0x4100u);
    fp_scalar_fromint_s(c, 0, 1, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    v_st_u(c, 0x4800u);
    g_ld8_u(c, 0xd08u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x1full);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    fp_fromint_s(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    v_ld(c, 2, 1, c->x[10] + (c->x[8] << 2));
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x6801u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_41ceff8(Cpu *c) {
    FN_ENTER(0x41ceff8ull);
L_41ceff8:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41cf01cull; f_42c687c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x41cf030u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_41cf050; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41cf050u);
L_41cf050:;
    v_ld_u(c, 0x4fe8u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xff3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41cf068(Cpu *c) {
    FN_ENTER(0x41cf068ull);
L_41cf068:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41cf084ull; f_42c687c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41cf098u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_41cf0b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41cf0b8u);
L_41cf0b8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41cf0c8(Cpu *c) {
    FN_ENTER(0x41cf0c8ull);
L_41cf0c8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint64_t)(0x473a000ull);
    g_ld32_u(c, 0x5d2a2u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x1885fu);
    if (COND_LT(c)) { goto L_41cf118; }
    c->x[8] = 0x473a5d0ull;
    g_addi64(c, 0x4100u);
    g_addi64(c, 0x34101u);
    c->x[30] = 0x41cf104ull; f_42c691c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41cf110; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41cf14c;
L_41cf110:;
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5d2bfu);
L_41cf118:;
    c->x[8] = (uint64_t)(0x473a000ull);
    g_ld32_u(c, 0x28au);
    g_addi64(c, 0x5d0108u);
    c->x[9] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 2));
    g_st32_u(c, 0x52au);
    g_ld64_u(c, 0x66au);
    c->x[9] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 4));
    g_ldst_s(c, 0x3c0d2au);
    g_ld64_u(c, 0x26au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x340d2au);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_st32_u(c, 0x109u);
L_41cf14c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41cf15c(Cpu *c) {
    FN_ENTER(0x41cf15cull);
L_41cf15c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint64_t)(0x473a000ull);
    g_ld32_u(c, 0x5d262u);
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_41cf198; }
    c->x[8] = 0x473a5d0ull;
    g_addi64(c, 0x4100u);
    g_addi64(c, 0x34101u);
    c->x[30] = 0x41cf18cull; f_42c691c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41cf1a0; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41cf1a8;
L_41cf198:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_41cf1a8;
L_41cf1a0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x5d27fu);
L_41cf1a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41cf1b4(Cpu *c) {
    FN_ENTER(0x41cf1b4ull);
L_41cf1b4:;
    c->x[0] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[0] & 0xffu));
    return;
}
void f_41cf1bc(Cpu *c) {
    FN_ENTER(0x41cf1bcull);
L_41cf1bc:;
    c->x[0] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[0] & 0xffu));
    return;
}
void f_41cf1c4(Cpu *c) {
    FN_ENTER(0x41cf1c4ull);
L_41cf1c4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41cf1e8ull; f_42c039c(c);
    g_ld64_u(c, 0x7e0u);
    g_st32_u(c, 0x3ffu);
    g_st8_u(c, 0x13ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41cf208u);
    if ((uint32_t)c->x[0] == 0) { goto L_41cf224; }
    g_ld8_u(c, 0x13e8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_41cf244; }
    g_ld32_u(c, 0x3e0u);
    c->x[30] = 0x41cf220ull; f_42cae8c(c);
    goto L_41cf244;
L_41cf224:;
    g_ld32_u(c, 0x3e1u);
    g_ld8_u(c, 0x13e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x41cf238ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x13ffu);
    g_st32_u(c, 0x3ffu);
L_41cf244:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41cf258; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41cf258u);
L_41cf258:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41cf26c(Cpu *c) {
    FN_ENTER(0x41cf26cull);
L_41cf26c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41cf288ull; f_42c039c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41cf29cu);
    if ((uint32_t)c->x[0] == 0) { goto L_41cf2bc; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x96cau);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x827f3u);
    goto L_41cf2c8;
L_41cf2bc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41cf2c4ull; f_42c7c8c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_41cf2c8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41cf2dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41cf2dcu);
L_41cf2dc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41cf2ec(Cpu *c) {
    FN_ENTER(0x41cf2ecull);
L_41cf2ec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf2fcull; f_42bf79c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf310; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf310:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf330ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf330(c));
}
void f_41cf330(Cpu *c) {
    FN_ENTER(0x41cf330ull);
L_41cf330:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x41cf344ull; f_42ccecc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf358; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf358:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf378ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf378(c));
}
void f_41cf378(Cpu *c) {
    FN_ENTER(0x41cf378ull);
L_41cf378:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf388ull; f_42c412c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf39c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf39c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf3bcull; f_42c0c6c(c);
    TAIL_CALL(f_41cf3bc(c));
}
void f_41cf3bc(Cpu *c) {
    FN_ENTER(0x41cf3bcull);
L_41cf3bc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x41cf3d0ull; f_42ca02c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf3e4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf3e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf404ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf404(c));
}
void f_41cf404(Cpu *c) {
    FN_ENTER(0x41cf404ull);
L_41cf404:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x41cf418ull; f_42bee3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf42c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf42c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf44cull; f_42c0c6c(c);
    TAIL_CALL(f_41cf44c(c));
}
void f_41cf44c(Cpu *c) {
    FN_ENTER(0x41cf44cull);
L_41cf44c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x41cf460ull; f_42bdd1c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf474; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf474:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf494ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf494(c));
}
void f_41cf494(Cpu *c) {
    FN_ENTER(0x41cf494ull);
L_41cf494:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf4a4ull; f_42c0e2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf4b8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf4b8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf4d8ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf4d8(c));
}
void f_41cf4d8(Cpu *c) {
    FN_ENTER(0x41cf4d8ull);
L_41cf4d8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x41cf4fcull; f_42c203c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf514; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf514:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf534ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf534(c));
}
void f_41cf534(Cpu *c) {
    FN_ENTER(0x41cf534ull);
L_41cf534:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41cf540ull; f_42cdd8c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41cf568; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19491fu);
    if (COND_NE(c)) { goto L_41cf55c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xa0u);
    g_addsub_is(c, 0x1291fu);
L_41cf55c:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_41cf568:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41cf574(Cpu *c) {
    FN_ENTER(0x41cf574ull);
L_41cf574:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41cf580ull; f_42c09cc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41cf5a8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19491fu);
    if (COND_NE(c)) { goto L_41cf59c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xa0u);
    g_addsub_is(c, 0x1291fu);
L_41cf59c:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_41cf5a8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41cf5b4(Cpu *c) {
    FN_ENTER(0x41cf5b4ull);
L_41cf5b4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf5c4ull; f_42c9c6c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf5d8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf5d8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf5f8ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf5f8(c));
}
void f_41cf5f8(Cpu *c) {
    FN_ENTER(0x41cf5f8ull);
L_41cf5f8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf608ull; f_42c608c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf61c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf61c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf63cull; f_42c0c6c(c);
    TAIL_CALL(f_41cf63c(c));
}
void f_41cf63c(Cpu *c) {
    FN_ENTER(0x41cf63cull);
L_41cf63c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf64cull; f_42c275c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf660; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf660:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf680ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf680(c));
}
void f_41cf680(Cpu *c) {
    FN_ENTER(0x41cf680ull);
L_41cf680:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x41cf6a4ull; f_42c6b2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf6bc; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf6bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf6dcull; f_42c0c6c(c);
    TAIL_CALL(f_41cf6dc(c));
}
void f_41cf6dc(Cpu *c) {
    FN_ENTER(0x41cf6dcull);
L_41cf6dc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x41cf700ull; f_42c877c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf718; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf718:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf738ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf738(c));
}
void f_41cf738(Cpu *c) {
    FN_ENTER(0x41cf738ull);
L_41cf738:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf748ull; f_42c856c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf75c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf75c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf77cull; f_42c0c6c(c);
    TAIL_CALL(f_41cf77c(c));
}
void f_41cf77c(Cpu *c) {
    FN_ENTER(0x41cf77cull);
L_41cf77c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf78cull; f_42c65cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf7a0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf7a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf7c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf7c0(c));
}
void f_41cf7c0(Cpu *c) {
    FN_ENTER(0x41cf7c0ull);
L_41cf7c0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41cf7e8ull; f_42c962c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf800; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf800:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf820ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf820(c));
}
void f_41cf820(Cpu *c) {
    FN_ENTER(0x41cf820ull);
L_41cf820:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf830ull; f_42c373c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf844; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf844:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf864ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf864(c));
}
void f_41cf864(Cpu *c) {
    FN_ENTER(0x41cf864ull);
L_41cf864:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf874ull; f_42c517c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf888; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf888:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf8a8ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf8a8(c));
}
void f_41cf8a8(Cpu *c) {
    FN_ENTER(0x41cf8a8ull);
L_41cf8a8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf8b8ull; f_42cbf0c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf8cc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf8cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf8ecull; f_42c0c6c(c);
    TAIL_CALL(f_41cf8ec(c));
}
void f_41cf8ec(Cpu *c) {
    FN_ENTER(0x41cf8ecull);
L_41cf8ec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf8fcull; f_42bc4fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf910; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf910:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf930ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf930(c));
}
void f_41cf930(Cpu *c) {
    FN_ENTER(0x41cf930ull);
L_41cf930:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf940ull; f_42c671c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf954; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf954:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf974ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf974(c));
}
void f_41cf974(Cpu *c) {
    FN_ENTER(0x41cf974ull);
L_41cf974:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41cf99cull; f_42c6bdc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf9b4; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf9b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cf9d4ull; f_42c0c6c(c);
    TAIL_CALL(f_41cf9d4(c));
}
void f_41cf9d4(Cpu *c) {
    FN_ENTER(0x41cf9d4ull);
L_41cf9d4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cf9e4ull; f_42cd87c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cf9f8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cf9f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfa18ull; f_42c0c6c(c);
    TAIL_CALL(f_41cfa18(c));
}
void f_41cfa18(Cpu *c) {
    FN_ENTER(0x41cfa18ull);
L_41cfa18:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cfa28ull; f_42c00dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfa3c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfa3c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfa5cull; f_42c0c6c(c);
    TAIL_CALL(f_41cfa5c(c));
}
void f_41cfa5c(Cpu *c) {
    FN_ENTER(0x41cfa5cull);
L_41cfa5c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cfa6cull; f_42c1b8c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfa80; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfa80:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfaa0ull; f_42c0c6c(c);
    TAIL_CALL(f_41cfaa0(c));
}
void f_41cfaa0(Cpu *c) {
    FN_ENTER(0x41cfaa0ull);
L_41cfaa0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cfab0ull; f_42bfe3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfac4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfac4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfae4ull; f_42c0c6c(c);
    TAIL_CALL(f_41cfae4(c));
}
void f_41cfae4(Cpu *c) {
    FN_ENTER(0x41cfae4ull);
L_41cfae4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41cfaf8ull; f_42cbdac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41cfb04(Cpu *c) {
    FN_ENTER(0x41cfb04ull);
L_41cfb04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41cfb18ull; f_42cbdac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41cfb24(Cpu *c) {
    FN_ENTER(0x41cfb24ull);
L_41cfb24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[30] = 0x41cfb34ull; f_42c4e1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41cfb40(Cpu *c) {
    FN_ENTER(0x41cfb40ull);
L_41cfb40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[30] = 0x41cfb50ull; f_42c711c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41cfb5c(Cpu *c) {
    FN_ENTER(0x41cfb5cull);
L_41cfb5c:;
    g_ld32_r(c, 8, 0x473a6c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[2]);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x55555555u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x33333333u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x33333333u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 4));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf0f0f0fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[11] = (uint32_t)(0u | 0x55555555u);
    c->x[10] = (uint32_t)(0u | 0x33333333u);
    c->x[9] = (uint32_t)(0u | 0xf0f0f0fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_41cfbf4; }
    c->x[8] = 0x473a6c8ull;
    g_ld32_u(c, 0x908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[2]);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & ((uint32_t)c->x[8] >> 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & ((uint32_t)c->x[8] >> 2));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 4));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    c->x[8] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb8cau);
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_41cfca4; }
L_41cfbf4:;
    c->x[8] = (uint32_t)(0x4803u);
    g_st16_u(c, 0x8u);
    c->x[8] = 0x473a6c8ull;
    g_ld32_u(c, 0x50cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[2]);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & ((uint32_t)c->x[12] >> 1));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & ((uint32_t)c->x[12] >> 2));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[12] >> 4));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[9]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[12] >> 8));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[12] >> 16));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x3fu);
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_41cfc50; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0xb03u);
    g_st16_u(c, 0x409u);
    g_mov64(c, 0x100u);
    return;
L_41cfc50:;
    g_ld32_u(c, 0xd08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[2]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & ((uint32_t)c->x[8] >> 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & ((uint32_t)c->x[8] >> 2));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 4));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_41cfc9c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0x503u);
    g_st16_u(c, 0x409u);
    g_mov64(c, 0x100u);
    return;
L_41cfc9c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st16_u(c, 0x41fu);
L_41cfca4:;
    g_mov64(c, 0x100u);
    return;
}
void f_41cfcac(Cpu *c) {
    FN_ENTER(0x41cfcacull);
L_41cfcac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41cfcb8ull; f_42c4dec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41cfcc4(Cpu *c) {
    FN_ENTER(0x41cfcc4ull);
L_41cfcc4:;
    c->x[8] = (uint64_t)(0x473a000ull);
    c->x[9] = (uint64_t)(0ull | 0x3c0000003cull);
    g_addi64(c, 0x6c8108u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x2800000000ull);
    g_st64_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x52129u);
    return;
}
void f_41cfce4(Cpu *c) {
    FN_ENTER(0x41cfce4ull);
L_41cfce4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cfcf4ull; f_42bff3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfd08; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfd08:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfd28ull; f_42c0c6c(c);
    TAIL_CALL(f_41cfd28(c));
}
void f_41cfd28(Cpu *c) {
    FN_ENTER(0x41cfd28ull);
L_41cfd28:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41cfd50ull; f_42cad8c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfd68; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfd68:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfd88ull; f_42c0c6c(c);
    TAIL_CALL(f_41cfd88(c));
}
void f_41cfd88(Cpu *c) {
    FN_ENTER(0x41cfd88ull);
L_41cfd88:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cfd98ull; f_42c1d1c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfdac; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfdac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfdccull; f_42c0c6c(c);
    TAIL_CALL(f_41cfdcc(c));
}
void f_41cfdcc(Cpu *c) {
    FN_ENTER(0x41cfdccull);
L_41cfdcc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cfddcull; f_42c0dbc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfdf0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfdf0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfe10ull; f_42c0c6c(c);
    TAIL_CALL(f_41cfe10(c));
}
void f_41cfe10(Cpu *c) {
    FN_ENTER(0x41cfe10ull);
L_41cfe10:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cfe20ull; f_42c2cec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfe34; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfe34:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfe54ull; f_42c0c6c(c);
    TAIL_CALL(f_41cfe54(c));
}
void f_41cfe54(Cpu *c) {
    FN_ENTER(0x41cfe54ull);
L_41cfe54:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cfe64ull; f_42bd42c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfe78; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfe78:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfe98ull; f_42c0c6c(c);
    TAIL_CALL(f_41cfe98(c));
}
void f_41cfe98(Cpu *c) {
    FN_ENTER(0x41cfe98ull);
L_41cfe98:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cfea8ull; f_42c934c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cfebc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cfebc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cfedcull; f_42c0c6c(c);
    TAIL_CALL(f_41cfedc(c));
}
void f_41cfedc(Cpu *c) {
    FN_ENTER(0x41cfedcull);
L_41cfedc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41cff04ull; f_42c3adc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cff1c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cff1c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cff3cull; f_42c0c6c(c);
    TAIL_CALL(f_41cff3c(c));
}
void f_41cff3c(Cpu *c) {
    FN_ENTER(0x41cff3cull);
L_41cff3c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cff4cull; f_42c85cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cff60; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cff60:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cff80ull; f_42c0c6c(c);
    TAIL_CALL(f_41cff80(c));
}
void f_41cff80(Cpu *c) {
    FN_ENTER(0x41cff80ull);
L_41cff80:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cff90ull; f_42bd4fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cffa4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cffa4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41cffc4ull; f_42c0c6c(c);
    TAIL_CALL(f_41cffc4(c));
}
void f_41cffc4(Cpu *c) {
    FN_ENTER(0x41cffc4ull);
L_41cffc4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41cffd4ull; f_42cb33c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41cffe8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41cffe8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0008ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0008(c));
}
void f_41d0008(Cpu *c) {
    FN_ENTER(0x41d0008ull);
L_41d0008:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d0018ull; f_42c65ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d002c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d002c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d004cull; f_42c0c6c(c);
    TAIL_CALL(f_41d004c(c));
}
void f_41d004c(Cpu *c) {
    FN_ENTER(0x41d004cull);
L_41d004c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d005cull; f_42c000c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d0070; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d0070:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0090ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0090(c));
}
void f_41d0090(Cpu *c) {
    FN_ENTER(0x41d0090ull);
L_41d0090:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d00a0ull; f_42c8a3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d00b4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d00b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d00d4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d00d4(c));
}
void f_41d00d4(Cpu *c) {
    FN_ENTER(0x41d00d4ull);
L_41d00d4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d00e4ull; f_42bf77c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d00f8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d00f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0118ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0118(c));
}
void f_41d0118(Cpu *c) {
    FN_ENTER(0x41d0118ull);
L_41d0118:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba1u);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x41d0130ull; f_42bc9ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41d0148; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeacau);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d0158; }
L_41d0148:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41d0158:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d017cull; f_42c0c6c(c);
    TAIL_CALL(f_41d017c(c));
}
void f_41d017c(Cpu *c) {
    FN_ENTER(0x41d017cull);
L_41d017c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d0194ull; f_42c7e5c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d01a8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d01a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d01c8ull; f_42c0c6c(c);
    TAIL_CALL(f_41d01c8(c));
}
void f_41d01c8(Cpu *c) {
    FN_ENTER(0x41d01c8ull);
L_41d01c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x41d01e4ull; f_42cd8dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d01fc; }
    g_ld32_u(c, 0xbe0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d01fc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d021cull; f_42c0c6c(c);
    TAIL_CALL(f_41d021c(c));
}
void f_41d021c(Cpu *c) {
    FN_ENTER(0x41d021cull);
L_41d021c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d0234ull; f_42c948c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41d0278; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19491fu);
    if (COND_NE(c)) { goto L_41d0288; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xea00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d0278; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xec00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d0278; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xee00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d0288; }
L_41d0278:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41d0288:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d02acull; f_42c0c6c(c);
    TAIL_CALL(f_41d02ac(c));
}
void f_41d02ac(Cpu *c) {
    FN_ENTER(0x41d02acull);
L_41d02ac:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d02c4ull; f_42cc59c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41d02dc; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeacau);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d02ec; }
L_41d02dc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41d02ec:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0310ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0310(c));
}
void f_41d0310(Cpu *c) {
    FN_ENTER(0x41d0310ull);
L_41d0310:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d0320ull; f_42c024c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d0334; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d0334:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0354ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0354(c));
}
void f_41d0354(Cpu *c) {
    FN_ENTER(0x41d0354ull);
L_41d0354:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x41d0378ull; f_42c537c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d0390; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d0390:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d03b0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d03b0(c));
}
void f_41d03b0(Cpu *c) {
    FN_ENTER(0x41d03b0ull);
L_41d03b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d03ccull; f_42cb1cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d03e4; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d03e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0404ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0404(c));
}
void f_41d0404(Cpu *c) {
    FN_ENTER(0x41d0404ull);
L_41d0404:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d0414ull; f_42cbb4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d0428; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d0428:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0448ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0448(c));
}
void f_41d0448(Cpu *c) {
    FN_ENTER(0x41d0448ull);
L_41d0448:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d0458ull; f_42c744c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d046c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d046c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d048cull; f_42c0c6c(c);
    TAIL_CALL(f_41d048c(c));
}
void f_41d048c(Cpu *c) {
    FN_ENTER(0x41d048cull);
L_41d048c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d049cull; f_42c1f2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d04b0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d04b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d04d0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d04d0(c));
}
void f_41d04d0(Cpu *c) {
    FN_ENTER(0x41d04d0ull);
L_41d04d0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d04fcull; f_42cb69c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d0514; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d0514:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0534ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0534(c));
}
void f_41d0534(Cpu *c) {
    FN_ENTER(0x41d0534ull);
L_41d0534:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d0560ull; f_42c8dac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d0578; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d0578:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0598ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0598(c));
}
void f_41d0598(Cpu *c) {
    FN_ENTER(0x41d0598ull);
L_41d0598:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d05a8ull; f_42c1dbc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d05bc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d05bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d05dcull; f_42c0c6c(c);
    TAIL_CALL(f_41d05dc(c));
}
void f_41d05dc(Cpu *c) {
    FN_ENTER(0x41d05dcull);
L_41d05dc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d05ecull; f_42c5dbc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d0600; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d0600:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0620ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0620(c));
}
void f_41d0620(Cpu *c) {
    FN_ENTER(0x41d0620ull);
L_41d0620:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d0630ull; f_42c3dac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d0644; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d0644:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0664ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0664(c));
}
void f_41d0664(Cpu *c) {
    FN_ENTER(0x41d0664ull);
L_41d0664:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d068cull; f_42bd04c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d06a4; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d06a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d06c4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d06c4(c));
}
void f_41d06c4(Cpu *c) {
    FN_ENTER(0x41d06c4ull);
L_41d06c4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d06d4ull; f_42c8edc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d06e8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d06e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0708ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0708(c));
}
void f_41d0708(Cpu *c) {
    FN_ENTER(0x41d0708ull);
L_41d0708:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d0718ull; f_42c25bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d072c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d072c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d074cull; f_42c0c6c(c);
    TAIL_CALL(f_41d074c(c));
}
void f_41d074c(Cpu *c) {
    FN_ENTER(0x41d074cull);
L_41d074c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d075cull; f_42c88bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d0770; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d0770:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d0790ull; f_42c0c6c(c);
    TAIL_CALL(f_41d0790(c));
}
void f_41d0790(Cpu *c) {
    FN_ENTER(0x41d0790ull);
L_41d0790:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x41d07a4ull; f_42ccdcc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d07b8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d07b8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d07d8ull; f_42c0c6c(c);
    TAIL_CALL(f_41d07d8(c));
}
void f_41d07d8(Cpu *c) {
    FN_ENTER(0x41d07d8ull);
L_41d07d8:;
    c->x[8] = (uint32_t)(0x40c0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x40bu);
    g_st16_u(c, 0x1fu);
    g_addsub_rs(c, 0x1207fu);
    if (COND_GT(c)) { goto L_41d0848; }
    c->x[8] = (uint32_t)(0x4080000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x407u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_GT(c)) { goto L_41d08a4; }
    c->x[8] = (uint32_t)(0xf0200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc0bu);
    g_addsub_rs(c, 0x1207fu);
    if (COND_LE(c)) { goto L_41d092c; }
    c->x[8] = (uint32_t)(0xf0200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc0cu);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d09dc; }
    c->x[8] = (uint32_t)(0x4060000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x406u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d09e8; }
    c->x[8] = (uint32_t)(0x4070000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x407u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_NE(c)) { goto L_41d0d40; }
    c->x[8] = 0x46a3998ull;
    goto L_41d0a68;
L_41d0848:;
    c->x[8] = (uint32_t)(0x4190000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x418u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_GT(c)) { goto L_41d08e0; }
    c->x[8] = (uint32_t)(0x4110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x410u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_LE(c)) { goto L_41d0958; }
    c->x[8] = (uint32_t)(0x4110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x411u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d09f4; }
    c->x[8] = (uint32_t)(0x4140000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x414u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d0a00; }
    c->x[8] = (uint32_t)(0x4190000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x409u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_NE(c)) { goto L_41d0d40; }
    c->x[8] = 0x46a3b90ull;
    goto L_41d0a68;
L_41d08a4:;
    c->x[8] = (uint32_t)(0x4090000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1008u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_LE(c)) { goto L_41d0984; }
    c->x[8] = (uint32_t)(0x4090000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1009u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d0a0c; }
    c->x[8] = (uint32_t)(0x40a0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc0au);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d0a18; }
    c->x[8] = (uint32_t)(0x40b0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x40bu);
    goto L_41d09c8;
L_41d08e0:;
    c->x[8] = (uint32_t)(0x8090000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x808u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_LE(c)) { goto L_41d09b0; }
    c->x[8] = (uint32_t)(0x8090000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x809u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d0a24; }
    c->x[8] = (uint32_t)(0x80a0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x580au);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d0a30; }
    c->x[8] = (uint32_t)(0x8160000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x816u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_NE(c)) { goto L_41d0d40; }
    c->x[8] = 0x46a3b00ull;
    goto L_41d0a68;
L_41d092c:;
    c->x[8] = (uint32_t)(0xf0010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x409u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d0a3c; }
    c->x[8] = (uint32_t)(0xf0010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x413u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_NE(c)) { goto L_41d0d40; }
    c->x[8] = 0x46a37a0ull;
    goto L_41d0a68;
L_41d0958:;
    c->x[8] = (uint32_t)(0x40c0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x40cu);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d0a48; }
    c->x[8] = (uint32_t)(0x4100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x410u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_NE(c)) { goto L_41d0d40; }
    c->x[8] = 0x46a3a28ull;
    goto L_41d0a68;
L_41d0984:;
    c->x[8] = (uint32_t)(0x4080000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x408u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d0a54; }
    c->x[8] = (uint32_t)(0x4090000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x409u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_NE(c)) { goto L_41d0d40; }
    c->x[8] = 0x46a3878ull;
    goto L_41d0a68;
L_41d09b0:;
    c->x[8] = (uint32_t)(0x4190000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x419u);
    g_addsub_rs(c, 0x1207fu);
    if (COND_EQ(c)) { goto L_41d0a60; }
    c->x[8] = (uint32_t)(0x41d0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x41du);
L_41d09c8:;
    g_addsub_rs(c, 0x1207fu);
    if (COND_NE(c)) { goto L_41d0d40; }
    c->x[8] = 0x46a3c68ull;
    goto L_41d0a68;
L_41d09dc:;
    c->x[8] = 0x46a3950ull;
    goto L_41d0a68;
L_41d09e8:;
    c->x[8] = 0x46a3758ull;
    goto L_41d0a68;
L_41d09f4:;
    c->x[8] = 0x46a3a70ull;
    goto L_41d0a68;
L_41d0a00:;
    c->x[8] = 0x46a3ab8ull;
    goto L_41d0a68;
L_41d0a0c:;
    c->x[8] = 0x46a37e8ull;
    goto L_41d0a68;
L_41d0a18:;
    c->x[8] = 0x46a3bd8ull;
    goto L_41d0a68;
L_41d0a24:;
    c->x[8] = 0x46a3830ull;
    goto L_41d0a68;
L_41d0a30:;
    c->x[8] = 0x46a3c20ull;
    goto L_41d0a68;
L_41d0a3c:;
    c->x[8] = 0x46a38c0ull;
    goto L_41d0a68;
L_41d0a48:;
    c->x[8] = 0x46a3908ull;
    goto L_41d0a68;
L_41d0a54:;
    c->x[8] = 0x46a39e0ull;
    goto L_41d0a68;
L_41d0a60:;
    c->x[8] = 0x46a3b48ull;
L_41d0a68:;
    g_ld64_u(c, 0x2109u);
    if (c->x[9] == 0) { goto L_41d0aa0; }
    g_ld64_u(c, 0x1d0bu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x416bu);
L_41d0a7c:;
    g_ldst_s(c, 0x1fc196cu);
    g_addsub_rs(c, 0x1059fu);
    if (COND_EQ(c)) { goto L_41d0a9c; }
    g_addi64(c, 0x114au);
    g_addi64(c, 0x816bu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41d0a7c; }
    goto L_41d0aa0;
L_41d0a9c:;
    g_ld32_u(c, 0x161u);
L_41d0aa0:;
    g_addsub_is(c, 0x8829u);
    if (COND_LT(c)) { goto L_41d0d3c; }
    g_ld64_u(c, 0x190au);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41d0d3c; }
    g_ld64_u(c, 0x50au);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_ld64_u(c, 0x150bu);
    c->x[9] = (uint64_t)(c->x[11] + (c->x[9] << 1));
    if (c->x[9] == 0) { goto L_41d0d3c; }
    g_ld16_u(c, 0x12cu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[12], 14) & 0x3ffffu);
    c->x[13] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x697fu);
    if (COND_EQ(c)) { goto L_41d0d2c; }
    g_ld32_u(c, 0x10au);
    c->x[14] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_41d0b04; }
    c->x[13] = (uint32_t)((uint32_t)c->x[10] & 0x100u);
    c->x[15] = (uint32_t)((uint32_t)c->x[2] & 0xcu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[15]);
    if ((uint32_t)c->x[13] == 0) { goto L_41d0b04; }
    c->x[13] = (uint32_t)(0u | 0x1u);
    goto L_41d0b90;
L_41d0b04:;
    c->x[13] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    if (((c->x[2] >> 3) & 1) == 0) { goto L_41d0b18; }
    if ((uint32_t)c->x[13] == 0) { goto L_41d0b18; }
    c->x[13] = (uint32_t)(0u | 0x1u);
    goto L_41d0b90;
L_41d0b18:;
    if (((c->x[2] >> 12) & 1) != 0) { goto L_41d0b84; }
    if (((c->x[2] >> 11) & 1) != 0) { goto L_41d0b58; }
    if (((c->x[2] >> 4) & 1) != 0) { goto L_41d0b8c; }
    if (((c->x[2] >> 2) & 1) != 0) { goto L_41d0b60; }
    c->x[15] = (uint32_t)((uint32_t)c->x[2] & 0x8u);
    g_addsub_is(c, 0x9bfu);
    g_csel(c, 0x20ffedu);
    g_addsub_is(c, 0x9ffu);
    g_csel(c, 0x207fefu);
    g_addsub_is(c, 0x9dfu);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[13]);
    g_csel(c, 0x207fefu);
    g_csel(c, 0x20fff0u);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_41d0b6c; }
    if ((uint32_t)c->x[16] == 0) { goto L_41d0b8c; }
    goto L_41d0b6c;
L_41d0b58:;
    c->x[13] = (uint32_t)(0u | 0x3u);
    goto L_41d0b90;
L_41d0b60:;
    g_addsub_is(c, 0x9dfu);
    g_csel(c, 0x207fefu);
    c->x[13] = (uint32_t)(0u | 0x1u);
L_41d0b6c:;
    if (((c->x[2] >> 8) & 1) == 0) { goto L_41d0b8c; }
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_41d0b8c; }
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[13]);
    if (((c->x[13] >> 0) & 1) == 0) { goto L_41d0b8c; }
L_41d0b84:;
    c->x[13] = (uint32_t)(0u | 0x2u);
    goto L_41d0b90;
L_41d0b8c:;
    c->x[13] = (uint32_t)(0u | 0u);
L_41d0b90:;
    if (((c->x[2] >> 4) & 1) != 0) { goto L_41d0bc0; }
    if (((c->x[2] >> 2) & 1) != 0) { goto L_41d0bc8; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x20ffefu);
    g_addsub_is(c, 0x9dfu);
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & ((uint32_t)c->x[2] >> 3));
    g_csel(c, 0x207ff1u);
    g_csel(c, 0x20fff2u);
    if (((c->x[16] >> 0) & 1) != 0) { goto L_41d0bd4; }
    c->x[15] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[18] == 0) { goto L_41d0cac; }
    goto L_41d0bd4;
L_41d0bc0:;
    c->x[15] = (uint32_t)(0u | 0u);
    goto L_41d0cac;
L_41d0bc8:;
    g_addsub_is(c, 0x9dfu);
    g_csel(c, 0x207ff1u);
    c->x[16] = (uint32_t)(0u | 0x1u);
L_41d0bd4:;
    if (((c->x[17] >> 0) & 1) != 0) { goto L_41d0be4; }
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] ^ 0x1u);
    if ((uint32_t)c->x[16] == 0) { goto L_41d0cac; }
L_41d0be4:;
    c->x[16] = (uint32_t)((uint32_t)c->x[2] & 0x2u);
    if ((uint32_t)c->x[14] == 0) { goto L_41d0c04; }
    c->x[14] = (uint32_t)((uint32_t)c->x[10] & 0x100u);
    c->x[15] = (uint32_t)((uint32_t)c->x[2] & 0xcu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[15]);
    if ((uint32_t)c->x[14] == 0) { goto L_41d0c04; }
    c->x[14] = (uint32_t)(0u | 0x1u);
    goto L_41d0c0c;
L_41d0c04:;
    c->x[14] = (uint32_t)((uint32_t)c->x[2] & 0x8u);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] & ((uint32_t)c->x[14] >> 3));
L_41d0c0c:;
    if ((uint32_t)c->x[16] != 0) { goto L_41d0c1c; }
    if ((uint32_t)c->x[14] == 0) { goto L_41d0c28; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x40u);
    goto L_41d0c64;
L_41d0c1c:;
    if ((uint32_t)c->x[14] == 0) { goto L_41d0c38; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x80u);
    goto L_41d0c64;
L_41d0c28:;
    if (((c->x[2] >> 12) & 1) != 0) { goto L_41d0c48; }
    if (((c->x[2] >> 11) & 1) != 0) { goto L_41d0c58; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x1u);
    goto L_41d0c64;
L_41d0c38:;
    if (((c->x[2] >> 12) & 1) != 0) { goto L_41d0c50; }
    if (((c->x[2] >> 11) & 1) != 0) { goto L_41d0c60; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x2u);
    goto L_41d0c64;
L_41d0c48:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x4u);
    goto L_41d0c64;
L_41d0c50:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x8u);
    goto L_41d0c64;
L_41d0c58:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x10u);
    goto L_41d0c64;
L_41d0c60:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x20u);
L_41d0c64:;
    if ((uint32_t)c->x[11] != 0) { goto L_41d0c80; }
    if ((uint32_t)c->x[12] == 0) { goto L_41d0c80; }
    g_addsub_is(c, 0xa1fu);
    g_csel(c, 0x207febu);
    c->x[12] = (uint32_t)((uint32_t)c->x[2] & 0x100u);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[12] >> 8));
    goto L_41d0cac;
L_41d0c80:;
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x20ffecu);
    g_addsub_is(c, 0x497fu);
    g_csel(c, 0x207febu);
    g_addsub_is(c, 0xa1fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[12]);
    g_csel(c, 0x207fecu);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[16] != 0) { goto L_41d0cac; }
    if (((c->x[11] >> 0) & 1) != 0) { goto L_41d0cac; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[2], 10) & 0x1u);
L_41d0cac:;
    c->x[11] = (uint32_t)((uint32_t)c->x[13] & 0x3u);
    c->x[13] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x697fu);
    if (COND_EQ(c)) { goto L_41d0ce0; }
    g_addsub_is(c, 0x497fu);
    if (COND_EQ(c)) { goto L_41d0cf4; }
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_41d0d30; }
    if ((uint32_t)c->x[15] == 0) { goto L_41d0d08; }
    if (((c->x[10] >> 1) & 1) == 0) { goto L_41d0d3c; }
    g_ld64_u(c, 0x90du);
    c->x[15] = (uint32_t)(0u | 0x1u);
    goto L_41d0d30;
L_41d0ce0:;
    if ((uint32_t)c->x[15] == 0) { goto L_41d0d18; }
    if (((c->x[10] >> 5) & 1) == 0) { goto L_41d0d3c; }
    g_ld64_u(c, 0x110du);
    c->x[15] = (uint32_t)(0u | 0x1u);
    goto L_41d0d30;
L_41d0cf4:;
    if ((uint32_t)c->x[15] == 0) { goto L_41d0d24; }
    if (((c->x[10] >> 3) & 1) == 0) { goto L_41d0d3c; }
    g_ld64_u(c, 0xd0du);
    c->x[15] = (uint32_t)(0u | 0x1u);
    goto L_41d0d30;
L_41d0d08:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_41d0d10; }
    if (((c->x[10] >> 8) & 1) == 0) { goto L_41d0d3c; }
L_41d0d10:;
    g_ld64_u(c, 0x90du);
    goto L_41d0d2c;
L_41d0d18:;
    if (((c->x[10] >> 4) & 1) == 0) { goto L_41d0d3c; }
    g_ld64_u(c, 0x110du);
    goto L_41d0d2c;
L_41d0d24:;
    if (((c->x[10] >> 2) & 1) == 0) { goto L_41d0d3c; }
    g_ld64_u(c, 0xd0du);
L_41d0d2c:;
    c->x[15] = (uint32_t)(0u | 0u);
L_41d0d30:;
    c->x[8] = (uint64_t)(c->x[13] + (uint64_t)(uint32_t)c->x[15]);
    g_ldst_x(c, 0x5aa128u);
    g_st16_u(c, 0x8u);
L_41d0d3c:;
    return;
L_41d0d40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d0d5cull; f_42bd54c(c);
    TAIL_CALL(f_41d0d5c(c));
}
void f_41d0d5c(Cpu *c) {
    FN_ENTER(0x41d0d5cull);
L_41d0d5c:;
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_41d0d68(Cpu *c) {
    FN_ENTER(0x41d0d68ull);
L_41d0d68:;
    g_ld32_u(c, 0xc08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_41d0d80; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
L_41d0d80:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    g_csel(c, 0xa508u);
    g_st32_u(c, 0xc08u);
    return;
}
void f_41d0d98(Cpu *c) {
    FN_ENTER(0x41d0d98ull);
L_41d0d98:;
    g_ld32_u(c, 0xc08u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_41d0da4(Cpu *c) {
    FN_ENTER(0x41d0da4ull);
L_41d0da4:;
    g_ld32_u(c, 0xc08u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0xc08u);
    return;
}
void f_41d0db8(Cpu *c) {
    FN_ENTER(0x41d0db8ull);
L_41d0db8:;
    g_ld32_u(c, 0xc08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] ^ ((uint32_t)c->x[8] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_41d0dd0; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
L_41d0dd0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    g_csel(c, 0xa508u);
    g_st32_u(c, 0xc08u);
    return;
}
void f_41d0de8(Cpu *c) {
    FN_ENTER(0x41d0de8ull);
L_41d0de8:;
    g_ld8_u(c, 0x3008u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    return;
}
void f_41d0df4(Cpu *c) {
    FN_ENTER(0x41d0df4ull);
L_41d0df4:;
    g_ld32_u(c, 0xc08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] ^ ((uint32_t)c->x[8] >> 2));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_41d0e0c; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
L_41d0e0c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    g_csel(c, 0xa508u);
    g_st32_u(c, 0xc08u);
    return;
}
void f_41d0e24(Cpu *c) {
    FN_ENTER(0x41d0e24ull);
L_41d0e24:;
    g_ld8_u(c, 0x3008u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x1u);
    return;
}
void f_41d0e30(Cpu *c) {
    FN_ENTER(0x41d0e30ull);
L_41d0e30:;
    g_ldp32_d(c, 0x90128u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_41d0e3c(Cpu *c) {
    FN_ENTER(0x41d0e3cull);
L_41d0e3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_ldp32_d(c, 0x92149u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1093fu);
    g_csel(c, 0x58933u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_41d0e7c; }
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[19], 63) & 0x1fffffffeull));
    if (c->x[2] == 0) { goto L_41d0e80; }
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memmove(c);
    goto L_41d0e80;
L_41d0e7c:;
    c->x[19] = (uint32_t)(0u | 0u);
L_41d0e80:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41d0e90(Cpu *c) {
    FN_ENTER(0x41d0e90ull);
L_41d0e90:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_41d0e98(Cpu *c) {
    FN_ENTER(0x41d0e98ull);
L_41d0e98:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1288u);
    g_addsub_rs(c, 0x1091fu);
    g_csel(c, 0x58913u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_41d0f10; }
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[19], 63) & 0x1fffffffeull));
    if (c->x[21] == 0) { goto L_41d0edc; }
    g_mov64(c, 0x20u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memmove(c);
L_41d0edc:;
    g_ld64_u(c, 0xa88u);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[8] << 32));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[9], 32) & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    if (c->x[9] == 0) { goto L_41d0f04; }
    c->x[1] = (uint64_t)(c->x[20] + c->x[21]);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x280u);
    hle_memmove(c);
    g_ld32_u(c, 0x1288u);
L_41d0f04:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[19]);
    g_st32_u(c, 0x1288u);
    goto L_41d0f14;
L_41d0f10:;
    c->x[19] = (uint32_t)(0u | 0u);
L_41d0f14:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41d0f28(Cpu *c) {
    FN_ENTER(0x41d0f28ull);
L_41d0f28:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1288u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_41d0f7c; }
    c->x[0] = (uint32_t)(0u | 0u);
L_41d0f60:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_41d0f7c:;
    g_ld32_u(c, 0x1a88u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_41d1018; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffff80u);
    g_addsub_is(c, 0x10093fu);
    if (COND_NE(c)) { goto L_41d0fa4; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_41d0fc8; }
    c->x[8] = 0x45b6928ull;
    goto L_41d0fd8;
L_41d0fa4:;
    g_addsub_is(c, 0x200adfu);
    if (COND_CC(c)) { goto L_41d0fe0; }
    c->x[9] = (uint32_t)(0x6660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6666u);
    g_addsub_rs(c, 0x126dfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0x42136u);
    goto L_41d0fe0;
L_41d0fc8:;
    g_addsub_is(c, 0x13eadfu);
    if (COND_HI(c)) { goto L_41d0fe0; }
    c->x[8] = 0x45b68e8ull;
L_41d0fd8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[22] - 0x80u);
    g_ldst_x(c, 0x52a516u);
L_41d0fe0:;
    g_ld64_u(c, 0xa88u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[9] == 0) { goto L_41d1008; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffff00000000ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)c->x[9] >> 31));
    c->x[2] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x2020u);
    hle_memmove(c);
    g_ld32_u(c, 0x1288u);
L_41d1008:;
    g_ldst_x(c, 0x70a296u);
    g_ld32_u(c, 0x1288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1288u);
L_41d1018:;
    c->x[9] = (uint64_t)(0x45b6000ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[10] = (uint32_t)(0x1450u);
    g_addi64(c, 0xcac129u);
    c->x[21] = (uint64_t)(0x45b6000ull);
    g_st32_u(c, 0x1a9fu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[11] = (uint32_t)(0u | 0x3u);
    c->x[13] = (uint32_t)(0x74u);
    c->x[17] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0x100000000ull);
    c->x[3] = (uint32_t)(0x30f3u);
    c->x[4] = (uint32_t)(0x3093u);
    c->x[5] = (uint32_t)(0x30a1u);
    c->x[6] = (uint32_t)(0x30c3u);
    c->x[7] = (uint32_t)(0x3063u);
    g_addi64(c, 0xa282b5u);
    goto L_41d15e4;
L_41d1064:;
    g_ldp32_d(c, 0x951eeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    g_addsub_is(c, 0x89dfu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_41d0f60; }
    g_ldst_x(c, 0x5a826fu);
    g_ldst_x(c, 0x70ba8fu);
    g_ld32_u(c, 0x1699u);
    g_ld32_u(c, 0xe97u);
    c->x[26] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_st32_u(c, 0x169au);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_41d1198; }
    g_ld64_u(c, 0xa96u);
    c->x[27] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    c->x[14] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[22]);
    c->x[15] = (uint32_t)((uint32_t)c->x[23] & 0x6u);
    if ((uint32_t)c->x[15] == 0) { goto L_41d1234; }
    c->x[15] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[14] << 1));
    g_ldst_s(c, 0x1fe15efu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - 0x61u);
    g_addsub_is(c, 0x349ffu);
    if (COND_CS(c)) { goto L_41d12d8; }
    c->x[14] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[27]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x1u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffff00000000ull);
    c->x[14] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)c->x[14] >> 31));
    g_addi64(c, 0x413eu);
    g_mov64(c, 0x138u);
L_41d10d0:;
    g_lds_u(c, 0x180030fu);
    g_addsub_rs(c, 0x13f7fu);
    if (COND_LT(c)) { goto L_41d111c; }
    g_addsub_is(c, 0x29ffu);
    if (COND_LT(c)) { goto L_41d1304; }
    g_addi64(c, 0x15f2u);
    c->x[16] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x1dcu);
    c->x[18] = (uint64_t)(c->x[30] + c->x[18]);
L_41d10f4:;
    g_ld16_u(c, 0x382u);
    g_ld8_u(c, 0x24cu);
    g_addsub_rs(c, 0x1305fu);
    if (COND_NE(c)) { goto L_41d111c; }
    g_addi64(c, 0x1210u);
    g_addi64(c, 0x1652u);
    g_addi64(c, 0x279cu);
    g_addsub_rs(c, 0x1be1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41d10f4; }
    goto L_41d1304;
L_41d111c:;
    g_addi64(c, 0x14318u);
    g_addi64(c, 0x143deu);
    g_addsub_rs(c, 0x1ab1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d10d0; }
    g_addsub_is(c, 0x6b3fu);
    if (COND_EQ(c)) { goto L_41d1430; }
    g_addsub_is(c, 0x4b3fu);
    if (COND_EQ(c)) { goto L_41d1438; }
    g_addsub_is(c, 0x2b3fu);
    if (COND_NE(c)) { goto L_41d1420; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[22], 63) & 0x1fffffffeull));
    g_ldst_x(c, 0x1ab28cu);
    g_addsub_is(c, 0xdc99fu);
    if (COND_NE(c)) { goto L_41d1548; }
    c->x[12] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffff00000000ull);
    c->x[12] = (uint64_t)(c->x[12] + c->x[1]);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[12], 31) & 0x1ffffffffull));
    g_ldst_x(c, 0x1ab28cu);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] - 0x61u);
    g_addsub_is(c, 0x329dfu);
    if (COND_CS(c)) { goto L_41d1184; }
    c->x[12] = (uint32_t)((uint32_t)c->x[14] & 0xffffu);
    c->x[14] = (uint32_t)(0x1100000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0x4111u);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] >> ((uint32_t)c->x[12] & 31));
    if (((c->x[12] >> 0) & 1) != 0) { goto L_41d1548; }
L_41d1184:;
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    if (((c->x[23] >> 1) & 1) != 0) { goto L_41d1514; }
    if (((c->x[23] >> 2) & 1) == 0) { goto L_41d1518; }
    g_ldst_x(c, 0x58ba83u);
    goto L_41d1518;
L_41d1198:;
    if ((uint32_t)c->x[25] == 0) { goto L_41d1240; }
    g_addsub_is(c, 0x2b3fu);
    if (COND_NE(c)) { goto L_41d12d0; }
    g_lds_u(c, 0x1801297u);
    c->x[14] = (uint64_t)(c->x[20] + (c->x[23] << 1));
    g_ld16_u(c, 0x1dau);
    g_ld16_u(c, 0x5dbu);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
L_41d11c0:;
    g_ldst_x(c, 0x1ae2afu);
    g_addsub_rs(c, 0x13f5fu);
    if (COND_NE(c)) { goto L_41d11e8; }
    c->x[14] = (uint64_t)(c->x[21] + c->x[24]);
    g_ld16_u(c, 0x5d0u);
    g_addsub_rs(c, 0x1437fu);
    if (COND_EQ(c)) { goto L_41d1328; }
    g_addsub_rs(c, 0x1435fu);
    if (COND_NE(c)) { goto L_41d11e8; }
    g_ld16_u(c, 0x9d9u);
L_41d11e8:;
    g_addsub_rs(c, 0x13f7fu);
    if (COND_NE(c)) { goto L_41d1204; }
    c->x[14] = (uint64_t)(c->x[21] + c->x[24]);
    g_ld16_u(c, 0x5d0u);
    g_addsub_rs(c, 0x141ffu);
    if (COND_NE(c)) { goto L_41d1204; }
    g_ld16_u(c, 0x9d6u);
L_41d1204:;
    g_addi64(c, 0x6318u);
    g_addsub_is(c, 0x504f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d11c0; }
    g_ldst_x(c, 0x58de99u);
    c->x[14] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    if ((uint32_t)c->x[14] == 0) { goto L_41d1228; }
    g_lds_u(c, 0x180128eu);
    c->x[14] = (uint64_t)(c->x[20] + (c->x[14] << 1));
    g_st16_u(c, 0x5d6u);
L_41d1228:;
    g_ldp32_d(c, 0x951eeu);
    c->x[22] = (uint32_t)((uint32_t)c->x[14] + 0x2u);
    goto L_41d1338;
L_41d1234:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_st32_u(c, 0x128eu);
    goto L_41d141c;
L_41d1240:;
    g_ld64_u(c, 0xa96u);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[22], 63) & 0x1fffffffeull));
    c->x[23] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    g_ldst_x(c, 0x1aba8fu);
    g_mov64(c, 0x2aeu);
    goto L_41d125c;
L_41d1258:;
    g_addi64(c, 0x1e20eu);
L_41d125c:;
    g_ld16_u(c, 0x1d0u);
    g_addsub_rs(c, 0x141ffu);
    if (COND_EQ(c)) { goto L_41d1420; }
    g_ld16_u(c, 0xdd0u);
    g_addsub_rs(c, 0x141ffu);
    if (COND_EQ(c)) { goto L_41d1420; }
    g_ld16_u(c, 0x19ccu);
    g_addsub_rs(c, 0x131ffu);
    if (COND_EQ(c)) { goto L_41d1420; }
    g_addi64(c, 0x121d0u);
    g_addi64(c, 0x2822acu);
    g_addsub_rs(c, 0x1b21fu);
    if (COND_EQ(c)) { goto L_41d1388; }
    g_ld16_u(c, 0x20cu);
    g_addsub_rs(c, 0x131ffu);
    if (COND_EQ(c)) { goto L_41d1420; }
    g_ld16_u(c, 0xe0cu);
    g_addsub_rs(c, 0x131ffu);
    if (COND_EQ(c)) { goto L_41d1420; }
    g_ld16_u(c, 0x1a0cu);
    g_addsub_rs(c, 0x131ffu);
    if (COND_EQ(c)) { goto L_41d1420; }
    g_ld16_u(c, 0x260cu);
    g_addsub_rs(c, 0x131ffu);
    if (COND_EQ(c)) { goto L_41d1420; }
    g_ld16_u(c, 0x320cu);
    g_addsub_rs(c, 0x131ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1258; }
    goto L_41d1420;
L_41d12d0:;
    g_ld32_u(c, 0x1296u);
    goto L_41d1420;
L_41d12d8:;
    g_addsub_is(c, 0x4b7fu);
    if (COND_LT(c)) { goto L_41d137c; }
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[14] & 0xffffffffull));
    g_addi64(c, 0x25ceu);
    g_ldst_x(c, 0x5aba8fu);
    g_addsub_is(c, 0xdc9ffu);
    if (COND_NE(c)) { goto L_41d137c; }
    if (((c->x[23] >> 1) & 1) != 0) { goto L_41d1378; }
    if (((c->x[23] >> 2) & 1) == 0) { goto L_41d137c; }
    g_ldst_x(c, 0x58ba83u);
    goto L_41d137c;
L_41d1304:;
    g_addsub_rs(c, 0x13f3fu);
    if (COND_LT(c)) { goto L_41d139c; }
    c->x[12] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[15]);
    g_addsub_is(c, 0x499fu);
    if (COND_NE(c)) { goto L_41d1344; }
    c->x[12] = (uint32_t)((uint32_t)c->x[22] + 0x2u);
    c->x[14] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    g_stp32_d(c, 0x951ccu);
    goto L_41d139c;
L_41d1328:;
    g_ld16_u(c, 0x9ceu);
    g_ldst_x(c, 0x58de8eu);
    g_ldp32_d(c, 0x951eeu);
    c->x[22] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
L_41d1338:;
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - 0x2u);
    g_stp32_d(c, 0x951d6u);
    goto L_41d1420;
L_41d1344:;
    c->x[14] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffff00000000ull);
    c->x[14] = (uint64_t)(c->x[14] + c->x[1]);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[22], 63) & 0x1fffffffeull));
    g_ldst_x(c, 0x1ab28cu);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 63) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[14], 31) & 0x1ffffffffull));
    g_ldst_x(c, 0x1aba8eu);
    g_addsub_rs(c, 0x1399fu);
    if (COND_NE(c)) { goto L_41d139c; }
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    if (((c->x[23] >> 1) & 1) != 0) { goto L_41d1398; }
    if (((c->x[23] >> 2) & 1) == 0) { goto L_41d139c; }
    g_ldst_x(c, 0x58ba86u);
    goto L_41d139c;
L_41d1378:;
    g_ldst_x(c, 0x58ba84u);
L_41d137c:;
    g_ldp32_d(c, 0x951eeu);
    c->x[22] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    goto L_41d1418;
L_41d1388:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_stp32_d(c, 0x951d6u);
    goto L_41d1420;
L_41d1398:;
    g_ldst_x(c, 0x58ba87u);
L_41d139c:;
    g_ld32_u(c, 0xf0eu);
    g_addsub_is(c, 0x29dfu);
    if (COND_LT(c)) { goto L_41d1404; }
    c->x[15] = (uint64_t)(0ull | 0ull);
L_41d13ac:;
    g_ldp32_d(c, 0x9518eu);
    g_ld32_u(c, 0x312u);
    g_ld32_u(c, 0xe90u);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[18]);
    c->x[12] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[12]);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    if (((c->x[16] >> 1) & 1) != 0) { goto L_41d13e8; }
    if (((c->x[16] >> 2) & 1) == 0) { goto L_41d13f4; }
    c->x[12] = (uint64_t)(c->x[24] + (c->x[15] << 1));
    g_ld16_u(c, 0x218cu);
    c->x[16] = (uint32_t)((uint32_t)c->x[12] + 0x60u);
    g_addsub_rs(c, 0x1159fu);
    g_csel(c, 0x1b20cu);
    goto L_41d13f0;
L_41d13e8:;
    c->x[12] = (uint64_t)(c->x[24] + (c->x[15] << 1));
    g_ld16_u(c, 0x218cu);
L_41d13f0:;
    g_ldst_x(c, 0x58ba8cu);
L_41d13f4:;
    g_lds_u(c, 0x1800f0eu);
    g_addi64(c, 0x11efu);
    g_addsub_rs(c, 0x1b9ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41d13ac; }
L_41d1404:;
    g_ldp32_d(c, 0x951ecu);
    g_ld32_u(c, 0x310u);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[16]);
    c->x[22] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[12]);
L_41d1418:;
    g_st32_u(c, 0x1296u);
L_41d141c:;
    g_st32_u(c, 0x169fu);
L_41d1420:;
    g_addi64(c, 0x1000u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_41d15e4; }
    __asm__ volatile("" ::: "memory"); goto L_41d0f60;
L_41d1430:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_stp32_d(c, 0x95176u);
L_41d1438:;
    c->x[24] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[22] << 1));
    g_ld16_u(c, 0x317u);
    g_addsub_is(c, 0xd8affu);
    if (COND_EQ(c)) { goto L_41d1450; }
    g_addsub_is(c, 0xf0affu);
    if (COND_NE(c)) { goto L_41d1478; }
L_41d1450:;
    g_ld16_u(c, 0x70eu);
    g_addsub_is(c, 0xee9dfu);
    if (COND_EQ(c)) { goto L_41d1480; }
    g_addsub_is(c, 0xe89dfu);
    if (COND_NE(c)) { goto L_41d1490; }
    g_ld16_u(c, 0xb0cu);
    g_addsub_is(c, 0xe699fu);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[13]);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
    goto L_41d1490;
L_41d1478:;
    g_ld16_u(c, 0x70eu);
    goto L_41d1490;
L_41d1480:;
    g_ld16_u(c, 0xb0cu);
    c->x[14] = (uint32_t)(0x77u);
    g_addsub_is(c, 0xd099fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
L_41d1490:;
    g_addsub_rs(c, 0x13affu);
    if (COND_NE(c)) { goto L_41d1540; }
    g_addsub_is(c, 0xf2affu);
    if (COND_EQ(c)) { goto L_41d1540; }
    g_addsub_is(c, 0xeeaffu);
    if (COND_NE(c)) { goto L_41d14c0; }
    g_ld16_u(c, 0xb0fu);
L_41d14ac:;
    g_addsub_is(c, 0xd09ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
    g_addsub_is(c, 0xd8affu);
    if (COND_EQ(c)) { goto L_41d1500; }
    goto L_41d1540;
L_41d14c0:;
    g_ld16_u(c, 0xb0fu);
    g_addsub_is(c, 0xf29ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
    c->x[14] = (uint32_t)((uint32_t)c->x[23] - 0x63u);
    g_addsub_is(c, 0x2a9dfu);
    if (COND_HI(c)) { goto L_41d1540; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[14] & 31));
    c->x[12] = (uint32_t)(0x110000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x3u);
    c->x[12] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_41d14ac; }
    c->x[12] = (uint32_t)(0x200000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x200u);
    c->x[12] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[12] == 0) { goto L_41d152c; }
L_41d1500:;
    g_addsub_is(c, 0xe89ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
    g_addsub_is(c, 0xee9ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
    goto L_41d1540;
L_41d1514:;
    g_ldst_x(c, 0x58ba84u);
L_41d1518:;
    g_ldp32_d(c, 0x951ccu);
    c->x[22] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] - 0x1u);
    g_stp32_d(c, 0x95196u);
    __asm__ volatile("" ::: "memory"); goto L_41d1420;
L_41d152c:;
    g_addsub_is(c, 0x229dfu);
    if (COND_NE(c)) { goto L_41d1540; }
    g_addsub_is(c, 0xe69ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
    __asm__ volatile("" ::: "memory"); goto L_41d14ac;
L_41d1540:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_stp32_d(c, 0x95236u);
L_41d1548:;
    c->x[12] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[22] << 1));
    g_ld16_u(c, 0x190u);
    g_ld16_u(c, 0x58fu);
    g_addsub_rs(c, 0x13e1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
    g_addsub_is(c, 0xeea1fu);
    if (COND_EQ(c)) { goto L_41d156c; }
    g_addsub_is(c, 0xf29ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
L_41d156c:;
    g_addsub_is(c, 0xe8a1fu);
    if (COND_NE(c)) { goto L_41d157c; }
    g_addsub_is(c, 0xe69ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
L_41d157c:;
    c->x[14] = (uint32_t)((uint32_t)c->x[16] - 0x63u);
    g_addsub_is(c, 0x2a9dfu);
    if (COND_HI(c)) { goto L_41d15d4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[14] & 31));
    c->x[12] = (uint32_t)(0x130000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x3u);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[12] == 0) { goto L_41d15b4; }
    g_addsub_is(c, 0xd09ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
    g_addsub_is(c, 0xd8a1fu);
    if (COND_EQ(c)) { goto L_41d15c4; }
    goto L_41d15d4;
L_41d15b4:;
    c->x[12] = (uint32_t)(0x200000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x200u);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[12] == 0) { goto L_41d15d4; }
L_41d15c4:;
    g_addsub_is(c, 0xe89ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
    g_addsub_is(c, 0xee9ffu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1420; }
L_41d15d4:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x95196u);
    __asm__ volatile("" ::: "memory"); goto L_41d1420;
L_41d15e4:;
    g_addsub_rs(c, 0x1a01fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1064; }
    __asm__ volatile("" ::: "memory"); goto L_41d0f60;
}
void f_41d15f0(Cpu *c) {
    FN_ENTER(0x41d15f0ull);
L_41d15f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1688u);
    g_addsub_rs(c, 0x1091fu);
    g_csel(c, 0x58913u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_41d1648; }
    g_ld64_u(c, 0xa88u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[8] << 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 1));
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[19], 63) & 0x1fffffffeull));
    c->x[8] = (uint64_t)(c->x[8] - c->x[2]);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memmove(c);
    g_ld32_u(c, 0x1688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[19]);
    g_st32_u(c, 0x1688u);
    goto L_41d164c;
L_41d1648:;
    c->x[19] = (uint32_t)(0u | 0u);
L_41d164c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41d165c(Cpu *c) {
    FN_ENTER(0x41d165cull);
L_41d165c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1a68u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    if ((uint32_t)c->x[20] == 0) { goto L_41d1708; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffff80u);
    g_addsub_is(c, 0x10093fu);
    if (COND_NE(c)) { goto L_41d1694; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_41d16b8; }
    c->x[8] = 0x45b6928ull;
    goto L_41d16c8;
L_41d1694:;
    c->x[9] = (uint32_t)(0x6660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6666u);
    g_addsub_rs(c, 0x1269fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0x42128u);
    g_addsub_is(c, 0x200a9fu);
    g_csel(c, 0x1a294u);
    goto L_41d16d0;
L_41d16b8:;
    g_addsub_is(c, 0x13ea9fu);
    if (COND_HI(c)) { goto L_41d16d0; }
    c->x[8] = 0x45b68e8ull;
L_41d16c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x80u);
    g_ldst_x(c, 0x52a514u);
L_41d16d0:;
    g_ld64_u(c, 0xa68u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[9] == 0) { goto L_41d16f8; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffff00000000ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)c->x[9] >> 31));
    c->x[2] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x2020u);
    hle_memmove(c);
    g_ld32_u(c, 0x1268u);
L_41d16f8:;
    g_ldst_x(c, 0x70a274u);
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1268u);
L_41d1708:;
    g_ld32_u(c, 0xe68u);
    g_st32_u(c, 0x1a7fu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d1754; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x6u);
    if ((uint32_t)c->x[9] == 0) { goto L_41d1838; }
    g_ld32_u(c, 0x1669u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_41d184c; }
    g_ld32_u(c, 0x126au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_x(c, 0x72a66au);
    g_addsub_is(c, 0xdc95fu);
    if (COND_NE(c)) { goto L_41d184c; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    if (((c->x[8] >> 1) & 1) != 0) { goto L_41d1844; }
    if (((c->x[8] >> 2) & 1) == 0) { goto L_41d184c; }
    c->x[8] = (uint32_t)(0x30f3u);
    goto L_41d1848;
L_41d1754:;
    g_ld32_u(c, 0x166au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_41d182c; }
    c->x[9] = (uint64_t)(0x45b6000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xa28129u);
L_41d176c:;
    g_ldp32_d(c, 0x94d4bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_ldst_x(c, 0x72b26eu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    g_mov64(c, 0x12cu);
    goto L_41d1790;
L_41d1788:;
    g_addi64(c, 0x1818cu);
    g_addi64(c, 0x181adu);
L_41d1790:;
    g_ldst_x(c, 0x1ab52fu);
    g_addsub_rs(c, 0x13ddfu);
    if (COND_NE(c)) { goto L_41d17ac; }
    c->x[15] = (uint64_t)(c->x[9] + c->x[13]);
    g_ld16_u(c, 0x5efu);
    g_addsub_rs(c, 0x13ddfu);
    if (COND_EQ(c)) { goto L_41d1814; }
L_41d17ac:;
    c->x[15] = (uint64_t)(c->x[9] + c->x[13]);
    g_ld16_u(c, 0xdf0u);
    g_addsub_rs(c, 0x141dfu);
    if (COND_NE(c)) { goto L_41d17c8; }
    g_ld16_u(c, 0x11f0u);
    g_addsub_rs(c, 0x141dfu);
    if (COND_EQ(c)) { goto L_41d1808; }
L_41d17c8:;
    g_ld16_u(c, 0x19f0u);
    g_addsub_rs(c, 0x141dfu);
    if (COND_NE(c)) { goto L_41d17e0; }
    g_ld16_u(c, 0x1df0u);
    g_addsub_rs(c, 0x141dfu);
    if (COND_EQ(c)) { goto L_41d1810; }
L_41d17e0:;
    g_addsub_is(c, 0x4e0dbfu);
    if (COND_EQ(c)) { goto L_41d1820; }
    g_ld16_u(c, 0x25f0u);
    g_addsub_rs(c, 0x141dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1788; }
    g_ld16_u(c, 0x29f0u);
    g_addsub_rs(c, 0x141dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d1788; }
    g_addi64(c, 0x121ecu);
    goto L_41d1814;
L_41d1808:;
    g_addi64(c, 0x618cu);
    goto L_41d1814;
L_41d1810:;
    g_addi64(c, 0xc18cu);
L_41d1814:;
    g_ld16_u(c, 0x98au);
    g_ldst_x(c, 0x58ae6au);
    g_ld32_u(c, 0x166au);
L_41d1820:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41d176c; }
L_41d182c:;
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    goto L_41d1854;
L_41d1838:;
    g_ldp32_d(c, 0x94d28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    goto L_41d1854;
L_41d1844:;
    c->x[8] = (uint32_t)(0x3093u);
L_41d1848:;
    g_ldst_x(c, 0x58a668u);
L_41d184c:;
    g_ldp32_d(c, 0x94d28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
L_41d1854:;
    g_stp32_d(c, 0x94fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41d1864(Cpu *c) {
    FN_ENTER(0x41d1864ull);
L_41d1864:;
    g_ld32_u(c, 0x1008u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_41d187c; }
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    return;
L_41d187c:;
    g_ldp32_d(c, 0x90128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x891fu);
    if (COND_LE(c)) { goto L_41d1898; }
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    return;
L_41d1898:;
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_41d1904; }
    g_ld32_u(c, 0x180au);
    c->x[11] = (uint32_t)(0x6660000u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6666u);
    c->x[12] = (uint32_t)(0xau);
L_41d18b8:;
    g_ldst_x(c, 0x5b202du);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    if ((uint32_t)c->x[14] == 0) { goto L_41d18e0; }
    g_addsub_rs(c, 0x12ddfu);
    if (COND_HI(c)) { goto L_41d1904; }
    c->x[14] = (uint32_t)(0u + (uint32_t)c->x[14] * (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x80000000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[10]);
    goto L_41d18f4;
L_41d18e0:;
    if ((uint32_t)c->x[13] == 0) { goto L_41d18f0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x80000000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[13]);
    goto L_41d18f4;
L_41d18f0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | 0x80000000u);
L_41d18f4:;
    g_addi64(c, 0x1108u);
    g_st32_u(c, 0x180au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41d18b8; }
L_41d1904:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    return;
}
void f_41d190c(Cpu *c) {
    FN_ENTER(0x41d190cull);
L_41d190c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1a68u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    if ((uint32_t)c->x[20] == 0) { goto L_41d19b8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffff80u);
    g_addsub_is(c, 0x10093fu);
    if (COND_NE(c)) { goto L_41d1944; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_41d1968; }
    c->x[8] = 0x45b6928ull;
    goto L_41d1978;
L_41d1944:;
    c->x[9] = (uint32_t)(0x6660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6666u);
    g_addsub_rs(c, 0x1269fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0x42128u);
    g_addsub_is(c, 0x200a9fu);
    g_csel(c, 0x1a294u);
    goto L_41d1980;
L_41d1968:;
    g_addsub_is(c, 0x13ea9fu);
    if (COND_HI(c)) { goto L_41d1980; }
    c->x[8] = 0x45b68e8ull;
L_41d1978:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x80u);
    g_ldst_x(c, 0x52a514u);
L_41d1980:;
    g_ld64_u(c, 0xa68u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[9] == 0) { goto L_41d19a8; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffff00000000ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)c->x[9] >> 31));
    c->x[2] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x2020u);
    hle_memmove(c);
    g_ld32_u(c, 0x1268u);
L_41d19a8:;
    g_ldst_x(c, 0x70a274u);
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1268u);
L_41d19b8:;
    g_st32_u(c, 0x1a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41d19c8(Cpu *c) {
    FN_ENTER(0x41d19c8ull);
L_41d19c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d19d8ull; f_42c8bec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d19ec; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d19ec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1a0cull; f_42c0c6c(c);
    TAIL_CALL(f_41d1a0c(c));
}
void f_41d1a0c(Cpu *c) {
    FN_ENTER(0x41d1a0cull);
L_41d1a0c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d1a1cull; f_42cb3ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1a30; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1a30:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1a50ull; f_42c0c6c(c);
    TAIL_CALL(f_41d1a50(c));
}
void f_41d1a50(Cpu *c) {
    FN_ENTER(0x41d1a50ull);
L_41d1a50:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d1a78ull; f_42bc9fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1a90; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1a90:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1ab0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d1ab0(c));
}
void f_41d1ab0(Cpu *c) {
    FN_ENTER(0x41d1ab0ull);
L_41d1ab0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d1ac0ull; f_42bc01c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1ad4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1ad4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1af4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d1af4(c));
}
void f_41d1af4(Cpu *c) {
    FN_ENTER(0x41d1af4ull);
L_41d1af4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d1b04ull; f_42c457c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1b18; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1b18:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1b38ull; f_42c0c6c(c);
    TAIL_CALL(f_41d1b38(c));
}
void f_41d1b38(Cpu *c) {
    FN_ENTER(0x41d1b38ull);
L_41d1b38:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d1b48ull; f_42c59fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1b5c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1b5c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1b7cull; f_42c0c6c(c);
    TAIL_CALL(f_41d1b7c(c));
}
void f_41d1b7c(Cpu *c) {
    FN_ENTER(0x41d1b7cull);
L_41d1b7c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d1b8cull; f_42ca70c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1ba0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1ba0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1bc0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d1bc0(c));
}
void f_41d1bc0(Cpu *c) {
    FN_ENTER(0x41d1bc0ull);
L_41d1bc0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x41d1be4ull; f_42c540c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1bfc; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1bfc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1c1cull; f_42c0c6c(c);
    TAIL_CALL(f_41d1c1c(c));
}
void f_41d1c1c(Cpu *c) {
    FN_ENTER(0x41d1c1cull);
L_41d1c1c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba1u);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x41d1c34ull; f_42c4d1c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41d1c4c; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9acau);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d1c5c; }
L_41d1c4c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41d1c5c:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1c80ull; f_42c0c6c(c);
    TAIL_CALL(f_41d1c80(c));
}
void f_41d1c80(Cpu *c) {
    FN_ENTER(0x41d1c80ull);
L_41d1c80:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d1c98ull; f_42cb1fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1cac; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1cac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1cccull; f_42c0c6c(c);
    TAIL_CALL(f_41d1ccc(c));
}
void f_41d1ccc(Cpu *c) {
    FN_ENTER(0x41d1cccull);
L_41d1ccc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x41d1ce8ull; f_42be2bc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1d00; }
    g_ld8_u(c, 0x23e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1d00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1d20ull; f_42c0c6c(c);
    TAIL_CALL(f_41d1d20(c));
}
void f_41d1d20(Cpu *c) {
    FN_ENTER(0x41d1d20ull);
L_41d1d20:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x47a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x41d1d3cull; f_42bd3cc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41d1d80; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19491fu);
    if (COND_NE(c)) { goto L_41d1d98; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d1d80; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d1d80; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9e00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d1d98; }
L_41d1d80:;
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x203ffu);
    return;
L_41d1d98:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1dbcull; f_42c0c6c(c);
    TAIL_CALL(f_41d1dbc(c));
}
void f_41d1dbc(Cpu *c) {
    FN_ENTER(0x41d1dbcull);
L_41d1dbc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d1dd4ull; f_42bd3cc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41d1e18; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19491fu);
    if (COND_NE(c)) { goto L_41d1e28; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d1e18; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d1e18; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9e00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d1e28; }
L_41d1e18:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41d1e28:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1e4cull; f_42c0c6c(c);
    TAIL_CALL(f_41d1e4c(c));
}
void f_41d1e4c(Cpu *c) {
    FN_ENTER(0x41d1e4cull);
L_41d1e4c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x47a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x41d1e68ull; f_42c28ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41d1e80; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9acau);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d1e98; }
L_41d1e80:;
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x203ffu);
    return;
L_41d1e98:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1ebcull; f_42c0c6c(c);
    TAIL_CALL(f_41d1ebc(c));
}
void f_41d1ebc(Cpu *c) {
    FN_ENTER(0x41d1ebcull);
L_41d1ebc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d1ed4ull; f_42c28ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41d1eec; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9acau);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d1efc; }
L_41d1eec:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41d1efc:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1f20ull; f_42c0c6c(c);
    TAIL_CALL(f_41d1f20(c));
}
void f_41d1f20(Cpu *c) {
    FN_ENTER(0x41d1f20ull);
L_41d1f20:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_41d1f28(Cpu *c) {
    FN_ENTER(0x41d1f28ull);
L_41d1f28:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d1f38ull; f_42cb0dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1f4c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1f4c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1f6cull; f_42c0c6c(c);
    TAIL_CALL(f_41d1f6c(c));
}
void f_41d1f6c(Cpu *c) {
    FN_ENTER(0x41d1f6cull);
L_41d1f6c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x41d1f80ull; f_42bc73c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1f94; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1f94:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d1fb4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d1fb4(c));
}
void f_41d1fb4(Cpu *c) {
    FN_ENTER(0x41d1fb4ull);
L_41d1fb4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41d1fc8ull; f_42c2e8c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d1fe0; }
    g_ld32_u(c, 0xbe0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d1fe0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2000ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2000(c));
}
void f_41d2000(Cpu *c) {
    FN_ENTER(0x41d2000ull);
L_41d2000:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2010ull; f_42c821c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2024; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2024:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2044ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2044(c));
}
void f_41d2044(Cpu *c) {
    FN_ENTER(0x41d2044ull);
L_41d2044:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2054ull; f_42bc72c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2068; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2068:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2088ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2088(c));
}
void f_41d2088(Cpu *c) {
    FN_ENTER(0x41d2088ull);
L_41d2088:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d20a4ull; f_42bcdbc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d20bc; }
    g_ld32_u(c, 0xbe0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d20bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d20dcull; f_42c0c6c(c);
    TAIL_CALL(f_41d20dc(c));
}
void f_41d20dc(Cpu *c) {
    FN_ENTER(0x41d20dcull);
L_41d20dc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d20ecull; f_42c1d3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2100; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2100:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2120ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2120(c));
}
void f_41d2120(Cpu *c) {
    FN_ENTER(0x41d2120ull);
L_41d2120:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d213cull; f_42c0c4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2154; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2154:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2174ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2174(c));
}
void f_41d2174(Cpu *c) {
    FN_ENTER(0x41d2174ull);
L_41d2174:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d2190ull; f_42c0e3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d21a8; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d21a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d21c8ull; f_42c0c6c(c);
    TAIL_CALL(f_41d21c8(c));
}
void f_41d21c8(Cpu *c) {
    FN_ENTER(0x41d21c8ull);
L_41d21c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x41d21dcull; f_42c984c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d21f0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d21f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2210ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2210(c));
}
void f_41d2210(Cpu *c) {
    FN_ENTER(0x41d2210ull);
L_41d2210:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2220ull; f_42c834c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2234; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2234:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2254ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2254(c));
}
void f_41d2254(Cpu *c) {
    FN_ENTER(0x41d2254ull);
L_41d2254:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2264ull; f_42c914c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19491fu);
    if (COND_NE(c)) { goto L_41d229c; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d2294; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb600u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d229c; }
L_41d2294:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41d22a8;
L_41d229c:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d22b4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41d22a8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d22b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d22d4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d22d4(c));
}
void f_41d22d4(Cpu *c) {
    FN_ENTER(0x41d22d4ull);
L_41d22d4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d22e4ull; f_42c5dec(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19491fu);
    if (COND_NE(c)) { goto L_41d231c; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d2314; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb600u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d231c; }
L_41d2314:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41d2328;
L_41d231c:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2334; }
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41d2328:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2334:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2354ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2354(c));
}
void f_41d2354(Cpu *c) {
    FN_ENTER(0x41d2354ull);
L_41d2354:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x41d2368ull; f_42bd56c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d237c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d237c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d239cull; f_42c0c6c(c);
    TAIL_CALL(f_41d239c(c));
}
void f_41d239c(Cpu *c) {
    FN_ENTER(0x41d239cull);
L_41d239c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x41d23b4ull; f_42c912c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d23cc; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d23cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d23ecull; f_42c0c6c(c);
    TAIL_CALL(f_41d23ec(c));
}
void f_41d23ec(Cpu *c) {
    FN_ENTER(0x41d23ecull);
L_41d23ec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d2408ull; f_42c0a4c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2420; }
    g_ld32_u(c, 0xbe0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2420:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2440ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2440(c));
}
void f_41d2440(Cpu *c) {
    FN_ENTER(0x41d2440ull);
L_41d2440:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d245cull; f_42c24dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2478; }
    g_ld64_u(c, 0xbe0u);
    g_ld32_u(c, 0x1be1u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_41d2478:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2498ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2498(c));
}
void f_41d2498(Cpu *c) {
    FN_ENTER(0x41d2498ull);
L_41d2498:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d24a8ull; f_42c33dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d24bc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d24bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d24dcull; f_42c0c6c(c);
    TAIL_CALL(f_41d24dc(c));
}
void f_41d24dc(Cpu *c) {
    FN_ENTER(0x41d24dcull);
L_41d24dc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d24ecull; f_42ce40c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2500; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2500:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2520ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2520(c));
}
void f_41d2520(Cpu *c) {
    FN_ENTER(0x41d2520ull);
L_41d2520:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_41d2528(Cpu *c) {
    FN_ENTER(0x41d2528ull);
L_41d2528:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_41d2530(Cpu *c) {
    FN_ENTER(0x41d2530ull);
L_41d2530:;
    return;
}
void f_41d2534(Cpu *c) {
    FN_ENTER(0x41d2534ull);
L_41d2534:;
    return;
}
void f_41d2538(Cpu *c) {
    FN_ENTER(0x41d2538ull);
L_41d2538:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d2554ull; f_42bc54c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d256c; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d256c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d258cull; f_42c0c6c(c);
    TAIL_CALL(f_41d258c(c));
}
void f_41d258c(Cpu *c) {
    FN_ENTER(0x41d258cull);
L_41d258c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d25a8ull; f_42c0c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d25c0; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d25c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d25e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d25e0(c));
}
void f_41d25e0(Cpu *c) {
    FN_ENTER(0x41d25e0ull);
L_41d25e0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41d2604ull; f_42c231c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d261c; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d261c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d263cull; f_42c0c6c(c);
    TAIL_CALL(f_41d263c(c));
}
void f_41d263c(Cpu *c) {
    FN_ENTER(0x41d263cull);
L_41d263c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d264cull; f_42c995c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2660; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2660:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2680ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2680(c));
}
void f_41d2680(Cpu *c) {
    FN_ENTER(0x41d2680ull);
L_41d2680:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d26a8ull; f_42c3ffc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d26bc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d26bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d26dcull; f_42c0c6c(c);
    TAIL_CALL(f_41d26dc(c));
}
void f_41d26dc(Cpu *c) {
    FN_ENTER(0x41d26dcull);
L_41d26dc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d2708ull; f_42c3ffc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2720; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2720:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2740ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2740(c));
}
void f_41d2740(Cpu *c) {
    FN_ENTER(0x41d2740ull);
L_41d2740:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d2768ull; f_42cc02c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d277c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d277c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d279cull; f_42c0c6c(c);
    TAIL_CALL(f_41d279c(c));
}
void f_41d279c(Cpu *c) {
    FN_ENTER(0x41d279cull);
L_41d279c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d27c8ull; f_42cc02c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d27e0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d27e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2800ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2800(c));
}
void f_41d2800(Cpu *c) {
    FN_ENTER(0x41d2800ull);
L_41d2800:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2810ull; f_42c8d4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2824; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2824:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2844ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2844(c));
}
void f_41d2844(Cpu *c) {
    FN_ENTER(0x41d2844ull);
L_41d2844:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2854ull; f_42c159c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2868; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2868:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2888ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2888(c));
}
void f_41d2888(Cpu *c) {
    FN_ENTER(0x41d2888ull);
L_41d2888:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41d2894ull; f_42cae6c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d28a8(Cpu *c) {
    FN_ENTER(0x41d28a8ull);
L_41d28a8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d28b8ull; f_42c84cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d28cc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d28cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d28ecull; f_42c0c6c(c);
    TAIL_CALL(f_41d28ec(c));
}
void f_41d28ec(Cpu *c) {
    FN_ENTER(0x41d28ecull);
L_41d28ec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d2914ull; f_42c83bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2928; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2928:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2948ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2948(c));
}
void f_41d2948(Cpu *c) {
    FN_ENTER(0x41d2948ull);
L_41d2948:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d2974ull; f_42c83bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d298c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d298c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d29acull; f_42c0c6c(c);
    TAIL_CALL(f_41d29ac(c));
}
void f_41d29ac(Cpu *c) {
    FN_ENTER(0x41d29acull);
L_41d29ac:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d29d4ull; f_42c24ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d29e8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d29e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2a08ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2a08(c));
}
void f_41d2a08(Cpu *c) {
    FN_ENTER(0x41d2a08ull);
L_41d2a08:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d2a34ull; f_42c24ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2a4c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2a4c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2a6cull; f_42c0c6c(c);
    TAIL_CALL(f_41d2a6c(c));
}
void f_41d2a6c(Cpu *c) {
    FN_ENTER(0x41d2a6cull);
L_41d2a6c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d2a88ull; f_42ce6fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2aa0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2aa0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2ac0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2ac0(c));
}
void f_41d2ac0(Cpu *c) {
    FN_ENTER(0x41d2ac0ull);
L_41d2ac0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2ad0ull; f_42c28cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2ae4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2ae4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2b04ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2b04(c));
}
void f_41d2b04(Cpu *c) {
    FN_ENTER(0x41d2b04ull);
L_41d2b04:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2b14ull; f_42c899c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2b28; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2b28:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2b48ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2b48(c));
}
void f_41d2b48(Cpu *c) {
    FN_ENTER(0x41d2b48ull);
L_41d2b48:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2b58ull; f_42bd2cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2b6c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2b6c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2b8cull; f_42c0c6c(c);
    TAIL_CALL(f_41d2b8c(c));
}
void f_41d2b8c(Cpu *c) {
    FN_ENTER(0x41d2b8cull);
L_41d2b8c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2b9cull; f_42bd38c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41d2bd0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19491fu);
    if (COND_NE(c)) { goto L_41d2be0; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb200u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d2bd0; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41d2be0; }
L_41d2bd0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41d2be0:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2c04ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2c04(c));
}
void f_41d2c04(Cpu *c) {
    FN_ENTER(0x41d2c04ull);
L_41d2c04:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2c14ull; f_42ce64c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2c28; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2c28:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2c48ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2c48(c));
}
void f_41d2c48(Cpu *c) {
    FN_ENTER(0x41d2c48ull);
L_41d2c48:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2c58ull; f_42ca50c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2c6c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2c6c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2c8cull; f_42c0c6c(c);
    TAIL_CALL(f_41d2c8c(c));
}
void f_41d2c8c(Cpu *c) {
    FN_ENTER(0x41d2c8cull);
L_41d2c8c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d2ca0ull; f_42cb1dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2cb8; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2cb8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2cd8ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2cd8(c));
}
void f_41d2cd8(Cpu *c) {
    FN_ENTER(0x41d2cd8ull);
L_41d2cd8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2ce8ull; f_42c8fdc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2cfc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2cfc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2d1cull; f_42c0c6c(c);
    TAIL_CALL(f_41d2d1c(c));
}
void f_41d2d1c(Cpu *c) {
    FN_ENTER(0x41d2d1cull);
L_41d2d1c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2d2cull; f_42ce45c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2d40; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2d40:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2d60ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2d60(c));
}
void f_41d2d60(Cpu *c) {
    FN_ENTER(0x41d2d60ull);
L_41d2d60:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2d70ull; f_42c264c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2d84; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2d84:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2da4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2da4(c));
}
void f_41d2da4(Cpu *c) {
    FN_ENTER(0x41d2da4ull);
L_41d2da4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d2db8ull; f_42cd9ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2dd0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2dd0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2df0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2df0(c));
}
void f_41d2df0(Cpu *c) {
    FN_ENTER(0x41d2df0ull);
L_41d2df0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d2e00ull; f_42c1b7c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2e14; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2e14:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2e34ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2e34(c));
}
void f_41d2e34(Cpu *c) {
    FN_ENTER(0x41d2e34ull);
L_41d2e34:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d2e48ull; f_42c1b9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2e60; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2e60:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2e80ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2e80(c));
}
void f_41d2e80(Cpu *c) {
    FN_ENTER(0x41d2e80ull);
L_41d2e80:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d2ea8ull; f_42c692c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2ebc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2ebc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2edcull; f_42c0c6c(c);
    TAIL_CALL(f_41d2edc(c));
}
void f_41d2edc(Cpu *c) {
    FN_ENTER(0x41d2edcull);
L_41d2edc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d2f08ull; f_42c692c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2f20; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2f20:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2f40ull; f_42c0c6c(c);
    TAIL_CALL(f_41d2f40(c));
}
void f_41d2f40(Cpu *c) {
    FN_ENTER(0x41d2f40ull);
L_41d2f40:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d2f68ull; f_42c2bec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2f7c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2f7c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d2f9cull; f_42c0c6c(c);
    TAIL_CALL(f_41d2f9c(c));
}
void f_41d2f9c(Cpu *c) {
    FN_ENTER(0x41d2f9cull);
L_41d2f9c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d2fc8ull; f_42c2bec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d2fe0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d2fe0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3000ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3000(c));
}
void f_41d3000(Cpu *c) {
    FN_ENTER(0x41d3000ull);
L_41d3000:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d3028ull; f_42cdcac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d303c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d303c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d305cull; f_42c0c6c(c);
    TAIL_CALL(f_41d305c(c));
}
void f_41d305c(Cpu *c) {
    FN_ENTER(0x41d305cull);
L_41d305c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d3088ull; f_42cdcac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d30a0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d30a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d30c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d30c0(c));
}
void f_41d30c0(Cpu *c) {
    FN_ENTER(0x41d30c0ull);
L_41d30c0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d30d0ull; f_42c8d9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d30e4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d30e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3104ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3104(c));
}
void f_41d3104(Cpu *c) {
    FN_ENTER(0x41d3104ull);
L_41d3104:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d312cull; f_42c4ebc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3144; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3144:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3164ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3164(c));
}
void f_41d3164(Cpu *c) {
    FN_ENTER(0x41d3164ull);
L_41d3164:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3174ull; f_42c643c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3188; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3188:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d31a8ull; f_42c0c6c(c);
    TAIL_CALL(f_41d31a8(c));
}
void f_41d31a8(Cpu *c) {
    FN_ENTER(0x41d31a8ull);
L_41d31a8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d31d0ull; f_42c40ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d31e8; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d31e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3208ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3208(c));
}
void f_41d3208(Cpu *c) {
    FN_ENTER(0x41d3208ull);
L_41d3208:;
    v_ld_u(c, 0x1a800u);
    v_copy_ins_elem(c, 2, 2, 0, 0, 0);
    g_addi64(c, 0x38008u);
    { uint64_t ea = c->x[8]; sl_lds(c, 2, 1, 1, 2, ea); }
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_ld_u(c, 0x27106u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_ld_u(c, 0x22801u);
    v_ld_u(c, 0x26803u);
    v_ld_u(c, 0x2a804u);
    v_fidx_s(c, 9, 0, 1, 0, 6, 0, 0);
    v_ld_u(c, 0x29106u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_fidx_s(c, 1, 0, 1, 0, 6, 1, 0);
    v_ld_u(c, 0x2b101u);
    g_addi64(c, 0x3c008u);
    v_fidx_s(c, 1, 0, 1, 0, 1, 4, 0);
    v_modimm(c, 0, 1, 1, 0x3f8000003f800000ull);
    v_fop_s(c, FOP_ADD, 1, 0, 0, 1);
    v_ext(c, 0, 4, 1, 2, 3);
    v_modimm(c, 0, 1, 2, 0x0ull);
    g_addi64(c, 0x40009u);
    fp_imm_s(c, 5, 0u);
    { uint64_t ea = c->x[9]; sl_lds(c, 2, 1, 0, 2, ea); }
    v_copy_dup_elem(c, 0, 2, 5, 5, 0);
    g_addi64(c, 0x4800au);
    { uint64_t ea = c->x[10]; sl_lds(c, 2, 1, 0, 5, ea); }
    v_copy_ins_elem(c, 3, 1, 1, 5, 0);
    { uint64_t ea = c->x[8]; sl_lds(c, 2, 1, 1, 2, ea); }
    g_addi64(c, 0x50008u);
    { uint64_t ea = c->x[8]; sl_lds(c, 2, 1, 2, 2, ea); }
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_fop_s(c, FOP_ADD, 1, 3, 1, 2);
    v_fop_s(c, FOP_SUB, 1, 4, 1, 2);
    v_ld_u(c, 0x68d01u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_ld_u(c, 0x6ad02u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    sv_tbl(c, 0, 1, 0, 1, 3, 1);
    v_bin_p(c, 0x38425u | ((uint32_t)VOP_ORR << 18));
    sv_tbl(c, 0, 1, 0, 2, 3, 2);
    v_copy_ins_elem(c, 3, 5, 1, 2, 0);
    v_ld_u(c, 0x2d102u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_bin_p(c, 0x380a2u | ((uint32_t)VOP_BSL << 18));
    v_ld_u(c, 0x6cd05u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    sv_tbl(c, 0, 1, 0, 5, 3, 5);
    v_copy_ins_elem(c, 3, 1, 1, 5, 0);
    v_ld_u(c, 0x2f105u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_bin_p(c, 0x38025u | ((uint32_t)VOP_BSL << 18));
    v_ld_u(c, 0x6ed01u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_ld_u(c, 0x70d06u);
    sv_tbl(c, 0, 1, 0, 1, 3, 1);
    c->x[8] = (uint64_t)(0x45b8000ull);
    sv_tbl(c, 0, 1, 0, 6, 3, 6);
    v_copy_ins_elem(c, 3, 1, 1, 6, 0);
    v_ld_u(c, 0x31106u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_bin_p(c, 0x38026u | ((uint32_t)VOP_BSL << 18));
    v_ld_u(c, 0x72d01u);
    c->x[8] = (uint64_t)(0x45b8000ull);
    v_ld_u(c, 0x74d07u);
    sv_tbl(c, 0, 1, 0, 1, 3, 1);
    c->x[8] = (uint64_t)(0x45b8000ull);
    sv_tbl(c, 0, 1, 0, 3, 3, 7);
    v_copy_dup_elem(c, 1, 2, 4, 0, 1);
    v_copy_ins_elem(c, 3, 1, 1, 3, 0);
    v_ld_u(c, 0x33103u);
    v_bin_p(c, 0x38023u | ((uint32_t)VOP_BSL << 18));
    v_copy_dup_elem(c, 1, 2, 1, 0, 0);
    v_fcmp_s(c, 1, 0, 1, 7, 4, 1);
    v_bin_p(c, 0x39cf0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x388a7u | ((uint32_t)VOP_BSL << 18));
    v_bin_p(c, 0x38490u | ((uint32_t)VOP_BSL << 18));
    v_copy_dup_elem(c, 1, 2, 1, 0, 2);
    v_copy_dup_elem(c, 1, 2, 0, 0, 3);
    v_fcmp_s(c, 1, 0, 1, 2, 1, 16);
    v_bin_p(c, 0x38844u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39cc2u | ((uint32_t)VOP_BSL << 18));
    v_bin_p(c, 0x3c024u | ((uint32_t)VOP_BSL << 18));
    v_fcmp_s(c, 1, 0, 1, 0, 0, 4);
    v_bin_p(c, 0x38860u | ((uint32_t)VOP_BSL << 18));
    v_fop_s(c, FOP_MUL, 1, 1, 0, 0);
    v_ext(c, 1, 8, 2, 1, 1);
    v_fop_s(c, FOP_ADD, 0, 1, 2, 1);
    v_fpair_s(c, FOP_ADD, 0, 1, 1, 1);
    v_copy_ins_elem(c, 3, 1, 1, 1, 0);
    v_faux_s(c, VFAUX_RSQRTE, 1, 2, 1);
    v_fop_s(c, FOP_MUL, 1, 3, 2, 1);
    v_fop_s(c, FOP_RSQRTS, 1, 3, 2, 3);
    v_fop_s(c, FOP_MUL, 1, 2, 2, 3);
    v_fop_s(c, FOP_MUL, 1, 3, 1, 2);
    v_fcmp_s(c, 0, 0, 1, 1, 1, -1);
    v_fop_s(c, FOP_RSQRTS, 1, 3, 2, 3);
    v_fop_s(c, FOP_MUL, 1, 2, 2, 3);
    v_fop_s(c, FOP_MUL, 1, 0, 0, 2);
    v_bin_p(c, 0x38400u | ((uint32_t)VOP_BIC << 18));
    v_st_u(c, 0x1020u);
    return;
}
void f_41d33a0(Cpu *c) {
    FN_ENTER(0x41d33a0ull);
L_41d33a0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d33ccull; f_42ce1ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d33e4; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d33e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3404ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3404(c));
}
void f_41d3404(Cpu *c) {
    FN_ENTER(0x41d3404ull);
L_41d3404:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[30] = 0x41d3418ull; f_42c90cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d342c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d342c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d344cull; f_42c0c6c(c);
    TAIL_CALL(f_41d344c(c));
}
void f_41d344c(Cpu *c) {
    FN_ENTER(0x41d344cull);
L_41d344c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[30] = 0x41d3460ull; f_42c658c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3474; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3474:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3494ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3494(c));
}
void f_41d3494(Cpu *c) {
    FN_ENTER(0x41d3494ull);
L_41d3494:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x49u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint64_t)(c->x[3] & 0xffffffffull);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x41d34bcull; f_42cad4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d34d4; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d34d4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d34f4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d34f4(c));
}
void f_41d34f4(Cpu *c) {
    FN_ENTER(0x41d34f4ull);
L_41d34f4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3504ull; f_42c9f8c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3518; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3518:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3538ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3538(c));
}
void f_41d3538(Cpu *c) {
    FN_ENTER(0x41d3538ull);
L_41d3538:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3548ull; f_42c805c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d355c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d355c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d357cull; f_42c0c6c(c);
    TAIL_CALL(f_41d357c(c));
}
void f_41d357c(Cpu *c) {
    FN_ENTER(0x41d357cull);
L_41d357c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d3598ull; f_42be7bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d35b0; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d35b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d35d0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d35d0(c));
}
void f_41d35d0(Cpu *c) {
    FN_ENTER(0x41d35d0ull);
L_41d35d0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x41d35e4ull; f_42c60bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d35f8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d35f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3618ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3618(c));
}
void f_41d3618(Cpu *c) {
    FN_ENTER(0x41d3618ull);
L_41d3618:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3628ull; f_42cd33c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d363c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d363c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d365cull; f_42c0c6c(c);
    TAIL_CALL(f_41d365c(c));
}
void f_41d365c(Cpu *c) {
    FN_ENTER(0x41d365cull);
L_41d365c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d366cull; f_42cd10c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3680; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3680:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d36a0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d36a0(c));
}
void f_41d36a0(Cpu *c) {
    FN_ENTER(0x41d36a0ull);
L_41d36a0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d36b0ull; f_42cc77c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d36c4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d36c4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d36e4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d36e4(c));
}
void f_41d36e4(Cpu *c) {
    FN_ENTER(0x41d36e4ull);
L_41d36e4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d36f8ull; f_42c670c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d370c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d370c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d372cull; f_42c0c6c(c);
    TAIL_CALL(f_41d372c(c));
}
void f_41d372c(Cpu *c) {
    FN_ENTER(0x41d372cull);
L_41d372c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x42u);
    c->x[30] = 0x41d3740ull; f_42c6e3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3754; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3754:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3774ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3774(c));
}
void f_41d3774(Cpu *c) {
    FN_ENTER(0x41d3774ull);
L_41d3774:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d3788ull; f_42bfdec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d379c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d379c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d37bcull; f_42c0c6c(c);
    TAIL_CALL(f_41d37bc(c));
}
void f_41d37bc(Cpu *c) {
    FN_ENTER(0x41d37bcull);
L_41d37bc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x21u);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d37d4ull; f_42bec0c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d37e8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d37e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3808ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3808(c));
}
void f_41d3808(Cpu *c) {
    FN_ENTER(0x41d3808ull);
L_41d3808:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x21u);
    c->x[30] = 0x41d381cull; f_42c37ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3830; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3830:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3850ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3850(c));
}
void f_41d3850(Cpu *c) {
    FN_ENTER(0x41d3850ull);
L_41d3850:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d3864ull; f_42cda0c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3878; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3878:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3898ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3898(c));
}
void f_41d3898(Cpu *c) {
    FN_ENTER(0x41d3898ull);
L_41d3898:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x21u);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d38b0ull; f_42cc51c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d38c4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d38c4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d38e4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d38e4(c));
}
void f_41d38e4(Cpu *c) {
    FN_ENTER(0x41d38e4ull);
L_41d38e4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1u);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d38fcull; f_42bda7c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3914; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3914:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3934ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3934(c));
}
void f_41d3934(Cpu *c) {
    FN_ENTER(0x41d3934ull);
L_41d3934:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d3948ull; f_42c465c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d395c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d395c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d397cull; f_42c0c6c(c);
    TAIL_CALL(f_41d397c(c));
}
void f_41d397c(Cpu *c) {
    FN_ENTER(0x41d397cull);
L_41d397c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d398cull; f_42c4fbc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d39a0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d39a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d39c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d39c0(c));
}
void f_41d39c0(Cpu *c) {
    FN_ENTER(0x41d39c0ull);
L_41d39c0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d39ecull; f_42ca18c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3a04; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3a04:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3a24ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3a24(c));
}
void f_41d3a24(Cpu *c) {
    FN_ENTER(0x41d3a24ull);
L_41d3a24:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d3a40ull; f_42c95ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3a58; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3a58:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3a78ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3a78(c));
}
void f_41d3a78(Cpu *c) {
    FN_ENTER(0x41d3a78ull);
L_41d3a78:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3a88ull; f_42c2c4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3a9c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3a9c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3abcull; f_42c0c6c(c);
    TAIL_CALL(f_41d3abc(c));
}
void f_41d3abc(Cpu *c) {
    FN_ENTER(0x41d3abcull);
L_41d3abc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3accull; f_42bd16c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3ae0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3ae0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3b00ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3b00(c));
}
void f_41d3b00(Cpu *c) {
    FN_ENTER(0x41d3b00ull);
L_41d3b00:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d3b28ull; f_42cc98c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3b40; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3b40:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3b60ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3b60(c));
}
void f_41d3b60(Cpu *c) {
    FN_ENTER(0x41d3b60ull);
L_41d3b60:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3b70ull; f_42bd3fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3b84; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3b84:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3ba4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3ba4(c));
}
void f_41d3ba4(Cpu *c) {
    FN_ENTER(0x41d3ba4ull);
L_41d3ba4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3bb4ull; f_42be9cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3bc8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3bc8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3be8ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3be8(c));
}
void f_41d3be8(Cpu *c) {
    FN_ENTER(0x41d3be8ull);
L_41d3be8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3bf8ull; f_42bf91c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3c0c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3c0c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3c2cull; f_42c0c6c(c);
    TAIL_CALL(f_41d3c2c(c));
}
void f_41d3c2c(Cpu *c) {
    FN_ENTER(0x41d3c2cull);
L_41d3c2c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3c3cull; f_42c205c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3c50; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3c50:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3c70ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3c70(c));
}
void f_41d3c70(Cpu *c) {
    FN_ENTER(0x41d3c70ull);
L_41d3c70:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3c80ull; f_42c041c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3c94; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3c94:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3cb4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3cb4(c));
}
void f_41d3cb4(Cpu *c) {
    FN_ENTER(0x41d3cb4ull);
L_41d3cb4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3cc4ull; f_42bdd3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3cd8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3cd8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3cf8ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3cf8(c));
}
void f_41d3cf8(Cpu *c) {
    FN_ENTER(0x41d3cf8ull);
L_41d3cf8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3d08ull; f_42c38bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3d1c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3d1c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3d3cull; f_42c0c6c(c);
    TAIL_CALL(f_41d3d3c(c));
}
void f_41d3d3c(Cpu *c) {
    FN_ENTER(0x41d3d3cull);
L_41d3d3c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3d4cull; f_42c568c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3d60; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3d60:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3d80ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3d80(c));
}
void f_41d3d80(Cpu *c) {
    FN_ENTER(0x41d3d80ull);
L_41d3d80:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3d90ull; f_42c60cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3da4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3da4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3dc4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3dc4(c));
}
void f_41d3dc4(Cpu *c) {
    FN_ENTER(0x41d3dc4ull);
L_41d3dc4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3dd4ull; f_42c7fac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3de8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3de8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3e08ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3e08(c));
}
void f_41d3e08(Cpu *c) {
    FN_ENTER(0x41d3e08ull);
L_41d3e08:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3e18ull; f_42bf5ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3e2c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3e2c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3e4cull; f_42c0c6c(c);
    TAIL_CALL(f_41d3e4c(c));
}
void f_41d3e4c(Cpu *c) {
    FN_ENTER(0x41d3e4cull);
L_41d3e4c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3e5cull; f_42bd6bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3e70; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3e70:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3e90ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3e90(c));
}
void f_41d3e90(Cpu *c) {
    FN_ENTER(0x41d3e90ull);
L_41d3e90:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3ea0ull; f_42bc8bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3eb4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3eb4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3ed4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3ed4(c));
}
void f_41d3ed4(Cpu *c) {
    FN_ENTER(0x41d3ed4ull);
L_41d3ed4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3ee4ull; f_42bfd4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3ef8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3ef8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3f18ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3f18(c));
}
void f_41d3f18(Cpu *c) {
    FN_ENTER(0x41d3f18ull);
L_41d3f18:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3f28ull; f_42c195c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3f3c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3f3c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3f5cull; f_42c0c6c(c);
    TAIL_CALL(f_41d3f5c(c));
}
void f_41d3f5c(Cpu *c) {
    FN_ENTER(0x41d3f5cull);
L_41d3f5c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3f6cull; f_42c31cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3f80; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3f80:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3fa0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3fa0(c));
}
void f_41d3fa0(Cpu *c) {
    FN_ENTER(0x41d3fa0ull);
L_41d3fa0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3fb0ull; f_42ca66c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d3fc4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d3fc4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d3fe4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d3fe4(c));
}
void f_41d3fe4(Cpu *c) {
    FN_ENTER(0x41d3fe4ull);
L_41d3fe4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d3ff4ull; f_42c20bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4008; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4008:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4028ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4028(c));
}
void f_41d4028(Cpu *c) {
    FN_ENTER(0x41d4028ull);
L_41d4028:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4038ull; f_42bdd4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d404c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d404c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d406cull; f_42c0c6c(c);
    TAIL_CALL(f_41d406c(c));
}
void f_41d406c(Cpu *c) {
    FN_ENTER(0x41d406cull);
L_41d406c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d407cull; f_42bc8dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4090; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4090:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d40b0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d40b0(c));
}
void f_41d40b0(Cpu *c) {
    FN_ENTER(0x41d40b0ull);
L_41d40b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d40d8ull; f_42bc52c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d40f0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d40f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4110ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4110(c));
}
void f_41d4110(Cpu *c) {
    FN_ENTER(0x41d4110ull);
L_41d4110:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4138ull; f_42c38fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4150; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4150:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4170ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4170(c));
}
void f_41d4170(Cpu *c) {
    FN_ENTER(0x41d4170ull);
L_41d4170:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4198ull; f_42c0a6c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d41b0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d41b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d41d0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d41d0(c));
}
void f_41d41d0(Cpu *c) {
    FN_ENTER(0x41d41d0ull);
L_41d41d0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d41f8ull; f_42c085c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4210; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4210:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4230ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4230(c));
}
void f_41d4230(Cpu *c) {
    FN_ENTER(0x41d4230ull);
L_41d4230:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4258ull; f_42bdf7c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4270; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4270:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4290ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4290(c));
}
void f_41d4290(Cpu *c) {
    FN_ENTER(0x41d4290ull);
L_41d4290:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d42b8ull; f_42c6d0c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d42d0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d42d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d42f0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d42f0(c));
}
void f_41d42f0(Cpu *c) {
    FN_ENTER(0x41d42f0ull);
L_41d42f0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4318ull; f_42cd2ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4330; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4330:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4350ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4350(c));
}
void f_41d4350(Cpu *c) {
    FN_ENTER(0x41d4350ull);
L_41d4350:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4378ull; f_42c66cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4390; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4390:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d43b0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d43b0(c));
}
void f_41d43b0(Cpu *c) {
    FN_ENTER(0x41d43b0ull);
L_41d43b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d43d8ull; f_42c659c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d43f0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d43f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4410ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4410(c));
}
void f_41d4410(Cpu *c) {
    FN_ENTER(0x41d4410ull);
L_41d4410:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4438ull; f_42bfb5c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4450; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4450:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4470ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4470(c));
}
void f_41d4470(Cpu *c) {
    FN_ENTER(0x41d4470ull);
L_41d4470:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4498ull; f_42bc6ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d44b0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d44b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d44d0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d44d0(c));
}
void f_41d44d0(Cpu *c) {
    FN_ENTER(0x41d44d0ull);
L_41d44d0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d44f8ull; f_42be3dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4510; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4510:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4530ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4530(c));
}
void f_41d4530(Cpu *c) {
    FN_ENTER(0x41d4530ull);
L_41d4530:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4558ull; f_42bcbfc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4570; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4570:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4590ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4590(c));
}
void f_41d4590(Cpu *c) {
    FN_ENTER(0x41d4590ull);
L_41d4590:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d45b8ull; f_42be35c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d45d0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d45d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d45f0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d45f0(c));
}
void f_41d45f0(Cpu *c) {
    FN_ENTER(0x41d45f0ull);
L_41d45f0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4618ull; f_42ca4fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4630; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4630:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4650ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4650(c));
}
void f_41d4650(Cpu *c) {
    FN_ENTER(0x41d4650ull);
L_41d4650:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41d4678ull; f_42c2aec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4690; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4690:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d46b0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d46b0(c));
}
void f_41d46b0(Cpu *c) {
    FN_ENTER(0x41d46b0ull);
L_41d46b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d46c0ull; f_42beacc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d46d4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d46d4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d46f4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d46f4(c));
}
void f_41d46f4(Cpu *c) {
    FN_ENTER(0x41d46f4ull);
L_41d46f4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4704ull; f_42cabbc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4718; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4718:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4738ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4738(c));
}
void f_41d4738(Cpu *c) {
    FN_ENTER(0x41d4738ull);
L_41d4738:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4748ull; f_42c1b0c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d475c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d475c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d477cull; f_42c0c6c(c);
    TAIL_CALL(f_41d477c(c));
}
void f_41d477c(Cpu *c) {
    FN_ENTER(0x41d477cull);
L_41d477c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d478cull; f_42c83ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d47a0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d47a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d47c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d47c0(c));
}
void f_41d47c0(Cpu *c) {
    FN_ENTER(0x41d47c0ull);
L_41d47c0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d47d0ull; f_42beebc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d47e4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d47e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4804ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4804(c));
}
void f_41d4804(Cpu *c) {
    FN_ENTER(0x41d4804ull);
L_41d4804:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4814ull; f_42c126c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4828; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4828:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4848ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4848(c));
}
void f_41d4848(Cpu *c) {
    FN_ENTER(0x41d4848ull);
L_41d4848:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4858ull; f_42c77cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d486c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d486c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d488cull; f_42c0c6c(c);
    TAIL_CALL(f_41d488c(c));
}
void f_41d488c(Cpu *c) {
    FN_ENTER(0x41d488cull);
L_41d488c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d489cull; f_42ca29c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d48b0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d48b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d48d0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d48d0(c));
}
void f_41d48d0(Cpu *c) {
    FN_ENTER(0x41d48d0ull);
L_41d48d0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d48e0ull; f_42cd63c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d48f4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d48f4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4914ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4914(c));
}
void f_41d4914(Cpu *c) {
    FN_ENTER(0x41d4914ull);
L_41d4914:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4924ull; f_42c0dcc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4938; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4938:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4958ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4958(c));
}
void f_41d4958(Cpu *c) {
    FN_ENTER(0x41d4958ull);
L_41d4958:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4968ull; f_42bf4ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d497c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d497c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d499cull; f_42c0c6c(c);
    TAIL_CALL(f_41d499c(c));
}
void f_41d499c(Cpu *c) {
    FN_ENTER(0x41d499cull);
L_41d499c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d49acull; f_42c2bfc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d49c0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d49c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d49e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d49e0(c));
}
void f_41d49e0(Cpu *c) {
    FN_ENTER(0x41d49e0ull);
L_41d49e0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d49f0ull; f_42c6dac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4a04; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4a04:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4a24ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4a24(c));
}
void f_41d4a24(Cpu *c) {
    FN_ENTER(0x41d4a24ull);
L_41d4a24:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4a34ull; f_42c54cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4a48; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4a48:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4a68ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4a68(c));
}
void f_41d4a68(Cpu *c) {
    FN_ENTER(0x41d4a68ull);
L_41d4a68:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4a78ull; f_42c5bac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4a8c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4a8c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4aacull; f_42c0c6c(c);
    TAIL_CALL(f_41d4aac(c));
}
void f_41d4aac(Cpu *c) {
    FN_ENTER(0x41d4aacull);
L_41d4aac:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4abcull; f_42cd51c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4ad0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4ad0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4af0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4af0(c));
}
void f_41d4af0(Cpu *c) {
    FN_ENTER(0x41d4af0ull);
L_41d4af0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4b00ull; f_42bfecc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4b14; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4b14:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4b34ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4b34(c));
}
void f_41d4b34(Cpu *c) {
    FN_ENTER(0x41d4b34ull);
L_41d4b34:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4b44ull; f_42cdcec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4b58; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4b58:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4b78ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4b78(c));
}
void f_41d4b78(Cpu *c) {
    FN_ENTER(0x41d4b78ull);
L_41d4b78:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4b88ull; f_42c6b3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4b9c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4b9c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4bbcull; f_42c0c6c(c);
    TAIL_CALL(f_41d4bbc(c));
}
void f_41d4bbc(Cpu *c) {
    FN_ENTER(0x41d4bbcull);
L_41d4bbc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x41d4be0ull; f_42c467c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4bf8; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4bf8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4c18ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4c18(c));
}
void f_41d4c18(Cpu *c) {
    FN_ENTER(0x41d4c18ull);
L_41d4c18:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d4c34ull; f_42cdbcc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4c4c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4c4c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4c6cull; f_42c0c6c(c);
    TAIL_CALL(f_41d4c6c(c));
}
void f_41d4c6c(Cpu *c) {
    FN_ENTER(0x41d4c6cull);
L_41d4c6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41d4c78ull; f_42bdbcc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d4c84(Cpu *c) {
    FN_ENTER(0x41d4c84ull);
L_41d4c84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41d4c90ull; f_42c9d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d4c9c(Cpu *c) {
    FN_ENTER(0x41d4c9cull);
L_41d4c9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41d4ca8ull; f_42cab9c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d4cbc(Cpu *c) {
    FN_ENTER(0x41d4cbcull);
L_41d4cbc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld64_u(c, 0x22u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x41d4ce4ull; f_42ce4dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4cfc; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4cfc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4d1cull; f_42c0c6c(c);
    TAIL_CALL(f_41d4d1c(c));
}
void f_41d4d1c(Cpu *c) {
    FN_ENTER(0x41d4d1cull);
L_41d4d1c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1u);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x41d4d34ull; f_42c738c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4d4c; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4d4c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4d6cull; f_42c0c6c(c);
    TAIL_CALL(f_41d4d6c(c));
}
void f_41d4d6c(Cpu *c) {
    FN_ENTER(0x41d4d6cull);
L_41d4d6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d4d7cull; f_42bd37c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d4d88(Cpu *c) {
    FN_ENTER(0x41d4d88ull);
L_41d4d88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d4d98ull; f_42cdccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d4da4(Cpu *c) {
    FN_ENTER(0x41d4da4ull);
L_41d4da4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x21u);
    c->x[30] = 0x41d4db4ull; f_42ccbcc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d4dc0(Cpu *c) {
    FN_ENTER(0x41d4dc0ull);
L_41d4dc0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d4dd4ull; f_42bbebc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4de8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4de8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4e08ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4e08(c));
}
void f_41d4e08(Cpu *c) {
    FN_ENTER(0x41d4e08ull);
L_41d4e08:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x41d4e1cull; f_42c74dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4e30; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4e30:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4e50ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4e50(c));
}
void f_41d4e50(Cpu *c) {
    FN_ENTER(0x41d4e50ull);
L_41d4e50:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x41d4e68ull; f_42c8f6c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4e80; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4e80:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4ea0ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4ea0(c));
}
void f_41d4ea0(Cpu *c) {
    FN_ENTER(0x41d4ea0ull);
L_41d4ea0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x49u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint64_t)(c->x[3] & 0xffffffffull);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x41d4ec8ull; f_42c455c(c);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41d4ed8(Cpu *c) {
    FN_ENTER(0x41d4ed8ull);
L_41d4ed8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4ee8ull; f_42c875c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4efc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4efc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4f1cull; f_42c0c6c(c);
    TAIL_CALL(f_41d4f1c(c));
}
void f_41d4f1c(Cpu *c) {
    FN_ENTER(0x41d4f1cull);
L_41d4f1c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41d4f38ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41d4f60; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d4f48ull; f_42c9dfc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4f78; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41d4f60:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d4f78ull; f_42c293c(c);
L_41d4f78:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4f98ull; f_42c0c6c(c);
    TAIL_CALL(f_41d4f98(c));
}
void f_41d4f98(Cpu *c) {
    FN_ENTER(0x41d4f98ull);
L_41d4f98:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d4fa8ull; f_42c408c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d4fbc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d4fbc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d4fdcull; f_42c0c6c(c);
    TAIL_CALL(f_41d4fdc(c));
}
void f_41d4fdc(Cpu *c) {
    FN_ENTER(0x41d4fdcull);
L_41d4fdc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41d4ff8ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41d5020; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d5008ull; f_42ce3cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d5038; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41d5020:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d5038ull; f_42c293c(c);
L_41d5038:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d5058ull; f_42c0c6c(c);
    TAIL_CALL(f_41d5058(c));
}
void f_41d5058(Cpu *c) {
    FN_ENTER(0x41d5058ull);
L_41d5058:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x41d507cull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41d50cc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d5088ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41d50cc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5094ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41d50cc; }
    if (c->x[19] == 0) { goto L_41d50cc; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x41d50b0ull; f_42bcacc(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_41d50cc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d50e4ull; f_42c293c(c);
    TAIL_CALL(f_41d50e4(c));
}
void f_41d50e4(Cpu *c) {
    FN_ENTER(0x41d50e4ull);
L_41d50e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41d5104ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41d5158; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41d5110ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41d5158; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x41d511cull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41d5158; }
    if (((c->x[20] >> 31) & 1) != 0) { goto L_41d5158; }
    g_ld32_u(c, 0xe68u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_LE(c)) { goto L_41d5158; }
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41d5140ull; f_42c2a5c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d5170; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41d5158:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d5170ull; f_42c293c(c);
L_41d5170:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d5190ull; f_42c0c6c(c);
    TAIL_CALL(f_41d5190(c));
}
void f_41d5190(Cpu *c) {
    FN_ENTER(0x41d5190ull);
L_41d5190:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41d51a4ull; f_42cbcac(c);
    g_ld64_r(c, 8, 0x46be440u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x3e68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41d51c8(Cpu *c) {
    FN_ENTER(0x41d51c8ull);
L_41d51c8:;
    TAIL_CALL(f_42c675c(c));
}
void f_41d51cc(Cpu *c) {
    FN_ENTER(0x41d51ccull);
L_41d51cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41d51e0ull; f_42c675c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41d51f0(Cpu *c) {
    FN_ENTER(0x41d51f0ull);
L_41d51f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46a3cd8ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41d5218ull; f_42c54ec(c);
    g_st32_u(c, 0x3e93u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d5230(Cpu *c) {
    FN_ENTER(0x41d5230ull);
L_41d5230:;
    g_ld32_u(c, 0x3c00u);
    return;
}
void f_41d5238(Cpu *c) {
    FN_ENTER(0x41d5238ull);
L_41d5238:;
    v_stp_p(c, 0x3a3fd8du);
    v_stp_p(c, 0x137d4bu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    c->x[0] = 0x46a3cd8ull;
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d526cull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x4320000000000000ull);
    c->x[9] = (uint64_t)(0x43a0000000000000ull);
    g_stp64_d(c, 0x14d28u);
    g_ld32_u(c, 0x3ea8u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_41d5444; }
    c->x[9] = 0x45b81d8ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41d5298u: goto L_41d5298; case 0x41d5310u: goto L_41d5310; case 0x41d5380u: goto L_41d5380; case 0x41d5420u: goto L_41d5420; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41d5298:;
    g_ld64_u(c, 0x696u);
    goto L_41d52a4;
L_41d52a0:;
    g_ld64_u(c, 0x6d6u);
L_41d52a4:;
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_41d5420; }
    g_addi64(c, 0x86d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d52b8ull; f_42c560c(c);
    c->x[30] = 0x41d52bcull; f_42c38ac(c);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3884bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c69u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x41d52d4ull; f_42c6b6c(c);
    fp_op_p(c, 0x144u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x960u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xa65u);
    v_ld_u(c, 0x4a66u);
    fp_op_p(c, 0x82u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x18a5u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0xa2u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41d52a0; }
    fp_op_p(c, 0xd22u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x501u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xa64u);
    v_st_u(c, 0x2a61u);
    v_st_u(c, 0x4a60u);
    v_st_u(c, 0x6a62u);
    __asm__ volatile("" ::: "memory"); goto L_41d52a0;
L_41d5310:;
    g_ld64_u(c, 0x696u);
    goto L_41d531c;
L_41d5318:;
    g_ld64_u(c, 0x6d6u);
L_41d531c:;
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_41d5420; }
    g_addi64(c, 0x86d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d5330ull; f_42c560c(c);
    c->x[30] = 0x41d5334ull; f_42c38ac(c);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3884bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c68u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x41d534cull; f_42c6b6c(c);
    fp_op_p(c, 0x144u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x960u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xa62u);
    fp_cmp_p(c, 0x44u);
    if (COND_LT(c)) { goto L_41d5368; }
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
    v_stp_p(c, 0x14c24u);
L_41d5368:;
    v_ld_u(c, 0x4a61u);
    fp_cmp_p(c, 0x20u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41d5318; }
    fp_op_p(c, 0xd01u | ((uint32_t)FOP_MUL << 15));
    v_stp_p(c, 0x114c20u);
    __asm__ volatile("" ::: "memory"); goto L_41d5318;
L_41d5380:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_41d5420; }
    fp_imm_s(c, 13, 0u);
    v_bin_p(c, 0x3b5acu | ((uint32_t)VOP_ORR << 18));
L_41d5394:;
    g_addi64(c, 0x86d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d53a0ull; f_42c560c(c);
    c->x[30] = 0x41d53a4ull; f_42c38ac(c);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3884au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c6bu | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x41d53bcull; f_42c6b6c(c);
    fp_op_p(c, 0x104u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xa60u);
    fp_op_p(c, 0x525u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x942u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xd63u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1001u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x4a60u);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xa61u);
    v_st_u(c, 0x4a60u);
    fp_op_p(c, 0x11adu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xd8cu | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d5394; }
    fp_cmp_p(c, 0x401u);
    if (COND_LE(c)) { goto L_41d5410; }
    fp_op_p(c, 0x5a1u | ((uint32_t)FOP_DIV << 15));
    v_st_u(c, 0x2a61u);
L_41d5410:;
    fp_cmp_p(c, 0x400u);
    if (COND_LE(c)) { goto L_41d5420; }
    fp_op_p(c, 0x180u | ((uint32_t)FOP_DIV << 15));
    v_st_u(c, 0x6a60u);
L_41d5420:;
    v_ldp_p(c, 0x237d09u);
    c->x[0] = (uint64_t)(0x46a3000ull);
    v_ldp_p(c, 0x137d4bu);
    g_addi64(c, 0xcd8000u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    v_ldp_p(c, 0x62fd8du);
    TAIL_CALL(f_42bd2ec(c));
L_41d5444:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d5458ull; f_42bd54c(c);
    TAIL_CALL(f_41d5458(c));
}
void f_41d5458(Cpu *c) {
    FN_ENTER(0x41d5458ull);
L_41d5458:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 9, 0x46be6b0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8268u);
    g_st64_u(c, 0xa68u);
    c->x[0] = 0x46a3e10ull;
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x14d09u);
    c->x[8] = (uint32_t)(0x43200000u);
    g_stp32_d(c, 0xd4d1fu);
    c->x[8] = (uint32_t)(0x43a00000u);
    g_stp32_d(c, 0x114d1fu);
    g_addi64(c, 0x28268u);
    g_stp64_d(c, 0xb4d08u);
    c->x[8] = (uint64_t)(0x473a000ull);
    g_ld8_u(c, 0x1b8108u);
    g_st8_u(c, 0xe268u);
    c->x[30] = 0x41d54b4ull; f_42c54ec(c);
    c->x[21] = 0x473a6f0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d54e8; }
    c->x[20] = 0x473a6f0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41d54d4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41d54e8; }
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x35108u);
    c->x[30] = 0x41d54e8ull; f_42c01cc(c);
L_41d54e8:;
    g_ldst_s(c, 0x8de68u);
    c->x[0] = (uint64_t)(0x46a3000ull);
    g_ldst_s(c, 0x8dea9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x515u);
    g_st64_u(c, 0x533u);
    g_st64_u(c, 0x2a8u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0xe10000u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d5518(Cpu *c) {
    FN_ENTER(0x41d5518ull);
L_41d5518:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be6b0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a3e10ull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x41d5548ull; f_42c54ec(c);
    c->x[21] = 0x473a6f0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d557c; }
    c->x[20] = 0x473a6f0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41d5568u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41d557c; }
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x35108u);
    c->x[30] = 0x41d557cull; f_42c01cc(c);
L_41d557c:;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_addi64(c, 0x8276u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d55ac; }
    c->x[20] = 0x473a6f0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41d5598u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41d55ac; }
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x35108u);
    c->x[30] = 0x41d55acull; f_42c01cc(c);
L_41d55ac:;
    g_addi64(c, 0x82a8u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_41d55d4; }
    g_ldp64_d(c, 0x34d28u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x556u);
    g_st64_u(c, 0x66au);
L_41d55d4:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0x46a3000ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0xe10000u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d55ec(Cpu *c) {
    FN_ENTER(0x41d55ecull);
L_41d55ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41d5600ull; f_42c675c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41d5610(Cpu *c) {
    FN_ENTER(0x41d5610ull);
L_41d5610:;
    v_stp_p(c, 0x3c3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x46a3e10ull;
    g_addi64(c, 0x20114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d563cull; f_42c54ec(c);
    v_ldp_p(c, 0x314d28u);
    g_mov64(c, 0x280u);
    v_ldp_p(c, 0x414d6au);
    c->x[30] = 0x41d564cull; f_42bd2ec(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x137d09u);
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    v_ldp_p(c, 0x42fd4bu);
    return;
}
void f_41d5670(Cpu *c) {
    FN_ENTER(0x41d5670ull);
L_41d5670:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46a3e10ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x41d5698ull; f_42c54ec(c);
    g_addi64(c, 0x20275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d56a4ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d56acull; f_42c54ec(c);
    g_ld64_u(c, 0x1ac8u);
    g_addi64(c, 0x282c9u);
    goto L_41d56bc;
L_41d56b8:;
    g_ld64_u(c, 0x508u);
L_41d56bc:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41d56ec; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d56b8; }
    g_addi64(c, 0x20260u);
    g_addi64(c, 0x8514u);
    c->x[30] = 0x41d56dcull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41d56f4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d56e8ull; f_42bc24c(c);
    goto L_41d56f4;
L_41d56ec:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d56f4ull; f_42bd2ec(c);
L_41d56f4:;
    g_addi64(c, 0x20260u);
    c->x[30] = 0x41d56fcull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d5710(Cpu *c) {
    FN_ENTER(0x41d5710ull);
L_41d5710:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a3e10ull;
    g_addi64(c, 0x20113u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41d573cull; f_42c54ec(c);
    g_ld64_u(c, 0x1aa8u);
    g_addi64(c, 0x282a9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41d5764; }
L_41d574c:;
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_EQ(c)) { goto L_41d576c; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d574c; }
L_41d5764:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_41d5770;
L_41d576c:;
    g_addi64(c, 0x8514u);
L_41d5770:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41d5778ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41d578c(Cpu *c) {
    FN_ENTER(0x41d578cull);
L_41d578c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46a3e10ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41d57b0ull; f_42c54ec(c);
    g_addi64(c, 0x20275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d57bcull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d57c4ull; f_42c54ec(c);
    g_ld64_u(c, 0x1296u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d57d0ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_41d5808; }
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x8288u);
    g_addi64(c, 0x28129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41d5804; }
    g_ldp64_d(c, 0x35149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x689u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x68bu);
L_41d5804:;
    g_stp64_d(c, 0x753ffu);
L_41d5808:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d5810ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d5824(Cpu *c) {
    FN_ENTER(0x41d5824ull);
L_41d5824:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a3e10ull;
    g_addi64(c, 0x20113u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41d5850ull; f_42c54ec(c);
    g_ld64_u(c, 0x1aa9u);
    g_addi64(c, 0x282a8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_41d5878; }
L_41d5860:;
    g_ld64_u(c, 0x92au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_EQ(c)) { goto L_41d5880; }
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d5860; }
L_41d5878:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_41d5884;
L_41d5880:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_41d5884:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41d588cull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41d58a0(Cpu *c) {
    FN_ENTER(0x41d58a0ull);
L_41d58a0:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_41d58a8(Cpu *c) {
    FN_ENTER(0x41d58a8ull);
L_41d58a8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[23] = 0x46a3e10ull;
    g_addi64(c, 0x202f5u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x41d58dcull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d58e4ull; f_42c54ec(c);
    g_ld64_u(c, 0x1ac8u);
    g_addi64(c, 0x282c9u);
    goto L_41d58f4;
L_41d58f0:;
    g_ld64_u(c, 0x508u);
L_41d58f4:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41d593c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d58f0; }
    g_addi64(c, 0x202f4u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x8515u);
    c->x[30] = 0x41d5918ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_41d5944; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5924ull; f_42c54ec(c);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x1aa8u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x16a8u);
    g_mov64(c, 0x280u);
    goto L_41d5940;
L_41d593c:;
    g_mov64(c, 0x2a0u);
L_41d5940:;
    c->x[30] = 0x41d5944ull; f_42bd2ec(c);
L_41d5944:;
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x202e0u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d595c(Cpu *c) {
    FN_ENTER(0x41d595cull);
L_41d595c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a3e10ull;
    g_addi64(c, 0x20115u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d5988ull; f_42c54ec(c);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x1a88u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1688u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d59ac(Cpu *c) {
    FN_ENTER(0x41d59acull);
L_41d59ac:;
    v_stp_p(c, 0x3b3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x46a3e10ull;
    g_addi64(c, 0x202d4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41d59e0ull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d59e8ull; f_42c54ec(c);
    g_ld64_u(c, 0x1aa8u);
    g_addi64(c, 0x282a9u);
    goto L_41d59f8;
L_41d59f4:;
    g_ld64_u(c, 0x508u);
L_41d59f8:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41d5a3c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d59f4; }
    g_addi64(c, 0x202d3u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x8514u);
    c->x[30] = 0x41d5a1cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41d5a44; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41d5a28ull; f_42c54ec(c);
    v_ldp_p(c, 0x515128u);
    g_mov64(c, 0x260u);
    v_ldp_p(c, 0x61516au);
    c->x[30] = 0x41d5a38ull; f_42bd2ec(c);
    goto L_41d5a54;
L_41d5a3c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5a44ull; f_42bd2ec(c);
L_41d5a44:;
    fp_imm_s(c, 8, 0x3f800000u);
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a10au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a10bu | ((uint32_t)VOP_ORR << 18));
L_41d5a54:;
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x41d5a5cull; f_42bd2ec(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x137d09u);
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    v_ldp_p(c, 0x52fd4bu);
    return;
}
void f_41d5a84(Cpu *c) {
    FN_ENTER(0x41d5a84ull);
L_41d5a84:;
    v_stp_p(c, 0x3c3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x46a3e10ull;
    g_addi64(c, 0x20114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5ab0ull; f_42c54ec(c);
    v_ldp_p(c, 0x514d28u);
    g_mov64(c, 0x280u);
    v_ldp_p(c, 0x614d6au);
    c->x[30] = 0x41d5ac0ull; f_42bd2ec(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x137d09u);
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    v_ldp_p(c, 0x42fd4bu);
    return;
}
void f_41d5ae4(Cpu *c) {
    FN_ENTER(0x41d5ae4ull);
L_41d5ae4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a3e10ull;
    g_addi64(c, 0x20115u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d5b10ull; f_42c54ec(c);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xe88u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d5b34(Cpu *c) {
    FN_ENTER(0x41d5b34ull);
L_41d5b34:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a75u);
    g_addi64(c, 0x28274u);
    goto L_41d5b6c;
L_41d5b60:;
    g_ld64_u(c, 0xaa0u);
    c->x[30] = 0x41d5b68ull; f_41d5b34(c);
    g_ld64_u(c, 0x6b5u);
L_41d5b6c:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d5b60; }
    c->x[22] = (uint64_t)(0x473a000ull);
    g_ld8_u(c, 0xe268u);
    g_ld8_u(c, 0x1b82c9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41d5bf4; }
    c->x[8] = 0x46a3e10ull;
    g_addi64(c, 0x20115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d5b9cull; f_42c54ec(c);
    g_ldp32_d(c, 0xd4f17u);
    g_mov64(c, 0x2a0u);
    g_ldp32_d(c, 0x114f59u);
    c->x[30] = 0x41d5bacull; f_42bd2ec(c);
    g_stp32_d(c, 0x17f17u);
    g_stp32_d(c, 0x57f59u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41d5bccu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d5bd4ull; f_42c54ec(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x1268u);
    g_ld64_u(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x41d5becull; f_42bd2ec(c);
    g_ld8_u(c, 0x1b82c8u);
    g_st8_u(c, 0xe268u);
L_41d5bf4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_41d5c10(Cpu *c) {
    FN_ENTER(0x41d5c10ull);
L_41d5c10:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = 0x46a3e10ull;
    c->x[30] = 0x41d5c2cull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x473a000ull);
    g_ld8_u(c, 0x1b8109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[20] = 0x473a6f0ull;
    g_st8_u(c, 0x1b8109u);
    c->x[8] = (uint64_t)(lda8(c, c->x[20]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d5c70; }
    c->x[19] = 0x473a6f0ull;
    g_mov64(c, 0x260u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41d5c5cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41d5c70; }
    g_addi64(c, 0x8268u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x34d08u);
    c->x[30] = 0x41d5c70ull; f_42c01cc(c);
L_41d5c70:;
    g_ld64_u(c, 0xa93u);
    g_addi64(c, 0x8294u);
    goto L_41d5c88;
L_41d5c7c:;
    g_addi64(c, 0x8660u);
    c->x[30] = 0x41d5c84ull; f_42cc56c(c);
    g_ld64_u(c, 0x673u);
L_41d5c88:;
    g_addsub_rs(c, 0x1d27fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d5c7c; }
    c->x[30] = 0x41d5c94ull; f_42cb31c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d5cb4; }
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0x46a3000ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0xe10000u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_41d5cb4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d5cd4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d5cd4(c));
}
void f_41d5cd4(Cpu *c) {
    FN_ENTER(0x41d5cd4ull);
L_41d5cd4:;
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st64_u(c, 0x101fu);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x2808u);
    g_ld64_u(c, 0x58129u);
    g_addi64(c, 0x800au);
    g_stp64_d(c, 0x503eau);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10149u);
    c->x[9] = (uint64_t)(0ull | 0x3f8000003f800000ull);
    g_ldst_s(c, 0x2c0c09u);
    g_st32_u(c, 0x3408u);
    return;
}
void f_41d5d08(Cpu *c) {
    FN_ENTER(0x41d5d08ull);
L_41d5d08:;
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[9] = (uint64_t)(0ull | 0x3f8000003f800000ull);
    g_st64_u(c, 0x101fu);
    g_st32_u(c, 0x2808u);
    g_ldst_s(c, 0x2c0c09u);
    g_ld64_r(c, 9, 0x46beb00u);
    g_addi64(c, 0x800au);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x503eau);
    g_st32_u(c, 0x3408u);
    g_stp64_d(c, 0x10149u);
    TAIL_CALL(f_42c7adc(c));
}
void f_41d5d3c(Cpu *c) {
    FN_ENTER(0x41d5d3cull);
L_41d5d3c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x46a3e10ull;
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x41d5d6cull; f_42c54ec(c);
    g_addi64(c, 0x20274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5d78ull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5d80ull; f_42c54ec(c);
    g_ld64_u(c, 0x12d8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5d8cull; f_42bd2ec(c);
    if (c->x[24] != 0) { goto L_41d5dc4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5d98ull; f_42c54ec(c);
    g_ld64_u(c, 0x1aa9u);
    g_addi64(c, 0x282a8u);
    goto L_41d5da8;
L_41d5da4:;
    g_ld64_u(c, 0x529u);
L_41d5da8:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_41d5dcc; }
    g_ld64_u(c, 0x92au);
    g_addsub_rs(c, 0x1dd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41d5da4; }
    g_addi64(c, 0x20260u);
    c->x[30] = 0x41d5dc4ull; f_42bd2ec(c);
L_41d5dc4:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_41d5df8;
L_41d5dcc:;
    g_addi64(c, 0x20260u);
    c->x[30] = 0x41d5dd4ull; f_42bd2ec(c);
    g_stp64_d(c, 0x75ab7u);
    g_ldst_s(c, 0x8dec8u);
    g_ldst_s(c, 0x28dea9u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x536u);
    g_st64_u(c, 0x2a8u);
    c->x[21] = (uint32_t)(0u | 0x1u);
L_41d5df8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5e00ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41d5e08ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_41d5e20(Cpu *c) {
    FN_ENTER(0x41d5e20ull);
L_41d5e20:;
    g_ld64_r(c, 8, 0x46beb00u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_42bc24c(c));
}
void f_41d5e34(Cpu *c) {
    FN_ENTER(0x41d5e34ull);
L_41d5e34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46beb00u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x41d5e58ull; f_42bc24c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41d5e68(Cpu *c) {
    FN_ENTER(0x41d5e68ull);
L_41d5e68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46a3e10ull;
    g_addi64(c, 0x20114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d5e8cull; f_42c54ec(c);
    g_ld64_u(c, 0x1268u);
    g_addsub_is(c, 0xd1fu);
    g_mov64(c, 0x280u);
    g_csel(c, 0x207ff3u);
    c->x[30] = 0x41d5ea0ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41d5eb0(Cpu *c) {
    FN_ENTER(0x41d5eb0ull);
L_41d5eb0:;
    g_ld64_u(c, 0x1000u);
    return;
}
void f_41d5eb8(Cpu *c) {
    FN_ENTER(0x41d5eb8ull);
L_41d5eb8:;
    g_ld64_r(c, 8, 0x46be3a8u);
    c->x[9] = (uint32_t)(0x4c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4b40u);
    g_st64_u(c, 0x109u);
    return;
}
void f_41d5ed0(Cpu *c) {
    FN_ENTER(0x41d5ed0ull);
L_41d5ed0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41d5ee4ull; f_42cbcac(c);
    g_ld64_r(c, 8, 0x46bf128u);
    g_st64_u(c, 0x267fu);
    g_ldst_s(c, 0x410e7fu);
    g_ldst_s(c, 0x390e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41d5f0c(Cpu *c) {
    FN_ENTER(0x41d5f0cull);
L_41d5f0c:;
    TAIL_CALL(f_42c675c(c));
}
void f_41d5f10(Cpu *c) {
    FN_ENTER(0x41d5f10ull);
L_41d5f10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41d5f24ull; f_42c675c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41d5f34(Cpu *c) {
    FN_ENTER(0x41d5f34ull);
L_41d5f34:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a3e78ull;
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41d5f60ull; f_42c54ec(c);
    g_addi64(c, 0x50260u);
    g_addi64(c, 0x70261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_st8_u(c, 0xe67fu);
    c->x[30] = 0x41d5f78ull; f_42c1fbc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41d5fc8; }
    g_ld32_u(c, 0x6269u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x3c0e7fu);
    g_addsub_is(c, 0x93fu);
    g_ldst_s(c, 0x390668u);
    g_csel(c, 0x207fe8u);
    c->x[10] = (uint64_t)(0x4320000000000000ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xee68u);
    c->x[8] = (uint64_t)(0x43a0000000000000ull);
    g_stp64_d(c, 0x17d0au);
    c->x[30] = 0x41d5fb4ull; f_42bd1ec(c);
    g_ld32_u(c, 0x6668u);
    g_ld64_u(c, 0x3669u);
    g_stp32_d(c, 0x234d28u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x4e68u);
L_41d5fc8:;
    c->x[0] = 0x46a3e78ull;
    c->x[30] = 0x41d5fd4ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41d5fec(Cpu *c) {
    FN_ENTER(0x41d5fecull);
L_41d5fec:;
    g_st8_u(c, 0xe41fu);
    return;
}
void f_41d5ff4(Cpu *c) {
    FN_ENTER(0x41d5ff4ull);
L_41d5ff4:;
    g_ld8_u(c, 0xe400u);
    return;
}
void f_41d5ffc(Cpu *c) {
    FN_ENTER(0x41d5ffcull);
L_41d5ffc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46a3e78ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x41d6024ull; f_42c54ec(c);
    g_ld64_u(c, 0x3668u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x3268u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x2e68u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x2a68u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d6058(Cpu *c) {
    FN_ENTER(0x41d6058ull);
L_41d6058:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a3e78ull;
    c->x[30] = 0x41d6074ull; f_42c54ec(c);
    g_ld8_u(c, 0xe668u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d6084; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xea68u);
L_41d6084:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a3e78ull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d6098(Cpu *c) {
    FN_ENTER(0x41d6098ull);
L_41d6098:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a3e78ull;
    c->x[30] = 0x41d60b8ull; f_42c54ec(c);
    g_ld8_u(c, 0xe668u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d60e4; }
    g_ld32_u(c, 0x4268u);
    c->x[9] = (uint64_t)(0x4320000000000000ull);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e68u);
    c->x[8] = (uint64_t)(0x43a0000000000000ull);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xea7fu);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x41d60e4ull; f_42bd1ec(c);
L_41d60e4:;
    c->x[0] = 0x46a3e78ull;
    c->x[30] = 0x41d60f0ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41d6100(Cpu *c) {
    FN_ENTER(0x41d6100ull);
L_41d6100:;
    g_ld8_u(c, 0xe800u);
    return;
}
void f_41d6108(Cpu *c) {
    FN_ENTER(0x41d6108ull);
L_41d6108:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a3e78ull;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41d612cull; f_42c54ec(c);
    g_ld8_u(c, 0xe668u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d615c; }
    g_ld8_u(c, 0xea68u);
    g_stp32_d(c, 0x1f4e94u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d615c; }
    g_addi64(c, 0x70262u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x41d6150ull; f_42bc1ac(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41d615cull; f_42bd1ec(c);
L_41d615c:;
    c->x[0] = 0x46a3e78ull;
    c->x[30] = 0x41d6168ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41d6178(Cpu *c) {
    FN_ENTER(0x41d6178ull);
L_41d6178:;
    g_ld32_u(c, 0x3c00u);
    return;
}
void f_41d6180(Cpu *c) {
    FN_ENTER(0x41d6180ull);
L_41d6180:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a3e78ull;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41d61a0ull; f_42c54ec(c);
    g_ld8_u(c, 0xe668u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d61b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_st8_u(c, 0xee68u);
L_41d61b0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a3e78ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d61c4(Cpu *c) {
    FN_ENTER(0x41d61c4ull);
L_41d61c4:;
    g_ld8_u(c, 0xec00u);
    return;
}
void f_41d61cc(Cpu *c) {
    FN_ENTER(0x41d61ccull);
L_41d61cc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x46a3e78ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41d61f4ull; f_42c54ec(c);
    g_ld8_u(c, 0xe688u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d6200; }
    g_stp32_d(c, 0x235275u);
L_41d6200:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0x46a3000ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0xe78000u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d6218(Cpu *c) {
    FN_ENTER(0x41d6218ull);
L_41d6218:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x46a3e78ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41d6238ull; f_42c54ec(c);
    g_ld8_u(c, 0xe688u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d6244; }
    g_st32_u(c, 0x4693u);
L_41d6244:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a3e78ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d6258(Cpu *c) {
    FN_ENTER(0x41d6258ull);
L_41d6258:;
    g_ld32_u(c, 0x4400u);
    return;
}
void f_41d6260(Cpu *c) {
    FN_ENTER(0x41d6260ull);
L_41d6260:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x46a3e78ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41d6280ull; f_42c54ec(c);
    g_ld8_u(c, 0xe688u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d628c; }
    g_st32_u(c, 0x4a93u);
L_41d628c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a3e78ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d62a0(Cpu *c) {
    FN_ENTER(0x41d62a0ull);
L_41d62a0:;
    g_ld32_u(c, 0x4800u);
    return;
}
void f_41d62a8(Cpu *c) {
    FN_ENTER(0x41d62a8ull);
L_41d62a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x46a3e78ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41d62c8ull; f_42c54ec(c);
    g_ld8_u(c, 0xe688u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d62d4; }
    g_st32_u(c, 0x4e93u);
L_41d62d4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a3e78ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d62e8(Cpu *c) {
    FN_ENTER(0x41d62e8ull);
L_41d62e8:;
    g_ld32_u(c, 0x4c00u);
    return;
}
void f_41d62f0(Cpu *c) {
    FN_ENTER(0x41d62f0ull);
L_41d62f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a3e78ull;
    g_mov64(c, 0x34u);
    c->x[30] = 0x41d6310ull; f_42c54ec(c);
    g_ld8_u(c, 0xe668u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d6354; }
    g_ld16_u(c, 0x7668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_41d63f8; }
    g_addsub_is(c, 0x20091fu);
    if (COND_CS(c)) { goto L_41d6364; }
    g_ld32_u(c, 0x5e68u);
    g_ld32_u(c, 0x4269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_41d6398; }
    c->x[8] = (uint64_t)(0x4320000000000000ull);
    c->x[9] = (uint64_t)(0x43a0000000000000ull);
    g_stp32_d(c, 0x1f4fffu);
    g_st8_u(c, 0xea7fu);
    g_stp64_d(c, 0x15128u);
    goto L_41d6398;
L_41d6354:;
    c->x[8] = (uint64_t)(0x4320000000000000ull);
    c->x[9] = (uint64_t)(0x43a0000000000000ull);
    g_stp64_d(c, 0x15128u);
    goto L_41d63f8;
L_41d6364:;
    g_ld32_u(c, 0x4e69u);
    g_ldp32_d(c, 0x214d0au);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { goto L_41d6388; }
    g_ld64_u(c, 0x2669u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_41d6398; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
L_41d6388:;
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_41d6394; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_41d6394:;
    g_st32_u(c, 0x4268u);
L_41d6398:;
    g_ld32_u(c, 0x3e68u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_41d63b0; }
    g_ld64_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_41d63b0; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x4268u);
L_41d63b0:;
    g_ld8_u(c, 0xea68u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d63f8; }
    g_ld32_u(c, 0x4261u);
    if (((c->x[1] >> 31) & 1) != 0) { goto L_41d63dc; }
    g_ld32_u(c, 0x5e68u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_GE(c)) { goto L_41d63dc; }
    g_addi64(c, 0x70262u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d63d8ull; f_42bc1ac(c);
    goto L_41d63e8;
L_41d63dc:;
    c->x[8] = (uint64_t)(0x4320000000000000ull);
    c->x[9] = (uint64_t)(0x43a0000000000000ull);
    g_stp64_d(c, 0x15128u);
L_41d63e8:;
    g_ld32_u(c, 0x4268u);
    g_st32_u(c, 0x3e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4268u);
L_41d63f8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a3e78ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d640c(Cpu *c) {
    FN_ENTER(0x41d640cull);
L_41d640c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41d6420ull; f_42c440c(c);
    g_ld64_r(c, 8, 0x46be8a0u);
    c->x[20] = 0x46a3ee0ull;
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st8_u(c, 0x1027fu);
    c->x[30] = 0x41d6444ull; f_42c54ec(c);
    g_st32_u(c, 0x467fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d6458(Cpu *c) {
    FN_ENTER(0x41d6458ull);
L_41d6458:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41d6470ull; f_42c440c(c);
    g_ld64_r(c, 8, 0x46be8a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x10288u);
    g_ld32_u(c, 0x268u);
    g_st32_u(c, 0x4688u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41d649c(Cpu *c) {
    FN_ENTER(0x41d649cull);
L_41d649c:;
    TAIL_CALL(f_42bd29c(c));
}
void f_41d64a0(Cpu *c) {
    FN_ENTER(0x41d64a0ull);
L_41d64a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41d64b4ull; f_42bd29c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41d64c4(Cpu *c) {
    FN_ENTER(0x41d64c4ull);
L_41d64c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46a3ee0ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d64ecull; f_42c54ec(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x10288u);
    g_ld32_u(c, 0x268u);
    g_st32_u(c, 0x4688u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d6510(Cpu *c) {
    FN_ENTER(0x41d6510ull);
L_41d6510:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46a3ee0ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d6530ull; f_42c54ec(c);
    g_st8_u(c, 0x1027fu);
    g_st32_u(c, 0x467fu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d6548(Cpu *c) {
    FN_ENTER(0x41d6548ull);
L_41d6548:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46a3ee0ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d6568ull; f_42c54ec(c);
    g_ld8_u(c, 0x10273u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d6574ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41d6584(Cpu *c) {
    FN_ENTER(0x41d6584ull);
L_41d6584:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46a3ee0ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d65a4ull; f_42c54ec(c);
    g_ld32_u(c, 0x4673u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d65b0ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41d65c0(Cpu *c) {
    FN_ENTER(0x41d65c0ull);
L_41d65c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x46a3ee0ull;
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d65e0ull; f_42c54ec(c);
    g_ld8_u(c, 0x10288u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d65f4; }
    g_addi64(c, 0x44281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41d65f4ull; f_42c0aac(c);
L_41d65f4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a3ee0ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d6608(Cpu *c) {
    FN_ENTER(0x41d6608ull);
L_41d6608:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x46a3ee0ull;
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d6628ull; f_42c54ec(c);
    g_ld8_u(c, 0x10288u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d663c; }
    g_addi64(c, 0x44281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41d663cull; f_42c6aec(c);
L_41d663c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a3ee0ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41d6650(Cpu *c) {
    FN_ENTER(0x41d6650ull);
L_41d6650:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x46a3ee0ull;
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d6678ull; f_42c54ec(c);
    g_ld8_u(c, 0x10288u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d66a4; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x41d6690ull; f_42ce69c(c);
    g_addi64(c, 0x44280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d669cull; f_42c218c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d66bc; }
L_41d66a4:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0x46a3000ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0xee0000u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_41d66bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d66dcull; f_42c0c6c(c);
    TAIL_CALL(f_41d66dc(c));
}
void f_41d66dc(Cpu *c) {
    FN_ENTER(0x41d66dcull);
L_41d66dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41d66f0ull; f_42cbcac(c);
    g_ld64_r(c, 8, 0x46be610u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41d670c(Cpu *c) {
    FN_ENTER(0x41d670cull);
L_41d670c:;
    TAIL_CALL(f_42c675c(c));
}
void f_41d6710(Cpu *c) {
    FN_ENTER(0x41d6710ull);
L_41d6710:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41d6724ull; f_42c675c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41d6734(Cpu *c) {
    FN_ENTER(0x41d6734ull);
L_41d6734:;
    TAIL_CALL(f_42bd1ec(c));
}
void f_41d6738(Cpu *c) {
    FN_ENTER(0x41d6738ull);
L_41d6738:;
    return;
}
void f_41d673c(Cpu *c) {
    FN_ENTER(0x41d673cull);
L_41d673c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d674cull; f_42c7e4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d6760; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d6760:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d6780ull; f_42c0c6c(c);
    TAIL_CALL(f_41d6780(c));
}
void f_41d6780(Cpu *c) {
    FN_ENTER(0x41d6780ull);
L_41d6780:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d6790ull; f_42bfe4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d67a4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d67a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d67c4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d67c4(c));
}
void f_41d67c4(Cpu *c) {
    FN_ENTER(0x41d67c4ull);
L_41d67c4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x41d67e8ull; f_42c7f8c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d6800; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d6800:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d6820ull; f_42c0c6c(c);
    TAIL_CALL(f_41d6820(c));
}
void f_41d6820(Cpu *c) {
    FN_ENTER(0x41d6820ull);
L_41d6820:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d683cull; f_42c240c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d6854; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d6854:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d6874ull; f_42c0c6c(c);
    TAIL_CALL(f_41d6874(c));
}
void f_41d6874(Cpu *c) {
    FN_ENTER(0x41d6874ull);
L_41d6874:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d6884ull; f_42c638c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d6898; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d6898:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d68b8ull; f_42c0c6c(c);
    TAIL_CALL(f_41d68b8(c));
}
void f_41d68b8(Cpu *c) {
    FN_ENTER(0x41d68b8ull);
L_41d68b8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d68c8ull; f_42cc99c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d68dc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d68dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d68fcull; f_42c0c6c(c);
    TAIL_CALL(f_41d68fc(c));
}
void f_41d68fc(Cpu *c) {
    FN_ENTER(0x41d68fcull);
L_41d68fc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41d6928ull; f_42cdadc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d6940; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d6940:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d6960ull; f_42c0c6c(c);
    TAIL_CALL(f_41d6960(c));
}
void f_41d6960(Cpu *c) {
    FN_ENTER(0x41d6960ull);
L_41d6960:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41d6970ull; f_42be76c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d6984; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d6984:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d69a4ull; f_42c0c6c(c);
    TAIL_CALL(f_41d69a4(c));
}
void f_41d69a4(Cpu *c) {
    FN_ENTER(0x41d69a4ull);
L_41d69a4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d69b8ull; f_42c9aac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d69cc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d69cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d69ecull; f_42c0c6c(c);
    TAIL_CALL(f_41d69ec(c));
}
void f_41d69ec(Cpu *c) {
    FN_ENTER(0x41d69ecull);
L_41d69ec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41d6a00ull; f_42c987c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d6a14; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41d6a14:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d6a34ull; f_42c0c6c(c);
    TAIL_CALL(f_41d6a34(c));
}
void f_41d6a34(Cpu *c) {
    FN_ENTER(0x41d6a34ull);
L_41d6a34:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x473e740ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d6a90; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41d6a64u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41d6a90; }
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ebfu);
    g_ld64_u(c, 0x14800u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d6a88ull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d6a90ull; f_42c01cc(c);
L_41d6a90:;
    c->x[21] = 0x473a708ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d6af4; }
    c->x[0] = 0x46a3f58ull;
    c->x[30] = 0x41d6aacull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d6ae8; }
    g_ld64_r(c, 20, 0x46bdfc8u);
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d6accull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d6ae0ull; f_42c212c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[21], c->x[8]);
L_41d6ae8:;
    c->x[0] = 0x46a3f58ull;
    c->x[30] = 0x41d6af4ull; f_42bd2ec(c);
L_41d6af4:;
    c->x[22] = 0x473a70cull;
    c->x[8] = (uint64_t)(lda8(c, c->x[22]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d6be0; }
    c->x[0] = 0x46a3f58ull;
    c->x[30] = 0x41d6b10ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[22]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d6bd4; }
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41d6b20ull; f_42c0bcc(c);
    c->x[1] = 0x45b836bull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41d6b30ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41d6b38ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_41d6b50; }
    c->x[0] = 0x46a3f58ull;
    c->x[30] = 0x41d6b48ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_41d6c18;
L_41d6b50:;
    c->x[20] = (uint64_t)(0x46bd000ull);
    g_ld32_u(c, 0xbf7u);
    g_ld64_u(c, 0x7e694u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d6b68ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41d6b74ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d6b80ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41d6bb0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    g_st8_u(c, 0x269fu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xe97u);
    g_ld64_u(c, 0x2c908u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x158108u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41d6bb0:;
    c->x[8] = (uint64_t)(0x473e000ull);
    g_ld64_u(c, 0x3a100u);
    g_st64_u(c, 0x3a114u);
    if (c->x[0] == 0) { goto L_41d6bcc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41d6bccu);
L_41d6bcc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[22], c->x[8]);
L_41d6bd4:;
    c->x[0] = 0x46a3f58ull;
    c->x[30] = 0x41d6be0ull; f_42bd2ec(c);
L_41d6be0:;
    c->x[8] = (uint64_t)(0x473e000ull);
    g_ld64_u(c, 0x3a114u);
    if (c->x[20] == 0) { goto L_41d6bfc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41d6bfcu);
L_41d6bfc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_41d6c18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41d6c14u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41d6c18:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41d6c2c(Cpu *c) {
    FN_ENTER(0x41d6c2cull);
L_41d6c2c:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41d6c40; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41d6c40:;
    return;
}
void f_41d6c44(Cpu *c) {
    FN_ENTER(0x41d6c44ull);
L_41d6c44:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41d6c4c(Cpu *c) {
    FN_ENTER(0x41d6c4cull);
L_41d6c4c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41d6c6cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41d6cf8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d6cf8; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d6cd0; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41d6c88ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41d6cacull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41d6cb8ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41d6cc8ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d6cd0ull; f_42caecc(c);
L_41d6cd0:;
    g_ld64_r(c, 21, 0x46bdfc8u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d6ce4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d6cf0ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d6cf8ull; f_42bd2ec(c);
L_41d6cf8:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41d6d0c(Cpu *c) {
    FN_ENTER(0x41d6d0cull);
L_41d6d0c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41d6d14(Cpu *c) {
    FN_ENTER(0x41d6d14ull);
L_41d6d14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d6d28ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6d34(Cpu *c) {
    FN_ENTER(0x41d6d34ull);
L_41d6d34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41d6d48ull; f_42c857c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6d54(Cpu *c) {
    FN_ENTER(0x41d6d54ull);
L_41d6d54:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41d6d68ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6d74(Cpu *c) {
    FN_ENTER(0x41d6d74ull);
L_41d6d74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x41d6d88ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6d94(Cpu *c) {
    FN_ENTER(0x41d6d94ull);
L_41d6d94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    c->x[10] = (uint32_t)(0x28u);
    c->x[2] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0xbu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41d6db8ull; f_42cdb9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6dc4(Cpu *c) {
    FN_ENTER(0x41d6dc4ull);
L_41d6dc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x41d6dd8ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6de4(Cpu *c) {
    FN_ENTER(0x41d6de4ull);
L_41d6de4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x14u);
    c->x[30] = 0x41d6df8ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6e04(Cpu *c) {
    FN_ENTER(0x41d6e04ull);
L_41d6e04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x15u);
    c->x[30] = 0x41d6e18ull; f_42c524c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6e24(Cpu *c) {
    FN_ENTER(0x41d6e24ull);
L_41d6e24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x16u);
    c->x[30] = 0x41d6e38ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6e44(Cpu *c) {
    FN_ENTER(0x41d6e44ull);
L_41d6e44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x41d6e58ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6e64(Cpu *c) {
    FN_ENTER(0x41d6e64ull);
L_41d6e64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x41d6e78ull; f_42c0dec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6e84(Cpu *c) {
    FN_ENTER(0x41d6e84ull);
L_41d6e84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41d6e98ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6ea4(Cpu *c) {
    FN_ENTER(0x41d6ea4ull);
L_41d6ea4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x32u);
    c->x[30] = 0x41d6ebcull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6ec8(Cpu *c) {
    FN_ENTER(0x41d6ec8ull);
L_41d6ec8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x33u);
    c->x[30] = 0x41d6ee0ull; f_42c244c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6eec(Cpu *c) {
    FN_ENTER(0x41d6eecull);
L_41d6eec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x34u);
    c->x[30] = 0x41d6f04ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6f10(Cpu *c) {
    FN_ENTER(0x41d6f10ull);
L_41d6f10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x3cu);
    c->x[30] = 0x41d6f28ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6f34(Cpu *c) {
    FN_ENTER(0x41d6f34ull);
L_41d6f34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x5bu);
    c->x[30] = 0x41d6f48ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6f54(Cpu *c) {
    FN_ENTER(0x41d6f54ull);
L_41d6f54:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x6eu);
    c->x[30] = 0x41d6f68ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6f74(Cpu *c) {
    FN_ENTER(0x41d6f74ull);
L_41d6f74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x6fu);
    c->x[30] = 0x41d6f88ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6f94(Cpu *c) {
    FN_ENTER(0x41d6f94ull);
L_41d6f94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x41d6fa8ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6fb4(Cpu *c) {
    FN_ENTER(0x41d6fb4ull);
L_41d6fb4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x41d6fc8ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6fd4(Cpu *c) {
    FN_ENTER(0x41d6fd4ull);
L_41d6fd4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x79u);
    c->x[30] = 0x41d6fe8ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d6ff4(Cpu *c) {
    FN_ENTER(0x41d6ff4ull);
L_41d6ff4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x7au);
    c->x[30] = 0x41d7008ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7014(Cpu *c) {
    FN_ENTER(0x41d7014ull);
L_41d7014:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x7bu);
    c->x[30] = 0x41d7028ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7034(Cpu *c) {
    FN_ENTER(0x41d7034ull);
L_41d7034:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x82u);
    c->x[30] = 0x41d7048ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7054(Cpu *c) {
    FN_ENTER(0x41d7054ull);
L_41d7054:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x83u);
    c->x[30] = 0x41d7068ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7074(Cpu *c) {
    FN_ENTER(0x41d7074ull);
L_41d7074:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x84u);
    c->x[30] = 0x41d7088ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7094(Cpu *c) {
    FN_ENTER(0x41d7094ull);
L_41d7094:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xc9u);
    c->x[30] = 0x41d70a8ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d70b4(Cpu *c) {
    FN_ENTER(0x41d70b4ull);
L_41d70b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xcau);
    c->x[30] = 0x41d70c8ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d70d4(Cpu *c) {
    FN_ENTER(0x41d70d4ull);
L_41d70d4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x43a8u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x1ull);
    c->x[9] = (uint32_t)(0xcbu);
    g_st32_u(c, 0xbe9u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41d7104ull; f_42bc97c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41d7114(Cpu *c) {
    FN_ENTER(0x41d7114ull);
L_41d7114:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0xccu);
    c->x[30] = 0x41d7128ull; f_42c2f0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7134(Cpu *c) {
    FN_ENTER(0x41d7134ull);
L_41d7134:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[4] = (uint32_t)(0xcdu);
    c->x[30] = 0x41d7150ull; f_42cd60c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d715c(Cpu *c) {
    FN_ENTER(0x41d715cull);
L_41d715c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[4] = (uint32_t)(0xceu);
    c->x[30] = 0x41d7178ull; f_42cd60c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7184(Cpu *c) {
    FN_ENTER(0x41d7184ull);
L_41d7184:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint64_t)(c->x[4] & 0xffffffffull);
    c->x[5] = (uint32_t)(0xcfu);
    c->x[30] = 0x41d71a0ull; f_42c3e4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d71ac(Cpu *c) {
    FN_ENTER(0x41d71acull);
L_41d71ac:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41d71bc(Cpu *c) {
    FN_ENTER(0x41d71bcull);
L_41d71bc:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41d71c4(Cpu *c) {
    FN_ENTER(0x41d71c4ull);
L_41d71c4:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41d71e8ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1212au);
    g_ld32_u(c, 0x1aa9u);
    g_st32_u(c, 0x2909u);
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2a9u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x41d7240ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d7298; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d7250ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d72b0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d7290; }
    g_ld32_u(c, 0x900u);
    goto L_41d7298;
L_41d7290:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d7298:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_41d72b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d72c8ull; f_42c293c(c);
    TAIL_CALL(f_41d72c8(c));
}
void f_41d72c8(Cpu *c) {
    FN_ENTER(0x41d72c8ull);
L_41d72c8:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41d72ecull; f_42bf2bc(c);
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
    c->x[30] = 0x41d7338ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d7390; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d7348ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d73a8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d7388; }
    g_ld32_u(c, 0x900u);
    goto L_41d7390;
L_41d7388:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d7390:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_41d73a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d73c0ull; f_42c293c(c);
    TAIL_CALL(f_41d73c0(c));
}
void f_41d73c0(Cpu *c) {
    FN_ENTER(0x41d73c0ull);
L_41d73c0:;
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
    c->x[30] = 0x41d73ecull; f_42bf2bc(c);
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
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x923ffu);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x523ffu);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x1116u);
    g_ld32_u(c, 0x1aa9u);
    g_st32_u(c, 0x2d09u);
    g_ld64_u(c, 0xaa9u);
    g_ldst_s(c, 0x240d09u);
    g_ld64_u(c, 0x6a9u);
    g_ldst_s(c, 0x1c0d09u);
    g_ld64_u(c, 0x2a9u);
    g_ldst_s(c, 0x140d09u);
    c->x[30] = 0x41d7450ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d74a8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d7460ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d74c4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d74a0; }
    g_ld32_u(c, 0x900u);
    goto L_41d74a8;
L_41d74a0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d74a8:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d74c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d74dcull; f_42c293c(c);
    TAIL_CALL(f_41d74dc(c));
}
void f_41d74dc(Cpu *c) {
    FN_ENTER(0x41d74dcull);
L_41d74dc:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0xbb3u);
    g_ld32_u(c, 0x41cu);
    g_mov64(c, 0xf7u);
    g_mov64(c, 0xd8u);
    g_mov64(c, 0xb9u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5bu);
    c->x[30] = 0x41d7524ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x1000000000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xac8u);
    g_ld8_u(c, 0x128au);
    g_ld32_u(c, 0x28bu);
    g_st32_u(c, 0x29fu);
    g_st32_u(c, 0x17eau);
    g_st8_u(c, 0x129fu);
    g_ld32_u(c, 0x1ba8u);
    g_ld8_u(c, 0x1315u);
    g_ld32_u(c, 0x314u);
    g_addi64(c, 0x232cau);
    g_st32_u(c, 0x31fu);
    g_st8_u(c, 0x131fu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x380u);
    g_mov64(c, 0x2c1u);
    g_stp32_d(c, 0x75a98u);
    g_stp64_d(c, 0x12909u);
    g_stp64_d(c, 0x92bffu);
    g_stp64_d(c, 0x52bffu);
    g_stp32_d(c, 0xb2b5bu);
    g_stp64_d(c, 0x92af9u);
    g_st8_u(c, 0x4153u);
    c->x[30] = 0x41d75a8ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_41d7670; }
    g_ld64_u(c, 0x7f3u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41d75c0ull; f_42c83cc(c);
    g_lds_u(c, 0x1808fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d76b0; }
    g_ld64_u(c, 0x17e8u);
    g_lds_u(c, 0x18087e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d7668; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_41d7670; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x283e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x203e3u);
    g_addi64(c, 0x183e4u);
    g_st32_u(c, 0x23ffu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x93ffu);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x41d7628ull; f_42c851c(c);
    g_ld32_u(c, 0x23e8u);
    g_ld8_u(c, 0x93e9u);
    g_st32_u(c, 0x23ffu);
    g_st8_u(c, 0x93ffu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d7650; }
    c->x[30] = 0x41d7650ull; f_42cae8c(c);
L_41d7650:;
    g_ld8_u(c, 0x93e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d7660; }
    g_ld32_u(c, 0x23e0u);
    c->x[30] = 0x41d7660ull; f_42cae8c(c);
L_41d7660:;
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_41d7670;
L_41d7668:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_41d7670:;
    if ((uint32_t)c->x[21] == 0) { goto L_41d767c; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x41d767cull; f_42cae8c(c);
L_41d767c:;
    g_ld32_u(c, 0x17e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d768c; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x41d768cull; f_42cae8c(c);
L_41d768c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_41d76b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d76c8ull; f_42c293c(c);
    TAIL_CALL(f_41d76c8(c));
}
void f_41d76c8(Cpu *c) {
    FN_ENTER(0x41d76c8ull);
L_41d76c8:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x41d76f4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x172a8u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41d772cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d7798; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41d773cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d77b4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d7790; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d7798; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x289u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0x268u);
    goto L_41d7798;
L_41d7790:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d7798:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d77b4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d77ccull; f_42c293c(c);
    TAIL_CALL(f_41d77cc(c));
}
void f_41d77cc(Cpu *c) {
    FN_ENTER(0x41d77ccull);
L_41d77cc:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x418u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d77fcull; f_42bf2bc(c);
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
    c->x[30] = 0x41d7838ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d789c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d7848ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d78b8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d7894; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d789c; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_41d789c;
L_41d7894:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d789c:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d78b8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d78d0ull; f_42c293c(c);
    TAIL_CALL(f_41d78d0(c));
}
void f_41d78d0(Cpu *c) {
    FN_ENTER(0x41d78d0ull);
L_41d78d0:;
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
    c->x[30] = 0x41d7908ull; f_42bf2bc(c);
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
    c->x[30] = 0x41d7944ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d79b0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41d7954ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d79d0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d79a8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d79b0; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld8_u(c, 0x5108u);
    g_st8_u(c, 0x268u);
    goto L_41d79b0;
L_41d79a8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d79b0:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41d79d0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d79e8ull; f_42c293c(c);
    TAIL_CALL(f_41d79e8(c));
}
void f_41d79e8(Cpu *c) {
    FN_ENTER(0x41d79e8ull);
L_41d79e8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x4742790ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d7a44; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41d7a18u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41d7a44; }
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ebfu);
    g_ld64_u(c, 0x5000u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d7a3cull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d7a44ull; f_42c01cc(c);
L_41d7a44:;
    c->x[21] = 0x473e750ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d7aa8; }
    c->x[0] = 0x46a41c8ull;
    c->x[30] = 0x41d7a60ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d7a9c; }
    g_ld64_r(c, 20, 0x46be750u);
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d7a80ull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d7a94ull; f_42c212c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[21], c->x[8]);
L_41d7a9c:;
    c->x[0] = 0x46a41c8ull;
    c->x[30] = 0x41d7aa8ull; f_42bd2ec(c);
L_41d7aa8:;
    c->x[22] = 0x473e754ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[22]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d7b94; }
    c->x[0] = 0x46a41c8ull;
    c->x[30] = 0x41d7ac4ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[22]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d7b88; }
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41d7ad4ull; f_42c0bcc(c);
    c->x[1] = 0x45b87cbull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41d7ae4ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41d7aecull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_41d7b04; }
    c->x[0] = 0x46a41c8ull;
    c->x[30] = 0x41d7afcull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_41d7bcc;
L_41d7b04:;
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld32_u(c, 0xbf7u);
    g_ld64_u(c, 0x3aa94u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d7b1cull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41d7b28ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d7b34ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41d7b64; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    g_st8_u(c, 0x269fu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_st32_u(c, 0xe97u);
    g_ld64_u(c, 0x60508u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x258108u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41d7b64:;
    c->x[8] = (uint64_t)(0x4742000ull);
    g_ld64_u(c, 0x3c900u);
    g_st64_u(c, 0x3c914u);
    if (c->x[0] == 0) { goto L_41d7b80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41d7b80u);
L_41d7b80:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[22], c->x[8]);
L_41d7b88:;
    c->x[0] = 0x46a41c8ull;
    c->x[30] = 0x41d7b94ull; f_42bd2ec(c);
L_41d7b94:;
    c->x[8] = (uint64_t)(0x4742000ull);
    g_ld64_u(c, 0x3c914u);
    if (c->x[20] == 0) { goto L_41d7bb0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41d7bb0u);
L_41d7bb0:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_41d7bcc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41d7bc8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41d7bcc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41d7be0(Cpu *c) {
    FN_ENTER(0x41d7be0ull);
L_41d7be0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41d7be8(Cpu *c) {
    FN_ENTER(0x41d7be8ull);
L_41d7be8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41d7c08ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41d7c94; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d7c94; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d7c6c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41d7c24ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41d7c48ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41d7c54ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41d7c64ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d7c6cull; f_42caecc(c);
L_41d7c6c:;
    g_ld64_r(c, 21, 0x46be750u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d7c80ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d7c8cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d7c94ull; f_42bd2ec(c);
L_41d7c94:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41d7ca8(Cpu *c) {
    FN_ENTER(0x41d7ca8ull);
L_41d7ca8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41d7cb0(Cpu *c) {
    FN_ENTER(0x41d7cb0ull);
L_41d7cb0:;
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
    g_mov64(c, 0x53u);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x41d7ce8ull; f_42cbfbc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41d7d18; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41d7d14ull; f_42c928c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41d7d18:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41d7d2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41d7d2cu);
L_41d7d2c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41d7d44(Cpu *c) {
    FN_ENTER(0x41d7d44ull);
L_41d7d44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41d7d58ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7d64(Cpu *c) {
    FN_ENTER(0x41d7d64ull);
L_41d7d64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xbu);
    c->x[30] = 0x41d7d78ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7d84(Cpu *c) {
    FN_ENTER(0x41d7d84ull);
L_41d7d84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x15u);
    c->x[30] = 0x41d7d98ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7da4(Cpu *c) {
    FN_ENTER(0x41d7da4ull);
L_41d7da4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x41d7db8ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7dc4(Cpu *c) {
    FN_ENTER(0x41d7dc4ull);
L_41d7dc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x28u);
    c->x[30] = 0x41d7dd8ull; f_42bce6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7de4(Cpu *c) {
    FN_ENTER(0x41d7de4ull);
L_41d7de4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x29u);
    c->x[30] = 0x41d7df8ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7e04(Cpu *c) {
    FN_ENTER(0x41d7e04ull);
L_41d7e04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x33u);
    c->x[30] = 0x41d7e1cull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7e28(Cpu *c) {
    FN_ENTER(0x41d7e28ull);
L_41d7e28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    c->x[4] = (uint32_t)(0x37u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41d7e48ull; f_42c3fac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7e54(Cpu *c) {
    FN_ENTER(0x41d7e54ull);
L_41d7e54:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x41d7e6cull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7e78(Cpu *c) {
    FN_ENTER(0x41d7e78ull);
L_41d7e78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x3au);
    c->x[30] = 0x41d7e90ull; f_42bdc0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7e9c(Cpu *c) {
    FN_ENTER(0x41d7e9cull);
L_41d7e9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    c->x[4] = (uint32_t)(0x3bu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41d7ebcull; f_42c3fac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7ec8(Cpu *c) {
    FN_ENTER(0x41d7ec8ull);
L_41d7ec8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x3cu);
    c->x[30] = 0x41d7ee0ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7eec(Cpu *c) {
    FN_ENTER(0x41d7eecull);
L_41d7eec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x3du);
    c->x[30] = 0x41d7f04ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7f10(Cpu *c) {
    FN_ENTER(0x41d7f10ull);
L_41d7f10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0u | 0x3eu);
    c->x[30] = 0x41d7f28ull; f_42bdc0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7f34(Cpu *c) {
    FN_ENTER(0x41d7f34ull);
L_41d7f34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x3fu);
    c->x[30] = 0x41d7f4cull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7f58(Cpu *c) {
    FN_ENTER(0x41d7f58ull);
L_41d7f58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x41d7f70ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7f7c(Cpu *c) {
    FN_ENTER(0x41d7f7cull);
L_41d7f7c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x41u);
    c->x[30] = 0x41d7f94ull; f_42bdc0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7fa0(Cpu *c) {
    FN_ENTER(0x41d7fa0ull);
L_41d7fa0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x42u);
    c->x[30] = 0x41d7fb8ull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7fc4(Cpu *c) {
    FN_ENTER(0x41d7fc4ull);
L_41d7fc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x43u);
    c->x[30] = 0x41d7fdcull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d7fe8(Cpu *c) {
    FN_ENTER(0x41d7fe8ull);
L_41d7fe8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[4] = (uint32_t)(0x44u);
    c->x[30] = 0x41d8000ull; f_42c1a4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d800c(Cpu *c) {
    FN_ENTER(0x41d800cull);
L_41d800c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)(0x45u);
    c->x[30] = 0x41d8028ull; f_42ce29c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8034(Cpu *c) {
    FN_ENTER(0x41d8034ull);
L_41d8034:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[4] = (uint32_t)(v_get32(&c->v[1], 0));
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[5] = (uint32_t)(0x46u);
    c->x[30] = 0x41d8054ull; f_42bf31c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8060(Cpu *c) {
    FN_ENTER(0x41d8060ull);
L_41d8060:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint64_t)(c->x[4] & 0xffffffffull);
    c->x[5] = (uint32_t)(0x47u);
    c->x[30] = 0x41d8078ull; f_42c507c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8084(Cpu *c) {
    FN_ENTER(0x41d8084ull);
L_41d8084:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x48u);
    c->x[30] = 0x41d809cull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d80a8(Cpu *c) {
    FN_ENTER(0x41d80a8ull);
L_41d80a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[4] = (uint32_t)(v_get32(&c->v[1], 0));
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[5] = (uint32_t)(0x49u);
    c->x[30] = 0x41d80c8ull; f_42bf31c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d80d4(Cpu *c) {
    FN_ENTER(0x41d80d4ull);
L_41d80d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint64_t)(c->x[4] & 0xffffffffull);
    c->x[5] = (uint32_t)(0x4au);
    c->x[30] = 0x41d80ecull; f_42c507c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d80f8(Cpu *c) {
    FN_ENTER(0x41d80f8ull);
L_41d80f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x4bu);
    c->x[30] = 0x41d8110ull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d811c(Cpu *c) {
    FN_ENTER(0x41d811cull);
L_41d811c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x4cu);
    c->x[30] = 0x41d8138ull; f_42c44cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8144(Cpu *c) {
    FN_ENTER(0x41d8144ull);
L_41d8144:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[4] = (uint32_t)(0x4du);
    c->x[30] = 0x41d815cull; f_42c603c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8168(Cpu *c) {
    FN_ENTER(0x41d8168ull);
L_41d8168:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x4eu);
    c->x[30] = 0x41d8180ull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d818c(Cpu *c) {
    FN_ENTER(0x41d818cull);
L_41d818c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x4fu);
    c->x[30] = 0x41d81a8ull; f_42c44cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d81b4(Cpu *c) {
    FN_ENTER(0x41d81b4ull);
L_41d81b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[4] = (uint32_t)(0x50u);
    c->x[30] = 0x41d81ccull; f_42c603c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d81d8(Cpu *c) {
    FN_ENTER(0x41d81d8ull);
L_41d81d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x51u);
    c->x[30] = 0x41d81f0ull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d81fc(Cpu *c) {
    FN_ENTER(0x41d81fcull);
L_41d81fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[4] = (uint32_t)(0x52u);
    c->x[30] = 0x41d8214ull; f_42c1a4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8220(Cpu *c) {
    FN_ENTER(0x41d8220ull);
L_41d8220:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x5bu);
    c->x[30] = 0x41d8238ull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8244(Cpu *c) {
    FN_ENTER(0x41d8244ull);
L_41d8244:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x64u);
    c->x[30] = 0x41d825cull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8268(Cpu *c) {
    FN_ENTER(0x41d8268ull);
L_41d8268:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x65u);
    c->x[30] = 0x41d827cull; f_42be8ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8288(Cpu *c) {
    FN_ENTER(0x41d8288ull);
L_41d8288:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    c->x[4] = (uint32_t)(0x66u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41d82a8ull; f_42ccf9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d82b4(Cpu *c) {
    FN_ENTER(0x41d82b4ull);
L_41d82b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x67u);
    c->x[30] = 0x41d82c8ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d82d4(Cpu *c) {
    FN_ENTER(0x41d82d4ull);
L_41d82d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x68u);
    c->x[30] = 0x41d82e8ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d82f4(Cpu *c) {
    FN_ENTER(0x41d82f4ull);
L_41d82f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0x6au);
    c->x[30] = 0x41d830cull; f_42cb40c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8318(Cpu *c) {
    FN_ENTER(0x41d8318ull);
L_41d8318:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x6bu);
    c->x[30] = 0x41d8330ull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d833c(Cpu *c) {
    FN_ENTER(0x41d833cull);
L_41d833c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x6cu);
    c->x[30] = 0x41d8354ull; f_42cac5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8360(Cpu *c) {
    FN_ENTER(0x41d8360ull);
L_41d8360:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x41d8374ull; f_42bd43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8380(Cpu *c) {
    FN_ENTER(0x41d8380ull);
L_41d8380:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x79u);
    c->x[30] = 0x41d8394ull; f_42bc53c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d83a0(Cpu *c) {
    FN_ENTER(0x41d83a0ull);
L_41d83a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x7au);
    c->x[30] = 0x41d83b8ull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d83c4(Cpu *c) {
    FN_ENTER(0x41d83c4ull);
L_41d83c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[4] = (uint32_t)(0x7bu);
    c->x[30] = 0x41d83dcull; f_42bd61c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d83e8(Cpu *c) {
    FN_ENTER(0x41d83e8ull);
L_41d83e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x7cu);
    c->x[30] = 0x41d8400ull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d840c(Cpu *c) {
    FN_ENTER(0x41d840cull);
L_41d840c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x7du);
    c->x[30] = 0x41d8428ull; f_42c44cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8434(Cpu *c) {
    FN_ENTER(0x41d8434ull);
L_41d8434:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x7eu);
    c->x[30] = 0x41d8448ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8454(Cpu *c) {
    FN_ENTER(0x41d8454ull);
L_41d8454:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x7fu);
    c->x[30] = 0x41d8468ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8474(Cpu *c) {
    FN_ENTER(0x41d8474ull);
L_41d8474:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x41d8488ull; f_42bd43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8494(Cpu *c) {
    FN_ENTER(0x41d8494ull);
L_41d8494:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x81u);
    c->x[30] = 0x41d84a8ull; f_42bc53c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d84b4(Cpu *c) {
    FN_ENTER(0x41d84b4ull);
L_41d84b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x82u);
    c->x[30] = 0x41d84d0ull; f_42c44cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d84dc(Cpu *c) {
    FN_ENTER(0x41d84dcull);
L_41d84dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x83u);
    c->x[30] = 0x41d84f4ull; f_42c1a4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8500(Cpu *c) {
    FN_ENTER(0x41d8500ull);
L_41d8500:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)(0x84u);
    c->x[30] = 0x41d851cull; f_42ce29c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8528(Cpu *c) {
    FN_ENTER(0x41d8528ull);
L_41d8528:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0xc8u);
    c->x[30] = 0x41d8540ull; f_42c635c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d854c(Cpu *c) {
    FN_ENTER(0x41d854cull);
L_41d854c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[4] = (uint32_t)(0xc9u);
    c->x[30] = 0x41d8564ull; f_42bc4ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8570(Cpu *c) {
    FN_ENTER(0x41d8570ull);
L_41d8570:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[4] = (uint32_t)(0xcau);
    c->x[30] = 0x41d8588ull; f_42cad9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8594(Cpu *c) {
    FN_ENTER(0x41d8594ull);
L_41d8594:;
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
    c->x[30] = 0x41d85c4ull; f_42be8cc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41d85f0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xcbu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41d85ecull; f_42be88c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41d85f0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41d8604; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41d8604u);
L_41d8604:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41d861c(Cpu *c) {
    FN_ENTER(0x41d861cull);
L_41d861c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0xccu);
    c->x[30] = 0x41d8634ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8640(Cpu *c) {
    FN_ENTER(0x41d8640ull);
L_41d8640:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xcdu);
    c->x[30] = 0x41d8654ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8660(Cpu *c) {
    FN_ENTER(0x41d8660ull);
L_41d8660:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_ldp64_d(c, 0x10d44u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    c->x[6] = (uint32_t)(0xceu);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x41d868cull; f_42cd76c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8698(Cpu *c) {
    FN_ENTER(0x41d8698ull);
L_41d8698:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x3e8u);
    c->x[30] = 0x41d86acull; f_42bd43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d86b8(Cpu *c) {
    FN_ENTER(0x41d86b8ull);
L_41d86b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3e9u);
    c->x[30] = 0x41d86ccull; f_42c9f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d86d8(Cpu *c) {
    FN_ENTER(0x41d86d8ull);
L_41d86d8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41d86e8(Cpu *c) {
    FN_ENTER(0x41d86e8ull);
L_41d86e8:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41d86f0(Cpu *c) {
    FN_ENTER(0x41d86f0ull);
L_41d86f0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_41d8798; }
    g_ld64_r(c, 21, 0x46be750u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41d8724ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41d8730ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41d873cull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_41d8794; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1aa8u);
    g_st16_u(c, 0x12bfu);
    g_ld64_r(c, 8, 0x46be920u);
    g_st32_u(c, 0xebfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_41d8798; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_41d8794:;
    g_st64_u(c, 0x69fu);
L_41d8798:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41d87a8(Cpu *c) {
    FN_ENTER(0x41d87a8ull);
L_41d87a8:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41d87b0(Cpu *c) {
    FN_ENTER(0x41d87b0ull);
L_41d87b0:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41d87d0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41d885c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d885c; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d8834; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41d87ecull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41d8810ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41d881cull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41d882cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d8834ull; f_42caecc(c);
L_41d8834:;
    g_ld64_r(c, 21, 0x46be750u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d8848ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d8854ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d885cull; f_42bd2ec(c);
L_41d885c:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41d8870(Cpu *c) {
    FN_ENTER(0x41d8870ull);
L_41d8870:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41d8878(Cpu *c) {
    FN_ENTER(0x41d8878ull);
L_41d8878:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d888cull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d8898(Cpu *c) {
    FN_ENTER(0x41d8898ull);
L_41d8898:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41d88a8(Cpu *c) {
    FN_ENTER(0x41d88a8ull);
L_41d88a8:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41d88b0(Cpu *c) {
    FN_ENTER(0x41d88b0ull);
L_41d88b0:;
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
    c->x[30] = 0x41d88dcull; f_42bf2bc(c);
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
    c->x[30] = 0x41d8918ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d89d8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d8928ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d89f4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d89d0; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d89d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x287a3u);
    g_addi64(c, 0x3e4u);
    g_ldst_s(c, 0x1d80bbfu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1dc03bfu);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x41d8990ull; f_42c851c(c);
    g_ldst_s(c, 0x1d81ba8u);
    g_ldst_s(c, 0x1dc13a9u);
    g_ldst_s(c, 0x1d80bbfu);
    g_ldst_s(c, 0x1dc03bfu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d89b8; }
    c->x[30] = 0x41d89b8ull; f_42cae8c(c);
L_41d89b8:;
    g_ldst_s(c, 0x1dc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d89c8; }
    g_ldst_s(c, 0x1d81ba0u);
    c->x[30] = 0x41d89c8ull; f_42cae8c(c);
L_41d89c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41d89d8;
L_41d89d0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d89d8:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d89f4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d8a0cull; f_42c293c(c);
    TAIL_CALL(f_41d8a0c(c));
}
void f_41d8a0c(Cpu *c) {
    FN_ENTER(0x41d8a0cull);
L_41d8a0c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x12e8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d8a7c; }
    g_mov64(c, 0x2f8u);
    g_ldst_s(c, 0x4db01u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x41d8a58ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d8bb4; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x22e8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12e9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41d8a84;
L_41d8a7c:;
    g_addi64(c, 0x22e8u);
    g_addi64(c, 0x42f8u);
L_41d8a84:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x318u);
    c->x[25] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41d8a94ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45b9000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0xc09u);
    g_addi64(c, 0x1c108u);
    g_stp64_d(c, 0x37ee8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41d8ad0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41d8ad0:;
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x387a3u);
    g_ldst_s(c, 0x1c80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xed76b6u);
    c->x[30] = 0x41d8af8ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d8b94; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41d8b30ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d8b94; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41d8b40ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d8bd4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d8b8c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d8b94; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_41d8b94;
L_41d8b8c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d8b94:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_41d8bb4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d8bd4ull; f_42c0c6c(c);
L_41d8bd4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d8becull; f_42c293c(c);
    TAIL_CALL(f_41d8bec(c));
}
void f_41d8bec(Cpu *c) {
    FN_ENTER(0x41d8becull);
L_41d8bec:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x418u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d8c1cull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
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
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x523ffu);
    g_st64_u(c, 0xd17u);
    g_st32_u(c, 0x1116u);
    c->x[30] = 0x41d8c6cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d8cd0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d8c7cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d8cec; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d8cc8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d8cd0; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x268u);
    goto L_41d8cd0;
L_41d8cc8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d8cd0:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d8cec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d8d04ull; f_42c293c(c);
    TAIL_CALL(f_41d8d04(c));
}
