// mc_audio.c - Minecraft Switch Edition (web/wasm) nn::audio renderer HLE.
//
// Replaces the SDK's nn::audio AudioRenderer client (which normally talks
// audren:u over IPC) with a small in-process software mixer:
//
//   AcquireVoiceSlot / SetVoiceDestination / SetVoicePlayState / SetVoiceVolume
//   SetVoiceMixVolume / AppendWaveBuffer / GetReleasedWaveBuffer / RequestUpdate
//   InitializeAudioRendererParameter / Config, memory pool, final mix, sink
//
// Reverse-engineered from the retail main NSO (v0) audio pump at
// 0x1931700..0x1931cd8 and the sdk 4.4.1 nn::audio symbols:
//   - AudioRendererParameter: u32 sampleRate(0), sampleCount(4),
//     mixBufferCount(8), subMixCount(0xC), voiceCount(0x10), sinkCount(0x14),
//     effectCount(0x18), performanceFrameCount(0x1C), isVoiceDropEnabled(0x20),
//     splitterCount(0x24), splitterSendChannelCount(0x28), renderingDevice(0x2C),
//     executionMode(0x30), _34(0x34), revision(0x38).  (size 0x3C)
//   - WaveBuffer (0x30): buffer(0x00), bufferSize(0x08),
//     startSampleOffset(0x10), endSampleOffset(0x14), shouldLoop(0x18),
//     isEndOfStream(0x19), context(0x20), contextSize(0x28).
//   - The game creates a 6-channel (5.1) 48 kHz PcmInt16 voice, appends up to
//     three 480-frame WaveBuffers that point into a guest memory pool, and
//     calls RequestUpdateAudioRenderer (240 frames per update = 5 ms, 200 Hz).
//   - GetReleasedWaveBuffer must return the exact WaveBuffer* pointers that
//     were passed to AppendWaveBuffer once their samples have been consumed,
//     otherwise the game's pump never frees its slots.
//
// Output is stereo s16.  Single-threaded browser builds receive chunks through
// EM_JS -> window.MCAudio.pushPCM(); pthread/Node builds leave chunks in a
// lock-free ring that the page can drain via the exported mc_audio_bridge_*.
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <math.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"
#include "wiiu_platform.h"
#include "mc_audio.h"

#if defined(__EMSCRIPTEN__)
#include <emscripten.h>
#include <emscripten/emscripten.h>
#endif

// ---------------------------------------------------------------------------
// Tunables
// ---------------------------------------------------------------------------
#define MC_AUDIO_MAX_VOICES       16
#define MC_AUDIO_MAX_WAVES         8
#define MC_AUDIO_MAX_RELEASED     16
#define MC_AUDIO_MAX_CHANNELS      8
#define MC_AUDIO_MAX_FRAMES     1024
#define MC_AUDIO_RING_FRAMES   32768u   /* 0.68 s stereo s16 ring */
#define MC_AUDIO_RING_MASK     (MC_AUDIO_RING_FRAMES - 1u)
#define MC_AUDIO_RING_TARGET   2400u    /* hold ~50 ms queued; mix below this */

// nn::audio::SampleFormat
enum {
    MC_FMT_INVALID = 0,
    MC_FMT_PCM_INT8 = 1,
    MC_FMT_PCM_INT16 = 2,
    MC_FMT_PCM_INT24 = 3,
    MC_FMT_PCM_INT32 = 4,
    MC_FMT_PCM_FLOAT = 5,
    MC_FMT_ADPCM = 6
};

// nn::audio::VoiceType::PlayState
enum {
    MC_PLAY_START = 0,
    MC_PLAY_STOP = 1,
    MC_PLAY_PAUSE = 2
};

typedef struct {
    uint64_t wb_ga;       /* WaveBuffer* passed to AppendWaveBuffer (for release) */
    uint64_t data_ga;     /* PCM data guest address */
    uint64_t data_size;   /* PCM data bytes */
    int32_t  start;       /* first frame to play */
    int32_t  end;         /* one past last frame to play */
    uint8_t  loop;
    uint8_t  eos;
    double   pos;         /* current frame position (fractional for resampling) */
} McWave;

typedef struct {
    int      used;
    uint64_t key_ga;      /* VoiceType* guest pointer (identity) */
    int32_t  sample_rate;
    int32_t  channels;
    int32_t  format;
    int32_t  priority;
    uint8_t  play_state;  /* MC_PLAY_START == playing */
    float    volume;
    float    mix_volume;
    float    chan_vol[MC_AUDIO_MAX_CHANNELS];
    int32_t  dest_mix_id;
    McWave   wave[MC_AUDIO_MAX_WAVES];
    int      nwave;
    uint64_t released[MC_AUDIO_MAX_RELEASED];
    int      nrel;
    uint64_t played_frames;
} McVoice;

typedef struct {
    int      open;
    int      started;
    uint64_t handle_value;
    uint64_t event_ga;
    uint32_t event_handle;   /* HLE event attached to the guest's os::SystemEvent */
    int32_t  sample_rate;
    int32_t  sample_count;
    int32_t  mix_buffers;
    int32_t  voice_count;
    int32_t  sink_count;
    int32_t  out_channels;   /* sink input count (6 in MC, default 2) */
    uint64_t config_ga;
    uint64_t config_buf_ga;
    uint64_t config_buf_size;
    uint64_t workbuf_ga;
    uint64_t workbuf_size;
    uint64_t pool_ga;
    uint64_t pool_addr;
    uint64_t pool_size;
    uint64_t sink_ga;
    uint64_t mix_ga;
    uint64_t updates;
    uint64_t frames_out;
    /* real-time pacing: RequestUpdateAudioRenderer renders sampleCount frames
       every sampleCount/sampleRate seconds, like the audio hardware. */
    uint64_t pace_anchor_ns;
    uint64_t pace_frames;
    /* throttled 5 s diagnostics */
    uint64_t win_t0_ns;
    uint64_t win_updates;
    uint64_t win_frames;
    uint64_t win_zero;
    uint64_t win_req;
    uint64_t win_rel_hits;
    uint64_t win_rel_zero;
    uint64_t win_voice_no_wave;
} McRenderer;

static McVoice    g_voices[MC_AUDIO_MAX_VOICES];
static McRenderer g_r;
static WiiuMutex *g_lock;
static int        g_registered;
static int        g_logged_open;
static int        g_logged_voice;
static int        g_logged_wave;
static int        g_logged_mix;
static int        g_logged_mixvol;
static int        g_dbg_appends;
static float      g_master_volume = 1.0f;

/* stereo s16 ring for pthread/worker builds (producer: guest audio thread) */
static int16_t        g_ring[MC_AUDIO_RING_FRAMES * 2u];
static volatile uint32_t g_ring_w; /* total frames written */
static volatile uint32_t g_ring_r; /* total frames read */
static volatile uint32_t g_ring_drops; /* frames dropped because the ring was full */

// ---------------------------------------------------------------------------
// Helpers
// ---------------------------------------------------------------------------
static void mc_audio_lock(void) {
    if (g_lock) wiiu_mutex_lock(g_lock);
}
static void mc_audio_unlock(void) {
    if (g_lock) wiiu_mutex_unlock(g_lock);
}

static bool mc_ga_ok(uint64_t ga, uint64_t bytes) {
    if (!g_guest_base) return false;
    if (ga < (uint64_t)GUEST_LO || ga >= (uint64_t)GUEST_HI) return false;
    if (bytes > (uint64_t)GUEST_HI - ga) return false;
    return true;
}

