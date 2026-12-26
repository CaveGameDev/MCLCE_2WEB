// mc_nex.c - libcurl HLE -> switchserver NEX WebSocket bridge.
// See mc_nex.h for the design and the shared mailbox layout.

#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"
#include "wiiu_platform.h"
#include "mc_nex.h"

#if defined(__EMSCRIPTEN__)
#include <emscripten.h>
#define MC_NEX_KEEPALIVE EMSCRIPTEN_KEEPALIVE
#else
#define MC_NEX_KEEPALIVE
#endif

#if defined(MC_PC_TARGET)
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <winhttp.h>
#endif

extern void wiiu_sleep_ns(uint64_t ns);

#define NEX_DEFAULT_URL "wss://switchserver.banditplaysyt222.workers.dev/nex"

// libcurl easy return codes (only the ones used here).
#define CURLE_OK                 0
#define CURLE_FAILED_INIT        2
#define CURLE_COULDNT_CONNECT    7
#define CURLE_COULDNT_RESOLVE_HOST 6
#define CURLE_OPERATION_TIMEDOUT 28
#define CURLE_RECV_ERROR         56
#define CURLE_SEND_ERROR         55
#define CURLE_AGAIN              81

// curl_easy_setopt options the game's ClientWeb sets.
#define OPT_VERBOSE          41
#define OPT_HTTPPROXYTUNNEL  61
#define OPT_SSL_VERIFYPEER   64
#define OPT_MAXCONNECTS      71
#define OPT_SSL_VERIFYHOST   81
#define OPT_NOSIGNAL         99
#define OPT_CONNECT_ONLY     141
#define OPT_TIMEOUT_MS       155
#define OPT_CERTINFO         172
#define OPT_URL              10002
#define OPT_SSLCERT          10025
#define OPT_KEYPASSWD        10026
#define OPT_CAINFO           10065
#define OPT_SSLKEY           10087
#define OPT_CAPATH           10097
#define OPT_SSL_CTX_DATA     10109
#define OPT_SOCKOPTDATA      10149
#define OPT_SSL_CTX_FUNCTION 20108
#define OPT_SOCKOPTFUNCTION  20148

// Mailbox in .bss (shared across pthread workers on the web target).
static uint8_t g_nex_shm[MC_NEX_SHM_SIZE] __attribute__((aligned(16)));
static bool g_nex_shm_ready = false;

MC_NEX_KEEPALIVE uint32_t mc_nex_shm_ptr(void) {
    return (uint32_t)(uintptr_t)g_nex_shm;
}

MC_NEX_KEEPALIVE uint32_t mc_nex_shm_size(void) {
    return (uint32_t)MC_NEX_SHM_SIZE;
}

static inline uint32_t nex_slot_base(unsigned slot) {
    return slot * MC_NEX_SLOT_SIZE;
}

static inline void nex_shm_put32(uint32_t off, uint32_t v) {
    __builtin_memcpy(g_nex_shm + off, &v, 4);
}

static inline uint32_t nex_shm_load(uint32_t off) {
    return __atomic_load_n((uint32_t *)(void *)(g_nex_shm + off), __ATOMIC_ACQUIRE);
}

static inline void nex_shm_store(uint32_t off, uint32_t v) {
    __atomic_store_n((uint32_t *)(void *)(g_nex_shm + off), v, __ATOMIC_RELEASE);
}

static void nex_shm_init(void) {
    if (g_nex_shm_ready) return;
    for (unsigned i = 0; i < MC_NEX_SLOT_COUNT; i++) {
        uint32_t b = nex_slot_base(i);
        nex_shm_put32(b + MC_NEX_OFF_MAGIC, MC_NEX_SHM_MAGIC);
        nex_shm_put32(b + MC_NEX_OFF_VERSION, MC_NEX_SHM_VERSION);
        nex_shm_put32(b + MC_NEX_OFF_STATUS, MC_NEX_STATUS_IDLE);
        nex_shm_put32(b + MC_NEX_OFF_OPEN_SEQ, 0);
        nex_shm_put32(b + MC_NEX_OFF_CLOSE_SEQ, 0);
        nex_shm_put32(b + MC_NEX_OFF_TX_HEAD, 0);
        nex_shm_put32(b + MC_NEX_OFF_TX_TAIL, 0);
        nex_shm_put32(b + MC_NEX_OFF_RX_HEAD, 0);
        nex_shm_put32(b + MC_NEX_OFF_RX_TAIL, 0);
        nex_shm_put32(b + MC_NEX_OFF_RX_DROP, 0);
    }
    g_nex_shm_ready = true;
}

#if defined(__EMSCRIPTEN__)
// Set up the mailbox at module load so web/mc_nex.js can attach and publish
// the server origin before the game first calls into libcurl (the friends
// HTTP helper runs earlier than the first curl_easy_init).
__attribute__((constructor)) static void mc_nex_shm_ctor(void) { nex_shm_init(); }
#endif

static void nex_sleep_ms(int ms) {
    if (ms < 1) ms = 1;
    wiiu_sleep_ns((uint64_t)ms * 1000000ull);
}

// ============================================================================
// SHA1 + Base64 (for the synthetic Sec-WebSocket-Accept header)
// ============================================================================
static uint32_t nex_rol32(uint32_t x, int n) { return (x << n) | (x >> (32 - n)); }

static void nex_sha1_block(uint32_t h[5], const uint8_t *p) {
    uint32_t w[80];
    for (int i = 0; i < 16; i++) {
        w[i] = ((uint32_t)p[i * 4] << 24) | ((uint32_t)p[i * 4 + 1] << 16) |
               ((uint32_t)p[i * 4 + 2] << 8) | (uint32_t)p[i * 4 + 3];
    }
    for (int i = 16; i < 80; i++) {
        w[i] = nex_rol32(w[i - 3] ^ w[i - 8] ^ w[i - 14] ^ w[i - 16], 1);
    }
    uint32_t a = h[0], b = h[1], c = h[2], d = h[3], e = h[4];
    for (int i = 0; i < 80; i++) {
        uint32_t f, k;
        if (i < 20)      { f = (b & c) | ((~b) & d); k = 0x5A827999u; }
        else if (i < 40) { f = b ^ c ^ d;            k = 0x6ED9EBA1u; }
        else if (i < 60) { f = (b & c) | (b & d) | (c & d); k = 0x8F1BBCDCu; }
        else             { f = b ^ c ^ d;            k = 0xCA62C1D6u; }
        uint32_t t = nex_rol32(a, 5) + f + e + k + w[i];
        e = d; d = c; c = nex_rol32(b, 30); b = a; a = t;
    }
    h[0] += a; h[1] += b; h[2] += c; h[3] += d; h[4] += e;
}

static void nex_sha1(const uint8_t *data, size_t len, uint8_t out[20]) {
    uint32_t h[5] = { 0x67452301u, 0xEFCDAB89u, 0x98BADCFEu, 0x10325476u, 0xC3D2E1F0u };
    size_t i = 0;
    for (; i + 64 <= len; i += 64) nex_sha1_block(h, data + i);
    uint8_t tail[128];
    size_t rem = len - i;
    memset(tail, 0, sizeof tail);
    memcpy(tail, data + i, rem);
    tail[rem] = 0x80;
    size_t total = (rem + 9 <= 64) ? 64 : 128;
    uint64_t bits = (uint64_t)len * 8ull;
    for (int j = 0; j < 8; j++) tail[total - 8 + j] = (uint8_t)(bits >> (56 - 8 * j));
    for (size_t off = 0; off < total; off += 64) nex_sha1_block(h, tail + off);
    for (int j = 0; j < 5; j++) {
        out[j * 4]     = (uint8_t)(h[j] >> 24);
        out[j * 4 + 1] = (uint8_t)(h[j] >> 16);
        out[j * 4 + 2] = (uint8_t)(h[j] >> 8);
        out[j * 4 + 3] = (uint8_t)h[j];
    }
}

