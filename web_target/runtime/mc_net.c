// mc_net.c - Minecraft Switch Edition (web/wasm) multiplayer transport HLE.
//
// Registers two Horizon IPC services before loader_load():
//
//   bsd:u  (nn::socket)  UDP sockets carried over the browser relay
//                        (web_target/web/mc_net.js + tools/net_relay.js).
//                        Offline (no relay) sockets still exist and behave like
//                        a console on an isolated network: sends succeed and
//                        are discarded, recv returns EAGAIN, poll reports
//                        writable.  TCP sockets can be created but Connect()
//                        fails with ENETUNREACH (phase 2).
//
//   ldn:u  (nn::ldn)     Full local-wireless state machine (0 None .. 5
//                        StationConnected) per switchbrew "LDN services".
//                        Offline it behaves like a lone console: hosting works
//                        (state 3, one node), Scan finds nothing, Connect
//                        returns 203-0065.  With a relay room, another browser
//                        hosting a network appears in Scan and Connect() to it
//                        succeeds; GetNetworkInfo then lists the room nodes.
//
// The page main thread (mc_net.js) and this code share the 256 KiB mailbox
// described in mc_net.h.  No EM_JS calls are made from here: the C side only
// touches shared memory, so mc_net.c also links and runs on a non-Emscripten
// host (unit tests), where the mailbox simply stays offline.
//
// Threading: guest IPC handlers may run on several guest threads.  All C state
// (socket table, packet pool, ldn state) is guarded by an atomic spin lock that
// is never held across guest calls or blocking operations.  Ring counters use
// acquire/release atomics; JS uses Atomics on the same SharedArrayBuffer words.

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"
#include "wiiu_platform.h"
#include "mc_net.h"

// Virtual fd from the libcurl -> NEX bridge (mc_nex.c), fd 200. Weak fallback
// keeps host builds that do not link mc_nex.c working.
__attribute__((weak)) int mc_nex_vfd_ready(int fd, int for_write) { (void)fd; (void)for_write; return 0; }

#if defined(__EMSCRIPTEN__)
#include <emscripten.h>
#define MC_NET_KEEPALIVE EMSCRIPTEN_KEEPALIVE
#else
#define MC_NET_KEEPALIVE
#endif

// ============================================================================
// Constants
// ============================================================================
#define NET_MAX_SOCKETS   32
#define NET_FD_BASE       3
#define NET_PKT_MAX       48
#define NET_PKT_BYTES     1600
#define NET_SOCK_Q        16
#define NET_RX_REC_BUF    (MC_NET_REC_HDR + MC_NET_MAX_PAYLOAD)

// Linux errno values used by Horizon's bsd:u (switchbrew "Sockets services").
#define BERR_EBADF        9
#define BERR_EAGAIN       11
#define BERR_EMFILE       24
#define BERR_ENOSYS       38
#define BERR_EMSGSIZE     90
#define BERR_EOPNOTSUPP   95
#define BERR_EAFNOSUPPORT 97
#define BERR_ENETUNREACH  101
#define BERR_ENOTCONN     107
#define BERR_EDESTADDRREQ 89
#define BERR_EINVAL       22

#define AF_INET_          2
#define SOCK_STREAM_      1
#define SOCK_DGRAM_       2

#define POLLIN_           0x0001
#define POLLOUT_          0x0004
#define POLLNVAL_         0x0020

#define F_GETFL_          3
#define F_SETFL_          4
#define O_NONBLOCK_       0x800

// ldn:u result codes (module 203).
#define LDN_RES_INVALID_STATE   MAKE_RESULT(203, 39)
#define LDN_RES_NETWORK_NOT_FOUND MAKE_RESULT(203, 65)
#define LDN_RES_INVALID_CONFIG  MAKE_RESULT(203, 96)

// ============================================================================
// Shared mailbox (static .bss; shared by all wasm threads)
// ============================================================================
static uint8_t g_shm[MC_NET_SHM_SIZE] __attribute__((aligned(16)));

typedef uint32_t __attribute__((aligned(4), may_alias)) mc_u32a;

static uint32_t shm_ld_acq(uint32_t off) {
    return __atomic_load_n((mc_u32a *)(void *)(g_shm + off), __ATOMIC_ACQUIRE);
}
static uint32_t shm_ld_rlx(uint32_t off) {
    return __atomic_load_n((mc_u32a *)(void *)(g_shm + off), __ATOMIC_RELAXED);
}
static void shm_st_rel(uint32_t off, uint32_t v) {
    __atomic_store_n((mc_u32a *)(void *)(g_shm + off), v, __ATOMIC_RELEASE);
}
static void shm_st_rlx(uint32_t off, uint32_t v) {
    __atomic_store_n((mc_u32a *)(void *)(g_shm + off), v, __ATOMIC_RELAXED);
}

static volatile int g_c_lock;
static void net_lock(void) {
    while (__atomic_exchange_n(&g_c_lock, 1, __ATOMIC_ACQUIRE)) {
        // brief spin: the lock only covers local table/ring work
    }
}
static void net_unlock(void) {
    __atomic_store_n(&g_c_lock, 0, __ATOMIC_RELEASE);
}

// Wrap-safe ring byte accessors (cap = MC_NET_RING_CAP).
static void ring_write_bytes(uint32_t data_off, uint32_t pos, const uint8_t *src, uint32_t n) {
    uint32_t p = pos % MC_NET_RING_CAP;
    uint32_t first = MC_NET_RING_CAP - p;
    if (first > n) first = n;
    memcpy(g_shm + data_off + p, src, first);
    if (n > first) memcpy(g_shm + data_off, src + first, n - first);
}
static void ring_read_bytes(uint32_t data_off, uint32_t pos, uint8_t *dst, uint32_t n) {
    uint32_t p = pos % MC_NET_RING_CAP;
    uint32_t first = MC_NET_RING_CAP - p;
    if (first > n) first = n;
    memcpy(dst, g_shm + data_off + p, first);
    if (n > first) memcpy(dst + first, g_shm + data_off, n - first);
}

// ============================================================================
// IP helpers (all IPs are "memory bytes" packed little-endian: 169.254.1.1 is
// the LE u32 of the byte array {169,254,1,1} = 0x0101FEA9)
// ============================================================================
static uint32_t ip_pack(const uint8_t b[4]) { return le_ld32(b); }
static void ip_unpack(uint32_t v, uint8_t b[4]) { le_st32(b, v); }

static uint32_t ip_default_le(void) {
    static const uint8_t def[4] = {169, 254, 1, 1};
    return le_ld32(def);
}
static uint32_t ip_any_le(void) { return 0u; }

static uint32_t shm_self_ip_le(void) {
    uint32_t v = le_ld32(g_shm + MC_NET_OFF_SELF_IP);
#if defined(MC_PC_TARGET)
    // PC native packet layer publishes the real LAN IPv4 here.
    if (v == 0u) return ip_default_le();
    return v;
#else
    // Accept only 169.254.x.y (link-local) from the bridge; otherwise default.
    if ((v & 0xFFFFu) != 0xFEA9u) return ip_default_le();
    return v;
#endif
}

// ============================================================================
// Socket table + packet pool
// ============================================================================
typedef struct {
    uint16_t len;
    uint16_t src_port;
    uint16_t dst_port;
    uint8_t  pad0;
    uint8_t  src_ip[4];
    uint8_t  used;
    uint8_t  data[NET_PKT_BYTES];
} NetPkt;

typedef struct {
    uint8_t  used;
    uint8_t  is_dgram;
    uint8_t  nonblock;
    uint8_t  bound;
    uint32_t local_ip;
    uint16_t local_port;
    uint8_t  connected;
    uint8_t  peer_ip[4];
    uint16_t peer_port;
    uint16_t pad0;
    uint8_t  q[NET_SOCK_Q];
    uint8_t  q_head;
    uint8_t  q_tail;
    uint8_t  q_count;
    uint8_t  pad1;
    uint32_t rx_drops;
    uint32_t rx_bytes;
    uint32_t tx_bytes;
} NetSock;

static NetSock g_socks[NET_MAX_SOCKETS];
static NetPkt  g_pkts[NET_PKT_MAX];
static uint8_t g_rx_rec[NET_RX_REC_BUF];
static uint32_t g_rx_tail_shadow;
static int g_rx_tail_valid;
static uint16_t g_ephemeral_port = 49152;

typedef struct {
    uint32_t tx_packets;
    uint32_t tx_drops;
    uint32_t rx_packets;
    uint32_t rx_drops;
    uint32_t rx_ring_drops;
    uint32_t bsd_calls;
    uint32_t ldn_calls;
} NetStats;
static NetStats g_stats;

static NetSock *net_sock_from_fd(int32_t fd) {
    if (fd < NET_FD_BASE || fd >= NET_FD_BASE + NET_MAX_SOCKETS) return NULL;
    NetSock *s = &g_socks[fd - NET_FD_BASE];
    return s->used ? s : NULL;
}

static int32_t net_sock_alloc(uint8_t is_dgram) {
    for (int i = 0; i < NET_MAX_SOCKETS; i++) {
        if (!g_socks[i].used) {
            memset(&g_socks[i], 0, sizeof g_socks[i]);
            g_socks[i].used = 1;
            g_socks[i].is_dgram = is_dgram;
            return NET_FD_BASE + i;
        }
    }
    return -1;
}

static int net_pkt_alloc(void) {
    for (int i = 0; i < NET_PKT_MAX; i++) {
        if (!g_pkts[i].used) {
            g_pkts[i].used = 1;
            return i;
        }
    }
    return -1;
}

static void net_pkt_free(int i) {
    if (i >= 0 && i < NET_PKT_MAX) g_pkts[i].used = 0;
}

static uint16_t net_next_port(void) {
    uint16_t p = g_ephemeral_port++;
    if (g_ephemeral_port < 49152u) g_ephemeral_port = 49152u;
    if (p < 49152u) p = 49152u;
    return p;
}

