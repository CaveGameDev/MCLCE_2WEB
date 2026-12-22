// Native PC audio: plays the PCM ring filled by mc_audio.c through WinMM waveOut.
#include <windows.h>
#include <mmsystem.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <pthread.h>

#define PC_AUDIO_BUFS 6
#define PC_AUDIO_FRAMES 480      /* 10 ms at 48 kHz */

extern int  mc_audio_bridge_available(void);
extern void mc_audio_bridge_consume(int frames);
extern void *mc_audio_bridge_head_ptr64(void);

static HWAVEOUT s_wo = NULL;
static WAVEHDR s_hdr[PC_AUDIO_BUFS];
static int16_t s_pcm[PC_AUDIO_BUFS][PC_AUDIO_FRAMES * 2];
static int s_inited = 0;
static int s_frames = PC_AUDIO_FRAMES;
static int s_rate = 48000;
static int s_ch = 2;
static pthread_t s_th;
static int s_thread_up = 0;
static volatile int s_run = 0;

static void *audio_thread(void *arg) {
    (void)arg;
    while (s_run) {
        int progress = 0;
        for (int i = 0; i < PC_AUDIO_BUFS && s_run; i++) {
            WAVEHDR *h = &s_hdr[i];
            if (h->dwFlags & WHDR_INQUEUE) continue;
            if (h->dwFlags & WHDR_DONE) {
                waveOutUnprepareHeader(s_wo, h, sizeof *h);
            }
            int n = 0;
            int avail = mc_audio_bridge_available();
            if (avail > s_frames) avail = s_frames;
            if (avail > 0) {
                const int16_t *src = (const int16_t *)mc_audio_bridge_head_ptr64();
                memcpy(s_pcm[i], src, (size_t)avail * 2u * sizeof(int16_t));
                mc_audio_bridge_consume(avail);
                n = avail;
            }
            if (n < s_frames) memset(s_pcm[i] + n * 2, 0, (size_t)(s_frames - n) * 2u * sizeof(int16_t));
            h->lpData = (LPSTR)s_pcm[i];
            h->dwBufferLength = (DWORD)(s_frames * s_ch * (int)sizeof(int16_t));
            h->dwFlags = 0;
            if (waveOutPrepareHeader(s_wo, h, sizeof *h) == MMSYSERR_NOERROR) {
                waveOutWrite(s_wo, h, sizeof *h);
                progress = 1;
            }
        }
        Sleep(progress ? 2 : 4);
    }
    return NULL;
}

void pc_audio_init(int sample_rate, int channels) {
    if (s_inited) return;
    if (sample_rate >= 8000 && sample_rate <= 192000) s_rate = sample_rate;
    if (channels == 1 || channels == 2) s_ch = channels;
    WAVEFORMATEX fmt;
    memset(&fmt, 0, sizeof fmt);
    fmt.wFormatTag = WAVE_FORMAT_PCM;
    fmt.nChannels = (WORD)s_ch;
    fmt.nSamplesPerSec = (DWORD)s_rate;
    fmt.wBitsPerSample = 16;
    fmt.nBlockAlign = (WORD)(s_ch * 2);
    fmt.nAvgBytesPerSec = (DWORD)(s_rate * s_ch * 2);
    MMRESULT r = waveOutOpen(&s_wo, WAVE_MAPPER, &fmt, 0, 0, CALLBACK_NULL);
    if (r != MMSYSERR_NOERROR) {
        fprintf(stderr, "[pc_audio] waveOutOpen failed (%u) sr=%d ch=%d\n", (unsigned)r, s_rate, s_ch);
        return;
    }
    memset(s_hdr, 0, sizeof s_hdr);
    s_inited = 1;
    s_run = 1;
    if (pthread_create(&s_th, NULL, audio_thread, NULL) == 0) s_thread_up = 1;
    fprintf(stderr, "[pc_audio] waveOut opened: %d Hz, %d ch\n", s_rate, s_ch);
}

void pc_audio_state(int open_flag, int started_flag) {
    (void)open_flag; (void)started_flag;
}

int pc_audio_push_direct(int ptr, int frames, int sample_rate) {
    (void)ptr; (void)frames; (void)sample_rate;
    return 0;   /* keep the ring path: the waveOut thread consumes it */
}