static size_t nex_b64(const uint8_t *in, size_t len, char *out) {
    static const char tbl[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    size_t o = 0;
    for (size_t i = 0; i < len; i += 3) {
        uint32_t v = (uint32_t)in[i] << 16;
        if (i + 1 < len) v |= (uint32_t)in[i + 1] << 8;
        if (i + 2 < len) v |= in[i + 2];
        out[o++] = tbl[(v >> 18) & 63];
        out[o++] = tbl[(v >> 12) & 63];
        out[o++] = (i + 1 < len) ? tbl[(v >> 6) & 63] : '=';
        out[o++] = (i + 2 < len) ? tbl[v & 63] : '=';
    }
    out[o] = 0;
    return o;
}

// ============================================================================
// Platform layer: open/send/recv/close one worker WebSocket per slot
// ============================================================================
static int  nex_plat_open(unsigned slot);
static void nex_plat_close(unsigned slot);
static int  nex_plat_send(unsigned slot, const uint8_t *data, uint32_t len);
static int  nex_plat_recv(unsigned slot, uint8_t *buf, uint32_t cap, uint32_t *outlen);
static void nex_plat_sleep(int ms);

#if defined(__EMSCRIPTEN__)

// ---- Web: shared mailbox, pumped by web_target/web/mc_nex.js --------------
static int web_tx_push(unsigned slot, const uint8_t *data, uint32_t len) {
    uint32_t b = nex_slot_base(slot);
    uint32_t need = 4u + ((len + 3u) & ~3u);
    for (int tries = 0; tries < 1000; tries++) {
        uint32_t head = nex_shm_load(b + MC_NEX_OFF_TX_HEAD);
        uint32_t tail = nex_shm_load(b + MC_NEX_OFF_TX_TAIL);
        if ((uint32_t)(head - tail) + need <= MC_NEX_RING_CAP) {
            uint8_t *ring = g_nex_shm + b + MC_NEX_OFF_TX_DATA;
            for (int i = 0; i < 4; i++) ring[(head + i) & (MC_NEX_RING_CAP - 1)] = (uint8_t)(len >> (8 * i));
            for (uint32_t i = 0; i < len; i++) ring[(head + 4 + i) & (MC_NEX_RING_CAP - 1)] = data[i];
            for (uint32_t i = len; i < ((len + 3u) & ~3u); i++) ring[(head + 4 + i) & (MC_NEX_RING_CAP - 1)] = 0;
            nex_shm_store(b + MC_NEX_OFF_TX_HEAD, head + need);
            return 1;
        }
        nex_sleep_ms(1);
    }
    return 0;
}

static int web_rx_pop(unsigned slot, uint8_t *out, uint32_t cap, uint32_t *outlen) {
    uint32_t b = nex_slot_base(slot);
    uint32_t head = nex_shm_load(b + MC_NEX_OFF_RX_HEAD);
    uint32_t tail = nex_shm_load(b + MC_NEX_OFF_RX_TAIL);
    if (head == tail) return 0;
    const uint8_t *ring = g_nex_shm + b + MC_NEX_OFF_RX_DATA;
    uint32_t len = 0;
    for (int i = 0; i < 4; i++) len |= (uint32_t)ring[(tail + i) & (MC_NEX_RING_CAP - 1)] << (8 * i);
    uint32_t need = 4u + ((len + 3u) & ~3u);
    if ((uint32_t)(head - tail) < need) return 0; // record not fully published
    if (len > cap) len = cap;
    for (uint32_t i = 0; i < len; i++) out[i] = ring[(tail + 4 + i) & (MC_NEX_RING_CAP - 1)];
    nex_shm_store(b + MC_NEX_OFF_RX_TAIL, tail + need);
    *outlen = len;
    return 1;
}

static int nex_plat_open(unsigned slot) {
    uint32_t b = nex_slot_base(slot);
    nex_shm_store(b + MC_NEX_OFF_STATUS, MC_NEX_STATUS_IDLE);
    uint32_t seq = nex_shm_load(b + MC_NEX_OFF_OPEN_SEQ) + 1;
    nex_shm_store(b + MC_NEX_OFF_OPEN_SEQ, seq);
    // The page bridge needs a few ms to notice openSeq and open the socket.
    for (int i = 0; i < 7500; i++) {
        uint32_t st = nex_shm_load(b + MC_NEX_OFF_STATUS);
        if (st == MC_NEX_STATUS_OPEN) return 0;
        if (st == MC_NEX_STATUS_ERROR || st == MC_NEX_STATUS_CLOSED) return -1;
        nex_sleep_ms(2);
    }
    return -1;
}

static void nex_plat_close(unsigned slot) {
    uint32_t b = nex_slot_base(slot);
    uint32_t seq = nex_shm_load(b + MC_NEX_OFF_CLOSE_SEQ) + 1;
    nex_shm_store(b + MC_NEX_OFF_CLOSE_SEQ, seq);
}

static int nex_plat_send(unsigned slot, const uint8_t *data, uint32_t len) {
    return web_tx_push(slot, data, len) ? 0 : -1;
}

static int nex_plat_recv(unsigned slot, uint8_t *buf, uint32_t cap, uint32_t *outlen) {
    *outlen = 0;
    uint32_t b = nex_slot_base(slot);
    if (web_rx_pop(slot, buf, cap, outlen)) return 1;
    uint32_t st = nex_shm_load(b + MC_NEX_OFF_STATUS);
    if (st == MC_NEX_STATUS_ERROR || st == MC_NEX_STATUS_CLOSED) return -1;
    if (nex_shm_load(b + MC_NEX_OFF_CLOSE_SEQ) != 0 && st == MC_NEX_STATUS_IDLE) return -1;
    return 0;
}

static void nex_plat_sleep(int ms) { nex_sleep_ms(ms); }

#elif defined(MC_PC_TARGET)

// ---- PC: native WinHTTP WebSocket + receive thread -------------------------
typedef struct PcMsg {
    struct PcMsg *next;
    uint32_t len;
    uint8_t data[1];
} PcMsg;

typedef struct {
    HINTERNET ses, con, ws;
    HANDLE thread;
    CRITICAL_SECTION lock;
    bool lock_init;
    volatile LONG closed;
    PcMsg *head, *tail;
    char url[512];
    int logged;
} PcSlot;

static PcSlot g_pc_slots[MC_NEX_SLOT_COUNT];

static void pc_log(const char *fmt, ...) {
    char buf[512];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof buf, fmt, ap);
    va_end(ap);
    LOG("[mc-nex] %s\n", buf);
}

static void pc_queue_push(PcSlot *s, const uint8_t *data, uint32_t len) {
    PcMsg *m = (PcMsg *)malloc(sizeof(PcMsg) + len);
    if (!m) return;
    m->next = NULL;
    m->len = len;
    if (len) memcpy(m->data, data, len);
    EnterCriticalSection(&s->lock);
    if (s->tail) s->tail->next = m; else s->head = m;
    s->tail = m;
    LeaveCriticalSection(&s->lock);
}

