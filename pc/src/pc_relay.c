// pc/src/pc_relay.c - online room transport for the PC client using the
// switchserver WebSocket protocol (Cloudflare Worker or local nexserver.exe).
//
// Protocol: see server/worker.js.  Text frames are JSON (welcome/join/leave/
// host/adv/ping/pong), binary frames carry one UDP datagram:
//   client -> server: [0x01][u16 srcPort LE][u16 dstPort LE][payload]
//   server -> client: [0x01][u8 srcNode][u16 srcPort LE][u16 dstPort LE][payload]
//
// The room gives every player a virtual address 169.254.a.node and publishes
// the room host's ldn:u network advert (hostInfo).  The PC client feeds that
// into the same mc_net mailbox the LAN discovery uses, and relays game UDP
// packets sent to 169.254.x.y addresses over the WebSocket.  This lets one PC
// host a world and other PCs join through the internet, using the deployed
// worker (default) or a local server (MC_NET_SERVER=ws://127.0.0.1:8787).
//
// Environment:
//   MC_NET_SERVER   wss://... | ws://... | lan/off/0 (disable relay)
//                   default: wss://switchserver.banditplaysyt222.workers.dev
//   MC_NET_ROOM     room id [A-Za-z0-9_-]{1,24}, default "default"
//   MC_NET_NAME     player name shown to other room players, default "PCPlayer"
//   MC_NET_OFFLINE=1 disables LAN + relay entirely

#define _WIN32_WINNT 0x0601
#define WIN32_LEAN_AND_MEAN

#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <winhttp.h>
#include <process.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "wiiu_platform.h"
#include "mc_net.h"

extern void *mc_net_shm_addr(void);
extern void pc_net_inject_relay(const uint8_t src_ip[4], uint16_t src_port,
                                uint16_t dst_port, const uint8_t *data, int len);

#define DEFAULT_SERVER "wss://switchserver.banditplaysyt222.workers.dev"
#define RELAY_MAX_PEERS 32
#define RELAY_MAX_FRAME 65000

typedef struct {
    int used;
    int node;
    uint8_t ip[4];
    uint8_t mac[6];
    uint8_t name[0x20];
} RPeer;

static volatile int g_rlock;
static void relay_lock(void) { while (__atomic_exchange_n(&g_rlock, 1, __ATOMIC_ACQUIRE)) SwitchToThread(); }
static void relay_unlock(void) { __atomic_store_n(&g_rlock, 0, __ATOMIC_RELEASE); }
static volatile int g_slock;
static void send_lock(void) { while (__atomic_exchange_n(&g_slock, 1, __ATOMIC_ACQUIRE)) SwitchToThread(); }
static void send_unlock(void) { __atomic_store_n(&g_slock, 0, __ATOMIC_RELEASE); }

static void rlog(const char *fmt, ...) {
    char b[700];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(b, sizeof b, fmt, ap);
    va_end(ap);
    wiiu_log("[pc_relay] %s\n", b);
}

typedef struct {
    int node;
    uint8_t ip[4];
    uint8_t mac[6];
    uint8_t nid[0x20];
    uint8_t sp[0x20];
    uint8_t name[0x20];
    uint8_t adv[0x180];
    uint32_t adv_len;
    uint32_t channel;
} RHost;

static struct {
    int have;
    int node;
    uint8_t ip[4];
    uint8_t mac[6];
    int host_node;
    int nhosts;
    RHost hosts[MC_NET_HOST_MAX];
    RPeer peers[RELAY_MAX_PEERS];
    int npeers;
} g;

static volatile int s_stop;
static volatile int s_connected;
static volatile int s_started;
static HANDLE s_rx_thread, s_tick_thread;
static HINTERNET s_hSes, s_hCon, s_hWs;
static char s_server[256];
static char s_room[64];
static char s_name[64];
static int s_enabled;
static int s_cfg_done;

// ---------------------------------------------------------------------------
// config
// ---------------------------------------------------------------------------
static void sanitize_room(const char *in, char *out, size_t cap) {
    size_t o = 0;
    for (const char *p = in; p && *p && o + 1 < cap && o < 24; p++) {
        char c = *p;
        int ok = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') ||
                 (c >= '0' && c <= '9') || c == '_' || c == '-';
        out[o++] = ok ? c : '_';
    }
    out[o] = 0;
    if (!o) { strncpy(out, "default", cap - 1); out[cap - 1] = 0; }
}

static void relay_config(void) {
    if (s_cfg_done) return;
    s_cfg_done = 1;
    const char *off = getenv("MC_NET_OFFLINE");
    if (off && atoi(off) != 0) { s_enabled = 0; return; }
    const char *srv = getenv("MC_NET_SERVER");
    if (srv && *srv) {
        if (!strcmp(srv, "0") || !strcmp(srv, "off") || !strcmp(srv, "lan") || !strcmp(srv, "LAN")) {
            s_enabled = 0; return;
        }
        snprintf(s_server, sizeof s_server, "%s", srv);
    } else {
        snprintf(s_server, sizeof s_server, "%s", DEFAULT_SERVER);
    }
    const char *room = getenv("MC_NET_ROOM");
    sanitize_room(room && *room ? room : "default", s_room, sizeof s_room);
    const char *name = getenv("MC_NET_NAME");
    snprintf(s_name, sizeof s_name, "%s", name && *name ? name : "PCPlayer");
    s_enabled = 1;
}