// Deliver one received datagram record to the best matching UDP socket.
static int net_deliver_locked(const uint8_t *rec, uint32_t plen) {
    uint32_t src_port = le_ld32(rec + 4);
    uint32_t dst_port = le_ld32(rec + 8);
    uint32_t src_ip   = le_ld32(rec + 12);
    NetSock *target = NULL;

    // 1) socket bound to the destination port
    for (int i = 0; i < NET_MAX_SOCKETS; i++) {
        NetSock *sk = &g_socks[i];
        if (sk->used && sk->is_dgram && sk->bound && sk->local_port == (uint16_t)dst_port) {
            target = sk;
            break;
        }
    }
    // 2) otherwise an unbound datagram socket (wildcard)
    if (!target) {
        for (int i = 0; i < NET_MAX_SOCKETS; i++) {
            NetSock *sk = &g_socks[i];
            if (sk->used && sk->is_dgram && !sk->bound) { target = sk; break; }
        }
    }
    if (!target) {
        g_stats.rx_ring_drops++;
        return 0;
    }
    if (target->q_count >= NET_SOCK_Q || plen > NET_PKT_BYTES) {
        target->rx_drops++;
        g_stats.rx_drops++;
        return 0;
    }
    int pi = net_pkt_alloc();
    if (pi < 0) { target->rx_drops++; g_stats.rx_drops++; return 0; }
    NetPkt *p = &g_pkts[pi];
    p->len = (uint16_t)plen;
    p->src_port = (uint16_t)src_port;
    p->dst_port = (uint16_t)dst_port;
    le_st32(p->src_ip, src_ip);
    if (plen) memcpy(p->data, rec + MC_NET_REC_HDR, plen);
    target->q[target->q_tail] = (uint8_t)pi;
    target->q_tail = (uint8_t)((target->q_tail + 1u) % NET_SOCK_Q);
    target->q_count++;
    g_stats.rx_packets++;
    return 1;
}

// Drain RX-ring records pushed by the page bridge into the socket queues.
static void net_pump_rx_locked(void) {
    if (!g_rx_tail_valid) {
        g_rx_tail_shadow = shm_ld_rlx(MC_NET_OFF_RX_TAIL);
        g_rx_tail_valid = 1;
    }
    for (int n = 0; n < 128; n++) {
        uint32_t head = shm_ld_acq(MC_NET_OFF_RX_HEAD);
        uint32_t tail = g_rx_tail_shadow;
        uint32_t avail = head - tail;
        if ((int32_t)avail < 0) {
            // Head went backwards (bridge/ring reset): resync to head.
            g_rx_tail_shadow = head;
            shm_st_rel(MC_NET_OFF_RX_TAIL, head);
            break;
        }
        if (avail < MC_NET_REC_HDR) break;
        uint8_t hdr[MC_NET_REC_HDR];
        ring_read_bytes(MC_NET_OFF_RX_DATA, tail, hdr, MC_NET_REC_HDR);
        uint32_t total = le_ld32(hdr);
        if (total < MC_NET_REC_HDR || total > MC_NET_RING_CAP || (total & 3u) != 0u) {
            // Corrupt record: drop everything queued and resync.
            g_rx_tail_shadow = head;
            shm_st_rel(MC_NET_OFF_RX_TAIL, head);
            g_stats.rx_drops++;
            break;
        }
        if (avail < total) break;
        uint32_t plen = total - MC_NET_REC_HDR;
        if (plen > MC_NET_MAX_PAYLOAD) plen = MC_NET_MAX_PAYLOAD;
        memcpy(g_rx_rec, hdr, MC_NET_REC_HDR);
        if (plen) ring_read_bytes(MC_NET_OFF_RX_DATA, tail + MC_NET_REC_HDR, g_rx_rec + MC_NET_REC_HDR, plen);
        g_rx_tail_shadow = tail + total;
        shm_st_rel(MC_NET_OFF_RX_TAIL, g_rx_tail_shadow);
        net_deliver_locked(g_rx_rec, plen);
    }
}

// Queue one UDP datagram for the page bridge (TX ring).
static int net_udp_tx_locked(NetSock *sk, const uint8_t dst_ip[4], uint16_t dst_port,
                             const uint8_t *data, uint32_t len) {
    if (len > MC_NET_MAX_PAYLOAD) return -BERR_EMSGSIZE;
    uint32_t total = (MC_NET_REC_HDR + len + 3u) & ~3u;
    // Offline / not connected: behave like an isolated network (drop silently).
    if (le_ld32(g_shm + MC_NET_OFF_STATUS) != MC_NET_STATUS_CONNECTED) {
        sk->tx_bytes += len;
        g_stats.tx_drops++;
        return (int)len;
    }
    uint32_t head = shm_ld_rlx(MC_NET_OFF_TX_HEAD);
    uint32_t tail = shm_ld_acq(MC_NET_OFF_TX_TAIL);
    if ((uint32_t)(head - tail) + total > MC_NET_RING_CAP) {
        g_stats.tx_drops++;
        return (int)len;  // drop but report success, like a congested link
    }
    uint8_t hdr[MC_NET_REC_HDR];
    memset(hdr, 0, sizeof hdr);
    le_st32(hdr + 0x00, total);
    le_st32(hdr + 0x04, sk->local_port);
    le_st32(hdr + 0x08, (uint32_t)dst_port);
    memcpy(hdr + 0x0C, dst_ip, 4);
    le_st32(hdr + 0x10, 0u);
    ring_write_bytes(MC_NET_OFF_TX_DATA, head, hdr, MC_NET_REC_HDR);
    if (len) ring_write_bytes(MC_NET_OFF_TX_DATA, head + MC_NET_REC_HDR, data, len);
    shm_st_rel(MC_NET_OFF_TX_HEAD, head + total);
    g_stats.tx_packets++;
    sk->tx_bytes += len;
    return (int)len;
}

// ----------------------------------------------------------------------------
// Pia NAT check emulation.  The DNS layer maps nncs1-* to 127.0.0.1 and
// nncs2-* to 127.0.0.2.  Pia sends 16-byte probes (big-endian u32 type, port,
// IPv4, address) to UDP 10025/10125 and expects a 16-byte answer that carries
// the port and IPv4 the server saw.  Without an answer Pia never creates its
// station, so the game cannot host or join.  Answer locally with this
// client's station address (169.254.1.1) and the socket's own port, which is
// the port the station URL advertises.  Probes to any other port (the support
// server, 33334/33335/34343) are dropped silently like on the real server.
// ----------------------------------------------------------------------------
static uint32_t nc_be32(const uint8_t *p) {
    return ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) | ((uint32_t)p[2] << 8) | (uint32_t)p[3];
}
static void nc_put_be32(uint8_t *p, uint32_t v) {
    p[0] = (uint8_t)(v >> 24); p[1] = (uint8_t)(v >> 16); p[2] = (uint8_t)(v >> 8); p[3] = (uint8_t)v;
}
static int natcheck_ip_kind(const uint8_t ip[4]) {
    if (ip[0] == 127 && ip[1] == 0 && ip[2] == 0 && ip[3] == 1) return 1; // nncs1
    if (ip[0] == 127 && ip[1] == 0 && ip[2] == 0 && ip[3] == 2) return 2; // nncs2
    return 0;
}
static int natcheck_handle(NetSock *sk, const uint8_t dip[4], uint16_t dport,
                           const uint8_t *data, uint32_t len) {
    int kind = natcheck_ip_kind(dip);
    if (!kind) return 0;
    static int seen, seen_drop;
    if (dport != 10025 && dport != 10125) {
        if (seen_drop < 24) { seen_drop++; LOG("[mc_net] natcheck drop dst=%u.%u.%u.%u:%u len=%u\n", dip[0], dip[1], dip[2], dip[3], (unsigned)dport, (unsigned)len); }
        return 1;
    }
    if (!data || len < 16) return 1;
    uint32_t type = nc_be32(data);
    // A socket that has not bound a port yet gets an ephemeral port now, so
    // the answer names a port that really exists for this station.
    if (!sk->bound || !sk->local_port) {
        sk->local_port = net_next_port();
        sk->bound = 1;
    }
    uint8_t pub[4];
    ip_unpack(shm_self_ip_le(), pub);
    uint8_t from_ip[4];
    memcpy(from_ip, dip, 4);
    uint16_t from_port = dport;
    if (type == 2) {
        from_ip[0] = 127; from_ip[1] = 0; from_ip[2] = 0; from_ip[3] = (uint8_t)(kind == 1 ? 2 : 1);
    } else if (type == 3 || type == 102) {
        from_port = (uint16_t)(dport == 10025 ? 10125 : 10025);
    }
    uint8_t resp[16];
    nc_put_be32(resp, type);
    nc_put_be32(resp + 4, (uint32_t)sk->local_port);
    nc_put_be32(resp + 8, nc_be32(pub));
    nc_put_be32(resp + 12, nc_be32(dip));
    if (sk->q_count < NET_SOCK_Q) {
        int pi = net_pkt_alloc();
        if (pi >= 0) {
            NetPkt *p = &g_pkts[pi];
            p->len = 16;
            p->src_port = from_port;
            p->dst_port = sk->local_port;
            le_st32(p->src_ip, ip_pack(from_ip));
            memcpy(p->data, resp, 16);
            sk->q[sk->q_tail] = (uint8_t)pi;
            sk->q_tail = (uint8_t)((sk->q_tail + 1u) % NET_SOCK_Q);
            sk->q_count++;
            g_stats.rx_packets++;
        }
    }
    if (seen < 32) {
        seen++;
        LOG("[mc_net] natcheck probe type=%u dst=%u.%u.%u.%u:%u -> reply port=%u ip=%u.%u.%u.%u from %u.%u.%u.%u:%u\n",
            (unsigned)type, dip[0], dip[1], dip[2], dip[3], (unsigned)dport, (unsigned)sk->local_port,
            pub[0], pub[1], pub[2], pub[3], from_ip[0], from_ip[1], from_ip[2], from_ip[3], (unsigned)from_port);
    }
    return 1;
}