static DWORD WINAPI pc_recv_thread(LPVOID arg) {
    PcSlot *s = (PcSlot *)arg;
    uint8_t rbuf[8192];
    uint8_t *acc = NULL;
    uint32_t acc_len = 0, acc_cap = 0;
    pc_log("rx thread start t=%llu", (unsigned long long)GetTickCount64());
    while (!s->closed) {
        DWORD nread = 0;
        WINHTTP_WEB_SOCKET_BUFFER_TYPE type = WINHTTP_WEB_SOCKET_CLOSE_BUFFER_TYPE;
        DWORD err = WinHttpWebSocketReceive(s->ws, rbuf, sizeof rbuf, &nread, &type);
        if (s->logged < 40) {
            pc_log("rx thread got t=%llu err=%lu type=%d nread=%lu",
                   (unsigned long long)GetTickCount64(), (unsigned long)err, (int)type, (unsigned long)nread);
            s->logged++;
        }
        if (err != NO_ERROR || type == WINHTTP_WEB_SOCKET_CLOSE_BUFFER_TYPE) {
            pc_log("rx thread end t=%llu err=%lu type=%d nread=%lu closed=%ld",
                   (unsigned long long)GetTickCount64(), (unsigned long)err, (int)type, (unsigned long)nread,
                   (long)s->closed);
            break;
        }
        bool is_text = (type == WINHTTP_WEB_SOCKET_UTF8_MESSAGE_BUFFER_TYPE ||
                        type == WINHTTP_WEB_SOCKET_UTF8_FRAGMENT_BUFFER_TYPE);
        bool is_final = (type == WINHTTP_WEB_SOCKET_BINARY_MESSAGE_BUFFER_TYPE ||
                         type == WINHTTP_WEB_SOCKET_UTF8_MESSAGE_BUFFER_TYPE);
        if (!is_text) {
            if (acc_len + nread > acc_cap) {
                uint32_t ncap = acc_cap ? acc_cap : 4096;
                while (ncap < acc_len + nread) ncap *= 2;
                uint8_t *na = (uint8_t *)realloc(acc, ncap);
                if (!na) { acc_len = 0; continue; }
                acc = na;
                acc_cap = ncap;
            }
            memcpy(acc + acc_len, rbuf, nread);
            acc_len += nread;
            if (is_final) {
                pc_queue_push(s, acc ? acc : rbuf, acc_len ? acc_len : nread);
                acc_len = 0;
            }
        } else if (is_final) {
            acc_len = 0;
        }
    }
    free(acc);
    InterlockedExchange(&s->closed, 1);
    return 0;
}

static int pc_parse_url(const char *url, char *host, size_t hostcap, char *path, size_t pathcap,
                        int *port, int *secure) {
    const char *u = url;
    *secure = 0;
    *port = 443;
    if (!strncmp(u, "wss://", 6)) { *secure = 1; u += 6; }
    else if (!strncmp(u, "https://", 8)) { *secure = 1; u += 8; }
    else if (!strncmp(u, "ws://", 5)) { *secure = 0; *port = 80; u += 5; }
    else if (!strncmp(u, "http://", 7)) { *secure = 0; *port = 80; u += 7; }
    else return -1;
    const char *slash = strchr(u, '/');
    const char *colon = strchr(u, ':');
    size_t hlen = slash ? (size_t)(slash - u) : strlen(u);
    if (colon && (!slash || colon < slash)) {
        hlen = (size_t)(colon - u);
        int p = atoi(colon + 1);
        if (p > 0 && p < 65536) *port = p;
    }
    if (hlen == 0 || hlen >= hostcap) return -1;
    memcpy(host, u, hlen);
    host[hlen] = 0;
    if (slash) snprintf(path, pathcap, "%s", slash);
    else snprintf(path, pathcap, "/nex");
    return 0;
}