int pc_relay_enabled(void) {
    relay_config();
    return s_enabled;
}

int pc_relay_active(void) {
    return s_enabled && s_connected;
}

int pc_relay_is_virtual(const uint8_t ip[4]) {
    return ip[0] == 169 && ip[1] == 254;
}

static uint8_t *relay_shm(void) {
    uint8_t *p = (uint8_t *)mc_net_shm_addr();
    if (!p) return NULL;
    uint32_t mag;
    memcpy(&mag, p + MC_NET_OFF_MAGIC, 4);
    if (mag != MC_NET_SHM_MAGIC) return NULL;
    uint32_t seq;
    memcpy(&seq, p + MC_NET_OFF_LDN_SEQ, 4);
    if (seq == 0) return NULL;
    return p;
}
static uint32_t r_u32(const uint8_t *p, uint32_t off) { uint32_t v; memcpy(&v, p + off, 4); return v; }
static void w_u32(uint8_t *p, uint32_t off, uint32_t v) { memcpy(p + off, &v, 4); }

// ---------------------------------------------------------------------------
// tiny JSON reader (enough for the worker control messages)
// ---------------------------------------------------------------------------
static const char *skip_ws(const char *p) {
    while (p && (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n')) p++;
    return p;
}
static const char *skip_str(const char *p) {
    if (!p || *p != '"') return p;
    p++;
    while (*p) {
        if (*p == '\\' && p[1]) { p += 2; continue; }
        if (*p == '"') return p + 1;
        p++;
    }
    return p;
}
static const char *skip_val(const char *p) {
    p = skip_ws(p);
    if (!p || !*p) return p;
    if (*p == '"') return skip_str(p);
    if (*p == '{' || *p == '[') {
        int depth = 0;
        while (*p) {
            if (*p == '"') { p = skip_str(p); continue; }
            if (*p == '{' || *p == '[') depth++;
            else if (*p == '}' || *p == ']') { depth--; if (depth == 0) return p + 1; }
            p++;
        }
        return p;
    }
    while (*p && *p != ',' && *p != '}' && *p != ']' && *p != ' ' && *p != '\r' && *p != '\n') p++;
    return p;
}
static const char *j_member(const char *obj, const char *key) {
    const char *p = skip_ws(obj);
    if (!p || *p != '{') return NULL;
    p++;
    size_t klen = strlen(key);
    for (;;) {
        p = skip_ws(p);
        if (!p || *p == '}' || *p == 0) return NULL;
        if (*p != '"') return NULL;
        const char *ke = skip_str(p);
        size_t len = (size_t)(ke - p - 2);
        const char *ks = p + 1;
        p = skip_ws(ke);
        if (*p != ':') return NULL;
        p = skip_ws(p + 1);
        if (len == klen && !strncmp(ks, key, klen)) return p;
        p = skip_ws(skip_val(p));
        if (*p == ',') { p++; continue; }
        return NULL;
    }
}
static int j_int_at(const char *v, int def) {
    if (!v) return def;
    v = skip_ws(v);
    if (!*v || (*v != '-' && (*v < '0' || *v > '9'))) return def;
    return (int)strtol(v, NULL, 10);
}
static int j_int(const char *obj, const char *key, int def) {
    return j_int_at(j_member(obj, key), def);
}
static void j_str_at(const char *v, char *out, size_t cap) {
    if (!out || !cap) return;
    out[0] = 0;
    if (!v) return;
    v = skip_ws(v);
    if (*v != '"') return;
    v++;
    size_t o = 0;
    while (*v && *v != '"' && o + 1 < cap) {
        if (*v == '\\' && v[1]) {
            v++;
            char c = *v;
            if (c == 'n') c = '\n';
            else if (c == 'r') c = '\r';
            else if (c == 't') c = '\t';
            out[o++] = c;
            v++;
        } else {
            out[o++] = *v++;
        }
    }
    out[o] = 0;
}
static void j_str(const char *obj, const char *key, char *out, size_t cap) {
    j_str_at(j_member(obj, key), out, cap);
}
static int j_ints(const char *obj, const char *key, int *out, int max) {
    const char *p = j_member(obj, key);
    if (!p) return 0;
    p = skip_ws(p);
    if (*p != '[') return 0;
    p++;
    int n = 0;
    for (;;) {
        p = skip_ws(p);
        if (!*p || *p == ']') break;
        if (n < max) out[n] = (int)strtol(p, (char **)&p, 10);
        n++;
        p = skip_ws(p);
        if (*p == ',') p++;
        else break;
    }
    return n;
}

// ---------------------------------------------------------------------------
// base64
// ---------------------------------------------------------------------------
static int b64_dec(const char *s, int slen, uint8_t *out, int cap) {
    static const int8_t dtab[256] = {
        -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1, -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,
        -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,62,-1,-1,-1,63, 52,53,54,55,56,57,58,59,60,61,-1,-1,-1,-1,-1,-1,
        -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9,10,11,12,13,14, 15,16,17,18,19,20,21,22,23,24,25,-1,-1,-1,-1,-1,
        -1,26,27,28,29,30,31,32,33,34,35,36,37,38,39,40, 41,42,43,44,45,46,47,48,49,50,51,-1,-1,-1,-1,-1,
        -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1, -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,
        -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1, -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,
        -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1, -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,
        -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1, -1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1
    };
    int o = 0, bits = 0;
    uint32_t acc = 0;
    for (int i = 0; i < slen; i++) {
        int c = (unsigned char)s[i];
        if (c == '=') break;
        int v = dtab[c];
        if (v < 0) continue;
        acc = (acc << 6) | (uint32_t)v;
        bits += 6;
        if (bits >= 8) {
            bits -= 8;
            if (o < cap) out[o++] = (uint8_t)((acc >> bits) & 0xFF);
            else break;
        }
    }
    return o;
}
static int b64_enc(const uint8_t *in, int n, char *out, size_t cap) {
    static const char T[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    size_t o = 0;
    for (int i = 0; i < n; i += 3) {
        uint32_t v = (uint32_t)in[i] << 16;
        if (i + 1 < n) v |= (uint32_t)in[i + 1] << 8;
        if (i + 2 < n) v |= in[i + 2];
        char q[4] = { T[(v >> 18) & 63], T[(v >> 12) & 63],
                      (i + 1 < n) ? T[(v >> 6) & 63] : '=',
                      (i + 2 < n) ? T[v & 63] : '=' };
        for (int k = 0; k < 4; k++) {
            if (o + 1 >= cap) return (int)o;
            out[o++] = q[k];
        }
    }
    if (o < cap) out[o] = 0;
    return (int)o;
}

// ---------------------------------------------------------------------------
// state updates
// ---------------------------------------------------------------------------
static void clear_ws_state_locked(void) {
    memset(&g, 0, sizeof g);
}

static void parse_peer(const char *obj, RPeer *out) {
    if (!obj || *skip_ws(obj) != '{') return;
    memset(out, 0, sizeof *out);
    out->used = 1;
    out->node = j_int(obj, "node", 0);
    int a[6] = {0};
    if (j_ints(obj, "ip", a, 4) >= 4) { out->ip[0]=(uint8_t)a[0]; out->ip[1]=(uint8_t)a[1]; out->ip[2]=(uint8_t)a[2]; out->ip[3]=(uint8_t)a[3]; }
    memset(a, 0, sizeof a);
    if (j_ints(obj, "mac", a, 6) >= 6) for (int i = 0; i < 6; i++) out->mac[i] = (uint8_t)a[i];
    j_str(obj, "name", (char *)out->name, sizeof out->name);
    if (!out->node) out->used = 0;
}

static void add_peer_locked(const RPeer *p) {
    if (!p->used) return;
    for (int i = 0; i < g.npeers; i++) {
        if (g.peers[i].node == p->node) { g.peers[i] = *p; return; }
    }
    if (g.npeers < RELAY_MAX_PEERS) g.peers[g.npeers++] = *p;
}
static void del_peer_locked(int node) {
    for (int i = 0; i < g.npeers; i++) {
        if (g.peers[i].node == node) {
            g.peers[i] = g.peers[g.npeers - 1];
            g.npeers--;
            return;
        }
    }
}

static void parse_host(const char *hi, RHost *out) {
    memset(out, 0, sizeof *out);
    if (!hi) return;
    hi = skip_ws(hi);
    if (*hi != '{') return;
    int node = j_int(hi, "node", 0);
    if (!node) return;
    out->node = node;
    out->channel = (uint32_t)j_int(hi, "channel", 0) & 0xFFFFu;
    int a[6] = {0};
    if (j_ints(hi, "ip", a, 4) >= 4) { out->ip[0]=(uint8_t)a[0]; out->ip[1]=(uint8_t)a[1]; out->ip[2]=(uint8_t)a[2]; out->ip[3]=(uint8_t)a[3]; }
    memset(a, 0, sizeof a);
    if (j_ints(hi, "mac", a, 6) >= 6) for (int i = 0; i < 6; i++) out->mac[i] = (uint8_t)a[i];
    char tmp[700];
    j_str(hi, "nid", tmp, sizeof tmp);
    if (tmp[0]) b64_dec(tmp, (int)strlen(tmp), out->nid, 0x20);
    j_str(hi, "sp", tmp, sizeof tmp);
    if (tmp[0]) b64_dec(tmp, (int)strlen(tmp), out->sp, 0x20);
    j_str(hi, "name", tmp, sizeof tmp);
    if (tmp[0]) b64_dec(tmp, (int)strlen(tmp), out->name, 0x20);
    j_str(hi, "adv", tmp, sizeof tmp);
    if (tmp[0]) {
        int n = b64_dec(tmp, (int)strlen(tmp), out->adv, 0x180);
        if (n > 0x180) n = 0x180;
        out->adv_len = (uint32_t)n;
    }
}

// Parse the "hosts" array from a control message into g.hosts.  Returns 1 when
// the field is present (even if empty), 0 when this server only sent hostInfo.
static int parse_hosts_locked(const char *text) {
    const char *arr = j_member(text, "hosts");
    if (!arr) return 0;
    arr = skip_ws(arr);
    if (*arr != '[') return 0;
    arr++;
    g.nhosts = 0;
    for (;;) {
        arr = skip_ws(arr);
        if (!*arr || *arr == ']') break;
        if (*arr == '{' && g.nhosts < MC_NET_HOST_MAX) {
            RHost h;
            parse_host(arr, &h);
            if (h.node) g.hosts[g.nhosts++] = h;
        }
        arr = skip_ws(skip_val(arr));
        if (*arr == ',') { arr++; continue; }
        break;
    }
    g.host_node = g.nhosts ? g.hosts[0].node : 0;
    return 1;
}

static void set_host_info_locked(const char *hi) {
    g.nhosts = 0;
    g.host_node = 0;
    if (!hi) return;
    RHost h;
    parse_host(hi, &h);
    if (!h.node) return;
    g.hosts[0] = h;
    g.nhosts = 1;
    g.host_node = h.node;
}

static void del_host_locked(int node) {
    for (int i = 0; i < g.nhosts; i++) {
        if (g.hosts[i].node == node) {
            for (int j = i + 1; j < g.nhosts; j++) g.hosts[j - 1] = g.hosts[j];
            g.nhosts--;
            break;
        }
    }
    g.host_node = g.nhosts ? g.hosts[0].node : 0;
}

static void relay_publish_mailbox(void) {
    uint8_t *shm = relay_shm();
    if (!shm) return;
    relay_lock();
    if (!s_connected || !g.have) {
        relay_unlock();
        return;
    }
    uint8_t ip[4], mac[6];
    int node = g.node;
    memcpy(ip, g.ip, 4);
    memcpy(mac, g.mac, 6);
    int nh = g.nhosts;
    RHost hosts[MC_NET_HOST_MAX];
    memcpy(hosts, g.hosts, sizeof hosts);
    RPeer peers[MC_NET_PEER_MAX];
    memset(peers, 0, sizeof peers);
    int np = 0;
    for (int i = 0; i < g.npeers && np < MC_NET_PEER_MAX; i++) {
        if (g.peers[i].used && g.peers[i].node != node) peers[np++] = g.peers[i];
    }
    relay_unlock();

    w_u32(shm, MC_NET_OFF_HOST_COUNT, (uint32_t)nh);
    for (int i = 0; i < MC_NET_HOST_MAX; i++) {
        uint8_t *he = shm + MC_NET_OFF_HOSTS + (uint64_t)i * MC_NET_HOST_STRIDE;
        memset(he, 0, MC_NET_HOST_STRIDE);
        if (i >= nh) continue;
        const RHost *h = &hosts[i];
        w_u32(he, MC_NET_HOST_OFF_NODE, (uint32_t)h->node);
        w_u32(he, MC_NET_HOST_OFF_CHAN, h->channel);
        w_u32(he, MC_NET_HOST_OFF_ADV_LEN, h->adv_len > 0x180u ? 0x180u : h->adv_len);
        memcpy(he + MC_NET_HOST_OFF_IP, h->ip, 4);
        memcpy(he + MC_NET_HOST_OFF_MAC, h->mac, 6);
        memcpy(he + MC_NET_HOST_OFF_NAME, h->name, 0x20);
        memcpy(he + MC_NET_HOST_OFF_NID, h->nid, 0x20);
        memcpy(he + MC_NET_HOST_OFF_SP, h->sp, 0x20);
        memcpy(he + MC_NET_HOST_OFF_ADV, h->adv, 0x180);
    }
    if (nh > 0) {
        // Legacy single-host fields mirror the first advertised network.
        const RHost *h = &hosts[0];
        memcpy(shm + MC_NET_OFF_HOST_NID, h->nid, 0x20);
        memcpy(shm + MC_NET_OFF_HOST_SP, h->sp, 0x20);
        memcpy(shm + MC_NET_OFF_HOST_ADV, h->adv, 0x180);
        w_u32(shm, MC_NET_OFF_HOST_ADV_LEN, h->adv_len > 0x180u ? 0x180u : h->adv_len);
        w_u32(shm, MC_NET_OFF_HOST_CHAN, h->channel);
        memcpy(shm + MC_NET_OFF_HOST_IP, h->ip, 4);
        memcpy(shm + MC_NET_OFF_HOST_MAC, h->mac, 6);
        memcpy(shm + MC_NET_OFF_HOST_NAME, h->name, 0x20);
        w_u32(shm, MC_NET_OFF_HOST_NODE, (uint32_t)h->node);
        w_u32(shm, MC_NET_OFF_ROOM_FLAGS, MC_NET_ROOM_HOST_INFO | MC_NET_ROOM_RELAY_OK);
    } else {
        w_u32(shm, MC_NET_OFF_HOST_NODE, 0);
        w_u32(shm, MC_NET_OFF_HOST_ADV_LEN, 0);
        w_u32(shm, MC_NET_OFF_ROOM_FLAGS, MC_NET_ROOM_RELAY_OK);
    }
    memcpy(shm + MC_NET_OFF_SELF_IP, ip, 4);
    w_u32(shm, MC_NET_OFF_SELF_NODE, (uint32_t)node);
    w_u32(shm, MC_NET_OFF_STATUS, MC_NET_STATUS_CONNECTED);
    for (int i = 0; i < np; i++) {
        uint8_t *pe = shm + MC_NET_OFF_PEERS + (uint64_t)i * MC_NET_PEER_STRIDE;
        memset(pe, 0, MC_NET_PEER_STRIDE);
        memcpy(pe + MC_NET_PEER_OFF_IP, peers[i].ip, 4);
        memcpy(pe + MC_NET_PEER_OFF_MAC, peers[i].mac, 6);
        pe[MC_NET_PEER_OFF_NODEID] = (uint8_t)peers[i].node;
        memcpy(pe + MC_NET_PEER_OFF_NAME, peers[i].name, 0x20);
        int is_host = 0;
        for (int k = 0; k < nh; k++) if (hosts[k].node == peers[i].node) { is_host = 1; break; }
        w_u32(pe, MC_NET_PEER_OFF_FLAGS, is_host ? MC_NET_PEER_FLAG_HOST : 0);
    }
    w_u32(shm, MC_NET_OFF_PEER_COUNT, (uint32_t)np);
    uint32_t seq = r_u32(shm, MC_NET_OFF_SEQ);
    w_u32(shm, MC_NET_OFF_SEQ, seq + 1u);
}

static void relay_publish_disconnected(void) {
    uint8_t *shm = relay_shm();
    if (!shm) return;
    w_u32(shm, MC_NET_OFF_HOST_COUNT, 0);
    w_u32(shm, MC_NET_OFF_HOST_NODE, 0);
    w_u32(shm, MC_NET_OFF_HOST_ADV_LEN, 0);
    w_u32(shm, MC_NET_OFF_PEER_COUNT, 0);
    w_u32(shm, MC_NET_OFF_ROOM_FLAGS, 0);
    w_u32(shm, MC_NET_OFF_STATUS, MC_NET_STATUS_OFF);
    uint32_t seq = r_u32(shm, MC_NET_OFF_SEQ);
    w_u32(shm, MC_NET_OFF_SEQ, seq + 1u);
}

static void handle_control(const char *text) {
    const char *ptr = j_member(text, "t");
    char t[24];
    j_str_at(ptr, t, sizeof t);
    if (!t[0]) return;

    if (!strcmp(t, "welcome")) {
        relay_lock();
        clear_ws_state_locked();
        const char *you = j_member(text, "you");
        if (you) {
            g.node = j_int(you, "node", 0);
            int a[6] = {0};
            if (j_ints(you, "ip", a, 4) >= 4) { g.ip[0]=(uint8_t)a[0]; g.ip[1]=(uint8_t)a[1]; g.ip[2]=(uint8_t)a[2]; g.ip[3]=(uint8_t)a[3]; }
            memset(a, 0, sizeof a);
            if (j_ints(you, "mac", a, 6) >= 6) for (int i = 0; i < 6; i++) g.mac[i] = (uint8_t)a[i];
        }
        g.have = g.node ? 1 : 0;
        if (!parse_hosts_locked(text)) {
            g.host_node = j_int(text, "host", 0);
            set_host_info_locked(j_member(text, "hostInfo"));
        }
        const char *pa = j_member(text, "peers");
        if (pa) {
            pa = skip_ws(pa);
            if (*pa == '[') {
                pa++;
                for (;;) {
                    pa = skip_ws(pa);
                    if (!*pa || *pa == ']') break;
                    if (*pa == '{') {
                        RPeer p;
                        parse_peer(pa, &p);
                        if (p.used) add_peer_locked(&p);
                    }
                    pa = skip_ws(skip_val(pa));
                    if (*pa == ',') { pa++; continue; }
                    break;
                }
            }
        }
        int node = g.node;
        relay_unlock();
        rlog("room %s: node %d ip %u.%u.%u.%u hosts %d (%s)", s_room, node,
             g.ip[0], g.ip[1], g.ip[2], g.ip[3], g.nhosts,
             g.nhosts ? "host advertised" : "no host");
        relay_publish_mailbox();
    } else if (!strcmp(t, "join")) {
        const char *po = j_member(text, "peer");
        RPeer p;
        parse_peer(po, &p);
        if (p.used) {
            relay_lock();
            int self = g.node;
            add_peer_locked(&p);
            relay_unlock();
            if (p.node != self) rlog("player joined: node %d name %.31s", p.node, (const char *)p.name);
            relay_publish_mailbox();
        }
    } else if (!strcmp(t, "leave")) {
        int n = j_int(text, "node", 0);
        relay_lock();
        del_peer_locked(n);
        del_host_locked(n);
        relay_unlock();
        relay_publish_mailbox();
    } else if (!strcmp(t, "hosts")) {
        relay_lock();
        parse_hosts_locked(text);
        relay_unlock();
        relay_publish_mailbox();
    } else if (!strcmp(t, "host")) {
        relay_lock();
        if (!parse_hosts_locked(text)) {
            g.host_node = j_int(text, "host", 0);
            set_host_info_locked(j_member(text, "hostInfo"));
            if (g.host_node && g.nhosts) { g.hosts[0].node = g.host_node; }
        }
        relay_unlock();
        relay_publish_mailbox();
    } else if (!strcmp(t, "error")) {
        char msg[80];
        j_str(text, "error", msg, sizeof msg);
        rlog("server error: %s", msg);
    }
}

static void handle_binary(const uint8_t *data, int len) {
    // Type 1: [0x01][node][u16 srcPort][u16 dstPort][payload]
    // Type 2: [0x02][node][u16 srcPort][u16 dstPort][u8 dstIp[4]][payload]
    if (len < 6 || (data[0] != 1 && data[0] != 2)) return;
    int kind = data[0];
    if (kind == 2 && len < 10) return;
    int src_node = data[1];
    uint16_t src_port = (uint16_t)(data[2] | (data[3] << 8));
    uint16_t dst_port = (uint16_t)(data[4] | (data[5] << 8));
    uint8_t sip[4] = {0,0,0,0};
    int found = 0;
    relay_lock();
    for (int i = 0; i < g.nhosts; i++) {
        if (g.hosts[i].node == src_node) { memcpy(sip, g.hosts[i].ip, 4); found = 1; break; }
    }
    if (!found) {
        int self = g.node;
        for (int i = 0; i < g.npeers; i++) {
            if (g.peers[i].used && g.peers[i].node == src_node) { memcpy(sip, g.peers[i].ip, 4); found = 1; break; }
            if (self && g.peers[i].node == self && src_node == self) { memcpy(sip, g.ip, 4); found = 1; break; }
        }
    }
    relay_unlock();
    if (kind == 2) {
        // Station-addressed datagram (Pia): both PCs advertise 169.254.1.1 as
        // their station address, so show the destination station as the source.
        memcpy(sip, data + 6, 4);
        pc_net_inject_relay(sip, src_port, dst_port, data + 10, len - 10);
        return;
    }
    if (!found) return;
    pc_net_inject_relay(sip, src_port, dst_port, data + 6, len - 6);
}

// ---------------------------------------------------------------------------
// WebSocket send helpers
// ---------------------------------------------------------------------------
static int ws_send_raw(int binary, const void *data, DWORD len) {
    if (!s_connected || !s_hWs) return -1;
    send_lock();
    DWORD err = WinHttpWebSocketSend(s_hWs,
        binary ? WINHTTP_WEB_SOCKET_BINARY_MESSAGE_BUFFER_TYPE
               : WINHTTP_WEB_SOCKET_UTF8_MESSAGE_BUFFER_TYPE,
        (PVOID)data, len);
    send_unlock();
    return err == NO_ERROR ? (int)len : -1;
}

int pc_relay_send(uint16_t src_port, const uint8_t dst_ip[4], uint16_t dst_port,
                  const uint8_t *data, int len) {
    if (!s_connected || !s_hWs || len < 0 || len > 60000) return -1;
    // Datagrams to a room player's virtual IP use frame type 1. Datagrams to
    // another 169.254 address (Pia's station address, e.g. 169.254.1.1 from
    // nifm) use type 2, which carries the destination address so the peer can
    // show it as the source: that is the address the station URL advertises.
    int station = 0;
    relay_lock();
    {
        int room_ip = (g.have && memcmp(g.ip, dst_ip, 4) == 0);
        for (int i = 0; !room_ip && i < g.nhosts; i++) if (memcmp(g.hosts[i].ip, dst_ip, 4) == 0) room_ip = 1;
        for (int i = 0; !room_ip && i < g.npeers; i++) if (g.peers[i].used && memcmp(g.peers[i].ip, dst_ip, 4) == 0) room_ip = 1;
        station = !room_ip;
    }
    relay_unlock();
    int hdr = station ? 9 : 5;
    uint8_t *frame = (uint8_t *)malloc((size_t)len + (size_t)hdr);
    if (!frame) return -1;
    frame[0] = station ? 2 : 1;
    frame[1] = (uint8_t)(src_port & 0xFF);
    frame[2] = (uint8_t)(src_port >> 8);
    frame[3] = (uint8_t)(dst_port & 0xFF);
    frame[4] = (uint8_t)(dst_port >> 8);
    if (station) memcpy(frame + 5, dst_ip, 4);
    if (len) memcpy(frame + hdr, data, (size_t)len);
    int r = ws_send_raw(1, frame, (DWORD)len + (DWORD)hdr);
    free(frame);
    return r >= 0 ? len : -1;
}

// ---------------------------------------------------------------------------
// receive loop
// ---------------------------------------------------------------------------
static void ws_connect_and_run(void) {
    int secure = 0;
    const char *u = s_server;
    if (!strncmp(u, "wss://", 6)) { secure = 1; u += 6; }
    else if (!strncmp(u, "ws://", 5)) { secure = 0; u += 5; }
    else if (!strncmp(u, "https://", 8)) { secure = 1; u += 8; }
    else if (!strncmp(u, "http://", 7)) { secure = 0; u += 7; }
    char host[200];
    int port = secure ? 443 : 80;
    const char *slash = strchr(u, '/');
    const char *colon = strchr(u, ':');
    size_t hlen = slash ? (size_t)(slash - u) : strlen(u);
    if (colon && (!slash || colon < slash)) {
        hlen = (size_t)(colon - u);
        int p = atoi(colon + 1);
        if (p > 0 && p < 65536) port = p;
    }
    if (hlen >= sizeof host) hlen = sizeof host - 1;
    memcpy(host, u, hlen);
    host[hlen] = 0;

    wchar_t whost[256], wpath[600];
    MultiByteToWideChar(CP_UTF8, 0, host, -1, whost, 256);
    char path[512];
    // percent-encode name
    char ename[160];
    size_t eo = 0;
    for (const unsigned char *p = (const unsigned char *)s_name; *p && eo + 4 < sizeof ename; p++) {
        if ((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z') || (*p >= '0' && *p <= '9') ||
            *p == '-' || *p == '_' || *p == '.' || *p == '~') ename[eo++] = (char)*p;
        else eo += (size_t)snprintf(ename + eo, sizeof ename - eo, "%%%02X", *p);
    }
    ename[eo] = 0;
    snprintf(path, sizeof path, "/room/%s?name=%s", s_room, ename);
    MultiByteToWideChar(CP_UTF8, 0, path, -1, wpath, 600);

    rlog("connecting to %s host=%s port=%d room=%s", s_server, host, port, s_room);
    HINTERNET ses = WinHttpOpen(L"mc-nex/1.0", WINHTTP_ACCESS_TYPE_DEFAULT_PROXY,
                                WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    if (!ses) { rlog("WinHttpOpen failed %lu", GetLastError()); return; }
    WinHttpSetTimeouts(ses, 5000, 5000, 5000, 5000);
    HINTERNET con = WinHttpConnect(ses, whost, (INTERNET_PORT)port, 0);
    if (!con) { rlog("WinHttpConnect failed %lu", GetLastError()); WinHttpCloseHandle(ses); return; }
    HINTERNET req = WinHttpOpenRequest(con, L"GET", wpath, NULL, WINHTTP_NO_REFERER,
                                       WINHTTP_DEFAULT_ACCEPT_TYPES, secure ? WINHTTP_FLAG_SECURE : 0);
    if (!req) { rlog("WinHttpOpenRequest failed %lu", GetLastError()); WinHttpCloseHandle(con); WinHttpCloseHandle(ses); return; }
    WinHttpSetOption(req, WINHTTP_OPTION_UPGRADE_TO_WEB_SOCKET, NULL, 0);
    BOOL ok = WinHttpSendRequest(req, WINHTTP_NO_ADDITIONAL_HEADERS, 0, NULL, 0, 0, 0);
    if (ok) ok = WinHttpReceiveResponse(req, NULL);
    if (!ok) {
        rlog("HTTP upgrade failed %lu", GetLastError());
        WinHttpCloseHandle(req); WinHttpCloseHandle(con); WinHttpCloseHandle(ses);
        return;
    }
    HINTERNET ws = WinHttpWebSocketCompleteUpgrade(req, 0);
    WinHttpCloseHandle(req);
    if (!ws) {
        rlog("WebSocket upgrade failed %lu", GetLastError());
        WinHttpCloseHandle(con); WinHttpCloseHandle(ses);
        return;
    }
    send_lock();
    s_hSes = ses; s_hCon = con; s_hWs = ws;
    send_unlock();
    s_connected = 1;
    rlog("online room connected (%s:%d room=%s)", host, port, s_room);
    relay_publish_mailbox();

    uint8_t *acc = (uint8_t *)malloc(RELAY_MAX_FRAME);
    uint8_t *rbuf = (uint8_t *)malloc(65536);
    int acc_len = 0;
    int acc_kind = 0; // 1 text, 2 binary
    if (acc && rbuf) {
        for (;;) {
            DWORD nread = 0;
            WINHTTP_WEB_SOCKET_BUFFER_TYPE type = WINHTTP_WEB_SOCKET_CLOSE_BUFFER_TYPE;
            DWORD err = WinHttpWebSocketReceive(ws, rbuf, 65536, &nread, &type);
            if (err != NO_ERROR || type == WINHTTP_WEB_SOCKET_CLOSE_BUFFER_TYPE || s_stop) break;
            int is_text = (type == WINHTTP_WEB_SOCKET_UTF8_MESSAGE_BUFFER_TYPE ||
                           type == WINHTTP_WEB_SOCKET_UTF8_FRAGMENT_BUFFER_TYPE);
            int is_final = (type == WINHTTP_WEB_SOCKET_UTF8_MESSAGE_BUFFER_TYPE ||
                            type == WINHTTP_WEB_SOCKET_BINARY_MESSAGE_BUFFER_TYPE);
            int kind = is_text ? 1 : 2;
            if (is_final) {
                acc_len = 0; acc_kind = kind;
            } else if (acc_kind != kind) {
                acc_len = 0; acc_kind = kind;
            }
            if (acc_len + (int)nread < RELAY_MAX_FRAME) {
                memcpy(acc + acc_len, rbuf, nread);
                acc_len += (int)nread;
            }
            // WinHTTP delivers one complete small message as a *_MESSAGE_BUFFER_TYPE
            // chunk.  A fragmented message (only possible for >64 KiB) is flushed
            // when the next final chunk arrives; the worker frames are far smaller.
            if (is_final || (acc_len >= RELAY_MAX_FRAME - 1)) {
                if (acc_kind == 1) {
                    if (acc_len < RELAY_MAX_FRAME) acc[acc_len] = 0;
                    else acc[RELAY_MAX_FRAME - 1] = 0;
                    handle_control((const char *)acc);
                } else if (acc_kind == 2) {
                    handle_binary(acc, acc_len);
                }
                acc_len = 0;
            }
        }
    }
    free(acc);
    free(rbuf);
    s_connected = 0;
    send_lock();
    s_hWs = NULL; s_hCon = NULL; s_hSes = NULL;
    send_unlock();
    WinHttpCloseHandle(ws);
    WinHttpCloseHandle(con);
    WinHttpCloseHandle(ses);
    relay_lock();
    clear_ws_state_locked();
    relay_unlock();
    relay_publish_disconnected();
    rlog("online room disconnected");
}

static unsigned __stdcall relay_rx_thread(void *arg) {
    (void)arg;
    int last_log_tries = 0;
    while (!s_stop) {
        ws_connect_and_run();
        if (s_stop) break;
        // Avoid a busy reconnect loop if the server is unreachable.
        for (int i = 0; i < 15 && !s_stop; i++) Sleep(100);
        last_log_tries++;
    }
    return 0;
}

static unsigned __stdcall relay_tick_thread(void *arg) {
    (void)arg;
    uint8_t *shm = NULL;
    uint64_t last_adv = 0, last_ping = 0, last_pub = 0;
    char last_sig[1200];
    last_sig[0] = 0;
    while (!s_stop) {
        Sleep(50);
        if (!shm) {
            shm = relay_shm();
            if (!shm) continue;
        }
        if (!s_connected) { last_sig[0] = 0; continue; }
        uint64_t now = GetTickCount64();
        uint32_t ldn_state = r_u32(shm, MC_NET_OFF_LDN_STATE);
        char msg[1600];
        if (ldn_state == MC_LDN_STATE_AP_CREATED) {
            uint8_t nid[0x20], sp[0x20], name[0x20], adv[0x180];
            memcpy(nid, shm + MC_NET_OFF_NETWORK_ID, 0x20);
            memcpy(sp, shm + MC_NET_OFF_SEC_PARAM, 0x20);
            memcpy(name, shm + MC_NET_OFF_SELF_NAME, 0x20);
            memcpy(adv, shm + MC_NET_OFF_OWN_ADV, 0x180);
            uint32_t ch = r_u32(shm, MC_NET_OFF_CHANNEL);
            uint32_t al = r_u32(shm, MC_NET_OFF_ADV_LEN);
            if (al > 0x180u) al = 0x180u;
            char bn[128], bs[128], bnm[128], ba[600];
            b64_enc(nid, 0x20, bn, sizeof bn);
            b64_enc(sp, 0x20, bs, sizeof bs);
            b64_enc(name, 0x20, bnm, sizeof bnm);
            b64_enc(adv, (int)al, ba, sizeof ba);
            snprintf(msg, sizeof msg,
                     "{\"t\":\"adv\",\"channel\":%u,\"nid\":\"%s\",\"sp\":\"%s\",\"name\":\"%s\",\"adv\":\"%s\"}",
                     (unsigned)ch, bn, bs, bnm, ba);
        } else {
            snprintf(msg, sizeof msg, "{\"t\":\"adv\",\"adv\":null}");
        }
        if (now - last_adv >= 1000 || strcmp(msg, last_sig) != 0) {
            last_adv = now;
            strncpy(last_sig, msg, sizeof last_sig - 1);
            last_sig[sizeof last_sig - 1] = 0;
            ws_send_raw(0, msg, (DWORD)strlen(msg));
        }
        if (last_ping == 0 || now - last_ping >= 20000) {
            last_ping = now;
            const char *ping = "{\"t\":\"ping\"}";
            ws_send_raw(0, ping, (DWORD)strlen(ping));
        }
        if (now - last_pub >= 250) {
            last_pub = now;
            relay_publish_mailbox();
        }
    }
    return 0;
}

void pc_relay_start(void) {
    if (s_started) return;
    relay_config();
    if (!s_enabled) {
        wiiu_log("[pc_relay] online room relay disabled (LAN only)\n");
        return;
    }
    s_started = 1;
    s_stop = 0;
    s_connected = 0;
    s_rx_thread = (HANDLE)_beginthreadex(NULL, 0, relay_rx_thread, NULL, 0, NULL);
    s_tick_thread = (HANDLE)_beginthreadex(NULL, 0, relay_tick_thread, NULL, 0, NULL);
    wiiu_log("[pc_relay] starting online room client: %s room=%s\n", s_server, s_room);
}

static unsigned __stdcall relay_ws_shutdown_thread(void *arg) {
    HINTERNET ws = (HINTERNET)arg;
    // Best effort close frame; may block on a slow network, so it runs here
    // and never delays process exit.
    WinHttpWebSocketShutdown(ws, 1000, NULL, 0);
    return 0;
}

void pc_relay_stop(void) {
    if (!s_started) return;
    s_stop = 1;
    s_connected = 0;
    // Never wait long on the network during exit: ask the socket to close on
    // a helper thread, then wait briefly for our loops to notice s_stop.
    HINTERNET ws = NULL;
    for (int i = 0; i < 100; i++) {
        if (__atomic_exchange_n(&g_slock, 1, __ATOMIC_ACQUIRE) == 0) {
            ws = s_hWs;
            __atomic_store_n(&g_slock, 0, __ATOMIC_RELEASE);
            break;
        }
        SwitchToThread();
        Sleep(1);
    }
    if (ws) {
        HANDLE th = (HANDLE)_beginthreadex(NULL, 0, relay_ws_shutdown_thread, ws, 0, NULL);
        if (th) CloseHandle(th);
    }
    if (s_tick_thread) { WaitForSingleObject(s_tick_thread, 300); CloseHandle(s_tick_thread); s_tick_thread = NULL; }
    if (s_rx_thread) { WaitForSingleObject(s_rx_thread, 300); CloseHandle(s_rx_thread); s_rx_thread = NULL; }
    s_started = 0;
}