// Pop one datagram from the RX queue of a socket. Returns the copied length
// (0 for a zero-length datagram), or -1 when the queue is empty.
static int net_sock_recv_locked(NetSock *sk, uint8_t *out, uint32_t maxlen) {
    if (!sk || sk->q_count == 0) return -1;
    int pi = sk->q[sk->q_head];
    sk->q_head = (uint8_t)((sk->q_head + 1u) % NET_SOCK_Q);
    sk->q_count--;
    NetPkt *p = &g_pkts[pi];
    uint32_t n = p->len;
    if (n > maxlen) n = maxlen;
    if (n && out) memcpy(out, p->data, n);
    sk->rx_bytes += p->len;
    net_pkt_free(pi);
    return (int)n;
}

// ============================================================================
// BSD IPC helpers
// ============================================================================
static void bsd_reply(HleIpcResp *resp, int32_t ret, uint32_t err) {
    ipc_out_u32(resp, 0u, (uint32_t)ret);
    ipc_out_u32(resp, 4u, ret < 0 ? err : 0u);
}

static const uint8_t *ipc_in_area(HleIpcReq *req, int i, uint64_t *size) {
    HleIpcBuf *b = ipc_in_buf(req, i);
    if (size) *size = b ? b->size : 0ull;
    if (!b || !b->addr) return NULL;
    return (const uint8_t *)g_cptr(b->addr);
}

static uint8_t *ipc_out_area(HleIpcReq *req, int i, uint64_t *size) {
    HleIpcBuf *b = ipc_out_buf(req, i);
    if (size) *size = b ? b->size : 0ull;
    if (!b || !b->addr) return NULL;
    return (uint8_t *)g_ptr(b->addr);
}

static int parse_sockaddr(const uint8_t *p, uint64_t size, uint8_t ip[4], uint16_t *port) {
    if (!p || size < 8) return -1;
    uint8_t fam = p[1];
    if (fam != AF_INET_ && fam != 0) return -1;
    *port = (uint16_t)(((uint16_t)p[2] << 8) | (uint16_t)p[3]);
    ip[0] = p[4]; ip[1] = p[5]; ip[2] = p[6]; ip[3] = p[7];
    return 0;
}

static void build_sockaddr(uint8_t out[16], const uint8_t ip[4], uint16_t port) {
    memset(out, 0, 16);
    out[0] = 16;
    out[1] = AF_INET_;
    out[2] = (uint8_t)(port >> 8);
    out[3] = (uint8_t)(port & 0xFF);
    memcpy(out + 4, ip, 4);
}

static int bsd_sock_ready_read_locked(NetSock *sk) {
    if (!sk) return 0;
    if (!sk->is_dgram) return 0;      // TCP has no data in phase 1
    return sk->q_count > 0;
}

static int bsd_sock_ready_write_locked(NetSock *sk) {
    if (!sk) return 0;
    return sk->is_dgram ? 1 : 0;      // UDP is always writable; TCP not connected
}