static int nex_plat_open(unsigned slot) {
    if (slot >= MC_NEX_SLOT_COUNT) return -1;
    PcSlot *s = &g_pc_slots[slot];
    const char *url = getenv("MC_NEX_SERVER");
    if (!url || !*url) url = NEX_DEFAULT_URL;
    if (s->ws) nex_plat_close(slot);
    if (!s->lock_init) {
        InitializeCriticalSection(&s->lock);
        s->lock_init = true;
    }
    s->closed = 0;
    s->head = s->tail = NULL;
    // Session identity for the worker's friends directory: the random session
    // token (sid) and the wanted player name (hex, MC_NET_NAME).
    {
        static const char hx[] = "0123456789abcdef";
        char hexname[160], query[256];
        size_t qo = 0;
        for (const char *p = mc_nex_player_name(); *p && qo + 3 < sizeof hexname; p++) {
            hexname[qo++] = hx[((unsigned char)*p) >> 4];
            hexname[qo++] = hx[(unsigned char)*p & 15];
        }
        hexname[qo] = 0;
        snprintf(query, sizeof query, "%csid=%s&name=%s", strchr(url, '?') ? '&' : '?',
                 mc_nex_session_sid(), hexname);
        snprintf(s->url, sizeof s->url, "%s%s", url, query);
    }

    char host[200], path[400];
    int port = 443, secure = 1;
    if (pc_parse_url(s->url, host, sizeof host, path, sizeof path, &port, &secure) != 0) {
        pc_log("bad MC_NEX_SERVER url: %s", s->url);
        return -1;
    }
    wchar_t whost[256], wpath[512];
    MultiByteToWideChar(CP_UTF8, 0, host, -1, whost, 256);
    MultiByteToWideChar(CP_UTF8, 0, path, -1, wpath, 512);

    HINTERNET ses = WinHttpOpen(L"mc-nex/1.0", WINHTTP_ACCESS_TYPE_DEFAULT_PROXY,
                                WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    if (!ses) { pc_log("WinHttpOpen failed %lu", GetLastError()); return -1; }
    WinHttpSetTimeouts(ses, 5000, 5000, 5000, 5000);
    HINTERNET con = WinHttpConnect(ses, whost, (INTERNET_PORT)port, 0);
    if (!con) {
        pc_log("WinHttpConnect failed %lu", GetLastError());
        WinHttpCloseHandle(ses);
        return -1;
    }
    HINTERNET req = WinHttpOpenRequest(con, L"GET", wpath, NULL, WINHTTP_NO_REFERER,
                                       WINHTTP_DEFAULT_ACCEPT_TYPES, secure ? WINHTTP_FLAG_SECURE : 0);
    if (!req) {
        pc_log("WinHttpOpenRequest failed %lu", GetLastError());
        WinHttpCloseHandle(con); WinHttpCloseHandle(ses);
        return -1;
    }
    WinHttpSetOption(req, WINHTTP_OPTION_UPGRADE_TO_WEB_SOCKET, NULL, 0);
    BOOL ok = WinHttpSendRequest(req, WINHTTP_NO_ADDITIONAL_HEADERS, 0, NULL, 0, 0, 0);
    if (ok) ok = WinHttpReceiveResponse(req, NULL);
    if (!ok) {
        pc_log("NEX upgrade failed %lu (%s)", GetLastError(), host);
        WinHttpCloseHandle(req); WinHttpCloseHandle(con); WinHttpCloseHandle(ses);
        return -1;
    }
    HINTERNET ws = WinHttpWebSocketCompleteUpgrade(req, 0);
    WinHttpCloseHandle(req);
    if (!ws) {
        pc_log("NEX WebSocket upgrade failed %lu", GetLastError());
        WinHttpCloseHandle(con); WinHttpCloseHandle(ses);
        return -1;
    }
    s->ses = ses; s->con = con; s->ws = ws;
    s->thread = CreateThread(NULL, 0, pc_recv_thread, s, 0, NULL);
    if (!s->thread) {
        pc_log("NEX receive thread failed %lu", GetLastError());
        WinHttpCloseHandle(ws); WinHttpCloseHandle(con); WinHttpCloseHandle(ses);
        s->ws = NULL; s->con = NULL; s->ses = NULL;
        return -1;
    }
    pc_log("NEX bridge open slot=%u %s (%s:%d%s)", slot, s->url, host, port, secure ? " tls" : "");
    return 0;
}

static void nex_plat_close(unsigned slot) {
    if (slot >= MC_NEX_SLOT_COUNT) return;
    PcSlot *s = &g_pc_slots[slot];
    if (!s->ws) return;
    pc_log("close t=%llu", (unsigned long long)GetTickCount64());
    InterlockedExchange(&s->closed, 1);
    WinHttpWebSocketShutdown(s->ws, 1000, NULL, 0);
    if (s->thread) {
        WaitForSingleObject(s->thread, 1500);
        CloseHandle(s->thread);
        s->thread = NULL;
    }
    HINTERNET ws = s->ws, con = s->con, ses = s->ses;
    s->ws = NULL; s->con = NULL; s->ses = NULL;
    if (ws) WinHttpCloseHandle(ws);
    if (con) WinHttpCloseHandle(con);
    if (ses) WinHttpCloseHandle(ses);
    EnterCriticalSection(&s->lock);
    PcMsg *m = s->head;
    s->head = s->tail = NULL;
    LeaveCriticalSection(&s->lock);
    while (m) { PcMsg *n = m->next; free(m); m = n; }
}

static int nex_plat_send(unsigned slot, const uint8_t *data, uint32_t len) {
    if (slot >= MC_NEX_SLOT_COUNT) return -1;
    PcSlot *s = &g_pc_slots[slot];
    if (!s->ws) return -1;
    uint32_t off = 0;
    while (off < len) {
        uint32_t n = len - off;
        DWORD err = WinHttpWebSocketSend(s->ws, WINHTTP_WEB_SOCKET_BINARY_MESSAGE_BUFFER_TYPE,
                                         (PVOID)(data + off), n);
        if (err != NO_ERROR) {
            pc_log("ws send failed t=%llu len=%lu err=%lu", (unsigned long long)GetTickCount64(), (unsigned long)n, (unsigned long)err);
            return -1;
        }
        off += n;
    }
    if (s->logged < 40) {
        pc_log("ws send ok t=%llu len=%lu", (unsigned long long)GetTickCount64(), (unsigned long)len);
        s->logged++;
    }
    return 0;
}

static int nex_plat_recv(unsigned slot, uint8_t *buf, uint32_t cap, uint32_t *outlen) {
    *outlen = 0;
    if (slot >= MC_NEX_SLOT_COUNT) return -1;
    PcSlot *s = &g_pc_slots[slot];
    if (!s->lock_init) return s->ws ? 0 : -1;
    EnterCriticalSection(&s->lock);
    PcMsg *m = s->head;
    if (m) {
        s->head = m->next;
        if (!s->head) s->tail = NULL;
    }
    LeaveCriticalSection(&s->lock);
    if (m) {
        uint32_t n = m->len < cap ? m->len : cap;
        if (n) memcpy(buf, m->data, n);
        *outlen = n;
        free(m);
        return 1;
    }
    if (s->closed) return -1;
    return 0;
}

static void nex_plat_sleep(int ms) { Sleep((DWORD)(ms < 1 ? 1 : ms)); }

// ---- synchronous HTTP for the friends list / presence HLE ------------------
int mc_nex_http_request(const char *method, const char *pathq, const char *body, char *out, int cap)
{
    if (out && cap > 0) out[0] = 0;
    char base[128], host[200], path[320];
    int port = 443, secure = 1;
    const char *b = getenv("MC_NEX_SERVER");
    if (!b || !*b) b = NEX_DEFAULT_URL;
    if (!strncmp(b, "wss://", 6)) snprintf(base, sizeof base, "https://%s", b + 6);
    else if (!strncmp(b, "ws://", 5)) snprintf(base, sizeof base, "http://%s", b + 5);
    else snprintf(base, sizeof base, "%s", b);
    // Keep scheme://host[:port] only; the NEX path (/nex) is replaced by pathq.
    char *slash = strchr(base + 8, '/');
    if (slash) *slash = 0;
    if (pc_parse_url(base, host, sizeof host, path, sizeof path, &port, &secure) != 0) return -1;
    snprintf(path, sizeof path, "%s", pathq);
    wchar_t whost[256], wpath[512], wmethod[16];
    MultiByteToWideChar(CP_UTF8, 0, host, -1, whost, 256);
    MultiByteToWideChar(CP_UTF8, 0, path, -1, wpath, 512);
    MultiByteToWideChar(CP_UTF8, 0, method, -1, wmethod, 16);
    int status = -1;
    HINTERNET ses = WinHttpOpen(L"mc-nex/1.0", WINHTTP_ACCESS_TYPE_DEFAULT_PROXY,
                                WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    if (!ses) return -1;
    WinHttpSetTimeouts(ses, 2500, 2500, 4000, 4000);
    HINTERNET con = WinHttpConnect(ses, whost, (INTERNET_PORT)port, 0);
    HINTERNET req = con ? WinHttpOpenRequest(con, wmethod, wpath, NULL, WINHTTP_NO_REFERER,
                                             WINHTTP_DEFAULT_ACCEPT_TYPES, secure ? WINHTTP_FLAG_SECURE : 0) : NULL;
    if (req) {
        DWORD blen = body ? (DWORD)strlen(body) : 0;
        BOOL ok = WinHttpSendRequest(req, L"Content-Type: text/plain; charset=utf-8\r\n", (DWORD)-1L,
                                     body ? (LPVOID)body : NULL, blen, blen, 0);
        if (ok) ok = WinHttpReceiveResponse(req, NULL);
        if (ok) {
            DWORD st = 0, sl = sizeof st;
            WinHttpQueryHeaders(req, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                                WINHTTP_HEADER_NAME_BY_INDEX, &st, &sl, WINHTTP_NO_HEADER_INDEX);
            status = (int)st;
            if (out && cap > 0) {
                DWORD total = 0;
                for (;;) {
                    DWORD avail = 0;
                    if (!WinHttpQueryDataAvailable(req, &avail) || !avail) break;
                    if ((int)total >= cap - 1) break;
                    DWORD want = (DWORD)(cap - 1 - (int)total);
                    if (avail < want) want = avail;
                    DWORD got = 0;
                    if (!WinHttpReadData(req, out + total, want, &got) || !got) break;
                    total += got;
                }
                out[total] = 0;
            }
        }
    }
    if (req) WinHttpCloseHandle(req);
    if (con) WinHttpCloseHandle(con);
    WinHttpCloseHandle(ses);
    return status;
}

#else
// Host test builds: no network bridge.
static int nex_plat_open(unsigned slot) { (void)slot; return -1; }
static void nex_plat_close(unsigned slot) { (void)slot; }
static int nex_plat_send(unsigned slot, const uint8_t *d, uint32_t l) { (void)slot; (void)d; (void)l; return -1; }
static int nex_plat_recv(unsigned slot, uint8_t *b, uint32_t c, uint32_t *o) { (void)slot; (void)b; (void)c; *o = 0; return -1; }
static void nex_plat_sleep(int ms) { nex_sleep_ms(ms); }
#endif

// ============================================================================
// Session token + wanted player name + HTTP helper (friends directory)
// ============================================================================
#if defined(__EMSCRIPTEN__)
// 32 random bits from the browser (crypto when present) for the session token.
EM_JS(unsigned int, mcjs_rand32, (void), {
    try {
        if (typeof crypto !== 'undefined' && crypto.getRandomValues) {
            var a = new Uint32Array(1); crypto.getRandomValues(a); return a[0] >>> 0;
        }
    } catch (e) {}
    return (Math.random() * 4294967296) >>> 0;
});
#endif

MC_NEX_KEEPALIVE const char *mc_nex_session_sid(void)
{
    static char sid[33];
    if (!sid[0]) {
        static const char hx[] = "0123456789abcdef";
        uint64_t x = (uint64_t)time(NULL) * 6364136223846793005ull ^ (uint64_t)(uintptr_t)&sid;
        x ^= (uint64_t)clock() * 1442695040888963407ull;
#if defined(__EMSCRIPTEN__)
        x ^= ((uint64_t)mcjs_rand32() << 32) ^ (uint64_t)mcjs_rand32();
#endif
        if (!x) x = 0x9e3779b97f4a7c15ull;
        for (int i = 0; i < 24; i++) {
            x ^= x >> 12; x ^= x << 25; x ^= x >> 27;
            sid[i] = hx[(x * 2685821657736338717ull >> 8) & 15];
        }
        sid[24] = 0;
    }
    return sid;
}

MC_NEX_KEEPALIVE const char *mc_nex_player_name(void)
{
#if defined(__EMSCRIPTEN__)
    // Name entered in the page preboot dialog (web/mc_nex.js publishes it into
    // slot 0 of the shared mailbox).
    if (nex_shm_load(MC_NEX_OFF_CFG_NAME_MAGIC) == MC_NEX_CFG_NAME_MAGIC) {
        static char webname[MC_NEX_CFG_NAME_MAX];
        int n = 0;
        for (; n + 1 < (int)sizeof webname; n++) {
            unsigned char ch = g_nex_shm[MC_NEX_OFF_CFG_NAME + n];
            if (!ch) break;
            webname[n] = (char)ch;
        }
        webname[n] = 0;
        if (n > 0) return webname;
    }
#elif defined(MC_PC_TARGET)
    // Name entered in the PC preboot dialog (mc_swkbd.c), kept as UTF-8.
    {
        extern const char *mc_swkbd_preboot_name(void);
        const char *pn = mc_swkbd_preboot_name();
        if (pn && *pn) return pn;
    }
#endif
    const char *n = getenv("MC_NET_NAME");
    return (n && *n) ? n : "Player";
}

#if defined(__EMSCRIPTEN__)
// Web target: synchronous XMLHttpRequest inside the guest worker. The server
// comes from the same config the NEX WebSocket bridge uses when visible.
EM_JS(int, mcjs_http_request, (const char *method, const char *pathq, const char *body, char *out, int cap), {
    try {
        var s = '';
        // Server origin published by mc_nex.js into slot 0 of the shared
        // mailbox (the page-side server override is not visible in this worker).
        try {
            var p = (typeof _mc_nex_shm_ptr === 'function') ? (_mc_nex_shm_ptr() >>> 0) : 0;
            if (p) {
                var mk = Atomics.load(new Int32Array(HEAPU8.buffer, p + 0x40, 1), 0) >>> 0;
                if (mk === 0x4746434d) {
                    var o = '';
                    for (var k = 0; k < 160; k++) {
                        var ch = HEAPU8[p + 0x44 + k];
                        if (!ch) break;
                        o += String.fromCharCode(ch);
                    }
                    if (o) s = o;
                }
            }
        } catch (e1) {}
        if (!s) s = 'wss://switchserver.banditplaysyt222.workers.dev/nex';
        var base = s.replace(/^wss:/i, 'https:').replace(/^ws:/i, 'http:');
        var m = /^(https?:\\/\\/[^\\/]+)/i.exec(base);
        var url = (m ? m[1] : 'https://switchserver.banditplaysyt222.workers.dev') + UTF8ToString(pathq);
        var x = new XMLHttpRequest();
        x.open(UTF8ToString(method), url, false);
        x.setRequestHeader('Content-Type', 'text/plain; charset=utf-8');
        x.send(body ? UTF8ToString(body) : null);
        var t = x.responseText || '';
        var n = Math.min(t.length, cap - 1);
        for (var i = 0; i < n; i++) HEAPU8[out + i] = t.charCodeAt(i) & 255;
        if (cap > 0) HEAPU8[out + n] = 0;
        var st = x.status | 0;
        return st > 0 ? st : -1;
    } catch (e) { return -1; }
});
int mc_nex_http_request(const char *method, const char *pathq, const char *body, char *out, int cap)
{
    if (out && cap > 0) out[0] = 0;
    return mcjs_http_request(method, pathq, body, out, cap);
}
#elif !defined(MC_PC_TARGET)
int mc_nex_http_request(const char *method, const char *pathq, const char *body, char *out, int cap)
{
    (void)method; (void)pathq; (void)body;
    if (out && cap > 0) out[0] = 0;
    return -1;
}
#endif

// ============================================================================
// Easy handles + WebSocket translation
// ============================================================================
typedef struct {
    bool used;
    uint64_t ga;                 // guest token address (opaque to the game)
    char url[512];
    bool connected;
    bool handshake_done;
    bool game_closed;
    bool logged_close;
    uint8_t *rx;                 // bytes for curl_easy_recv (HTTP 101 + WS frames)
    uint32_t rx_len, rx_cap, rx_off;
    uint8_t *tx;                 // bytes from curl_easy_send (HTTP request + WS frames)
    uint32_t tx_len, tx_cap;
    uint32_t tx_frames;          // client WS frames forwarded to worker
    uint32_t rx_msgs;            // worker WS messages queued for game
    uint32_t tx_logs, rx_logs;
    uint32_t recv_again;
    uint32_t send_errors;
    bool handshake_returned;
    uint32_t hs_len;
    uint32_t recv_calls;
    uint32_t rx_frame_bytes;     // total WS frame bytes returned to the game by recv
    uint32_t rx_101_bytes;       // bytes of the synthetic 101 response returned
    uint32_t recv_logs;
    uint32_t send_calls, send_logs;
    int pump_src;                // 1 = send, 2 = recv (for logging)
    uint64_t sockopt_data;       // guest pointer from CURLOPT_SOCKOPTDATA
    bool vfd_claimed;            // MC_NEX_VFD was written to the game
} NexCurl;

static NexCurl g_nex_curls[MC_NEX_SLOT_COUNT];

static int nex_handle_index(uint64_t ga) {
    if (!ga) return -1;
    uint32_t idx = g_ld32(ga);
    if (idx >= MC_NEX_SLOT_COUNT) return -1;
    if (!g_nex_curls[idx].used || g_nex_curls[idx].ga != ga) return -1;
    return (int)idx;
}

static void nex_log(const char *fmt, ...) {
    char buf[512];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof buf, fmt, ap);
    va_end(ap);
    LOG("[mc-nex] %s\n", buf);
}

static void nex_hexdump(char *out, size_t outcap, const uint8_t *p, uint32_t n) {
    static const char hx[] = "0123456789abcdef";
    size_t o = 0;
    if (n > 24) n = 24;
    for (uint32_t i = 0; i < n && o + 3 < outcap; i++) {
        out[o++] = hx[p[i] >> 4];
        out[o++] = hx[p[i] & 15];
    }
    out[o] = 0;
}

static bool nex_rx_reserve(NexCurl *h, uint32_t extra) {
    if (h->rx_off && h->rx_off == h->rx_len) {
        h->rx_off = h->rx_len = 0;
    }
    uint32_t used = h->rx_len - h->rx_off;
    if (h->rx_off && used + extra <= h->rx_cap) {
        memmove(h->rx, h->rx + h->rx_off, used);
        h->rx_len = used;
        h->rx_off = 0;
    }
    if (h->rx_len + extra <= h->rx_cap) return true;
    uint32_t ncap = h->rx_cap ? h->rx_cap : 4096;
    while (ncap < h->rx_len + extra) ncap *= 2;
    uint8_t *na = (uint8_t *)realloc(h->rx, ncap);
    if (!na) return false;
    h->rx = na;
    h->rx_cap = ncap;
    return true;
}

static void nex_rx_append(NexCurl *h, const uint8_t *data, uint32_t len) {
    if (!len) return;
    if (!nex_rx_reserve(h, len)) return;
    memcpy(h->rx + h->rx_len, data, len);
    h->rx_len += len;
}

// Wrap one worker message in an unmasked server WebSocket frame for the game.
static void nex_queue_ws_frame(NexCurl *h, uint8_t opcode, const uint8_t *payload, uint32_t len) {
    uint8_t hdr[10];
    uint32_t hn = 2;
    hdr[0] = (uint8_t)(0x80 | (opcode & 0x0f));
    if (len <= 125) {
        hdr[1] = (uint8_t)len;
    } else if (len <= 65535) {
        hdr[1] = 126;
        hdr[2] = (uint8_t)(len >> 8);
        hdr[3] = (uint8_t)len;
        hn = 4;
    } else {
        hdr[1] = 127;
        for (int i = 0; i < 8; i++) hdr[2 + i] = 0;
        hdr[6] = (uint8_t)(len >> 24);
        hdr[7] = (uint8_t)(len >> 16);
        hdr[8] = (uint8_t)(len >> 8);
        hdr[9] = (uint8_t)len;
        hn = 10;
    }
    nex_rx_append(h, hdr, hn);
    nex_rx_append(h, payload, len);
}

static void nex_pump_incoming(NexCurl *h, unsigned slot) {
    uint8_t msg[8192];
    for (int i = 0; i < 64; i++) {
        uint32_t n = 0;
        int r = nex_plat_recv(slot, msg, sizeof msg, &n);
        if (r == 1) {
            h->rx_msgs++;
            if (h->rx_logs < 24) {
                char hd[64];
                nex_hexdump(hd, sizeof hd, msg, n);
                nex_log("slot=%u pump(%s) worker->game msg #%u len=%u hex=%s", slot,
                    h->pump_src == 1 ? "send" : h->pump_src == 2 ? "recv" : h->pump_src == 3 ? "poll" : "?",
                    h->rx_msgs, n, hd);
                h->rx_logs++;
            }
            nex_queue_ws_frame(h, 0x02, msg, n);
        } else if (r < 0) {
            nex_log("slot=%u worker closed (msgs=%u)", slot, h->rx_msgs);
            if (!h->game_closed) {
                h->game_closed = true;
                // Tell the game the WebSocket closed (close frame, empty payload).
                nex_queue_ws_frame(h, 0x08, (const uint8_t *)"", 0);
            }
            break;
        } else {
            break;
        }
    }
}

static int nex_ci_prefix(const uint8_t *p, uint32_t len, const char *lit) {
    size_t n = strlen(lit);
    if (len < n) return 0;
    for (size_t i = 0; i < n; i++) {
        uint8_t a = p[i], b = (uint8_t)lit[i];
        if (a >= 'A' && a <= 'Z') a = (uint8_t)(a + 32);
        if (b >= 'A' && b <= 'Z') b = (uint8_t)(b + 32);
        if (a != b) return 0;
    }
    return 1;
}

// Find "name:" header value in an HTTP request; copy the trimmed value.
static bool nex_http_header(const uint8_t *req, uint32_t len, const char *name,
                            char *out, size_t outcap) {
    size_t nlen = strlen(name);
    for (uint32_t i = 0; i + nlen < len; i++) {
        if ((i == 0 || req[i - 1] == '\n') && nex_ci_prefix(req + i, len - i, name)) {
            uint32_t p = i + (uint32_t)nlen;
            while (p < len && (req[p] == ' ' || req[p] == '\t')) p++;
            uint32_t e = p;
            while (e < len && req[e] != '\r' && req[e] != '\n') e++;
            while (e > p && (req[e - 1] == ' ' || req[e - 1] == '\t')) e--;
            size_t vl = e - p;
            if (vl >= outcap) vl = outcap - 1;
            memcpy(out, req + p, vl);
            out[vl] = 0;
            return true;
        }
    }
    return false;
}

// Tell the worker the world name of the session the game just opened. Called
// for every client frame forwarded to the worker; on a 109/38
// CreateMatchmakeSession or 109/11 UpdateApplicationBuffer (protocol 109 RMC
// request) the host's save name is posted to POST /worldname?sid=<sid> so the
// live server list shows the real world name. Sent once per new name.
static char g_nex_world_sent[96];

static void nex_maybe_announce_world(const uint8_t *p, uint32_t n) {
    if (n < 12 || p[0] != 0x80) return;
    uint32_t optLen = p[1];
    uint32_t payLen = (uint32_t)p[2] | ((uint32_t)p[3] << 8);
    if (12u + optLen + payLen > n) return;
    const uint8_t *pay = p + 12u + optLen;
    if (payLen < 13) return;
    uint32_t proto = pay[4];
    if (!(proto & 0x80) || (proto & 0x7f) != 109) return;
    uint32_t method = (uint32_t)pay[9] | ((uint32_t)pay[10] << 8) |
                      ((uint32_t)pay[11] << 16) | ((uint32_t)pay[12] << 24);
    if (method != 11 && method != 38) return;
    extern int mc_world_name_current(char *out, int cap) __attribute__((weak));
    if (!mc_world_name_current) return;
    char name[96];
    if (!mc_world_name_current(name, sizeof name) || !name[0]) return;
    if (strcmp(name, g_nex_world_sent) == 0) return;
    char path[160];
    snprintf(path, sizeof path, "/worldname?sid=%s", mc_nex_session_sid());
    char out[64];
    int st = mc_nex_http_request("POST", path, name, out, sizeof out);
    nex_log("world name \"%s\" -> worker status=%d", name, st);
    if (st >= 200 && st < 300) snprintf(g_nex_world_sent, sizeof g_nex_world_sent, "%s", name);
}

// Process the game's outgoing byte stream: HTTP upgrade first, then WS frames.
static void nex_process_tx(NexCurl *h, unsigned slot) {
    if (!h->handshake_done) {
        if (h->tx_len < 4) return;
        if (!nex_ci_prefix(h->tx, h->tx_len, "GET ") &&
            !nex_ci_prefix(h->tx, h->tx_len, "get ")) {
            // Not an HTTP request: treat the stream as raw WebSocket frames.
            if (h->tx_len >= 4 && !nex_ci_prefix(h->tx, h->tx_len, "GET")) {
                h->handshake_done = true;
            } else {
                return;
            }
        } else {
            // Find end of the HTTP headers.
            uint32_t end = 0;
            for (uint32_t i = 0; i + 3 < h->tx_len; i++) {
                if (h->tx[i] == '\r' && h->tx[i + 1] == '\n' &&
                    h->tx[i + 2] == '\r' && h->tx[i + 3] == '\n') {
                    end = i + 4;
                    break;
                }
            }
            if (!end) return;
            char reqtxt[420];
            size_t ro = 0;
            for (uint32_t i = 0; i < end && ro + 2 < sizeof reqtxt; i++) {
                uint8_t ch = h->tx[i];
                if (ch == '\r') continue;
                if (ch == '\n') ch = '|';
                if (ch < 32 || ch > 126) ch = '?';
                reqtxt[ro++] = (char)ch;
            }
            reqtxt[ro] = 0;
            nex_log("slot=%u request: %s", slot, reqtxt);
            char key[160] = "";
            if (!nex_http_header(h->tx, end, "Sec-WebSocket-Key:", key, sizeof key)) {
                nex_log("slot=%u HTTP upgrade without Sec-WebSocket-Key", slot);
                key[0] = 0;
            }
            char prtcl[96] = "";
            nex_http_header(h->tx, end, "Sec-WebSocket-Protocol:", prtcl, sizeof prtcl);
            static const char guid[] = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11";
            char combined[256];
            snprintf(combined, sizeof combined, "%s%s", key, guid);
            uint8_t digest[20];
            nex_sha1((const uint8_t *)combined, strlen(combined), digest);
            char accept[64];
            nex_b64(digest, sizeof digest, accept);
            char resp[512];
            int rlen = snprintf(resp, sizeof resp,
                "HTTP/1.1 101 Switching Protocols\r\n"
                "Upgrade: websocket\r\n"
                "Connection: Upgrade\r\n"
                "Sec-Websocket-Accept: %s\r\n"
                "Sec-Websocket-Protocol: NEX\r\n\r\n", accept);
            if (rlen > 0) nex_rx_append(h, (const uint8_t *)resp, (uint32_t)rlen);
            h->hs_len = (uint32_t)(rlen > 0 ? rlen : 0);
            memmove(h->tx, h->tx + end, h->tx_len - end);
            h->tx_len -= end;
            h->handshake_done = true;
            // A new NEX connection: the worker may have dropped the player
            // record on the old one, so announce the world name again.
            g_nex_world_sent[0] = 0;
            nex_log("slot=%u HTTP 101 sent (key=%s proto=%s accept=%s)", slot, key, prtcl, accept);
        }
    }

    // Parse/forward client WebSocket frames (masked, per RFC 6455).
    for (;;) {
        if (h->tx_len < 2) return;
        uint8_t b0 = h->tx[0], b1 = h->tx[1];
        uint8_t opcode = (uint8_t)(b0 & 0x0f);
        bool masked = (b1 & 0x80) != 0;
        uint64_t plen = (uint64_t)(b1 & 0x7f);
        uint32_t pos = 2;
        if (plen == 126) {
            if (h->tx_len < 4) return;
            plen = ((uint64_t)h->tx[2] << 8) | h->tx[3];
            pos = 4;
        } else if (plen == 127) {
            if (h->tx_len < 10) return;
            plen = 0;
            for (int i = 0; i < 8; i++) plen = (plen << 8) | h->tx[2 + i];
            pos = 10;
        }
        uint8_t mask[4] = { 0, 0, 0, 0 };
        if (masked) {
            if (h->tx_len < pos + 4) return;
            memcpy(mask, h->tx + pos, 4);
            pos += 4;
        }
        if (plen > 1u << 20) {
            nex_log("slot=%u bad WS frame length %u", slot, (unsigned)plen);
            h->tx_len = 0;
            return;
        }
        uint32_t total = pos + (uint32_t)plen;
        if (h->tx_len < total) return;
        uint8_t *payload = h->tx + pos;
        if (masked) {
            for (uint32_t i = 0; i < (uint32_t)plen; i++) payload[i] ^= mask[i & 3];
        }
        if (opcode == 0x01 || opcode == 0x02 || opcode == 0x00) {
            h->tx_frames++;
            if (h->tx_logs < 24) {
                char hd[64];
                nex_hexdump(hd, sizeof hd, payload, (uint32_t)plen);
                nex_log("slot=%u game->worker frame #%u op=%u fin=%u masked=%u len=%u hex=%s",
                        slot, h->tx_frames, opcode, (b0 >> 7) & 1, masked ? 1 : 0, (unsigned)plen, hd);
                h->tx_logs++;
            }
            if (plen > 0) {
                if (nex_plat_send(slot, payload, (uint32_t)plen) != 0) {
                    h->send_errors++;
                    nex_log("slot=%u send to worker failed (frame len=%u)", slot, (unsigned)plen);
                } else {
                    nex_maybe_announce_world(payload, (uint32_t)plen);
                }
            }
        } else if (opcode == 0x09) {
            nex_queue_ws_frame(h, 0x0a, payload, (uint32_t)plen);
        } else if (opcode == 0x08) {
            nex_log("slot=%u game sent WS close frame (len=%u)", slot, (unsigned)plen);
            nex_plat_close(slot);
            nex_queue_ws_frame(h, 0x08, (const uint8_t *)"", 0);
            h->game_closed = true;
        }
        // 0x0a pong: ignore.
        memmove(h->tx, h->tx + total, h->tx_len - total);
        h->tx_len -= total;
    }
}

static bool nex_tx_append(NexCurl *h, const uint8_t *data, uint32_t len) {
    if (h->tx_len + len > h->tx_cap) {
        uint32_t ncap = h->tx_cap ? h->tx_cap : 8192;
        while (ncap < h->tx_len + len) ncap *= 2;
        if (ncap > (1u << 20)) return false;
        uint8_t *na = (uint8_t *)realloc(h->tx, ncap);
        if (!na) return false;
        h->tx = na;
        h->tx_cap = ncap;
    }
    memcpy(h->tx + h->tx_len, data, len);
    h->tx_len += len;
    return true;
}

// The game asks libcurl for the socket fd through CURLOPT_SOCKOPTFUNCTION
// (its callback stores curlfd at clientp+8) and then bsd-poll()s that fd from
// the NEX transport thread to decide when to call curl_easy_recv.  HLE has no
// real fd to give it, so perform () writes this virtual fd into the game and
// the bsd:u poll/select handlers ask mc_nex_vfd_ready () about it.
int mc_nex_vfd_ready(int fd, int for_write) {
    if (fd != MC_NEX_VFD) return 0;
    for (unsigned i = 0; i < MC_NEX_SLOT_COUNT; i++) {
        NexCurl *h = &g_nex_curls[i];
        if (!h->used || !h->vfd_claimed) continue;
        if (for_write) return 1;
        // Move replies that the receive thread queued into the curl rx
        // buffer, so poll() reports readable as soon as a message is here.
        if (h->rx_len <= h->rx_off) {
            h->pump_src = 3;
            nex_pump_incoming(h, i);
            h->pump_src = 0;
        }
        if (h->rx_len > h->rx_off) return 1;
        if (h->game_closed) return 1;
        return 0;
    }
    return 0;
}

// ============================================================================
// HLE entry points (called from mc_extra_hle.c stubs)
// ============================================================================
uint64_t mc_nex_curl_easy_init(Cpu *c) {
    (void)c->x[1];
    nex_shm_init();
    for (unsigned i = 0; i < MC_NEX_SLOT_COUNT; i++) {
        if (g_nex_curls[i].used) continue;
        uint64_t ga = g_nex_curls[i].ga;
        if (!ga) {
            ga = hle_alloc_guest(0x40);
            if (!ga) return 0;
            g_zero(ga, 0x40);
            g_st32(ga, i);
            g_nex_curls[i].ga = ga;
        }
        memset(&g_nex_curls[i], 0, sizeof g_nex_curls[i]);
        g_nex_curls[i].used = true;
        g_nex_curls[i].ga = ga;
        g_st32(ga, i);
        LOG("[mc-nex] easy_init slot=%u token=0x%llx\n", i, (unsigned long long)ga);
        return ga;
    }
    LOG("[mc-nex] easy_init: no free handle slots\n");
    return 0;
}

void mc_nex_curl_easy_cleanup(Cpu *c) {
    int idx = nex_handle_index(c->x[0]);
    if (idx < 0) return;
    NexCurl *h = &g_nex_curls[idx];
    if (h->connected) {
        nex_plat_close((unsigned)idx);
        h->connected = false;
    }
    free(h->rx);
    free(h->tx);
    LOG("[mc-nex] easy_cleanup slot=%d tx_frames=%u rx_msgs=%u recv_again=%u send_errors=%u recv_calls=%u rx_101=%u rx_frame_bytes=%u\n",
        idx, h->tx_frames, h->rx_msgs, h->recv_again, h->send_errors,
        h->recv_calls, h->rx_101_bytes, h->rx_frame_bytes);
    uint64_t ga = h->ga;
    memset(h, 0, sizeof *h);
    h->ga = ga;
}

void mc_nex_curl_easy_setopt(Cpu *c) {
    int idx = nex_handle_index(c->x[0]);
    if (idx < 0) { c->x[0] = CURLE_FAILED_INIT; return; }
    NexCurl *h = &g_nex_curls[idx];
    uint32_t opt = (uint32_t)c->x[1];
    switch (opt) {
        case OPT_URL: {
            uint64_t ga = c->x[2];
            if (ga) {
                const char *s = (const char *)g_cptr(ga);
                snprintf(h->url, sizeof h->url, "%s", s ? s : "");
            }
            LOG("[mc-nex] slot=%d URL=%s\n", idx, h->url);
            break;
        }
        case OPT_SOCKOPTDATA:
            h->sockopt_data = c->x[2];
            LOG("[mc-nex] slot=%d SOCKOPTDATA=0x%llx\n", idx, (unsigned long long)h->sockopt_data);
            break;
        case OPT_SOCKOPTFUNCTION:
            LOG("[mc-nex] slot=%d SOCKOPTFUNCTION=0x%llx\n", idx, (unsigned long long)c->x[2]);
            break;
        case OPT_CONNECT_ONLY:
        case OPT_TIMEOUT_MS:
            LOG("[mc-nex] slot=%d setopt %u=%lld\n", idx, opt, (long long)c->x[2]);
            break;
        default:
            break;
    }
    c->x[0] = CURLE_OK;
}

void mc_nex_curl_easy_perform(Cpu *c) {
    int idx = nex_handle_index(c->x[0]);
    if (idx < 0) { c->x[0] = CURLE_FAILED_INIT; return; }
    NexCurl *h = &g_nex_curls[idx];
    if (h->connected) {
        nex_plat_close((unsigned)idx);
        h->connected = false;
    }
    h->handshake_done = false;
    h->game_closed = false;
    h->handshake_returned = false;
    h->hs_len = 0;
    h->rx_101_bytes = 0;
    h->rx_frame_bytes = 0;
    h->recv_calls = 0;
    h->recv_logs = 0;
    h->send_calls = 0;
    h->send_logs = 0;
    h->rx_len = h->rx_off = 0;
    h->tx_len = 0;
    LOG("[mc-nex] slot=%d perform url=%s -> opening worker NEX bridge\n",
        idx, h->url[0] ? h->url : "(none)");
    if (nex_plat_open((unsigned)idx) != 0) {
        LOG("[mc-nex] slot=%d perform: connect failed\n", idx);
        c->x[0] = CURLE_COULDNT_CONNECT;
        return;
    }
    h->connected = true;
    // Emulate CURLOPT_SOCKOPTFUNCTION(clientp, curlfd, purpose) which the real
    // libcurl calls during perform: the game's callback does
    //   *(int *)(clientp + 8) = curlfd; return CURL_SOCKOPT_OK;
    if (h->sockopt_data) {
        g_st32(h->sockopt_data + 8, (uint32_t)MC_NEX_VFD);
        h->vfd_claimed = true;
        LOG("[mc-nex] slot=%d sockopt fd=%d -> 0x%llx+8\n",
            idx, MC_NEX_VFD, (unsigned long long)h->sockopt_data);
    }
    c->x[0] = CURLE_OK;
}

void mc_nex_curl_easy_send(Cpu *c) {
    int idx = nex_handle_index(c->x[0]);
    uint64_t buf_ga = c->x[1];
    uint32_t len = (uint32_t)c->x[2];
    uint64_t sent_ga = c->x[3];
    if (sent_ga) g_st64(sent_ga, 0);
    if (idx < 0 || !g_nex_curls[idx].used) { c->x[0] = CURLE_FAILED_INIT; return; }
    NexCurl *h = &g_nex_curls[idx];
    if (!len) { c->x[0] = CURLE_OK; return; }
    const uint8_t *data = (const uint8_t *)g_cptr(buf_ga);
    if (!h->connected) { c->x[0] = CURLE_SEND_ERROR; return; }
    h->send_calls++;
    if (h->send_logs < 40) {
        LOG("[mc-nex] slot=%d send #%u len=%u\n", idx, h->send_calls, len);
        h->send_logs++;
    }
    h->pump_src = 1;
    nex_pump_incoming(h, (unsigned)idx);
    h->pump_src = 0;
    if (!nex_tx_append(h, data, len)) {
        LOG("[mc-nex] slot=%d send buffer full (%u)\n", idx, len);
        c->x[0] = CURLE_SEND_ERROR;
        return;
    }
    nex_process_tx(h, (unsigned)idx);
    if (sent_ga) g_st64(sent_ga, len);
    c->x[0] = CURLE_OK;
}

void mc_nex_curl_easy_recv(Cpu *c) {
    int idx = nex_handle_index(c->x[0]);
    uint64_t buf_ga = c->x[1];
    uint32_t len = (uint32_t)c->x[2];
    uint64_t n_ga = c->x[3];
    if (n_ga) g_st64(n_ga, 0);
    if (idx < 0 || !g_nex_curls[idx].used) { c->x[0] = CURLE_FAILED_INIT; return; }
    NexCurl *h = &g_nex_curls[idx];
    h->recv_calls++;
    h->pump_src = 2;
    nex_pump_incoming(h, (unsigned)idx);
    h->pump_src = 0;
    uint32_t avail = h->rx_len - h->rx_off;
    if (!avail) {
        if (h->game_closed) {
            c->x[0] = CURLE_RECV_ERROR;
            return;
        }
        if (len == 0) {
            c->x[0] = CURLE_OK;
            return;
        }
        // Real libcurl uses the socket in non-blocking mode internally:
        // with no buffered data curl_easy_recv() returns CURLE_AGAIN at
        // once, and the game polls the fd before its next recv call. Do NOT
        // block in this HLE call. A block here stalls the whole NEX
        // transport thread, which then never sends CONNECT.
        h->recv_again++;
        if (h->recv_logs < 40) {
            LOG("[mc-nex] slot=%d recv #%u len=%u -> CURLE_AGAIN (closed=%d tx_frames=%u rx_msgs=%u)\n",
                idx, h->recv_calls, len, h->game_closed ? 1 : 0, h->tx_frames, h->rx_msgs);
            h->recv_logs++;
        }
        c->x[0] = h->game_closed ? CURLE_RECV_ERROR : CURLE_AGAIN;
        return;
    }
    uint32_t n = avail < len ? avail : len;
    memcpy(g_ptr(buf_ga), h->rx + h->rx_off, n);
    h->rx_off += n;
    if (h->rx_off == h->rx_len) h->rx_off = h->rx_len = 0;
    if (!h->handshake_returned) {
        h->rx_101_bytes += n;
        if (h->rx_101_bytes >= h->hs_len) h->handshake_returned = true;
    } else {
        h->rx_frame_bytes += n;
    }
    if (h->recv_logs < 40) {
        LOG("[mc-nex] slot=%d recv #%u len=%u -> n=%u (%s bytes=%u)\n",
            idx, h->recv_calls, len, n, h->handshake_returned ? "frame" : "hs", n);
        h->recv_logs++;
    }
    if (n_ga) g_st64(n_ga, n);
    c->x[0] = CURLE_OK;
}

void mc_nex_curl_easy_pause(Cpu *c) { (void)c; c->x[0] = CURLE_OK; }
void mc_nex_curl_formadd(Cpu *c) { c->x[0] = 1; } // CURL_FORMADD_DISABLED
uint64_t mc_nex_curl_slist_append(Cpu *c) { return c->x[0]; }
void mc_nex_curl_slist_free_all(Cpu *c) { (void)c; }
