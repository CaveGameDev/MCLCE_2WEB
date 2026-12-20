// mc_audio.h - Minecraft Switch Edition (web/wasm) nn::audio output HLE.
//
// Host-side implementation of the 20 nn::audio AudioRenderer functions
// imported by the game's main NSO (AudioRendererParameter / Config / Handle,
// FinalMix, MemoryPool, VoiceType, WaveBuffer).  Mixed PCM (stereo s16) is
// delivered to the page through window.MCAudio (see web_target/web/mc_audio.js)
// or, when the HLE runs inside a pthread worker, buffered in a ring that the
// page drains with mc_audio_bridge_* below.
#pragma once

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

// Registers all nn::audio HLE entries (called by game_main.c before loader_load()).
void mc_audio_register(void);

// Number of mixed stereo frames currently buffered for the page (0 when the
// page consumes direct pushes synchronously).
int mc_audio_queued_frames(void);

// Sets the master output gain used by the software mixer (1.0 = neutral).
void mc_audio_set_master_volume(float volume);

// Current renderer parameter snapshot (0 when no renderer is open).
int mc_audio_get_sample_rate(void);

#ifdef __cplusplus
}
#endif