static void mc_bsd_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    net_lock();
    net_pump_rx_locked();
    g_stats.bsd_calls++;

    int32_t ret = -1;
    uint32_t err = 0;
    const uint32_t cmd = req->cmd;

    switch (cmd) {
    case 0: {  // RegisterClient(config, pid, tmem) -> output 0
        ipc_out_u64(resp, 0u, 0ull);
        net_unlock();
        return;
    }
    case 1:    // StartMonitoring(pid) -> no output
        net_unlock();
        return;

    case 2:    // Socket(domain, type, protocol)
    case 3: {  // SocketExempt
        int32_t domain = ipc_in_i32(req, 0u);
        int32_t type   = ipc_in_i32(req, 4u);
        if (domain != AF_INET_) {
            ret = -1; err = BERR_EAFNOSUPPORT;
        } else if (type == SOCK_DGRAM_) {
            int32_t fd = net_sock_alloc(1);
            if (fd < 0) { ret = -1; err = BERR_EMFILE; }
            else ret = fd;
        } else if (type == SOCK_STREAM_) {
            int32_t fd = net_sock_alloc(0);
            if (fd < 0) { ret = -1; err = BERR_EMFILE; }
            else ret = fd;
        } else {
            ret = -1; err = BERR_EAFNOSUPPORT;
        }
        break;
    }

    case 4:    // Open("/dev/bpf") - not supported
        ret = -1; err = BERR_EOPNOTSUPP;
        break;

    case 5: {  // Select(nfds, timeout, readfds[3 in], writefds[3 out])
        int32_t nfds = ipc_in_i32(req, 0u);
        if (nfds < 0) nfds = 0;
        if (nfds > 256) nfds = 256;
        uint64_t insz[3] = {0, 0, 0}, outsz[3] = {0, 0, 0};
        uint8_t *outp[3] = {NULL, NULL, NULL};
        const uint8_t *inp[3] = {NULL, NULL, NULL};
        for (int i = 0; i < 3; i++) {
            inp[i] = ipc_in_area(req, i, &insz[i]);
            outp[i] = ipc_out_area(req, i, &outsz[i]);
            if (outp[i]) memset(outp[i], 0, (size_t)outsz[i]);
            if (!outp[i] && inp[i]) outp[i] = (uint8_t *)inp[i];
            if (outp[i] && !outsz[i]) outsz[i] = insz[i];
        }
        int ready = 0;
        if (outp[0] || outp[1] || outp[2]) {
            for (int fd = 0; fd < nfds; fd++) {
                int r = 0, w = 0;
                uint32_t byte = (uint32_t)fd >> 3, bit = 1u << ((uint32_t)fd & 7u);
                if (fd == 200) {
                    if (inp[0] && byte < insz[0] && (inp[0][byte] & bit)) r = mc_nex_vfd_ready(fd, 0);
                    if (inp[1] && byte < insz[1] && (inp[1][byte] & bit)) w = mc_nex_vfd_ready(fd, 1);
                } else {
                    NetSock *sk = net_sock_from_fd(fd);
                    if (!sk) continue;
                    if (inp[0] && byte < insz[0] && (inp[0][byte] & bit)) r = bsd_sock_ready_read_locked(sk);
                    if (inp[1] && byte < insz[1] && (inp[1][byte] & bit)) w = bsd_sock_ready_write_locked(sk);
                }
                if (r && outp[0] && byte < outsz[0]) outp[0][byte] |= (uint8_t)bit;
                if (w && outp[1] && byte < outsz[1]) outp[1][byte] |= (uint8_t)bit;
                if (r || w) ready++;
            }
        }
        ret = ready;
        break;
    }

    case 6: {  // Poll(nfds, timeout, fds in/out buffer)
        uint32_t nfds = ipc_in_u32(req, 0u);
        if (nfds > 64u) nfds = 64u;
        uint64_t insz = 0, outsz = 0;
        const uint8_t *in = ipc_in_area(req, 0, &insz);
        uint8_t *out = ipc_out_area(req, 0, &outsz);
        uint8_t *dst = out ? out : (uint8_t *)in;
        uint64_t dstsz = out ? outsz : insz;
        int ready = 0;
        if (dst) {
            for (uint32_t i = 0; i < nfds; i++) {
                uint64_t off = (uint64_t)i * 8ull;
                if (off + 8ull > dstsz) break;
                int32_t fd = (int32_t)le_ld32(dst + off);
                uint16_t events = le_ld16(dst + off + 4ull);
                uint16_t revents = 0;
                if (fd == 200) {
                    if ((events & POLLIN_) && mc_nex_vfd_ready(fd, 0)) revents |= POLLIN_;
                    if ((events & POLLOUT_) && mc_nex_vfd_ready(fd, 1)) revents |= POLLOUT_;
                } else {
                    NetSock *sk = net_sock_from_fd(fd);
                    if (!sk) {
                        revents = POLLNVAL_;
                    } else {
                        if ((events & POLLIN_) && bsd_sock_ready_read_locked(sk)) revents |= POLLIN_;
                        if ((events & POLLOUT_) && bsd_sock_ready_write_locked(sk)) revents |= POLLOUT_;
                    }
                }
                le_st16(dst + off + 6ull, revents);
                if (revents) ready++;
            }
        }
        ret = ready;   // timeout is not waited out: returns at once (see NETWORK.md)
        break;
    }

    case 7:    // Sysctl: not supported
        ret = -1; err = BERR_EOPNOTSUPP;
        break;

    case 8:    // Recv(sockfd, flags) + out buffer
    case 25: { // Read(fd) + out buffer
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        if (!buf) { ret = -1; err = BERR_EINVAL; break; }
        uint32_t cap = (uint32_t)(bsz > 0xFFFFFFFFull ? 0xFFFFFFFFull : bsz);
        int n = net_sock_recv_locked(sk, buf, cap);
        if (n < 0) { ret = -1; err = BERR_EAGAIN; } else ret = n;
        break;
    }

    case 9: {  // RecvFrom(sockfd, flags) -> out buf, out sockaddr, out addrlen
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0, asz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        uint8_t *abuf = ipc_out_area(req, 1, &asz);
        NetSock *sk = net_sock_from_fd(fd);
        ret = -1; err = BERR_EBADF;
        if (sk && buf) {
            uint8_t sip[4] = {0, 0, 0, 0};
            uint16_t sport = 0;
            uint32_t cap = (uint32_t)(bsz > 0xFFFFFFFFull ? 0xFFFFFFFFull : bsz);
            if (sk->q_count > 0) {
                int pi = sk->q[sk->q_head];
                sk->q_head = (uint8_t)((sk->q_head + 1u) % NET_SOCK_Q);
                sk->q_count--;
                NetPkt *p = &g_pkts[pi];
                uint32_t n = p->len; if (n > cap) n = cap;
                if (n) memcpy(buf, p->data, n);
                memcpy(sip, p->src_ip, 4);
                sport = p->src_port;
                sk->rx_bytes += p->len;
                net_pkt_free(pi);
                ret = (int32_t)n;
                err = 0;
                if (abuf && asz >= 16) {
                    uint8_t sa[16];
                    build_sockaddr(sa, sip, sport);
                    memcpy(abuf, sa, 16);
                }
                ipc_out_u32(resp, 8u, 16u);
            } else {
                ret = -1; err = BERR_EAGAIN;
            }
        } else if (!sk) {
            ret = -1; err = BERR_EBADF;
        } else {
            ret = -1; err = BERR_EINVAL;
        }
        break;
    }

    case 10:   // Send(sockfd, flags) + in buffer
    case 24: { // Write(fd) + in buffer
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0;
        const uint8_t *buf = ipc_in_area(req, 0, &bsz);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        if (!buf) { ret = -1; err = BERR_EINVAL; break; }
        uint32_t len = (uint32_t)(bsz > 0xFFFFFFFFull ? 0xFFFFFFFFull : bsz);
        if (!sk->is_dgram) { ret = -1; err = BERR_ENOTCONN; break; }
        if (!sk->connected) { ret = -1; err = BERR_EDESTADDRREQ; break; }
        if (natcheck_handle(sk, sk->peer_ip, sk->peer_port, buf, len)) { ret = (int32_t)len; err = 0; break; }
        int r = net_udp_tx_locked(sk, sk->peer_ip, sk->peer_port, buf, len);
        if (r < 0) { ret = -1; err = (uint32_t)(-r); LOG("[mc_net] bsd Send fd=%d len=%u -> err=%d\n", fd, (unsigned)len, (int)err); } else ret = r;
        break;
    }

    case 11: { // SendTo(sockfd, flags) + in buffer data, in buffer dest sockaddr
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0, asz = 0;
        const uint8_t *buf = ipc_in_area(req, 0, &bsz);
        const uint8_t *abuf = ipc_in_area(req, 1, &asz);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        if (!buf) { ret = -1; err = BERR_EINVAL; break; }
        if (!sk->is_dgram) { ret = -1; err = BERR_ENOTCONN; break; }
        uint8_t dip[4];
        uint16_t dport = 0;
        if (parse_sockaddr(abuf, asz, dip, &dport) != 0) {
            if (sk->connected) { memcpy(dip, sk->peer_ip, 4); dport = sk->peer_port; }
            else { ret = -1; err = BERR_EDESTADDRREQ; LOG("[mc_net] bsd SendTo fd=%d bad sockaddr asz=%u\n", fd, (unsigned)asz); break; }
        }
        uint32_t len = (uint32_t)(bsz > 0xFFFFFFFFull ? 0xFFFFFFFFull : bsz);
        if (natcheck_handle(sk, dip, dport, buf, len)) { ret = (int32_t)len; err = 0; break; }
        int r = net_udp_tx_locked(sk, dip, dport, buf, len);
        if (r < 0) { ret = -1; err = (uint32_t)(-r); LOG("[mc_net] bsd SendTo fd=%d len=%u -> err=%d\n", fd, (unsigned)len, (int)err); } else ret = r;
        break;
    }

    case 12:   // Accept
        ret = -1; err = BERR_EAGAIN;
        break;

    case 13: { // Bind(sockfd) + in sockaddr
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t asz = 0;
        const uint8_t *abuf = ipc_in_area(req, 0, &asz);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        uint8_t ip[4];
        uint16_t port = 0;
        if (parse_sockaddr(abuf, asz, ip, &port) != 0) { ret = -1; err = BERR_EINVAL; break; }
        if (ip[0] == 0 && ip[1] == 0 && ip[2] == 0 && ip[3] == 0) {
            ip_unpack(shm_self_ip_le(), ip);
        }
        if (port == 0) port = net_next_port();
        sk->local_ip = ip_pack(ip);
        sk->local_port = port;
        sk->bound = 1;
        ret = 0;
        break;
    }

    case 14: { // Connect(sockfd) + in sockaddr
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t asz = 0;
        const uint8_t *abuf = ipc_in_area(req, 0, &asz);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        uint8_t ip[4];
        uint16_t port = 0;
        if (parse_sockaddr(abuf, asz, ip, &port) != 0) { ret = -1; err = BERR_EINVAL; break; }
        if (!sk->is_dgram) {
            // TCP is not tunneled in phase 1.
            LOG("[mc_net] bsd TCP Connect %u.%u.%u.%u:%u -> ENETUNREACH\n",
                ip[0], ip[1], ip[2], ip[3], (unsigned)port);
            ret = -1; err = BERR_ENETUNREACH;
            break;
        }
        memcpy(sk->peer_ip, ip, 4);
        sk->peer_port = port;
        sk->connected = 1;
        if (!sk->bound) { sk->local_port = net_next_port(); sk->bound = 1; }
        ret = 0;
        break;
    }

    case 15:   // GetPeerName
    case 16: { // GetSockName
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        uint8_t ip[4] = {0, 0, 0, 0};
        uint16_t port = 0;
        if (cmd == 16) {
            if (sk->bound) { ip_unpack(sk->local_ip, ip); port = sk->local_port; }
        } else {
            if (!sk->connected) { ret = -1; err = BERR_ENOTCONN; break; }
            memcpy(ip, sk->peer_ip, 4);
            port = sk->peer_port;
        }
        if (buf && bsz >= 16) {
            uint8_t sa[16];
            build_sockaddr(sa, ip, port);
            memcpy(buf, sa, 16);
        }
        ipc_out_u32(resp, 8u, 16u);
        ret = 0;
        break;
    }

    case 17: { // GetSockOpt(sockfd, level, optname) -> out buffer + out optlen
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        if (buf && bsz) memset(buf, 0, (size_t)(bsz > 64ull ? 64ull : bsz));
        ipc_out_u32(resp, 8u, (uint32_t)(bsz > 4ull ? 4ull : bsz));
        ret = 0;
        break;
    }

    case 18: { // Listen(sockfd, backlog)
        int32_t fd = ipc_in_i32(req, 0u);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        if (sk->is_dgram) { ret = -1; err = BERR_EOPNOTSUPP; }
        else ret = 0;
        break;
    }

    case 19: { // Ioctl(fd, request, bufcount)
        int32_t fd = ipc_in_i32(req, 0u);
        uint32_t request = ipc_in_u32(req, 4u);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        uint64_t bsz = 0;
        uint8_t *inbuf = NULL;
        uint64_t inb = 0;
        inbuf = (uint8_t *)ipc_in_area(req, 0, &inb);
        if (request == 0x8004667Eu) {            // FIONBIO
            if (inbuf && inb >= 4) sk->nonblock = le_ld32(inbuf) ? 1 : 0;
            ret = 0;
        } else if (request == 0x4004667Fu) {     // FIONREAD
            uint8_t *out = ipc_out_area(req, 0, &bsz);
            uint32_t avail = 0;
            if (sk->q_count > 0) {
                NetPkt *p = &g_pkts[sk->q[sk->q_head]];
                avail = p->len;
            }
            uint8_t *dst = out ? out : inbuf;
            uint64_t dstsz = out ? bsz : inb;
            if (dst && dstsz >= 4) le_st32(dst, avail);
            ret = 0;
        } else {
            ret = 0;  // other whitelisted ioctls are ignored
        }
        break;
    }

    case 20: { // Fcntl(fd, cmd, flags)
        int32_t fd = ipc_in_i32(req, 0u);
        int32_t fcmd = ipc_in_i32(req, 4u);
        int32_t flags = ipc_in_i32(req, 8u);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        if (fcmd == F_GETFL_) {
            ret = sk->nonblock ? O_NONBLOCK_ : 0;
        } else if (fcmd == F_SETFL_) {
            sk->nonblock = (flags & O_NONBLOCK_) ? 1 : 0;
            ret = 0;
        } else {
            ret = -1; err = BERR_EOPNOTSUPP;
        }
        break;
    }

    case 21:   // SetSockOpt(sockfd, level, optname) + in buffer
        ret = 0;
        break;

    case 22: { // Shutdown(sockfd, how)
        int32_t fd = ipc_in_i32(req, 0u);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        ret = 0;
        break;
    }

    case 23: { // ShutdownAllSockets(how)
        for (int i = 0; i < NET_MAX_SOCKETS; i++) {
            while (g_socks[i].q_count > 0) {
                int pi = g_socks[i].q[g_socks[i].q_head];
                g_socks[i].q_head = (uint8_t)((g_socks[i].q_head + 1u) % NET_SOCK_Q);
                g_socks[i].q_count--;
                net_pkt_free(pi);
            }
        }
        memset(g_socks, 0, sizeof g_socks);
        ret = 0;
        break;
    }

    case 26: { // Close(fd)
        int32_t fd = ipc_in_i32(req, 0u);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        while (sk->q_count > 0) {
            int pi = sk->q[sk->q_head];
            sk->q_head = (uint8_t)((sk->q_head + 1u) % NET_SOCK_Q);
            sk->q_count--;
            net_pkt_free(pi);
        }
        sk->used = 0;
        ret = 0;
        break;
    }

    case 27: { // DuplicateSocket(sockfd)
        int32_t fd = ipc_in_i32(req, 0u);
        NetSock *sk = net_sock_from_fd(fd);
        if (!sk) { ret = -1; err = BERR_EBADF; break; }
        int32_t nfd = net_sock_alloc(sk->is_dgram);
        if (nfd < 0) { ret = -1; err = BERR_EMFILE; break; }
        NetSock *ns = net_sock_from_fd(nfd);
        uint8_t was_used = ns->used;
        memcpy(ns, sk, sizeof *ns);
        ns->used = was_used;
        ns->q_head = ns->q_tail = ns->q_count = 0;
        ret = nfd;
        break;
    }

    default: {
        static uint64_t seen_mask;
        if (cmd < 64u && !(seen_mask & (1ull << cmd))) {
            seen_mask |= 1ull << cmd;
            LOG("[mc_net] bsd unknown cmd %u\n", cmd);
        }
        ret = -1; err = BERR_ENOSYS;
        break;
    }
    }

    bsd_reply(resp, ret, err);
    net_unlock();
}