static int mc_fmt_bytes_per_sample(int fmt) {
    switch (fmt) {
    case MC_FMT_PCM_INT8:  return 1;
    case MC_FMT_PCM_INT16: return 2;
    case MC_FMT_PCM_INT24: return 3;
    case MC_FMT_PCM_INT32: return 4;
    case MC_FMT_PCM_FLOAT: return 4;
    case MC_FMT_ADPCM:     return 1; /* not decoded; advances/releases */
    default:               return 2;
    }
}

static float mc_f32_arg(Cpu *c) { return v_getf32(&c->v[0], 0); }

static float mc_clampf(float v, float lo, float hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

static McVoice *mc_voice_find(uint64_t key_ga, bool create) {
    if (!key_ga) return NULL;
    for (int i = 0; i < MC_AUDIO_MAX_VOICES; i++) {
        if (g_voices[i].used && g_voices[i].key_ga == key_ga) return &g_voices[i];
    }
    if (!create) return NULL;
    for (int i = 0; i < MC_AUDIO_MAX_VOICES; i++) {
        if (!g_voices[i].used) {
            McVoice *v = &g_voices[i];
            memset(v, 0, sizeof *v);
            v->used = 1;
            v->key_ga = key_ga;
            v->sample_rate = 48000;
            v->channels = 2;
            v->format = MC_FMT_PCM_INT16;
            v->play_state = MC_PLAY_STOP;
            v->volume = 1.0f;
            v->mix_volume = 1.0f;
            for (int ch = 0; ch < MC_AUDIO_MAX_CHANNELS; ch++) v->chan_vol[ch] = 1.0f;
            return v;
        }
    }
    return NULL;
}

static void mc_voice_clear(McVoice *v) {
    if (!v) return;
    memset(v, 0, sizeof *v);
}

static void mc_wave_release(McVoice *v, McWave *w) {
    if (!v || v->nwave <= 0) return;
    if (v->nrel >= MC_AUDIO_MAX_RELEASED) {
        /* Drop the oldest pending release to make room for the fresh one. */
        memmove(&v->released[0], &v->released[1],
                (size_t)(MC_AUDIO_MAX_RELEASED - 1) * sizeof(v->released[0]));
        v->nrel = MC_AUDIO_MAX_RELEASED - 1;
    }
    if (w->wb_ga) v->released[v->nrel++] = w->wb_ga;
    if (v->nwave > 1) {
        memmove(&v->wave[0], &v->wave[1], (size_t)(v->nwave - 1) * sizeof(v->wave[0]));
    }
    v->nwave--;
    v->wave[v->nwave].wb_ga = 0;
}

static float mc_read_frame_sample(const uint8_t *base, int32_t frame, int ch,
                                  int channels, int fmt) {
    int64_t idx = (int64_t)frame * (int64_t)channels + (int64_t)ch;
    switch (fmt) {
    case MC_FMT_PCM_INT8: {
        int8_t v = (int8_t)base[idx];
        return (float)v / 128.0f;
    }
    case MC_FMT_PCM_INT16: {
        const uint8_t *p = base + idx * 2;
        int16_t v = (int16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
        return (float)v / 32768.0f;
    }
    case MC_FMT_PCM_INT24: {
        const uint8_t *p = base + idx * 3;
        int32_t v = (int32_t)p[0] | ((int32_t)p[1] << 8) | ((int32_t)p[2] << 16);
        if (v & 0x800000) v |= ~0xFFFFFF;
        return (float)v / 8388608.0f;
    }
    case MC_FMT_PCM_INT32: {
        const uint8_t *p = base + idx * 4;
        uint32_t u = (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
                     ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
        int32_t v;
        memcpy(&v, &u, sizeof v);
        return (float)((double)v / 2147483648.0);
    }
    case MC_FMT_PCM_FLOAT: {
        const uint8_t *p = base + idx * 4;
        uint32_t u = (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
                     ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
        float f;
        memcpy(&f, &u, sizeof f);
        if (!(f == f)) return 0.0f; /* NaN */
        return mc_clampf(f, -1.0f, 1.0f);
    }
    default:
        return 0.0f;
    }
}

// Returns 1 and one stereo frame (already gain-scaled) from the voice's queue.
static int mc_voice_next_frame(McVoice *v, double step, float *out_l, float *out_r) {
    if (v->nwave == 0) g_r.win_voice_no_wave++;
    while (v->nwave > 0) {
        McWave *w = &v->wave[0];
        if (w->end <= w->start || w->data_size == 0 ||
            !mc_ga_ok(w->data_ga, w->data_size)) {
            mc_wave_release(v, w);
            continue;
        }
        if (w->pos >= (double)w->end) {
            if (w->loop) {
                w->pos = (double)w->start;
            } else {
                mc_wave_release(v, w);
                continue;
            }
        }
        int32_t fi = (int32_t)w->pos;
        if (fi < w->start) fi = w->start;
        if (fi >= w->end)  fi = w->end - 1;

        int ch = v->channels;
        if (ch < 1) ch = 1;
        if (ch > MC_AUDIO_MAX_CHANNELS) ch = MC_AUDIO_MAX_CHANNELS;
        const uint8_t *base = (const uint8_t *)g_cptr(w->data_ga);
        int bc = mc_fmt_bytes_per_sample(v->format);
        if ((uint64_t)w->end * (uint64_t)ch * (uint64_t)bc > w->data_size) {
            /* Inconsistent WaveBuffer ranges: skip to avoid out-of-bounds. */
            mc_wave_release(v, w);
            continue;
        }
        float s[MC_AUDIO_MAX_CHANNELS];
        for (int c = 0; c < ch; c++) {
            s[c] = mc_read_frame_sample(base, fi, c, ch, v->format) * v->chan_vol[c];
        }
        float l = 0.0f, r = 0.0f;
        if (ch == 1) {
            l = r = s[0];
        } else {
            l = s[0];
            r = s[1];
            if (ch >= 3) {
                float ctr = s[2] * 0.70710678f;
                l += ctr;
                r += ctr;
            }
            if (ch >= 4) {
                float lfe = s[3] * 0.25f;
                l += lfe;
                r += lfe;
            }
            if (ch >= 5) {
                l += 0.5f * s[4];
                r += 0.5f * (ch >= 6 ? s[5] : s[4]);
            }
        }
        float gain = v->volume * v->mix_volume;
        *out_l = l * gain;
        *out_r = r * gain;

        v->played_frames++;
        w->pos += step;
        if (w->pos >= (double)w->end) {
            if (w->loop) {
                double span = (double)(w->end - w->start);
                if (span > 0.0) {
                    double over = w->pos - (double)w->start;
                    over = over - span * (double)(int64_t)(over / span);
                    w->pos = (double)w->start + over;
                    if (w->pos >= (double)w->end) w->pos = (double)w->start;
                } else {
                    w->pos = (double)w->start;
                }
            } else {
                mc_wave_release(v, w);
            }
        }
        return 1;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// PCM ring (drained by page JS when direct EM_JS pushes are unavailable)
// ---------------------------------------------------------------------------
static void mc_ring_push(const int16_t *pcm, int frames) {
    if (frames <= 0) return;
    if (frames > (int)MC_AUDIO_RING_FRAMES) {
        pcm += (frames - (int)MC_AUDIO_RING_FRAMES) * 2;
        frames = (int)MC_AUDIO_RING_FRAMES;
    }
    uint32_t w = __atomic_load_n(&g_ring_w, __ATOMIC_RELAXED);
    uint32_t r = __atomic_load_n(&g_ring_r, __ATOMIC_RELAXED);
    uint32_t used = w - r;
    if (used + (uint32_t)frames > MC_AUDIO_RING_FRAMES) {
        uint32_t drop = used + (uint32_t)frames - MC_AUDIO_RING_FRAMES;
        r += drop;
        __atomic_store_n(&g_ring_r, r, __ATOMIC_RELEASE);
        g_ring_drops += drop;
    }
    for (int i = 0; i < frames; i++) {
        uint32_t idx = (w + (uint32_t)i) & MC_AUDIO_RING_MASK;
        g_ring[idx * 2u + 0u] = pcm[i * 2 + 0];
        g_ring[idx * 2u + 1u] = pcm[i * 2 + 1];
    }
    __atomic_store_n(&g_ring_w, w + (uint32_t)frames, __ATOMIC_RELEASE);
}

int mc_audio_queued_frames(void) {
    uint32_t w = __atomic_load_n(&g_ring_w, __ATOMIC_ACQUIRE);
    uint32_t r = __atomic_load_n(&g_ring_r, __ATOMIC_ACQUIRE);
    return (int)(w - r);
}

void mc_audio_set_master_volume(float volume) {
    g_master_volume = mc_clampf(volume, 0.0f, 2.0f);
}

int mc_audio_get_sample_rate(void) {
    return g_r.open ? (int)g_r.sample_rate : 0;
}

// ---------------------------------------------------------------------------
// JS bridge
// ---------------------------------------------------------------------------
#if defined(__EMSCRIPTEN__)

// Returns 1 when the page's MCAudio.pushPCM() consumed this chunk, 0 otherwise.
EM_JS(int, mcjs_audio_push_direct, (int ptr, int frames, int sample_rate), {
    try {
        var root = (typeof globalThis !== 'undefined') ? globalThis
                 : (typeof window !== 'undefined' ? window : null);
        var api = root && root.MCAudio;
        if (!api || typeof api.pushPCM !== 'function') return 0;
        var bytes = frames * 4;
        var copy = new Uint8Array(bytes);
        copy.set(HEAPU8.subarray(ptr, ptr + bytes));
        var ok = api.pushPCM(copy, sample_rate, 2);
        return ok === false ? 0 : 1;
    } catch (e) { return 0; }
});

EM_JS(void, mcjs_audio_init, (int sample_rate, int channels), {
    try {
        var root = (typeof globalThis !== 'undefined') ? globalThis
                 : (typeof window !== 'undefined' ? window : null);
        var api = root && root.MCAudio;
        if (!api) return;
        if (typeof api.init === 'function') api.init(sample_rate, channels);
    } catch (e) {}
});

EM_JS(void, mcjs_audio_state, (int open_flag, int started_flag), {
    try {
        var root = (typeof globalThis !== 'undefined') ? globalThis
                 : (typeof window !== 'undefined' ? window : null);
        var api = root && root.MCAudio;
        if (api && typeof api.onState === 'function') api.onState(open_flag, started_flag);
    } catch (e) {}
});

#elif defined(MC_PC_TARGET)

/* Native PC: waveOut consumer (pc_audio.c) reads the PCM ring directly. */
extern int  pc_audio_push_direct(int ptr, int frames, int sample_rate);
extern void pc_audio_init(int sample_rate, int channels);
extern void pc_audio_state(int open_flag, int started_flag);
static int  mcjs_audio_push_direct(int ptr, int frames, int sample_rate) {
    return pc_audio_push_direct(ptr, frames, sample_rate);
}
static void mcjs_audio_init(int sample_rate, int channels) {
    pc_audio_init(sample_rate, channels);
}
static void mcjs_audio_state(int open_flag, int started_flag) {
    pc_audio_state(open_flag, started_flag);
}

#else /* !__EMSCRIPTEN__ */

static int  mcjs_audio_push_direct(int ptr, int frames, int sample_rate) {
    (void)ptr; (void)frames; (void)sample_rate; return 0;
}
static void mcjs_audio_init(int sample_rate, int channels) {
    (void)sample_rate; (void)channels;
}
static void mcjs_audio_state(int open_flag, int started_flag) {
    (void)open_flag; (void)started_flag;
}

#endif

// Exported ring accessors for page-side polling in pthread browser builds.
#if defined(__EMSCRIPTEN__)
EMSCRIPTEN_KEEPALIVE
#endif
int mc_audio_bridge_head_ptr(void) {
    uint32_t r = __atomic_load_n(&g_ring_r, __ATOMIC_ACQUIRE);
    return (int)(uintptr_t)&g_ring[(r & MC_AUDIO_RING_MASK) * 2u];
}

#if defined(__EMSCRIPTEN__)
EMSCRIPTEN_KEEPALIVE
#endif
int mc_audio_bridge_available(void) {
    uint32_t w = __atomic_load_n(&g_ring_w, __ATOMIC_ACQUIRE);
    uint32_t r = __atomic_load_n(&g_ring_r, __ATOMIC_ACQUIRE);
    uint32_t avail = w - r;
    if (avail > MC_AUDIO_RING_FRAMES) avail = MC_AUDIO_RING_FRAMES;
    uint32_t contiguous = MC_AUDIO_RING_FRAMES - (r & MC_AUDIO_RING_MASK);
    if (avail > contiguous) avail = contiguous;
    return (int)avail;
}

#if defined(__EMSCRIPTEN__)
EMSCRIPTEN_KEEPALIVE
#endif
void mc_audio_bridge_consume(int frames) {
    if (frames <= 0) return;
    uint32_t r = __atomic_load_n(&g_ring_r, __ATOMIC_RELAXED);
    uint32_t w = __atomic_load_n(&g_ring_w, __ATOMIC_RELAXED);
    uint32_t avail = w - r;
    uint32_t n = (uint32_t)frames;
    if (n > avail) n = avail;
    __atomic_store_n(&g_ring_r, r + n, __ATOMIC_RELEASE);
}

/* Raw ring accessors for the AudioWorklet consumer: the worklet maps the
   shared wasm memory and reads/writes g_ring, g_ring_w, g_ring_r directly
   with Atomics (single producer in wasm, single consumer on the audio thread). */
#if defined(__EMSCRIPTEN__)
EMSCRIPTEN_KEEPALIVE
#endif
int mc_audio_bridge_ring_ptr(void) {
    return (int)(uintptr_t)&g_ring[0];
}

#if defined(MC_PC_TARGET)
/* Native PC: full-pointer variant of mc_audio_bridge_head_ptr(). */
void *mc_audio_bridge_head_ptr64(void) {
    uint32_t r = __atomic_load_n(&g_ring_r, __ATOMIC_ACQUIRE);
    return (void *)&g_ring[(r & MC_AUDIO_RING_MASK) * 2u];
}
#endif
#if defined(__EMSCRIPTEN__)
EMSCRIPTEN_KEEPALIVE
#endif
int mc_audio_bridge_w_ptr(void) {
    return (int)(uintptr_t)&g_ring_w;
}
#if defined(__EMSCRIPTEN__)
EMSCRIPTEN_KEEPALIVE
#endif
int mc_audio_bridge_r_ptr(void) {
    return (int)(uintptr_t)&g_ring_r;
}
#if defined(__EMSCRIPTEN__)
EMSCRIPTEN_KEEPALIVE
#endif
int mc_audio_bridge_ring_frames(void) {
    return (int)MC_AUDIO_RING_FRAMES;
}

// ---------------------------------------------------------------------------
// nn::audio HLE entry points
// ---------------------------------------------------------------------------

// void InitializeAudioRendererParameter(AudioRendererParameter* p)
static void mc_audio_initialize_parameter(Cpu *c) {
    uint64_t p = c->x[0];
    if (!mc_ga_ok(p, 0x3C)) { c->x[0] = 0; return; }
    g_zero(p, 0x3C);
    g_st32(p + 0x00u, 48000u); /* sampleRate */
    g_st32(p + 0x04u, 240u);   /* sampleCount */
    g_st32(p + 0x08u, 1u);     /* mixBufferCount */
    g_st32(p + 0x0Cu, 0u);     /* subMixCount */
    g_st32(p + 0x10u, 1u);     /* voiceCount */
    g_st32(p + 0x14u, 1u);     /* sinkCount */
    g_st32(p + 0x18u, 0u);     /* effectCount */
    g_st32(p + 0x1Cu, 0u);     /* performanceFrameCount */
    g_st32(p + 0x24u, 0u);     /* splitterCount */
    g_st32(p + 0x28u, 0u);     /* splitterSendChannelCount */
    g_st32(p + 0x2Cu, 0u);     /* renderingDevice = Cpu */
    g_st32(p + 0x30u, 0u);     /* executionMode = Manual */
}

static bool mc_param_ok(uint64_t p) { return mc_ga_ok(p, 0x3C); }

// size_t GetAudioRendererWorkBufferSize(AudioRendererParameter const& p)
static void mc_audio_get_workbuf_size(Cpu *c) {
    uint64_t p = c->x[0];
    uint64_t size = 0x100000ull; /* 1 MiB: generous, the HLE config keeps its own state */
    if (mc_param_ok(p)) {
        uint32_t sc = g_ld32(p + 0x04u);
        uint32_t voices = g_ld32(p + 0x10u);
        if (sc == 0) sc = 240;
        if (sc > 2048) sc = 2048;
        if (voices == 0) voices = 1;
        if (voices > 64) voices = 64;
        size = 0x10000ull + (uint64_t)sc * (uint64_t)voices * 64ull;
        if (size < 0x40000ull) size = 0x40000ull;
    }
    c->x[0] = size;
}

// size_t GetAudioRendererConfigWorkBufferSize(AudioRendererParameter const& p)
static void mc_audio_get_config_workbuf_size(Cpu *c) {
    uint64_t p = c->x[0];
    uint64_t size = 0x40000ull;
    if (mc_param_ok(p)) {
        uint32_t voices = g_ld32(p + 0x10u);
        uint32_t mixes  = g_ld32(p + 0x08u);
        if (voices == 0) voices = 1;
        if (voices > 64) voices = 64;
        if (mixes == 0) mixes = 1;
        if (mixes > 64) mixes = 64;
        size = 0x4000ull + ((uint64_t)voices + (uint64_t)mixes) * 0x400ull;
    }
    c->x[0] = size;
}

// Result InitializeAudioRendererConfig(AudioRendererConfig* cfg,
//     AudioRendererParameter const& param, void* buffer, size_t bufferSize)
static void mc_audio_initialize_config(Cpu *c) {
    uint64_t cfg = c->x[0];
    uint64_t param = c->x[1];
    uint64_t buf = c->x[2];
    uint64_t size = c->x[3];
    if (!mc_ga_ok(cfg, 0x58)) { c->x[0] = 1; return; } /* invalid argument */
    g_zero(cfg, 0x58);
    /* Config is opaque to the game; our functions key on the config address. */
    g_r.config_ga = cfg;
    g_r.config_buf_ga = buf;
    g_r.config_buf_size = size;
    if (mc_param_ok(param)) {
        uint32_t sr = g_ld32(param + 0x00u);
        uint32_t sc = g_ld32(param + 0x04u);
        if (sr) g_r.sample_rate = (int32_t)sr;
        if (sc) g_r.sample_count = (int32_t)sc;
    }
    c->x[0] = 0; /* Result OK */
}

// Result OpenAudioRenderer(AudioRendererHandle* out, os::SystemEvent* event,
//     AudioRendererParameter const& param, void* workBuffer, size_t workBufferSize)
static void mc_audio_open(Cpu *c) {
    uint64_t out_ga = c->x[0];
    uint64_t ev_ga = c->x[1];
    uint64_t param = c->x[2];
    uint64_t work = c->x[3];
    uint64_t work_size = c->x[4];

    mc_audio_lock();
    memset(&g_r, 0, sizeof g_r);
    for (int i = 0; i < MC_AUDIO_MAX_VOICES; i++) mc_voice_clear(&g_voices[i]);

    g_r.sample_rate = 48000;
    g_r.sample_count = 240;
    g_r.mix_buffers = 1;
    g_r.voice_count = 1;
    g_r.sink_count = 0;
    g_r.out_channels = 2;
    if (mc_param_ok(param)) {
        uint32_t sr = g_ld32(param + 0x00u);
        uint32_t sc = g_ld32(param + 0x04u);
        uint32_t mx = g_ld32(param + 0x08u);
        uint32_t vc = g_ld32(param + 0x10u);
        uint32_t sk = g_ld32(param + 0x14u);
        if (sr >= 8000u && sr <= 192000u) g_r.sample_rate = (int32_t)sr;
        if (sc >= 16u && sc <= MC_AUDIO_MAX_FRAMES) g_r.sample_count = (int32_t)sc;
        if (mx >= 1u && mx <= 32u) g_r.mix_buffers = (int32_t)mx;
        if (vc >= 1u && vc <= 64u) g_r.voice_count = (int32_t)vc;
        if (sk <= 32u) g_r.sink_count = (int32_t)sk;
    }
    g_r.event_ga = ev_ga;
    g_r.event_handle = 0;
    g_r.pace_anchor_ns = 0;
    g_r.pace_frames = 0;
    g_r.workbuf_ga = work;
    g_r.workbuf_size = work_size;
    g_r.handle_value = hle_alloc_guest(0x40ull);
    if (g_r.handle_value) g_zero(g_r.handle_value, 0x40u);
    g_r.open = 1;
    g_r.started = 0;

    if (out_ga && mc_ga_ok(out_ga, 16)) {
        g_st64(out_ga + 0u, g_r.handle_value);
        g_st64(out_ga + 8u, 0ull);
    }
    int sr = g_r.sample_rate, sc = g_r.sample_count;
    int vc = g_r.voice_count, mb = g_r.mix_buffers;
    uint32_t ev_handle = 0;
    uint64_t ev_attach = 0;
    if (ev_ga) {
        ev_attach = guest_sym("_ZN2nn2os33AttachReadableHandleToSystemEventEPNS0_15SystemEventTypeEjbNS0_14EventClearModeE");
        if (ev_attach) {
            ev_handle = hle_event_create(true);
            g_r.event_handle = ev_handle;
        }
    }
    mc_audio_unlock();

    if (ev_attach && ev_handle) {
        /* Make the guest's audio SystemEvent waitable, then signal it on every
           render update (the game's feeder waits on it to append the next
           wave buffer; without the signal it wakes only on its ~10 ms poll
           timeout, which starves the voice). */
        c->x[0] = ev_ga;
        c->x[1] = (uint64_t)ev_handle;
        c->x[2] = 0ull;
        c->x[3] = 1ull; /* AutoClear */
        guest_call(c, ev_attach);
    }

    mcjs_audio_init(sr, 2);
    mcjs_audio_state(1, 0);
    if (!g_logged_open) {
        g_logged_open = 1;
        LOG("[mc-au] OpenAudioRenderer sr=%d sc=%d mix=%d voices=%d handle=0x%llx\n",
            sr, sc, mb, vc, (unsigned long long)g_r.handle_value);
    }
    c->x[0] = 0; /* Result OK */
}

// void CloseAudioRenderer(AudioRendererHandle handle)
static void mc_audio_close(Cpu *c) {
    (void)c;
    mc_audio_lock();
    g_r.open = 0;
    g_r.started = 0;
    for (int i = 0; i < MC_AUDIO_MAX_VOICES; i++) mc_voice_clear(&g_voices[i]);
    mc_audio_unlock();
    mcjs_audio_state(0, 0);
    c->x[0] = 0;
}

// Result StartAudioRenderer(AudioRendererHandle handle)
static void mc_audio_start(Cpu *c) {
    (void)c;
    mc_audio_lock();
    g_r.started = 1;
    g_r.pace_anchor_ns = 0;
    g_r.pace_frames = 0;
    g_r.win_t0_ns = 0;
    g_r.win_updates = 0;
    g_r.win_frames = 0;
    g_r.win_zero = 0;
    mc_audio_unlock();
    mcjs_audio_state(g_r.open, 1);
    c->x[0] = 0;
}

// Result StopAudioRenderer(AudioRendererHandle handle)
static void mc_audio_stop(Cpu *c) {
    (void)c;
    mc_audio_lock();
    g_r.started = 0;
    mc_audio_unlock();
    mcjs_audio_state(g_r.open, 0);
    c->x[0] = 0;
}

// bool AcquireFinalMix(AudioRendererConfig* cfg, FinalMixType* out, s32 bufferCount)
static void mc_audio_acquire_final_mix(Cpu *c) {
    uint64_t cfg = c->x[0];
    uint64_t out_ga = c->x[1];
    int32_t bufcount = (int32_t)c->x[2];
    (void)cfg;
    if (!mc_ga_ok(out_ga, 8)) { c->x[0] = 0; return; }
    uint64_t marker = hle_alloc_guest(0x40ull);
    if (!marker) { c->x[0] = 0; return; }
    g_zero(marker, 0x40);
    g_st32(marker + 0x08u, (uint32_t)bufcount);
    g_st32(marker + 0x04u, 0u); /* mix id 0 (final mix) */
    g_st64(out_ga, marker);
    g_r.mix_ga = out_ga;
    c->x[0] = 1; /* true */
}

// bool AcquireMemoryPool(AudioRendererConfig* cfg, MemoryPoolType* out,
//                        void* address, size_t size)
static void mc_audio_acquire_memory_pool(Cpu *c) {
    uint64_t out_ga = c->x[1];
    uint64_t addr = c->x[2];
    uint64_t size = c->x[3];
    if (!mc_ga_ok(out_ga, 8)) { c->x[0] = 0; return; }
    uint64_t marker = hle_alloc_guest(0x40ull);
    if (!marker) { c->x[0] = 0; return; }
    g_zero(marker, 0x40);
    g_st64(marker + 0x00u, addr);
    g_st64(marker + 0x08u, size);
    g_st64(out_ga, marker);
    g_r.pool_ga = out_ga;
    g_r.pool_addr = addr;
    g_r.pool_size = size;
    c->x[0] = 1; /* true */
}

// bool RequestAttachMemoryPool(MemoryPoolType* pool)
static void mc_audio_request_attach_pool(Cpu *c) {
    (void)c;
    c->x[0] = 1; /* true */
}

// Result AcquireVoiceSlot(AudioRendererConfig* cfg, VoiceType* voice,
//     s32 sampleRate, s32 channelCount, SampleFormat format, s32 priority,
//     void const* buffer, size_t bufferSize)
static void mc_audio_acquire_voice_slot(Cpu *c) {
    uint64_t voice_ga = c->x[1];
    int32_t sample_rate = (int32_t)c->x[2];
    int32_t channels = (int32_t)c->x[3];
    int32_t format = (int32_t)c->x[4];
    int32_t priority = (int32_t)c->x[5];
    (void)c->x[0]; (void)c->x[6]; (void)c->x[7];

    if (!voice_ga) { c->x[0] = 1; return; }
    mc_audio_lock();
    McVoice *v = mc_voice_find(voice_ga, true);
    if (!v) { mc_audio_unlock(); c->x[0] = 1; return; }
    if (sample_rate >= 8000 && sample_rate <= 192000) v->sample_rate = sample_rate;
    if (channels >= 1 && channels <= MC_AUDIO_MAX_CHANNELS) v->channels = channels;
    v->format = format;
    v->priority = priority;
    v->play_state = MC_PLAY_STOP;
    v->volume = 1.0f;
    v->mix_volume = 1.0f;
    for (int ch = 0; ch < MC_AUDIO_MAX_CHANNELS; ch++) v->chan_vol[ch] = 1.0f;
    v->nwave = 0;
    v->nrel = 0;
    v->played_frames = 0;
    int sr = v->sample_rate, chn = v->channels;
    uint64_t marker = hle_alloc_guest(0x40ull);
    if (marker) {
        g_zero(marker, 0x40);
        if (mc_ga_ok(voice_ga, 8)) g_st64(voice_ga, marker);
    }
    mc_audio_unlock();
    if (!g_logged_voice) {
        g_logged_voice = 1;
        LOG("[mc-au] AcquireVoiceSlot sr=%d ch=%d fmt=%d prio=%d\n",
            sr, chn, format, priority);
    }
    c->x[0] = 0; /* Result OK */
}

// void SetVoiceDestination(AudioRendererConfig* cfg, VoiceType* voice, FinalMixType* mix)
static void mc_audio_set_voice_destination(Cpu *c) {
    uint64_t voice_ga = c->x[1];
    uint64_t mix_ga = c->x[2];
    (void)c->x[0];
    mc_audio_lock();
    McVoice *v = mc_voice_find(voice_ga, false);
    if (v) v->dest_mix_id = 0;
    if (mix_ga) g_r.mix_ga = mix_ga;
    mc_audio_unlock();
}

// void SetVoiceVolume(VoiceType* voice, float volume)
static void mc_audio_set_voice_volume(Cpu *c) {
    uint64_t voice_ga = c->x[0];
    float vol = mc_f32_arg(c);
    mc_audio_lock();
    McVoice *v = mc_voice_find(voice_ga, false);
    if (v) v->volume = mc_clampf(vol, 0.0f, 4.0f);
    mc_audio_unlock();
}

// void SetVoiceMixVolume(VoiceType* voice, FinalMixType* mix, float volume,
//                        int sourceIndex, int destinationIndex)
static void mc_audio_set_voice_mix_volume(Cpu *c) {
    uint64_t voice_ga = c->x[0];
    float vol = mc_f32_arg(c);
    int32_t src = (int32_t)c->x[2];
    int32_t dst = (int32_t)c->x[3];
    (void)c->x[1];
    mc_audio_lock();
    McVoice *v = mc_voice_find(voice_ga, false);
    if (v) {
        vol = mc_clampf(vol, 0.0f, 4.0f);
        if (src >= 0 && src < MC_AUDIO_MAX_CHANNELS) {
            v->chan_vol[src] = vol;
        }
    }
    if (g_logged_mixvol < 16) {
        g_logged_mixvol++;
        LOG("[mc-au] SetVoiceMixVolume src=%d dst=%d vol=%.3f\n", (int)src, (int)dst, (double)vol);
    }
    mc_audio_unlock();
}

// void SetVoicePlayState(VoiceType* voice, VoiceType::PlayState state)
static void mc_audio_set_voice_play_state(Cpu *c) {
    uint64_t voice_ga = c->x[0];
    uint32_t state = (uint32_t)c->x[1];
    mc_audio_lock();
    McVoice *v = mc_voice_find(voice_ga, false);
    if (v) v->play_state = (uint8_t)state;
    mc_audio_unlock();
}

// bool AppendWaveBuffer(VoiceType* voice, WaveBuffer const* waveBuffer)
static void mc_audio_append_wave_buffer(Cpu *c) {
    uint64_t voice_ga = c->x[0];
    uint64_t wb_ga = c->x[1];

    if (!mc_ga_ok(wb_ga, 0x30)) { c->x[0] = 0; return; }
    uint64_t data_ga = g_ld64(wb_ga + 0x00u);
    uint64_t data_size = g_ld64(wb_ga + 0x08u);
    int32_t start = (int32_t)g_ld32(wb_ga + 0x10u);
    int32_t end = (int32_t)g_ld32(wb_ga + 0x14u);
    uint8_t loop = g_ld8(wb_ga + 0x18u);
    uint8_t eos = g_ld8(wb_ga + 0x19u);

    mc_audio_lock();
    McVoice *v = mc_voice_find(voice_ga, false);
    if (!v) { mc_audio_unlock(); c->x[0] = 0; return; }

    int ch = v->channels;
    if (ch < 1) ch = 1;
    int bc = mc_fmt_bytes_per_sample(v->format);
    uint64_t total = 0;
    if (mc_ga_ok(data_ga, data_size) && data_size > 0) {
        total = data_size / ((uint64_t)ch * (uint64_t)bc);
    }
    if (total > 0x7FFFFFFFull) total = 0x7FFFFFFFull;
    int32_t total_frames = (int32_t)total;
    if (start < 0) start = 0;
    if (end <= 0 || end > total_frames) end = total_frames;
    if (end < 0) end = 0;
    if (start > end) start = end;

    if (!g_logged_wave) {
        g_logged_wave = 1;
        LOG("[mc-au] first WaveBuffer: %d ch fmt=%d rate=%d data=0x%llx size=%llu frames=%d range=[%d,%d) loop=%u\n",
            ch, v->format, v->sample_rate, (unsigned long long)data_ga,
            (unsigned long long)data_size, total_frames, start, end, (unsigned)loop);
        /* Per-channel energy of the first buffer (diagnostic: channel layout). */
        if (v->format != MC_FMT_ADPCM && v->format != MC_FMT_INVALID &&
            end > start && mc_ga_ok(data_ga, data_size)) {
            const uint8_t *base = (const uint8_t *)g_cptr(data_ga);
            int chn = ch; if (chn > MC_AUDIO_MAX_CHANNELS) chn = MC_AUDIO_MAX_CHANNELS;
            double e[MC_AUDIO_MAX_CHANNELS];
            float pk[MC_AUDIO_MAX_CHANNELS];
            for (int cc = 0; cc < MC_AUDIO_MAX_CHANNELS; cc++) { e[cc] = 0.0; pk[cc] = 0.0f; }
            int nf = end - start;
            if (nf > 480) nf = 480;
            for (int f = 0; f < nf; f++) {
                for (int cc = 0; cc < chn; cc++) {
                    float s = mc_read_frame_sample(base, start + f, cc, ch, v->format);
                    e[cc] += (double)s * (double)s;
                    float a = s < 0.0f ? -s : s;
                    if (a > pk[cc]) pk[cc] = a;
                }
            }
            char eb[256];
            int off = 0;
            eb[0] = '\0';
            for (int cc = 0; cc < chn && off < (int)sizeof eb - 24; cc++) {
                double rms = nf > 0 ? sqrt(e[cc] / (double)nf) : 0.0;
                off += snprintf(eb + off, sizeof eb - (size_t)off,
                                " c%d=%.0f/%.0f", cc, rms * 32768.0, (double)pk[cc] * 32768.0);
            }
            LOG("[mc-au] wave ch rms/peak:%s\n", eb);
        }
    }

    if (g_dbg_appends < 24) {
        g_dbg_appends++;
        double e = 0.0;
        int z = 0;
        int nf = end - start;
        if (nf > 0 && nf <= 4096 && mc_ga_ok(data_ga, data_size) &&
            (v->format == MC_FMT_PCM_INT8 || v->format == MC_FMT_PCM_INT16 || v->format == MC_FMT_PCM_FLOAT)) {
            const uint8_t *base = (const uint8_t *)g_cptr(data_ga);
            for (int f = 0; f < nf; f++) {
                int fz = 1;
                for (int cc = 0; cc < ch; cc++) {
                    float s = mc_read_frame_sample(base, start + f, cc, ch, v->format);
                    if (s != 0.0f) { fz = 0; e += (double)s * (double)s; }
                }
                z += fz;
            }
            { extern uint64_t kernel_current_thread_id(void);
            LOG("[mc-au] append#%d tid=%llu wb=0x%llx data=0x%llx [%d,%d) loop=%u nwave=%d rms=%.0f zero=%d/%d\n",
                g_dbg_appends, (unsigned long long)kernel_current_thread_id(), (unsigned long long)wb_ga, (unsigned long long)data_ga, start, end,
                (unsigned)loop, (int)v->nwave,
                (                nf * ch) > 0 ? sqrt(e / (double)(nf * ch)) * 32768.0 : 0.0, z, nf); }
        } else {
            { extern uint64_t kernel_current_thread_id(void);
            LOG("[mc-au] append#%d tid=%llu wb=0x%llx data=0x%llx [%d,%d) loop=%u nwave=%d (no energy)\n",
                g_dbg_appends, (unsigned long long)kernel_current_thread_id(), (unsigned long long)wb_ga, (unsigned long long)data_ga, start, end,
                (unsigned)loop, (int)v->nwave); }
        }
    }

    if (v->nwave >= MC_AUDIO_MAX_WAVES) { mc_audio_unlock(); c->x[0] = 0; return; }

    McWave *w = &v->wave[v->nwave];
    memset(w, 0, sizeof *w);
    w->wb_ga = wb_ga;
    w->data_ga = data_ga;
    w->data_size = data_size;
    w->start = start;
    w->end = end;
    w->loop = loop;
    w->eos = eos;
    w->pos = (double)start;
    v->nwave++;

    /* Empty / undecodable buffer: release immediately so the game can reuse it. */
    bool empty = (total_frames <= 0) || (end <= start) ||
                 (v->format == MC_FMT_INVALID) || (v->format == MC_FMT_ADPCM) ||
                 !mc_ga_ok(data_ga, data_size);
    if (empty) {
        if (v->nrel >= MC_AUDIO_MAX_RELEASED) {
            memmove(&v->released[0], &v->released[1],
                    (size_t)(MC_AUDIO_MAX_RELEASED - 1) * sizeof(v->released[0]));
            v->nrel = MC_AUDIO_MAX_RELEASED - 1;
        }
        v->released[v->nrel++] = wb_ga;
        v->nwave--;
        v->wave[v->nwave].wb_ga = 0;
    }
    mc_audio_unlock();
    c->x[0] = 1; /* true (queued / consumed) */
}

// WaveBuffer* GetReleasedWaveBuffer(VoiceType* voice)
static void mc_audio_get_released_wave_buffer(Cpu *c) {
    uint64_t voice_ga = c->x[0];
    static int s_logged_rel = 0;
    mc_audio_lock();
    McVoice *v = mc_voice_find(voice_ga, false);
    uint64_t out = 0;
    if (v && v->nrel > 0) {
        out = v->released[0];
        if (v->nrel > 1) {
            memmove(&v->released[0], &v->released[1],
                    (size_t)(v->nrel - 1) * sizeof(v->released[0]));
        }
        v->nrel--;
    }
    g_r.win_rel_hits += out ? 1u : 0u;
    g_r.win_rel_zero += out ? 0u : 1u;
    if (s_logged_rel < 6) {
        s_logged_rel++;
        LOG("[mc-au] GetReleasedWaveBuffer#%d voice=0x%llx -> 0x%llx lr=0x%llx\n",
            s_logged_rel, (unsigned long long)voice_ga, (unsigned long long)out,
            (unsigned long long)(c->x[30] & 0xFFFFFFFFull));
    }
    mc_audio_unlock();
    c->x[0] = out;
}

// Result RequestUpdateAudioRenderer(AudioRendererHandle handle,
//                                  AudioRendererConfig const* config)
static void mc_audio_request_update(Cpu *c) {
    (void)c->x[0];
    (void)c->x[1];
    {
        static int s_logged_req = 0;
        if (s_logged_req < 6) {
            s_logged_req++;
            LOG("[mc-au] RequestUpdate#%d handle=0x%llx cfg=0x%llx lr=0x%llx\n",
                s_logged_req, (unsigned long long)c->x[0], (unsigned long long)c->x[1],
                (unsigned long long)(c->x[30] & 0xFFFFFFFFull));
        }
    }

    mc_audio_lock();
    g_r.win_req++;
    if (!g_r.open) {
        mc_audio_unlock();
        c->x[0] = 1; /* not open */
        return;
    }
    if (!g_r.started) {
        /* The game calls RequestUpdate once before StartAudioRenderer while
           setting up the voice/config; do not emit audio yet. */
        g_r.updates++;
        mc_audio_unlock();
        c->x[0] = 0;
        return;
    }

    int sc = g_r.sample_count;
    if (sc < 1) sc = 240;
    if (sc > MC_AUDIO_MAX_FRAMES) sc = MC_AUDIO_MAX_FRAMES;
    int sr_out = g_r.sample_rate;
    if (sr_out < 8000) sr_out = 48000;

    /* ---- ring-driven pacing, never blocks ---------------------------------
       The guest audio pump calls RequestUpdateAudioRenderer while holding
       its engine lock (and loops there until its wave buffers are drained).
       Sleeping in here stalls the whole game (measured: 2.9 s lock holds,
       ~0.3 fps main loop) and mixing faster than real time starves the
       guest's wave buffers.  Pace against the output ring instead: only mix
       a fragment while the ring is below MC_AUDIO_RING_TARGET, and return
       immediately otherwise so the pump can release the engine lock.  When
       no voice has wave data, return immediately too: the guest refills its
       wave buffers without waiting. */
    if (mc_audio_queued_frames() >= (int)MC_AUDIO_RING_TARGET) {
        mc_audio_unlock();
        c->x[0] = 0;
        return;
    }
    {
        bool have_audio = false;
        for (int vi = 0; vi < MC_AUDIO_MAX_VOICES; vi++) {
            McVoice *vv = &g_voices[vi];
            if (vv->used && vv->play_state == MC_PLAY_START && vv->nwave > 0) { have_audio = true; break; }
        }
        if (!have_audio) {
            mc_audio_unlock();
            c->x[0] = 0;
            return;
        }
    }
    uint64_t now_ns = wiiu_time_ns();
    if (g_r.win_t0_ns == 0) g_r.win_t0_ns = now_ns;

    static float acc_l[MC_AUDIO_MAX_FRAMES];
    static float acc_r[MC_AUDIO_MAX_FRAMES];
    static int16_t mixbuf[MC_AUDIO_MAX_FRAMES * 2];
    for (int i = 0; i < sc; i++) { acc_l[i] = 0.0f; acc_r[i] = 0.0f; }

    bool voice_playing = false;
    for (int vi = 0; vi < MC_AUDIO_MAX_VOICES; vi++) {
        McVoice *v = &g_voices[vi];
        if (!v->used) continue;
        if (v->play_state != MC_PLAY_START) continue;
        voice_playing = true;
        double step = (double)v->sample_rate / (double)sr_out;
        if (step < 0.05) step = 0.05;
        if (step > 8.0) step = 8.0;
        if (!g_logged_mix) {
            g_logged_mix = 1;
            LOG("[mc-au] first mixing voice: ch=%d fmt=%d rate=%d vol=%.2f mix=%.2f chan=[%.2f %.2f %.2f %.2f %.2f %.2f] waves=%d out_sr=%d sc=%d\n",
                (int)v->channels, (int)v->format, (int)v->sample_rate,
                (double)v->volume, (double)v->mix_volume,
                (double)v->chan_vol[0], (double)v->chan_vol[1], (double)v->chan_vol[2],
                (double)v->chan_vol[3], (double)v->chan_vol[4], (double)v->chan_vol[5],
                (int)v->nwave, sr_out, sc);
        }
        for (int i = 0; i < sc; i++) {
            float l = 0.0f, r = 0.0f;
            if (!mc_voice_next_frame(v, step, &l, &r)) break;
            acc_l[i] += l;
            acc_r[i] += r;
        }
    }
    float mv = g_master_volume;
    uint32_t zero_frames = 0;
    for (int i = 0; i < sc; i++) {
        float l = mc_clampf(acc_l[i] * mv, -1.0f, 1.0f);
        float r = mc_clampf(acc_r[i] * mv, -1.0f, 1.0f);
        if (voice_playing && l == 0.0f && r == 0.0f) zero_frames++;
        mixbuf[i * 2 + 0] = (int16_t)(l * 32767.0f);
        mixbuf[i * 2 + 1] = (int16_t)(r * 32767.0f);
    }
    g_r.updates++;
    g_r.frames_out += (uint64_t)sc;
    g_r.win_updates++;
    g_r.win_frames += (uint64_t)sc;
    g_r.win_zero += zero_frames;
    if (now_ns - g_r.win_t0_ns >= 5000000000ull) {
        double secs = (double)(now_ns - g_r.win_t0_ns) * 1e-9;
        LOG("[mc-au] stats: t=%.1fs updates/s=%.1f frames/s=%.0f zero=%.0f%% ring=%d drops=%u req=%llu rel_hits=%llu rel_zero=%llu nowave=%llu\n",
            (double)g_r.frames_out / (double)sr_out,
            secs > 0.0 ? (double)g_r.win_updates / secs : 0.0,
            secs > 0.0 ? (double)g_r.win_frames / secs : 0.0,
            g_r.win_frames ? 100.0 * (double)g_r.win_zero / (double)g_r.win_frames : 0.0,
            (int)mc_audio_queued_frames(),
            (unsigned)__atomic_load_n(&g_ring_drops, __ATOMIC_RELAXED),
            (unsigned long long)g_r.win_req, (unsigned long long)g_r.win_rel_hits,
            (unsigned long long)g_r.win_rel_zero, (unsigned long long)g_r.win_voice_no_wave);
        g_r.win_t0_ns = now_ns;
        g_r.win_updates = 0;
        g_r.win_frames = 0;
        g_r.win_zero = 0;
        g_r.win_req = 0;
        g_r.win_rel_hits = 0;
        g_r.win_rel_zero = 0;
        g_r.win_voice_no_wave = 0;
    }

    /* If the page's MCAudio consumed the chunk directly (single-threaded
       browser build), nothing is left in the ring; otherwise queue it for
       polling by the page (Node / pthread worker builds). */
    int consumed = mcjs_audio_push_direct((int)(uintptr_t)&mixbuf[0], sc, sr_out);
    if (!consumed) mc_ring_push(&mixbuf[0], sc);
    uint32_t evh = g_r.event_handle;
    mc_audio_unlock();
    if (evh) hle_event_signal(evh);

    c->x[0] = 0; /* Result OK */
}

// Optional getters (SDK exports them; main v0 imports only the 20 above).
static void mc_audio_get_sample_rate_fn(Cpu *c) {
    c->x[0] = g_r.open ? (uint64_t)g_r.sample_rate : 48000ull;
}
static void mc_audio_get_sample_count_fn(Cpu *c) {
    c->x[0] = g_r.open ? (uint64_t)g_r.sample_count : 240ull;
}
static void mc_audio_get_mix_buffer_count_fn(Cpu *c) {
    c->x[0] = g_r.open ? (uint64_t)g_r.mix_buffers : 1ull;
}
static void mc_audio_get_state_fn(Cpu *c) {
    c->x[0] = (uint64_t)(g_r.open ? (g_r.started ? 0u : 1u) : 2u);
}
static void mc_audio_ret_ok(Cpu *c) { c->x[0] = 0; }
static void mc_audio_time_limit(Cpu *c) { c->x[0] = 5ull; }

// ---------------------------------------------------------------------------
// Registration
// ---------------------------------------------------------------------------
void mc_audio_register(void) {
    if (g_registered) return;
    g_registered = 1;
    if (!g_lock) g_lock = wiiu_mutex_create();

    /* All 20 nn::audio imports of the retail main NSO (v0), exact names. */
    hle_register("_ZN2nn5audio32InitializeAudioRendererParameterEPNS0_22AudioRendererParameterE",
                 mc_audio_initialize_parameter);
    hle_register("_ZN2nn5audio30GetAudioRendererWorkBufferSizeERKNS0_22AudioRendererParameterE",
                 mc_audio_get_workbuf_size);
    hle_register("_ZN2nn5audio36GetAudioRendererConfigWorkBufferSizeERKNS0_22AudioRendererParameterE",
                 mc_audio_get_config_workbuf_size);
    hle_register("_ZN2nn5audio29InitializeAudioRendererConfigEPNS0_19AudioRendererConfigERKNS0_22AudioRendererParameterEPvm",
                 mc_audio_initialize_config);
    hle_register("_ZN2nn5audio17OpenAudioRendererEPNS0_19AudioRendererHandleEPNS_2os11SystemEventERKNS0_22AudioRendererParameterEPvm",
                 mc_audio_open);
    hle_register("_ZN2nn5audio18CloseAudioRendererENS0_19AudioRendererHandleE",
                 mc_audio_close);
    hle_register("_ZN2nn5audio18StartAudioRendererENS0_19AudioRendererHandleE",
                 mc_audio_start);
    hle_register("_ZN2nn5audio17StopAudioRendererENS0_19AudioRendererHandleE",
                 mc_audio_stop);
    hle_register("_ZN2nn5audio26RequestUpdateAudioRendererENS0_19AudioRendererHandleEPKNS0_19AudioRendererConfigE",
                 mc_audio_request_update);
    hle_register("_ZN2nn5audio15AcquireFinalMixEPNS0_19AudioRendererConfigEPNS0_12FinalMixTypeEi",
                 mc_audio_acquire_final_mix);
    hle_register("_ZN2nn5audio17AcquireMemoryPoolEPNS0_19AudioRendererConfigEPNS0_14MemoryPoolTypeEPvm",
                 mc_audio_acquire_memory_pool);
    hle_register("_ZN2nn5audio23RequestAttachMemoryPoolEPNS0_14MemoryPoolTypeE",
                 mc_audio_request_attach_pool);
    hle_register("_ZN2nn5audio16AcquireVoiceSlotEPNS0_19AudioRendererConfigEPNS0_9VoiceTypeEiiNS0_12SampleFormatEiPKvm",
                 mc_audio_acquire_voice_slot);
    hle_register("_ZN2nn5audio13AddDeviceSinkEPNS0_19AudioRendererConfigEPNS0_14DeviceSinkTypeEPNS0_12FinalMixTypeEPKaiPKc",
                 mc_audio_ret_ok);
    hle_register("_ZN2nn5audio19SetVoiceDestinationEPNS0_19AudioRendererConfigEPNS0_9VoiceTypeEPNS0_12FinalMixTypeE",
                 mc_audio_set_voice_destination);
    hle_register("_ZN2nn5audio17SetVoiceMixVolumeEPNS0_9VoiceTypeEPNS0_12FinalMixTypeEfii",
                 mc_audio_set_voice_mix_volume);
    hle_register("_ZN2nn5audio14SetVoiceVolumeEPNS0_9VoiceTypeEf",
                 mc_audio_set_voice_volume);
    hle_register("_ZN2nn5audio17SetVoicePlayStateEPNS0_9VoiceTypeENS1_9PlayStateE",
                 mc_audio_set_voice_play_state);
    hle_register("_ZN2nn5audio21GetReleasedWaveBufferEPNS0_9VoiceTypeE",
                 mc_audio_get_released_wave_buffer);
    hle_register("_ZN2nn5audio16AppendWaveBufferEPNS0_9VoiceTypeEPKNS0_10WaveBufferE",
                 mc_audio_append_wave_buffer);

    /* Public SDK getters that are not in main v0's import list but may show up
       in helper code or future builds. */
    hle_register("_ZN2nn5audio26GetAudioRendererSampleRateENS0_19AudioRendererHandleE",
                 mc_audio_get_sample_rate_fn);
    hle_register("_ZN2nn5audio27GetAudioRendererSampleCountENS0_19AudioRendererHandleE",
                 mc_audio_get_sample_count_fn);
    hle_register("_ZN2nn5audio30GetAudioRendererMixBufferCountENS0_19AudioRendererHandleE",
                 mc_audio_get_mix_buffer_count_fn);
    hle_register("_ZN2nn5audio21GetAudioRendererStateENS0_19AudioRendererHandleE",
                 mc_audio_get_state_fn);
    hle_register("_ZN2nn5audio34SetAudioRendererRenderingTimeLimitENS0_19AudioRendererHandleEi",
                 mc_audio_ret_ok);
    hle_register("_ZN2nn5audio34GetAudioRendererRenderingTimeLimitENS0_19AudioRendererHandleE",
                 mc_audio_time_limit);

    LOG("[mc-au] nn::audio HLE registered (20 renderer imports + 6 getters; real mixer, 48 kHz stereo out)\n");
}
