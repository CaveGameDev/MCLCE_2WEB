// Horizon service HLE for Minecraft Switch Edition (web target).
// Registers by-name HLE implementations for nn::vi, nv:: graphics init,
// nn::oe and nn::account calls imported by the game's main NSO.
// These symbols are either absent from the SDK module (nn::vi, nv::) or
// better served with deterministic host values (nn::oe, nn::account).
#pragma once

#ifdef __cplusplus
extern "C" {
#endif

// Register all MC service HLE entries. Safe to call more than once.
// Also invoked automatically via the strong hle_vi_register() override that
// replaces the weak no-op in mc_compat.c when hle_register_all() runs.
void mc_services_register(void);

#ifdef __cplusplus
}
#endif