// ============================================================================
// nn::ldn (ldn:u) state machine
// ============================================================================
typedef struct {
    uint32_t node;
    uint32_t channel;
    uint8_t  nid[0x20];
    uint8_t  sp[0x20];
    uint8_t  adv[0x180];
    uint32_t adv_len;
    uint8_t  ip[4];
    uint8_t  mac[6];
    uint8_t  name[0x20];
} LdnHost;

typedef struct {
    uint32_t state;
    uint32_t disconnect_reason;
    uint8_t  network_id[0x20];
    uint8_t  security_parameter[0x20];
    uint8_t  user_config[0x30];
    uint8_t  network_config[0x20];
    uint8_t  advertise[0x180];
    uint32_t advertise_len;
    uint32_t channel;
    uint32_t node_count_max;
    uint32_t local_comm_version;
    uint32_t accept_policy;
    uint32_t operation_mode;
    uint32_t wireless_policy;
    uint32_t event_handle;
    /* room host info mirrored from the page bridge */
    int      have_host;
    uint32_t host_node;
    uint8_t  host_nid[0x20];
    uint8_t  host_sp[0x20];
    uint8_t  host_adv[0x180];
    uint32_t host_adv_len;
    uint32_t host_channel;
    uint8_t  host_ip[4];
    uint8_t  host_mac[6];
    uint8_t  host_name[0x20];
    LdnHost  hosts[MC_NET_HOST_MAX];
    int      nhosts;
    uint32_t rng;
} LdnState;

static LdnState g_ldn;

static uint32_t ldn_rng_next(void) {
    uint32_t x = g_ldn.rng;
    if (!x) {
        x = (uint32_t)(wiiu_time_ns() & 0xFFFFFFFFu) ^ 0x9E3779B9u;
        if (!x) x = 0x12345678u;
    }
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    g_ldn.rng = x;
    return x;
}

static void ldn_signal_event(void) {
    if (g_ldn.event_handle) hle_event_signal(g_ldn.event_handle);
}

// Publish ldns state/network fields to the page bridge (C -> JS).
static void ldn_publish_locked(void) {
    le_st32(g_shm + MC_NET_OFF_LDN_STATE, g_ldn.state);
    le_st32(g_shm + MC_NET_OFF_CHANNEL, g_ldn.channel);
    le_st32(g_shm + MC_NET_OFF_ADV_LEN, g_ldn.advertise_len);
    memcpy(g_shm + MC_NET_OFF_NETWORK_ID, g_ldn.network_id, 0x20);
    memcpy(g_shm + MC_NET_OFF_SEC_PARAM, g_ldn.security_parameter, 0x20);
    memcpy(g_shm + MC_NET_OFF_SELF_NAME, g_ldn.user_config, 0x20);
    memcpy(g_shm + MC_NET_OFF_OWN_ADV, g_ldn.advertise, 0x180);
    shm_st_rel(MC_NET_OFF_LDN_SEQ, shm_ld_rlx(MC_NET_OFF_LDN_SEQ) + 1u);
}

static void ldn_copy_host_legacy(const LdnHost *h) {
    if (!h) { g_ldn.have_host = 0; return; }
    g_ldn.have_host = 1;
    g_ldn.host_node = h->node;
    memcpy(g_ldn.host_nid, h->nid, 0x20);
    memcpy(g_ldn.host_sp, h->sp, 0x20);
    memcpy(g_ldn.host_adv, h->adv, 0x180);
    g_ldn.host_adv_len = h->adv_len > 0x180u ? 0x180u : h->adv_len;
    g_ldn.host_channel = h->channel;
    memcpy(g_ldn.host_ip, h->ip, 4);
    memcpy(g_ldn.host_mac, h->mac, 6);
    memcpy(g_ldn.host_name, h->name, 0x20);
}

static void ldn_refresh_host_locked(void) {
    static const uint8_t defmac[6] = {0x02, 0x4C, 0x47, 0x50, 0x00, 0x01};
    uint32_t flags = le_ld32(g_shm + MC_NET_OFF_ROOM_FLAGS);
    uint32_t hid = le_ld32(g_shm + MC_NET_OFF_HOST_NODE);
    uint32_t hc = le_ld32(g_shm + MC_NET_OFF_HOST_COUNT);
    if (hc > MC_NET_HOST_MAX) hc = MC_NET_HOST_MAX;
    int n = 0;
    for (uint32_t i = 0; i < hc; i++) {
        const uint8_t *he = g_shm + MC_NET_OFF_HOSTS + (uint64_t)i * MC_NET_HOST_STRIDE;
        uint32_t node = le_ld32(he + MC_NET_HOST_OFF_NODE);
        if (!node) continue;
        LdnHost *h = &g_ldn.hosts[n];
        memset(h, 0, sizeof *h);
        h->node = node;
        h->channel = le_ld32(he + MC_NET_HOST_OFF_CHAN);
        uint32_t al = le_ld32(he + MC_NET_HOST_OFF_ADV_LEN);
        if (al > 0x180u) al = 0x180u;
        h->adv_len = al;
        memcpy(h->ip, he + MC_NET_HOST_OFF_IP, 4);
        if (h->ip[0] == 0 && h->ip[1] == 0 && h->ip[2] == 0 && h->ip[3] == 0) {
            h->ip[0] = 169; h->ip[1] = 254; h->ip[2] = 1; h->ip[3] = 1;
        }
        memcpy(h->mac, he + MC_NET_HOST_OFF_MAC, 6);
        if (h->mac[0] == 0 && h->mac[1] == 0 && h->mac[2] == 0 && h->mac[3] == 0 && h->mac[4] == 0 && h->mac[5] == 0) {
            memcpy(h->mac, defmac, 6);
        }
        memcpy(h->name, he + MC_NET_HOST_OFF_NAME, 0x20);
        memcpy(h->nid, he + MC_NET_HOST_OFF_NID, 0x20);
        memcpy(h->sp, he + MC_NET_HOST_OFF_SP, 0x20);
        memcpy(h->adv, he + MC_NET_HOST_OFF_ADV, 0x180);
        n++;
    }
    if (n == 0 && (flags & MC_NET_ROOM_HOST_INFO) && hid != 0u) {
        // Older bridges only publish the single legacy host fields.
        LdnHost *h = &g_ldn.hosts[0];
        memset(h, 0, sizeof *h);
        h->node = hid;
        h->channel = le_ld32(g_shm + MC_NET_OFF_HOST_CHAN);
        uint32_t al = le_ld32(g_shm + MC_NET_OFF_HOST_ADV_LEN);
        if (al > 0x180u) al = 0x180u;
        h->adv_len = al;
        memcpy(h->nid, g_shm + MC_NET_OFF_HOST_NID, 0x20);
        memcpy(h->sp, g_shm + MC_NET_OFF_HOST_SP, 0x20);
        memcpy(h->adv, g_shm + MC_NET_OFF_HOST_ADV, 0x180);
        memcpy(h->ip, g_shm + MC_NET_OFF_HOST_IP, 4);
        if (h->ip[0] == 0 && h->ip[1] == 0 && h->ip[2] == 0 && h->ip[3] == 0) {
            h->ip[0] = 169; h->ip[1] = 254; h->ip[2] = 1; h->ip[3] = 1;
        }
        memcpy(h->mac, g_shm + MC_NET_OFF_HOST_MAC, 6);
        if (h->mac[0] == 0 && h->mac[1] == 0 && h->mac[2] == 0 && h->mac[3] == 0 && h->mac[4] == 0 && h->mac[5] == 0) {
            memcpy(h->mac, defmac, 6);
        }
        memcpy(h->name, g_shm + MC_NET_OFF_HOST_NAME, 0x20);
        n = 1;
    }
    g_ldn.nhosts = n;
    if (g_ldn.state == MC_LDN_STATE_CONNECTED && g_ldn.have_host) {
        for (int i = 0; i < n; i++) {
            if (g_ldn.hosts[i].node == g_ldn.host_node) { ldn_copy_host_legacy(&g_ldn.hosts[i]); return; }
        }
        g_ldn.have_host = 0;
    } else {
        ldn_copy_host_legacy(n ? &g_ldn.hosts[0] : NULL);
    }
}

static void ldn_write_node(uint8_t *dst, uint32_t ip_le, const uint8_t mac[6],
                           uint8_t node_id, const uint8_t name20[0x20]) {
    memset(dst, 0, 0x40);
    le_st32(dst + 0x00, ip_le);
    memcpy(dst + 0x04, mac, 6);
    dst[0x0A] = node_id;
    dst[0x0B] = 1;  // IsConnected
    if (name20) {
        memcpy(dst + 0x0C, name20, 0x20);
        dst[0x0C + 0x20] = 0;
    }
    dst[0x2D] = 0;  // platform NX
    le_st16(dst + 0x2E, (uint16_t)g_ldn.local_comm_version);
}

// Fill a 0x480-byte nn::ldn::NetworkInfo for one network.  h != NULL: an
// advertised host network (node 0 = that host).  h == NULL: our own created
// access point.  Returns 1 when info was produced.
static int ldn_fill_host_info(uint8_t *o, const LdnHost *h, int include_self) {
    static const uint8_t defmac[6] = {0x02, 0x4C, 0x47, 0x50, 0x00, 0x01};
    uint8_t nid[0x20], sp[0x20], adv[0x180], name[0x20], mac[6], hip[4];
    uint32_t adv_len, chan;
    int use_host = h != NULL;

    if (use_host) {
        memcpy(nid, h->nid, 0x20);
        memcpy(sp, h->sp, 0x20);
        adv_len = h->adv_len; if (adv_len > 0x180u) adv_len = 0x180u;
        memcpy(adv, h->adv, 0x180);
        chan = h->channel;
        memcpy(name, h->name, 0x20);
        memcpy(mac, h->mac, 6);
        memcpy(hip, h->ip, 4);
        if (hip[0] == 0 && hip[1] == 0 && hip[2] == 0 && hip[3] == 0) {
            hip[0] = 169; hip[1] = 254; hip[2] = 1; hip[3] = 1;
        }
        if (mac[0] == 0 && mac[1] == 0 && mac[2] == 0 && mac[3] == 0 && mac[4] == 0 && mac[5] == 0) {
            memcpy(mac, defmac, 6);
        }
    } else {
        memcpy(nid, g_ldn.network_id, 0x20);
        memcpy(sp, g_ldn.security_parameter, 0x20);
        adv_len = g_ldn.advertise_len; if (adv_len > 0x180u) adv_len = 0x180u;
        memcpy(adv, g_ldn.advertise, 0x180);
        chan = g_ldn.channel;
        memcpy(name, g_ldn.user_config, 0x20);
        memcpy(mac, defmac, 6);
        ip_unpack(shm_self_ip_le(), hip);
    }

    memset(o, 0, 0x480);
    memcpy(o + 0x00, nid, 0x20);                     // NetworkId
    memcpy(o + 0x20, mac, 6);                        // Common.Bssid
    o[0x26] = 0x20;                                  // Ssid length
    {
        static const char hexd[] = "0123456789abcdef";
        for (int i = 0; i < 16; i++) {
            uint8_t b = sp[0x10 + i];
            o[0x27 + i * 2] = (uint8_t)hexd[b >> 4];
            o[0x27 + i * 2 + 1] = (uint8_t)hexd[b & 0x0F];
        }
    }
    o[0x47] = 0;                                     // Ssid NUL
    le_st16(o + 0x48, (uint16_t)chan);               // Common.Channel
    o[0x4A] = 0;                                     // LinkLevel
    o[0x4B] = 0;                                     // NetworkType

    memcpy(o + 0x50, sp, 0x10);                      // Ldn.ServerRandom
    le_st16(o + 0x60, 1);                            // SecurityMode Product
    o[0x62] = (uint8_t)(g_ldn.accept_policy & 0xFFu);// StationAcceptPolicy
    o[0x63] = 0;                                     // Version
    o[0x66] = (uint8_t)(g_ldn.node_count_max ? g_ldn.node_count_max : 8u); // NodeCountMax
    o[0x67] = 0;                                     // NodeCount (filled below)

    // Nodes: node 0 is always the access point.
    uint8_t *nodes = o + 0x68;
    int n = 0;
    ldn_write_node(nodes + 0, ip_pack(hip), mac, 0, name);
    n = 1;

    // Room peers from the bridge (the table never contains ourselves).
    uint32_t peer_count = le_ld32(g_shm + MC_NET_OFF_PEER_COUNT);
    if (peer_count > MC_NET_PEER_MAX) peer_count = MC_NET_PEER_MAX;
    uint32_t self_node = le_ld32(g_shm + MC_NET_OFF_SELF_NODE);
    uint8_t host_flag_skip = use_host ? 1 : 0;
    for (uint32_t i = 0; i < peer_count && n < 8; i++) {
        const uint8_t *pe = g_shm + MC_NET_OFF_PEERS + i * MC_NET_PEER_STRIDE;
        uint32_t flags = le_ld32(pe + MC_NET_PEER_OFF_FLAGS);
        uint8_t nodeid = pe[MC_NET_PEER_OFF_NODEID];
        if (host_flag_skip && (flags & MC_NET_PEER_FLAG_HOST)) continue; // already node 0
        if (nodeid != 0 && nodeid == self_node) continue;                // never duplicate self
        uint32_t pip = le_ld32(pe + MC_NET_PEER_OFF_IP);
        if (pip == 0u) continue;
        uint8_t pmac[6];
        memcpy(pmac, pe + MC_NET_PEER_OFF_MAC, 6);
        if (pmac[0] == 0 && pmac[1] == 0 && pmac[2] == 0 && pmac[3] == 0 && pmac[4] == 0 && pmac[5] == 0) {
            pmac[0] = 0x02; pmac[1] = 0x4C; pmac[2] = 0x47; pmac[3] = 0x50; pmac[4] = 0x00; pmac[5] = (uint8_t)(nodeid ? nodeid : i + 1);
        }
        ldn_write_node(nodes + (uint64_t)n * 0x40, pip, pmac, (uint8_t)n, pe + MC_NET_PEER_OFF_NAME);
        n++;
    }

    if (include_self && n < 8) {
        uint8_t sip[4];
        ip_unpack(shm_self_ip_le(), sip);
        uint8_t smac[6];
        memcpy(smac, defmac, 6);
        smac[5] = (uint8_t)(self_node ? self_node : 2);
        ldn_write_node(nodes + (uint64_t)n * 0x40, ip_pack(sip), smac, (uint8_t)n, g_ldn.user_config);
        n++;
    }

    o[0x67] = (uint8_t)n;                            // NodeCount
    if ((int)o[0x66] < n) o[0x66] = (uint8_t)n;      // NodeCountMax >= NodeCount
    le_st16(o + 0x26A, (uint16_t)adv_len);           // AdvertiseDataSize
    if (adv_len) memcpy(o + 0x26C, adv, adv_len);    // AdvertiseData
    return 1;
}

// Fill NetworkInfo for our own created network or the host we connected to.
// Returns 1 when info was produced, 0 when there is no network to describe.
static int ldn_fill_network_info(uint8_t *o, int for_scan) {
    ldn_refresh_host_locked();
    if (for_scan) return 0;  // Scan uses ldn_fill_host_info per host entry
    if (g_ldn.state == MC_LDN_STATE_AP_CREATED) {
        return ldn_fill_host_info(o, NULL, 0);
    }
    if (g_ldn.state == MC_LDN_STATE_CONNECTED && g_ldn.have_host) {
        for (int i = 0; i < g_ldn.nhosts; i++) {
            if (g_ldn.hosts[i].node == g_ldn.host_node) {
                return ldn_fill_host_info(o, &g_ldn.hosts[i], 1);
            }
        }
        // No host table entry (legacy bridge): describe the mirrored fields.
        LdnHost tmp;
        memset(&tmp, 0, sizeof tmp);
        tmp.node = g_ldn.host_node;
        tmp.channel = g_ldn.host_channel;
        tmp.adv_len = g_ldn.host_adv_len;
        memcpy(tmp.nid, g_ldn.host_nid, 0x20);
        memcpy(tmp.sp, g_ldn.host_sp, 0x20);
        memcpy(tmp.adv, g_ldn.host_adv, 0x180);
        memcpy(tmp.ip, g_ldn.host_ip, 4);
        memcpy(tmp.mac, g_ldn.host_mac, 6);
        memcpy(tmp.name, g_ldn.host_name, 0x20);
        return ldn_fill_host_info(o, &tmp, 1);
    }
    return 0;
}

static void ldn_new_network(uint8_t sec_out[0x20], uint8_t nid_out[0x20]) {
    // ServerRandom (0x10) + SessionId (0x10); NetworkId = IntentId + SessionId.
    for (int i = 0; i < 4; i++) {
        le_st32(sec_out + i * 4, ldn_rng_next());
        le_st32(nid_out + 0x10 + i * 4, ldn_rng_next());
    }
    memcpy(sec_out + 0x10, nid_out + 0x10, 0x10);
    memcpy(nid_out + 0x00, g_ldn.network_config, 0x10);  // IntentId from NetworkConfig
}

static uint64_t ldn_state_transition_locked(uint32_t new_state, uint32_t reason, int set_reason) {
    if (set_reason) g_ldn.disconnect_reason = reason;
    if (g_ldn.state != new_state) {
        g_ldn.state = new_state;
        ldn_publish_locked();
        ldn_signal_event();
    }
    return RES_OK;
}

static void mc_ldn_user_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    net_lock();
    net_pump_rx_locked();
    g_stats.ldn_calls++;
    const uint32_t cmd = req->cmd;
    {
        static uint8_t ldn_seen[512];
        if (cmd < 512u && ldn_seen[cmd] < 3u) {
            ldn_seen[cmd]++;
            LOG("[mc_net] ldn cmd %u state=%u\n", cmd, (unsigned)g_ldn.state);
        }
    }

    switch (cmd) {
    case 0: { // GetState
        ipc_out_u32(resp, 0u, g_ldn.state);
        break;
    }
    case 1: { // GetNetworkInfo
        if (g_ldn.state != MC_LDN_STATE_AP_CREATED && g_ldn.state != MC_LDN_STATE_CONNECTED) {
            resp->result = LDN_RES_INVALID_STATE;
            break;
        }
        uint64_t bsz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        if (!buf || bsz < 0x480) { resp->result = LDN_RES_INVALID_STATE; break; }
        uint8_t ni[0x480];
        if (ldn_fill_network_info(ni, 0)) memcpy(buf, ni, 0x480);
        else resp->result = LDN_RES_INVALID_STATE;
        break;
    }
    case 2: { // GetIpv4Address -> { Ipv4Address, SubnetMask }
        uint32_t ip = shm_self_ip_le();
        static const uint8_t mask[4] = {255, 255, 0, 0};
        ipc_out_u32(resp, 0u, ip);
        ipc_out_u32(resp, 4u, le_ld32(mask));
        break;
    }
    case 3: { // GetDisconnectReason
        ipc_out_u32(resp, 0u, g_ldn.disconnect_reason);
        break;
    }
    case 4: { // GetSecurityParameter
        if (g_ldn.state != MC_LDN_STATE_AP_CREATED && g_ldn.state != MC_LDN_STATE_CONNECTED) {
            resp->result = LDN_RES_INVALID_STATE;
            break;
        }
        ldn_refresh_host_locked();
        const uint8_t *sp = (g_ldn.state == MC_LDN_STATE_CONNECTED && g_ldn.have_host)
                            ? g_ldn.host_sp : g_ldn.security_parameter;
        memcpy(resp->data, sp, 0x20);
        resp->data_size = 0x20;
        break;
    }
    case 5: { // GetNetworkConfig
        if (g_ldn.state != MC_LDN_STATE_AP_CREATED && g_ldn.state != MC_LDN_STATE_CONNECTED) {
            resp->result = LDN_RES_INVALID_STATE;
            break;
        }
        uint8_t cfg[0x20];
        memcpy(cfg, g_ldn.network_config, 0x20);
        ldn_refresh_host_locked();
        if (g_ldn.state == MC_LDN_STATE_CONNECTED && g_ldn.have_host) {
            memset(cfg, 0, sizeof cfg);
            memcpy(cfg, g_ldn.host_nid, 0x10);
            le_st16(cfg + 0x10, (uint16_t)g_ldn.host_channel);
            cfg[0x12] = 8;
            le_st16(cfg + 0x14, (uint16_t)g_ldn.local_comm_version);
        }
        memcpy(resp->data, cfg, 0x20);
        resp->data_size = 0x20;
        break;
    }
    case 100: { // GetStateChangeEvent
        if (!g_ldn.event_handle) g_ldn.event_handle = hle_event_create(true);
        if (g_ldn.event_handle && resp->ncopy < 8) {
            resp->copy_handles[resp->ncopy++] = g_ldn.event_handle;
        }
        break;
    }
    case 101: { // GetNetworkInfoAndHistory
        if (g_ldn.state != MC_LDN_STATE_AP_CREATED && g_ldn.state != MC_LDN_STATE_CONNECTED) {
            resp->result = LDN_RES_INVALID_STATE;
            break;
        }
        uint64_t bsz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        uint8_t ni[0x480];
        if (buf && bsz >= 0x480 && ldn_fill_network_info(ni, 0)) {
            memcpy(buf, ni, 0x480);
            uint64_t hsz = 0;
            uint8_t *hist = ipc_out_area(req, 1, &hsz);
            if (hist && hsz) memset(hist, 0, (size_t)(hsz > 0x40 ? 0x40 : hsz));
        } else {
            resp->result = LDN_RES_INVALID_STATE;
        }
        break;
    }
    case 102:  // Scan
    case 103: { // ScanPrivate
        uint64_t bsz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        uint32_t maxn = buf ? (uint32_t)(bsz / 0x480u) : 0u;
        if (maxn > 0x18u) maxn = 0x18u;
        uint16_t total = 0;
        ldn_refresh_host_locked();
        uint32_t self_node = le_ld32(g_shm + MC_NET_OFF_SELF_NODE);
        if (maxn >= 1u) {
            for (int i = 0; i < g_ldn.nhosts && total < maxn; i++) {
                const LdnHost *h = &g_ldn.hosts[i];
                if (h->node == self_node) continue; // never report our own network
                if (ldn_fill_host_info(buf + (uint64_t)total * 0x480u, h, 0)) total++;
            }
        }
        ipc_out_u16(resp, 0u, total);
        LOG("[mc_net] ldn Scan -> %u networks (hosts=%d)\n", (unsigned)total, g_ldn.nhosts);
        break;
    }
    case 104:  // SetWirelessControllerPolicy
    case 105:  // SetWirelessAudioPolicy
    case 106: { // SetProtocol
        g_ldn.wireless_policy = ipc_in_u32(req, 0u);
        break;
    }
    case 200: { // OpenAccessPoint
        if (g_ldn.state != MC_LDN_STATE_INIT) { resp->result = LDN_RES_INVALID_STATE; break; }
        ldn_state_transition_locked(MC_LDN_STATE_AP, 0, 0);
        break;
    }
    case 201: { // CloseAccessPoint
        if (g_ldn.state != MC_LDN_STATE_AP && g_ldn.state != MC_LDN_STATE_AP_CREATED) {
            resp->result = LDN_RES_INVALID_STATE;
            break;
        }
        ldn_state_transition_locked(MC_LDN_STATE_INIT, 0, 0);
        break;
    }
    case 202: { // CreateNetwork(SecurityConfig, UserConfig, u32 pad, NetworkConfig)
        if (g_ldn.state != MC_LDN_STATE_AP) { resp->result = LDN_RES_INVALID_STATE; break; }
        if (req->data_size < 0x44 + 0x30 + 4 + 0x20) { resp->result = LDN_RES_INVALID_CONFIG; break; }
        uint8_t ncm = ipc_in_u8(req, 0x78u + 0x12u);
        if (ncm < 1 || ncm > 8) { resp->result = LDN_RES_INVALID_CONFIG; break; }
        memcpy(g_ldn.user_config, req->data + 0x44, 0x20);
        g_ldn.user_config[0x20] = 0;
        memcpy(g_ldn.network_config, req->data + 0x78, 0x20);
        g_ldn.channel = le_ld16(g_ldn.network_config + 0x10);
        g_ldn.node_count_max = ncm;
        g_ldn.local_comm_version = le_ld16(g_ldn.network_config + 0x14);
        ldn_new_network(g_ldn.security_parameter, g_ldn.network_id);
        ldn_state_transition_locked(MC_LDN_STATE_AP_CREATED, 0, 1);
        LOG("[mc_net] ldn CreateNetwork channel=%u nodes_max=%u -> AccessPointCreated\n",
            g_ldn.channel, g_ldn.node_count_max);
        break;
    }
    case 203: { // CreateNetworkPrivate(SecurityConfig, SecurityParameter, UserConfig, u32 pad, NetworkConfig, AddressEntry[])
        if (g_ldn.state != MC_LDN_STATE_AP) { resp->result = LDN_RES_INVALID_STATE; break; }
        if (req->data_size < 0x44 + 0x20 + 0x30 + 4 + 0x20) { resp->result = LDN_RES_INVALID_CONFIG; break; }
        uint8_t ncm = ipc_in_u8(req, 0x98u + 0x12u);
        if (ncm < 1 || ncm > 8) { resp->result = LDN_RES_INVALID_CONFIG; break; }
        memcpy(g_ldn.security_parameter, req->data + 0x44, 0x20);
        memcpy(g_ldn.user_config, req->data + 0x64, 0x20);
        g_ldn.user_config[0x20] = 0;
        memcpy(g_ldn.network_config, req->data + 0x98, 0x20);
        g_ldn.channel = le_ld16(g_ldn.network_config + 0x10);
        g_ldn.node_count_max = ncm;
        g_ldn.local_comm_version = le_ld16(g_ldn.network_config + 0x14);
        memcpy(g_ldn.network_id, g_ldn.network_config, 0x10);
        memcpy(g_ldn.network_id + 0x10, g_ldn.security_parameter + 0x10, 0x10);
        ldn_state_transition_locked(MC_LDN_STATE_AP_CREATED, 0, 1);
        LOG("[mc_net] ldn CreateNetworkPrivate channel=%u nodes_max=%u -> AccessPointCreated\n",
            g_ldn.channel, g_ldn.node_count_max);
        break;
    }
    case 204: { // DestroyNetwork
        if (g_ldn.state != MC_LDN_STATE_AP_CREATED) { resp->result = LDN_RES_INVALID_STATE; break; }
        ldn_state_transition_locked(MC_LDN_STATE_AP, 3, 1);  // DestroyedByUser
        break;
    }
    case 205: { // Reject(Ipv4Address)
        if (g_ldn.state != MC_LDN_STATE_AP_CREATED) { resp->result = LDN_RES_INVALID_STATE; break; }
        break;
    }
    case 206: { // SetAdvertiseData(buffer <= 0x180)
        if (g_ldn.state != MC_LDN_STATE_AP && g_ldn.state != MC_LDN_STATE_AP_CREATED) {
            resp->result = LDN_RES_INVALID_STATE;
            break;
        }
        uint64_t bsz = 0;
        const uint8_t *buf = ipc_in_area(req, 0, &bsz);
        uint32_t n = 0;
        if (buf && bsz) {
            n = (uint32_t)bsz;
            if (n > 0x180u) { resp->result = LDN_RES_INVALID_CONFIG; break; }
            memcpy(g_ldn.advertise, buf, n);
        }
        g_ldn.advertise_len = n;
        ldn_publish_locked();
        break;
    }
    case 207: { // SetStationAcceptPolicy
        if (g_ldn.state != MC_LDN_STATE_AP && g_ldn.state != MC_LDN_STATE_AP_CREATED) {
            resp->result = LDN_RES_INVALID_STATE;
            break;
        }
        g_ldn.accept_policy = ipc_in_u8(req, 0u);
        break;
    }
    case 208:  // AddAcceptFilterEntry
    case 209: { // ClearAcceptFilter
        if (g_ldn.state != MC_LDN_STATE_AP && g_ldn.state != MC_LDN_STATE_AP_CREATED) {
            resp->result = LDN_RES_INVALID_STATE;
            break;
        }
        break;
    }
    case 300: { // OpenStation
        if (g_ldn.state != MC_LDN_STATE_INIT) { resp->result = LDN_RES_INVALID_STATE; break; }
        ldn_state_transition_locked(MC_LDN_STATE_STATION, 0, 0);
        break;
    }
    case 301: { // CloseStation
        if (g_ldn.state != MC_LDN_STATE_STATION && g_ldn.state != MC_LDN_STATE_CONNECTED) {
            resp->result = LDN_RES_INVALID_STATE;
            break;
        }
        ldn_state_transition_locked(MC_LDN_STATE_INIT, 0, 0);
        break;
    }
    case 302:   // Connect(NetworkInfo buffer, SecurityConfig, UserConfig, version, option)
    case 303: { // ConnectPrivate(SecurityConfig, SecurityParameter, UserConfig, version, option, NetworkConfig)
        if (g_ldn.state != MC_LDN_STATE_STATION) { resp->result = LDN_RES_INVALID_STATE; break; }
        ldn_refresh_host_locked();
        if (g_ldn.nhosts == 0) { resp->result = LDN_RES_NETWORK_NOT_FOUND; break; }
        // Find the NetworkInfo the game asked for by matching its NetworkId in
        // the request data / input buffers.  Fall back to the first host.
        int pick = -1;
        for (int i = 0; i < g_ldn.nhosts && pick < 0; i++) {
            const uint8_t *nid = g_ldn.hosts[i].nid;
            int found = 0;
            for (uint32_t off = 0; off + 0x20u <= req->data_size && !found; off += 4u) {
                if (!memcmp(req->data + off, nid, 0x20)) found = 1;
            }
            for (int b = 0; b < 2 && !found; b++) {
                uint64_t sz = 0;
                const uint8_t *p = ipc_in_area(req, b, &sz);
                for (uint64_t off = 0; p && off + 0x20u <= sz && !found; off += 4u) {
                    if (!memcmp(p + off, nid, 0x20)) found = 1;
                }
            }
            if (found) pick = i;
        }
        if (pick < 0) pick = 0;
        ldn_copy_host_legacy(&g_ldn.hosts[pick]);
        if (cmd == 302 && req->data_size >= 0x44 + 0x30) {
            memcpy(g_ldn.user_config, req->data + 0x44, 0x20);
            g_ldn.user_config[0x20] = 0;
        } else if (cmd == 303 && req->data_size >= 0x44 + 0x20 + 0x30) {
            memcpy(g_ldn.user_config, req->data + 0x64, 0x20);
            g_ldn.user_config[0x20] = 0;
        }
        ldn_state_transition_locked(MC_LDN_STATE_CONNECTED, 0, 1);
        LOG("[mc_net] ldn Connect -> StationConnected (host node %u, hosts=%d, pick=%d, data=%u)\n",
            g_ldn.host_node, g_ldn.nhosts, pick, (unsigned)req->data_size);
        break;
    }
    case 304: { // Disconnect
        if (g_ldn.state != MC_LDN_STATE_CONNECTED) { resp->result = LDN_RES_INVALID_STATE; break; }
        ldn_state_transition_locked(MC_LDN_STATE_STATION, 0, 0);
        break;
    }
    case 400:   // Initialize(pid, placeholder)
    case 403: { // InitializeWithVersion(...)
        if (g_ldn.state == MC_LDN_STATE_NONE) {
            g_ldn.disconnect_reason = 0;
            ldn_state_transition_locked(MC_LDN_STATE_INIT, 0, 0);
        }
        break;
    }
    case 401: { // Finalize
        g_ldn.have_host = 0;
        ldn_state_transition_locked(MC_LDN_STATE_NONE, 0, 0);
        break;
    }
    case 402: { // SetOperationMode
        if (g_ldn.state != MC_LDN_STATE_INIT) { resp->result = LDN_RES_INVALID_STATE; break; }
        g_ldn.operation_mode = ipc_in_u32(req, 0u);
        break;
    }
    default:
        // Unknown LDN command: succeed with no output so boot continues.
        LOG("[mc_net] ldn unknown cmd %u -> ok (no output)\n", cmd);
        break;
    }

    net_unlock();
}

static void mc_ldn_monitor_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s; (void)resp;
    if (req->cmd == 0u) return;  // RegisterClient
}

static void mc_ldn_root_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    switch (req->cmd) {
    case 0:  // CreateUserLocalCommunicationService
        hle_ipc_return_object(resp, hle_service_new("ldn:IUserLocalCommunicationService",
                                                     mc_ldn_user_handler, NULL));
        break;
    case 1:  // CreateClientProcessMonitor (18.0+)
        hle_ipc_return_object(resp, hle_service_new("ldn:IClientProcessMonitor",
                                                     mc_ldn_monitor_handler, NULL));
        break;
    default:
        break;
    }
}

// ============================================================================
// Mailbox init, registration, exports, host/test helpers
// ============================================================================
static void mc_net_shm_init(void) {
    memset(g_shm, 0, sizeof g_shm);
    memset(&g_ldn, 0, sizeof g_ldn);
    memset(&g_stats, 0, sizeof g_stats);
    memset(g_socks, 0, sizeof g_socks);
    memset(g_pkts, 0, sizeof g_pkts);
    g_rx_tail_valid = 0;
    g_ephemeral_port = 49152;
    le_st32(g_shm + MC_NET_OFF_MAGIC, MC_NET_SHM_MAGIC);
    le_st32(g_shm + MC_NET_OFF_VERSION, MC_NET_SHM_VERSION);
    le_st32(g_shm + MC_NET_OFF_STATUS, MC_NET_STATUS_OFF);
    le_st32(g_shm + MC_NET_OFF_LDN_STATE, MC_LDN_STATE_NONE);
    shm_st_rel(MC_NET_OFF_LDN_SEQ, 1u);
}

MC_NET_KEEPALIVE uint32_t mc_net_shm_ptr(void) {
    return (uint32_t)(uintptr_t)&g_shm[0];
}

MC_NET_KEEPALIVE uint32_t mc_net_shm_size(void) {
    return (uint32_t)MC_NET_SHM_SIZE;
}

// Full-width mailbox address for native hosts (wasm32 truncation is fine for
// the JS bridge, but the PC x86-64 build needs the real pointer).
void *mc_net_shm_addr(void) {
    return (void *)&g_shm[0];
}

int mc_net_bridge_attached(void) {
    return le_ld32(g_shm + MC_NET_OFF_STATUS) != MC_NET_STATUS_OFF ? 1 : 0;
}

int mc_net_state(void) {
    return (int)le_ld32(g_shm + MC_NET_OFF_STATUS);
}

uint32_t mc_net_local_ip(void) {
    return shm_self_ip_le();
}

int mc_net_peer_count(void) {
    uint32_t n = le_ld32(g_shm + MC_NET_OFF_PEER_COUNT);
    return n > MC_NET_PEER_MAX ? MC_NET_PEER_MAX : (int)n;
}

static int g_registered;

void mc_net_register(void) {
    if (g_registered) return;
    g_registered = 1;
    mc_net_shm_init();
#if defined(MC_PC_TARGET)
    hle_register_ipc_service("ldn:u", mc_ldn_root_handler);
    extern void pc_net_register_services(void);
    pc_net_register_services();   // native bsd:u: real Winsock sockets (pc/src/pc_net.c)
    LOG("[mc_net] PC native packet handler: bsd:u real sockets + ldn:u LAN discovery; shm=%u bytes\n",
        (unsigned)MC_NET_SHM_SIZE);
#else
    hle_register_ipc_service("bsd:u", mc_bsd_handler);
    hle_register_ipc_service("ldn:u", mc_ldn_root_handler);
    LOG("[mc_net] registered bsd:u (UDP relay) + ldn:u (local wireless) HLE; shm=%u bytes\n",
        (unsigned)MC_NET_SHM_SIZE);
#endif
}

// ---- host/test helpers ----------------------------------------------------
int mc_net_host_rx_push(uint32_t src_ip, uint32_t src_port, uint32_t dst_port,
                        const void *data, uint32_t len) {
    if (!data && len) return -1;
    if (len > MC_NET_MAX_PAYLOAD) return -1;
    uint32_t total = (MC_NET_REC_HDR + len + 3u) & ~3u;
    uint8_t hdr[MC_NET_REC_HDR];
    memset(hdr, 0, sizeof hdr);
    le_st32(hdr + 0x00, total);
    le_st32(hdr + 0x04, src_port);
    le_st32(hdr + 0x08, dst_port);
    le_st32(hdr + 0x0C, src_ip);
    le_st32(hdr + 0x10, 0u);
    uint32_t head = shm_ld_rlx(MC_NET_OFF_RX_HEAD);
    uint32_t tail = shm_ld_acq(MC_NET_OFF_RX_TAIL);
    if ((uint32_t)(head - tail) + total > MC_NET_RING_CAP) return -1;
    ring_write_bytes(MC_NET_OFF_RX_DATA, head, hdr, MC_NET_REC_HDR);
    if (len) ring_write_bytes(MC_NET_OFF_RX_DATA, head + MC_NET_REC_HDR, (const uint8_t *)data, len);
    shm_st_rel(MC_NET_OFF_RX_HEAD, head + total);
    return 0;
}

int mc_net_host_tx_avail(void) {
    uint32_t head = shm_ld_acq(MC_NET_OFF_TX_HEAD);
    uint32_t tail = shm_ld_rlx(MC_NET_OFF_TX_TAIL);
    return (int)(head - tail);
}

int mc_net_host_tx_pop(uint32_t *dst_ip, uint32_t *src_port, uint32_t *dst_port,
                       void *out, uint32_t max_len) {
    uint32_t head = shm_ld_acq(MC_NET_OFF_TX_HEAD);
    uint32_t tail = shm_ld_rlx(MC_NET_OFF_TX_TAIL);
    uint32_t avail = head - tail;
    if (avail < MC_NET_REC_HDR) return 0;
    uint8_t hdr[MC_NET_REC_HDR];
    ring_read_bytes(MC_NET_OFF_TX_DATA, tail, hdr, MC_NET_REC_HDR);
    uint32_t total = le_ld32(hdr);
    if (total < MC_NET_REC_HDR || total > MC_NET_RING_CAP || (total & 3u)) {
        shm_st_rel(MC_NET_OFF_TX_TAIL, head);
        return -1;
    }
    if (avail < total) return 0;
    uint32_t plen = total - MC_NET_REC_HDR;
    if (plen > MC_NET_MAX_PAYLOAD) plen = MC_NET_MAX_PAYLOAD;
    uint32_t copy = plen;
    if (copy > max_len) copy = max_len;
    if (out && copy) ring_read_bytes(MC_NET_OFF_TX_DATA, tail + MC_NET_REC_HDR, (uint8_t *)out, copy);
    shm_st_rel(MC_NET_OFF_TX_TAIL, tail + total);
    if (dst_ip) *dst_ip = le_ld32(hdr + 0x0C);
    if (src_port) *src_port = le_ld32(hdr + 0x04);
    if (dst_port) *dst_port = le_ld32(hdr + 0x08);
    return (int)plen;
}

void mc_net_host_set_status(uint32_t status, uint32_t node_id, uint32_t self_ip,
                            uint32_t peer_count) {
    le_st32(g_shm + MC_NET_OFF_STATUS, status);
    le_st32(g_shm + MC_NET_OFF_SELF_NODE, node_id);
    le_st32(g_shm + MC_NET_OFF_SELF_IP, self_ip);
    le_st32(g_shm + MC_NET_OFF_PEER_COUNT, peer_count);
    shm_st_rel(MC_NET_OFF_SEQ, shm_ld_rlx(MC_NET_OFF_SEQ) + 1u);
}
