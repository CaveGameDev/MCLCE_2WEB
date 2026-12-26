// pc/src/pc_net.c - native Windows packet handler for the PC client.
//
// Replaces the old Cloudflare Worker WebSocket relay.  No server, no relay,
// no WebSocket: packets go over real Winsock sockets.
//
//   bsd:u   Real AF_INET UDP + TCP sockets (Winsock 2) behind Horizon's bsd:u
//           IPC interface, so the game gets real sockets exactly like a
//           console on a network: bind, connect, sendto, recvfrom, select,
//           poll, getsockname, getpeername, getsockopt/setsockopt, fcntl,
//           ioctl, listen, accept, shutdown, close.  All sockets are created
//           non-blocking (Horizon sockets are polled with select/poll).
//
//   ldn:u   Local-wireless discovery over LAN UDP broadcast (default port
//           47820, env MC_NET_PORT to change).  A PC that created an access
//           point (LDN state AP_CREATED) broadcasts its LDN advert to the
//           LAN; other PCs receive it and publish the sender's real IP as the
//           room host in the mailbox in web_target/runtime/mc_net.c, so
//           Scan/Connect work and the game's own UDP traffic flows directly
//           between the PCs.  The broadcast is also sent to 127.0.0.1 (two
//           copies on one PC) and to any IPs listed in MC_NET_PEERS
//           (comma-separated, for direct/manual connections).
//
// Environment:
//   MC_NET_OFFLINE=1  disable LAN discovery (lone console; bsd:u stays real)
//   MC_NET_PORT       discovery UDP port (default 47820)
//   MC_NET_PEERS      extra IPs to send discovery adverts to (comma list)
//
// The mailbox layout matches mc_net.h / mc_net.c.  All packet traffic itself
// never touches the mailbox: the game's bsd:u calls are served directly here.

#define _WIN32_WINNT 0x0601
#define WIN32_LEAN_AND_MEAN

#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <iphlpapi.h>
#include <process.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"
#include "wiiu_platform.h"
#include "mc_net.h"

// Virtual fd from the libcurl -> NEX bridge (mc_nex.c). Weak fallback keeps
// host builds that do not link mc_nex.c working.
__attribute__((weak)) int mc_nex_vfd_ready(int fd, int for_write) { (void)fd; (void)for_write; return 0; }

extern void *mc_net_shm_addr(void);

// Online room transport (pc_relay.c): Worker / local nexserver WebSocket.
extern int  pc_relay_enabled(void);
extern int  pc_relay_active(void);
extern int  pc_relay_is_virtual(const uint8_t ip[4]);
extern int  pc_relay_send(uint16_t src_port, const uint8_t dst_ip[4], uint16_t dst_port,
                          const uint8_t *data, int len);
extern void pc_relay_start(void);
extern void pc_relay_stop(void);

#define PNET_FD_BASE     3
#define PNET_MAX_FDS     64
#define PNET_RXQ         32
#define PNET_RX_MAX      60000
#define PNET_DISC_PORT   47820

// Horizon/Linux errno values used by bsd:u.
#define BERR_EBADF        9
#define BERR_EAGAIN       11
#define BERR_EMFILE       24
#define BERR_ENOSYS       38
#define BERR_EDESTADDRREQ 89
#define BERR_EMSGSIZE     90
#define BERR_EOPNOTSUPP   95
#define BERR_EAFNOSUPPORT 97
#define BERR_EADDRINUSE   98
#define BERR_EADDRNOTAVAIL 99
#define BERR_ENETDOWN     100
#define BERR_ENETUNREACH  101
#define BERR_ECONNABORTED 103
#define BERR_ECONNRESET   104
#define BERR_ENOBUFS      105
#define BERR_EISCONN      106
#define BERR_ENOTCONN     107
#define BERR_ETIMEDOUT    110
#define BERR_ECONNREFUSED 111
#define BERR_EHOSTUNREACH 113
#define BERR_EALREADY     114
#define BERR_EINPROGRESS  115
#define BERR_EINVAL       22

#define PNET_POLLIN   0x0001
#define PNET_POLLOUT  0x0004
#define PNET_POLLNVAL 0x0020

static void netlog(const char *fmt, ...) {
    char buf[768];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof buf, fmt, ap);
    va_end(ap);
    wiiu_log("[pc_net] %s\n", buf);
}

// ---------------------------------------------------------------------------
// Spin lock for the socket table (IPC handlers can run on several guest threads)
// ---------------------------------------------------------------------------
static volatile int g_lock;
static void net_lock(void) {
    while (__atomic_exchange_n(&g_lock, 1, __ATOMIC_ACQUIRE)) { /* brief spin */ }
}
static void net_unlock(void) { __atomic_store_n(&g_lock, 0, __ATOMIC_RELEASE); }

// ---------------------------------------------------------------------------
// Winsock init + error mapping
// ---------------------------------------------------------------------------
static int g_wsa_ok;

static void ensure_wsa(void) {
    if (g_wsa_ok) return;
    WSADATA wd;
    if (WSAStartup(MAKEWORD(2, 2), &wd) == 0) g_wsa_ok = 1;
    else netlog("WSAStartup failed err=%d", WSAGetLastError());
}

static uint32_t wsa_err(int e) {
    switch (e) {
    case 0:                   return 0;
    case WSAEWOULDBLOCK:      return BERR_EAGAIN;
    case WSAEINPROGRESS:      return BERR_EINPROGRESS;
    case WSAEALREADY:         return BERR_EALREADY;
    case WSAENOTSOCK:         return BERR_EBADF;
    case WSAEADDRINUSE:       return BERR_EADDRINUSE;
    case WSAEADDRNOTAVAIL:    return BERR_EADDRNOTAVAIL;
    case WSAENETDOWN:         return BERR_ENETDOWN;
    case WSAENETUNREACH:      return BERR_ENETUNREACH;
    case WSAECONNABORTED:     return BERR_ECONNABORTED;
    case WSAECONNRESET:       return BERR_ECONNRESET;
    case WSAENOBUFS:          return BERR_ENOBUFS;
    case WSAEISCONN:          return BERR_EISCONN;
    case WSAENOTCONN:         return BERR_ENOTCONN;
    case WSAETIMEDOUT:        return BERR_ETIMEDOUT;
    case WSAECONNREFUSED:     return BERR_ECONNREFUSED;
    case WSAEHOSTUNREACH:     return BERR_EHOSTUNREACH;
    case WSAEMSGSIZE:         return BERR_EMSGSIZE;
    case WSAEMFILE:           return BERR_EMFILE;
    case WSAEDESTADDRREQ:     return BERR_EDESTADDRREQ;
    case WSAEOPNOTSUPP:       return BERR_EOPNOTSUPP;
    case WSAEAFNOSUPPORT:     return BERR_EAFNOSUPPORT;
    case WSAEINVAL:           return BERR_EINVAL;
    default:                  return BERR_EINVAL;
    }
}

// ---------------------------------------------------------------------------
// Socket table
// ---------------------------------------------------------------------------
typedef struct {
    uint8_t  src_ip[4];
    uint16_t src_port;
    uint16_t len;
    uint8_t  data[PNET_RX_MAX];
} PNetRxPkt;

typedef struct {
    SOCKET   s;
    int      used;
    int      is_dgram;
    int      nonblock;
    int      bound;
    int      connected;
    uint8_t  peer_ip[4];
    uint16_t peer_port;
    uint16_t local_port;
    uint32_t rx_head;
    uint32_t rx_count;
    PNetRxPkt *rxq;
} PNetSock;

static PNetSock g_fds[PNET_MAX_FDS];

static PNetSock *fd_get(int32_t fd) {
    if (fd < PNET_FD_BASE || fd >= PNET_FD_BASE + PNET_MAX_FDS) return NULL;
    PNetSock *k = &g_fds[fd - PNET_FD_BASE];
    return k->used ? k : NULL;
}

#ifndef SIO_UDP_CONNRESET
#define SIO_UDP_CONNRESET _WSAIOW(IOC_VENDOR, 12)
#endif

static int32_t fd_alloc(SOCKET s, int is_dgram) {
    for (int i = 0; i < PNET_MAX_FDS; i++) {
        if (!g_fds[i].used) {
            PNetSock *k = &g_fds[i];
            memset(k, 0, sizeof *k);
            k->used = 1;
            k->s = s;
            k->is_dgram = is_dgram ? 1 : 0;
            k->nonblock = 1;
            // Keep the OS socket non-blocking always: guest threads must never
            // stall inside a socket call.  The nonblock flag mirrors F_GETFL.
            u_long nb = 1;
            ioctlsocket(s, FIONBIO, &nb);
            return PNET_FD_BASE + i;
        }
    }
    return -1;
}

static uint16_t sock_local_port(PNetSock *k) {
    if (!k->local_port) k->local_port = (uint16_t)(52000 + (int)(k - g_fds));
    return k->local_port;
}

static void fd_free_rxq(PNetSock *k) {
    if (k->rxq) { free(k->rxq); k->rxq = NULL; }
    k->rx_head = 0;
    k->rx_count = 0;
}

static void fd_close_all_locked(void) {
    for (int i = 0; i < PNET_MAX_FDS; i++) {
        if (g_fds[i].used) {
            closesocket(g_fds[i].s);
            fd_free_rxq(&g_fds[i]);
            g_fds[i].used = 0;
        }
    }
}

// Queue one datagram on a socket's receive queue (caller holds net_lock).
static void rxq_push(PNetSock *k, const uint8_t src_ip[4], uint16_t src_port,
                     const uint8_t *data, int len) {
    if (!k || !k->is_dgram || len < 0) return;
    if (len > PNET_RX_MAX) len = PNET_RX_MAX;
    if (!k->rxq) {
        k->rxq = (PNetRxPkt *)malloc(sizeof(PNetRxPkt) * PNET_RXQ);
        if (!k->rxq) return;
        k->rx_head = 0;
        k->rx_count = 0;
    }
    if (k->rx_count >= PNET_RXQ) {
        k->rx_head++;
        k->rx_count--;
    }
    PNetRxPkt *e = &k->rxq[(k->rx_head + k->rx_count) % PNET_RXQ];
    memcpy(e->src_ip, src_ip, 4);
    e->src_port = src_port;
    e->len = (uint16_t)len;
    if (len) memcpy(e->data, data, (size_t)len);
    k->rx_count++;
}

// Called by pc_relay.c from its WebSocket receive thread: queue one relayed
// datagram on the socket bound to dst_port.
void pc_net_inject_relay(const uint8_t src_ip[4], uint16_t src_port,
                         uint16_t dst_port, const uint8_t *data, int len) {
    if (len < 0) return;
    net_lock();
    for (int i = 0; i < PNET_MAX_FDS; i++) {
        PNetSock *k = &g_fds[i];
        if (!k->used || !k->is_dgram || k->local_port != dst_port) continue;
        rxq_push(k, src_ip, src_port, data, len);
        break;
    }
    net_unlock();
}

static int rxq_pop(PNetSock *k, uint8_t ip[4], uint16_t *port, uint8_t *out, uint32_t cap) {
    if (!k || !k->rxq || !k->rx_count) return -1;
    PNetRxPkt *e = &k->rxq[k->rx_head % PNET_RXQ];
    uint32_t n = e->len < cap ? e->len : cap;
    if (out && n) memcpy(out, e->data, n);
    if (ip) memcpy(ip, e->src_ip, 4);
    if (port) *port = e->src_port;
    k->rx_head++;
    k->rx_count--;
    return (int)n;
}

// ---------------------------------------------------------------------------
// sockaddr helpers (Switch layout: len, fam, port BE, ip[4])
// ---------------------------------------------------------------------------
static int parse_sockaddr(const uint8_t *p, uint64_t size, uint8_t ip[4], uint16_t *port) {
    if (!p || size < 8) return -1;
    uint8_t fam = p[1];
    if (fam != 2 && fam != 0) return -1;
    *port = (uint16_t)(((uint16_t)p[2] << 8) | (uint16_t)p[3]);
    ip[0] = p[4]; ip[1] = p[5]; ip[2] = p[6]; ip[3] = p[7];
    return 0;
}

static void build_sockaddr(uint8_t out[16], const uint8_t ip[4], uint16_t port) {
    memset(out, 0, 16);
    out[0] = 16;
    out[1] = 2;
    out[2] = (uint8_t)(port >> 8);
    out[3] = (uint8_t)(port & 0xFF);
    memcpy(out + 4, ip, 4);
}

static struct sockaddr_in mk_sa(const uint8_t ip[4], uint16_t port) {
    struct sockaddr_in sa;
    memset(&sa, 0, sizeof sa);
    sa.sin_family = AF_INET;
    sa.sin_port = htons(port);
    memcpy(&sa.sin_addr, ip, 4);
    return sa;
}

static void sa_from_in(const struct sockaddr_in *sa, uint8_t out[16]) {
    uint8_t ip[4];
    memcpy(ip, &sa->sin_addr, 4);
    build_sockaddr(out, ip, ntohs(sa->sin_port));
}

static int sock_ready(PNetSock *k, int for_write) {
    if (!for_write && k->rx_count) return 1;
    fd_set fds;
    FD_ZERO(&fds);
    FD_SET(k->s, &fds);
    struct timeval tv;
    tv.tv_sec = 0;
    tv.tv_usec = 0;
    int r = select(0, for_write ? NULL : &fds, for_write ? &fds : NULL, NULL, &tv);
    return r > 0 ? 1 : 0;
}

// ---------------------------------------------------------------------------
// IPC bsd:u handler - real Winsock sockets
// ---------------------------------------------------------------------------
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

// Pia NAT check emulation (see natcheck_handle below).
static int natcheck_handle(PNetSock *k, const uint8_t dip[4], uint16_t dport,
                           const uint8_t *data, uint32_t len);

static void pc_bsd_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    net_lock();
    int32_t ret = -1;
    uint32_t err = 0;
    const uint32_t cmd = req->cmd;
    {
        static uint8_t bsd_seen[64];
        if (cmd < 64u && bsd_seen[cmd] < 3u) {
            bsd_seen[cmd]++;
            netlog("bsd cmd %u", cmd);
        }
    }

    switch (cmd) {
    case 0: { // RegisterClient -> output 0
        ipc_out_u64(resp, 0u, 0ull);
        net_unlock();
        return;
    }
    case 1: // StartMonitoring
        net_unlock();
        return;

    case 2:   // Socket(domain, type, protocol)
    case 3: { // SocketExempt
        int32_t domain = ipc_in_i32(req, 0u);
        int32_t type   = ipc_in_i32(req, 4u);
        if (domain != 2) {
            ret = -1; err = BERR_EAFNOSUPPORT;
            break;
        }
        int st;
        if (type == 2) st = SOCK_DGRAM;
        else if (type == 1) st = SOCK_STREAM;
        else { ret = -1; err = BERR_EAFNOSUPPORT; break; }
        SOCKET so = socket(AF_INET, st, 0);
        if (so == INVALID_SOCKET) { ret = -1; err = wsa_err(WSAGetLastError()); break; }
        if (st == SOCK_DGRAM) {
            int one = 1;
            setsockopt(so, SOL_SOCKET, SO_REUSEADDR, (const char *)&one, sizeof one);
            setsockopt(so, SOL_SOCKET, SO_BROADCAST, (const char *)&one, sizeof one);
            int bufsz = 512 * 1024;
            setsockopt(so, SOL_SOCKET, SO_RCVBUF, (const char *)&bufsz, sizeof bufsz);
            setsockopt(so, SOL_SOCKET, SO_SNDBUF, (const char *)&bufsz, sizeof bufsz);
            // Windows fails the next recvfrom with WSAECONNRESET when a datagram
            // hits a closed port; turn that error report off for game sockets.
            BOOL noreset = FALSE;
            DWORD nbytes = 0;
            WSAIoctl(so, SIO_UDP_CONNRESET, &noreset, sizeof noreset, NULL, 0, &nbytes, NULL, NULL);
        }
        int32_t fd = fd_alloc(so, st == SOCK_DGRAM);
        if (fd < 0) { closesocket(so); ret = -1; err = BERR_EMFILE; break; }
        ret = fd;
        break;
    }

    case 4: // Open("/dev/bpf")
        ret = -1; err = BERR_EOPNOTSUPP;
        break;

    case 5: { // Select(nfds, timeout, readfds[3 in], writefds[3 out])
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
        for (int fd = 0; fd < nfds; fd++) {
            uint32_t byte = (uint32_t)fd >> 3, bit = 1u << ((uint32_t)fd & 7u);
            int want_r = inp[0] && byte < insz[0] && (inp[0][byte] & bit);
            int want_w = inp[1] && byte < insz[1] && (inp[1][byte] & bit);
            int r = 0, w = 0;
            if (fd == 200) {
                r = want_r && mc_nex_vfd_ready(fd, 0);
                w = want_w && mc_nex_vfd_ready(fd, 1);
            } else {
                PNetSock *k = fd_get(fd);
                if (!k) continue;
                r = want_r && sock_ready(k, 0);
                w = want_w && sock_ready(k, 1);
            }
            if (r && outp[0] && byte < outsz[0]) outp[0][byte] |= (uint8_t)bit;
            if (w && outp[1] && byte < outsz[1]) outp[1][byte] |= (uint8_t)bit;
            if (r || w) ready++;
        }
        ret = ready;
        break;
    }

    case 6: { // Poll(nfds, timeout, fds in/out buffer)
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
                    if ((events & PNET_POLLIN) && mc_nex_vfd_ready(fd, 0)) revents |= PNET_POLLIN;
                    if ((events & PNET_POLLOUT) && mc_nex_vfd_ready(fd, 1)) revents |= PNET_POLLOUT;
                    static int vfd_logs, vfd_ready_logs;
                    if (vfd_logs < 3) { netlog("poll vfd=%d events=0x%x -> revents=0x%x", fd, events, revents); vfd_logs++; }
                    if (revents && vfd_ready_logs < 3) { netlog("poll vfd=%d READY (revents=0x%x)", fd, revents); vfd_ready_logs++; }
                } else {
                    PNetSock *k = fd_get(fd);
                    if (!k) {
                        revents = PNET_POLLNVAL;
                    } else {
                        if ((events & PNET_POLLIN) && sock_ready(k, 0)) revents |= PNET_POLLIN;
                        if ((events & PNET_POLLOUT) && sock_ready(k, 1)) revents |= PNET_POLLOUT;
                    }
                }
                le_st16(dst + off + 6ull, revents);
                if (revents) ready++;
            }
        }
        ret = ready;
        break;
    }

    case 7: // Sysctl
        ret = -1; err = BERR_EOPNOTSUPP;
        break;

    case 8:    // Recv(sockfd, flags) + out buffer
    case 25: { // Read(fd) + out buffer
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        if (!buf) { ret = -1; err = BERR_EINVAL; break; }
        uint32_t cap = (uint32_t)(bsz > 0x7FFFFFFFull ? 0x7FFFFFFFull : bsz);
        if (cap == 0) { ret = 0; break; }
        if (k->is_dgram && k->rx_count) {
            ret = rxq_pop(k, NULL, NULL, buf, cap);
            break;
        }
        int r = recv(k->s, (char *)buf, (int)cap, 0);
        if (r == SOCKET_ERROR) {
            int e = WSAGetLastError();
            if (e == WSAEWOULDBLOCK) { ret = -1; err = BERR_EAGAIN; }
            else if (e == WSAECONNRESET) { ret = -1; err = BERR_ECONNRESET; }
            else { ret = -1; err = wsa_err(e); }
        } else {
            ret = r;
        }
        break;
    }

    case 9: { // RecvFrom(sockfd, flags) -> out buf, out sockaddr, out addrlen
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0, asz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        uint8_t *abuf = ipc_out_area(req, 1, &asz);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        if (!buf) { ret = -1; err = BERR_EINVAL; break; }
        uint32_t cap = (uint32_t)(bsz > 0x7FFFFFFFull ? 0x7FFFFFFFull : bsz);
        if (k->is_dgram && k->rx_count) {
            uint8_t sip[4];
            uint16_t sport = 0;
            int n = rxq_pop(k, sip, &sport, buf, cap);
            if (abuf && asz >= 16) build_sockaddr(abuf, sip, sport);
            ipc_out_u32(resp, 8u, 16u);
            ret = n;
            break;
        }
        uint8_t *big = NULL;
        uint32_t big_cap = cap;
        if (k->is_dgram) {
            u_long avail = 0;
            if (ioctlsocket(k->s, FIONREAD, &avail) == 0 && avail > cap && avail <= 65536) {
                big = (uint8_t *)malloc(avail);
                if (big) big_cap = (uint32_t)avail;
            }
        }
        struct sockaddr_in from;
        int flen = (int)sizeof from;
        memset(&from, 0, sizeof from);
        int r = recvfrom(k->s, (char *)(big ? big : buf), (int)big_cap, 0,
                         (struct sockaddr *)&from, &flen);
        if (r == SOCKET_ERROR) {
            int e = WSAGetLastError();
            if (big) free(big);
            if (e == WSAEWOULDBLOCK) { ret = -1; err = BERR_EAGAIN; }
            else if (e == WSAECONNRESET) {
                static int rst_log;
                if (rst_log < 8) { rst_log++; netlog("recvfrom WSAECONNRESET fd=%d", (int)fd); }
                ret = -1; err = BERR_ECONNRESET;
            }
            else { ret = -1; err = wsa_err(e); }
            break;
        }
        if (big) {
            uint32_t n = (uint32_t)r > cap ? cap : (uint32_t)r;
            if (n) memcpy(buf, big, n);
            free(big);
            r = (int)n;
        }
        if (abuf && asz >= 16) sa_from_in(&from, abuf);
        ipc_out_u32(resp, 8u, 16u);
        ret = r;
        break;
    }

    case 10:   // Send(sockfd, flags) + in buffer
    case 24: { // Write(fd) + in buffer
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0;
        const uint8_t *buf = ipc_in_area(req, 0, &bsz);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        if (!buf) { ret = -1; err = BERR_EINVAL; break; }
        uint32_t len = (uint32_t)(bsz > 0x7FFFFFFFull ? 0x7FFFFFFFull : bsz);
        int r;
        if (k->is_dgram) {
            if (k->peer_port == 0) { ret = -1; err = BERR_EDESTADDRREQ; break; }
            if (natcheck_handle(k, k->peer_ip, k->peer_port, buf, len)) { ret = (int32_t)len; break; }
            if (pc_relay_enabled() && pc_relay_is_virtual(k->peer_ip)) {
                if (!pc_relay_active() || len > 60000) { ret = -1; err = BERR_ENETUNREACH; }
                else if (pc_relay_send(sock_local_port(k), k->peer_ip, k->peer_port, buf, (int)len) >= 0) ret = (int32_t)len;
                else { ret = -1; err = BERR_ENETUNREACH; }
                break;
            }
            struct sockaddr_in to = mk_sa(k->peer_ip, k->peer_port);
            r = sendto(k->s, (const char *)buf, (int)len, 0, (struct sockaddr *)&to, sizeof to);
        } else {
            r = send(k->s, (const char *)buf, (int)len, 0);
        }
        if (r == SOCKET_ERROR) {
            int e = WSAGetLastError();
            if (e == WSAEWOULDBLOCK) { ret = -1; err = BERR_EAGAIN; }
            else { ret = -1; err = wsa_err(e); }
        } else ret = r;
        break;
    }

    case 11: { // SendTo(sockfd, flags) + in buffer data, in buffer dest sockaddr
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0, asz = 0;
        const uint8_t *buf = ipc_in_area(req, 0, &bsz);
        const uint8_t *abuf = ipc_in_area(req, 1, &asz);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        if (!buf) { ret = -1; err = BERR_EINVAL; break; }
        uint32_t len = (uint32_t)(bsz > 0x7FFFFFFFull ? 0x7FFFFFFFull : bsz);
        int r;
        if (k->is_dgram) {
            uint8_t dip[4];
            uint16_t dport = 0;
            if (parse_sockaddr(abuf, asz, dip, &dport) != 0) {
                if (k->peer_port != 0) {
                    memcpy(dip, k->peer_ip, 4);
                    dport = k->peer_port;
                } else { ret = -1; err = BERR_EDESTADDRREQ; break; }
            }
            if (natcheck_handle(k, dip, dport, buf, len)) { ret = (int32_t)len; break; }
            if (pc_relay_enabled() && pc_relay_is_virtual(dip)) {
                if (!pc_relay_active() || len > 60000) { ret = -1; err = BERR_ENETUNREACH; }
                else if (pc_relay_send(sock_local_port(k), dip, dport, buf, (int)len) >= 0) ret = (int32_t)len;
                else { ret = -1; err = BERR_ENETUNREACH; }
                break;
            }
            struct sockaddr_in to = mk_sa(dip, dport);
            r = sendto(k->s, (const char *)buf, (int)len, 0, (struct sockaddr *)&to, sizeof to);
        } else {
            r = send(k->s, (const char *)buf, (int)len, 0);
        }
        if (r == SOCKET_ERROR) {
            int e = WSAGetLastError();
            if (e == WSAEWOULDBLOCK) { ret = -1; err = BERR_EAGAIN; }
            else { ret = -1; err = wsa_err(e); }
        } else ret = r;
        break;
    }

    case 12: { // Accept(sockfd) -> out sockaddr
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t asz = 0;
        uint8_t *abuf = ipc_out_area(req, 0, &asz);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        if (k->is_dgram) { ret = -1; err = BERR_EOPNOTSUPP; break; }
        struct sockaddr_in from;
        int flen = (int)sizeof from;
        memset(&from, 0, sizeof from);
        SOCKET c = accept(k->s, (struct sockaddr *)&from, &flen);
        if (c == INVALID_SOCKET) {
            int e = WSAGetLastError();
            if (e == WSAEWOULDBLOCK) { ret = -1; err = BERR_EAGAIN; }
            else { ret = -1; err = wsa_err(e); }
            break;
        }
        int32_t nfd = fd_alloc(c, 0);
        if (nfd < 0) {
            closesocket(c);
            ret = -1; err = BERR_EMFILE;
            break;
        }
        PNetSock *nk = fd_get(nfd);
        nk->connected = 1;
        uint8_t ip[4];
        memcpy(ip, &from.sin_addr, 4);
        memcpy(nk->peer_ip, ip, 4);
        nk->peer_port = ntohs(from.sin_port);
        if (abuf && asz >= 16) sa_from_in(&from, abuf);
        ipc_out_u32(resp, 8u, 16u);
        ret = nfd;
        break;
    }

    case 13: { // Bind(sockfd) + in sockaddr
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t asz = 0;
        const uint8_t *abuf = ipc_in_area(req, 0, &asz);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        uint8_t ip[4];
        uint16_t port = 0;
        if (parse_sockaddr(abuf, asz, ip, &port) != 0) { ret = -1; err = BERR_EINVAL; break; }
        // Always bind the wildcard address: the game may bind to the LDN
        // address reported by GetIpv4Address; the real LAN address is ours.
        struct sockaddr_in sa;
        memset(&sa, 0, sizeof sa);
        sa.sin_family = AF_INET;
        sa.sin_addr.s_addr = htonl(INADDR_ANY);
        sa.sin_port = htons(port);
        if (bind(k->s, (struct sockaddr *)&sa, sizeof sa) == SOCKET_ERROR) {
            int e = WSAGetLastError();
            ret = -1;
            err = wsa_err(e);
            break;
        }
        k->bound = 1;
        struct sockaddr_in got;
        int gl = (int)sizeof got;
        memset(&got, 0, sizeof got);
        if (getsockname(k->s, (struct sockaddr *)&got, &gl) == 0) {
            k->local_port = ntohs(got.sin_port);
            k->bound = 1;
        }
        ret = 0;
        break;
    }

    case 14: { // Connect(sockfd) + in sockaddr
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t asz = 0;
        const uint8_t *abuf = ipc_in_area(req, 0, &asz);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        uint8_t ip[4];
        uint16_t port = 0;
        if (parse_sockaddr(abuf, asz, ip, &port) != 0) { ret = -1; err = BERR_EINVAL; break; }
        struct sockaddr_in to = mk_sa(ip, port);
        int r = connect(k->s, (struct sockaddr *)&to, sizeof to);
        if (r == SOCKET_ERROR) {
            int e = WSAGetLastError();
            if (k->is_dgram) {
                ret = -1;
                err = wsa_err(e);
            } else if (e == WSAEWOULDBLOCK) {
                memcpy(k->peer_ip, ip, 4);
                k->peer_port = port;
                ret = -1; err = BERR_EINPROGRESS;
            } else {
                ret = -1; err = wsa_err(e);
            }
            break;
        }
        memcpy(k->peer_ip, ip, 4);
        k->peer_port = port;
        k->connected = 1;
        ret = 0;
        break;
    }

    case 15:   // GetPeerName
    case 16: { // GetSockName
        int32_t fd = ipc_in_i32(req, 0u);
        uint64_t bsz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        struct sockaddr_in got;
        int gl = (int)sizeof got;
        memset(&got, 0, sizeof got);
        int r = (cmd == 16) ? getsockname(k->s, (struct sockaddr *)&got, &gl)
                            : getpeername(k->s, (struct sockaddr *)&got, &gl);
        if (r == SOCKET_ERROR) {
            int e = WSAGetLastError();
            if (e == WSAENOTCONN) { ret = -1; err = BERR_ENOTCONN; }
            else { ret = -1; err = wsa_err(e); }
            break;
        }
        if (buf && bsz >= 16) sa_from_in(&got, buf);
        ipc_out_u32(resp, 8u, 16u);
        ret = 0;
        break;
    }

    case 17: { // GetSockOpt(sockfd, level, optname) -> out buffer + out optlen
        int32_t fd = ipc_in_i32(req, 0u);
        int32_t level = ipc_in_i32(req, 4u);
        int32_t optname = ipc_in_i32(req, 8u);
        uint64_t bsz = 0;
        uint8_t *buf = ipc_out_area(req, 0, &bsz);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        uint32_t val = 0;
        uint32_t vlen = 4;
        if (level == 0xFFFF) {
            switch (optname) {
            case 0x1007: { // SO_ERROR
                int e = 0, el = (int)sizeof e;
                if (getsockopt(k->s, SOL_SOCKET, SO_ERROR, (char *)&e, &el) == 0)
                    val = wsa_err(e);
                break;
            }
            case 0x1008: // SO_TYPE
                val = k->is_dgram ? 2u : 1u;
                break;
            case 0x0004: // SO_REUSEADDR
                val = k->is_dgram ? 1u : 0u;
                break;
            case 0x0020: // SO_BROADCAST
                val = k->is_dgram ? 1u : 0u;
                break;
            case 0x1001: { // SO_SNDBUF
                int v = 0, vl = (int)sizeof v;
                if (getsockopt(k->s, SOL_SOCKET, SO_SNDBUF, (char *)&v, &vl) == 0) val = (uint32_t)v;
                break;
            }
            case 0x1002: { // SO_RCVBUF
                int v = 0, vl = (int)sizeof v;
                if (getsockopt(k->s, SOL_SOCKET, SO_RCVBUF, (char *)&v, &vl) == 0) val = (uint32_t)v;
                break;
            }
            default:
                val = 0;
                break;
            }
        } else if (level == 6 && optname == 0x0001) { // TCP_NODELAY
            int v = 0, vl = (int)sizeof v;
            if (getsockopt(k->s, IPPROTO_TCP, TCP_NODELAY, (char *)&v, &vl) == 0) val = (uint32_t)v;
        }
        if (buf && bsz >= 4) memcpy(buf, &val, 4);
        ipc_out_u32(resp, 8u, (uint32_t)(bsz > 4ull ? 4ull : bsz));
        ret = 0;
        break;
    }

    case 18: { // Listen(sockfd, backlog)
        int32_t fd = ipc_in_i32(req, 0u);
        int32_t backlog = ipc_in_i32(req, 4u);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        if (k->is_dgram) { ret = -1; err = BERR_EOPNOTSUPP; break; }
        if (backlog <= 0) backlog = 8;
        if (listen(k->s, backlog) == SOCKET_ERROR) {
            ret = -1; err = wsa_err(WSAGetLastError());
        } else ret = 0;
        break;
    }

    case 19: { // Ioctl(fd, request, bufcount)
        int32_t fd = ipc_in_i32(req, 0u);
        uint32_t request = ipc_in_u32(req, 4u);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        uint64_t bsz = 0, inb = 0;
        uint8_t *inbuf = (uint8_t *)ipc_in_area(req, 0, &inb);
        if (request == 0x8004667Eu) { // FIONBIO
            if (inbuf && inb >= 4) k->nonblock = le_ld32(inbuf) ? 1 : 0;
            ret = 0;
        } else if (request == 0x4004667Fu) { // FIONREAD
            uint8_t *out = ipc_out_area(req, 0, &bsz);
            u_long avail = 0;
            ioctlsocket(k->s, FIONREAD, &avail);
            uint8_t *dst = out ? out : inbuf;
            uint64_t dstsz = out ? bsz : inb;
            uint32_t v = (uint32_t)avail;
            if (k->is_dgram && k->rx_count) {
                uint32_t qb = 0;
                for (uint32_t qi = 0; qi < k->rx_count && qi < PNET_RXQ; qi++)
                    qb += k->rxq[(k->rx_head + qi) % PNET_RXQ].len;
                v += qb;
            }
            if (dst && dstsz >= 4) memcpy(dst, &v, 4);
            ret = 0;
        } else {
            ret = 0;
        }
        break;
    }

    case 20: { // Fcntl(fd, cmd, flags)
        int32_t fd = ipc_in_i32(req, 0u);
        int32_t fcmd = ipc_in_i32(req, 4u);
        int32_t flags = ipc_in_i32(req, 8u);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        if (fcmd == 3) { // F_GETFL
            ret = k->nonblock ? 0x800 : 0;
        } else if (fcmd == 4) { // F_SETFL
            k->nonblock = (flags & 0x800) ? 1 : 0;
            ret = 0;
        } else {
            ret = -1; err = BERR_EOPNOTSUPP;
        }
        break;
    }

    case 21: { // SetSockOpt(sockfd, level, optname) + in buffer
        int32_t fd = ipc_in_i32(req, 0u);
        int32_t level = ipc_in_i32(req, 4u);
        int32_t optname = ipc_in_i32(req, 8u);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        uint64_t inb = 0;
        const uint8_t *inbuf = ipc_in_area(req, 0, &inb);
        int val = 0;
        if (inbuf && inb >= 4) memcpy(&val, inbuf, 4);
        else if (inbuf && inb >= 1) val = inbuf[0];
        if (level == 0xFFFF) {
            switch (optname) {
            case 0x0004: // SO_REUSEADDR
                setsockopt(k->s, SOL_SOCKET, SO_REUSEADDR, (const char *)&val, sizeof val);
                break;
            case 0x0020: // SO_BROADCAST
                setsockopt(k->s, SOL_SOCKET, SO_BROADCAST, (const char *)&val, sizeof val);
                break;
            case 0x1001: // SO_SNDBUF
                setsockopt(k->s, SOL_SOCKET, SO_SNDBUF, (const char *)&val, sizeof val);
                break;
            case 0x1002: // SO_RCVBUF
                setsockopt(k->s, SOL_SOCKET, SO_RCVBUF, (const char *)&val, sizeof val);
                break;
            default:
                break;
            }
        } else if (level == 6 && optname == 0x0001) { // TCP_NODELAY
            setsockopt(k->s, IPPROTO_TCP, TCP_NODELAY, (const char *)&val, sizeof val);
        }
        ret = 0;
        break;
    }

    case 22: { // Shutdown(sockfd, how)
        int32_t fd = ipc_in_i32(req, 0u);
        int32_t how = ipc_in_i32(req, 4u);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        int wh = how == 0 ? SD_RECEIVE : how == 1 ? SD_SEND : SD_BOTH;
        if (shutdown(k->s, wh) == SOCKET_ERROR && WSAGetLastError() != WSAENOTCONN) {
            ret = -1; err = wsa_err(WSAGetLastError());
        } else ret = 0;
        break;
    }

    case 23: // ShutdownAllSockets(how)
        fd_close_all_locked();
        ret = 0;
        break;

    case 26: { // Close(fd)
        int32_t fd = ipc_in_i32(req, 0u);
        PNetSock *k = fd_get(fd);
        if (!k) { ret = -1; err = BERR_EBADF; break; }
        closesocket(k->s);
        fd_free_rxq(k);
        k->used = 0;
        ret = 0;
        break;
    }

    case 27: // DuplicateSocket(sockfd)
        ret = -1; err = BERR_EOPNOTSUPP;
        break;

    default: {
        static uint64_t seen_mask;
        if (cmd < 64u && !(seen_mask & (1ull << cmd))) {
            seen_mask |= 1ull << cmd;
            netlog("bsd unknown cmd %u", cmd);
        }
        ret = -1; err = BERR_ENOSYS;
        break;
    }
    }

    bsd_reply(resp, ret, err);
    net_unlock();
}

// Register the native bsd:u handler (called from mc_net_register on PC).
void pc_net_register_services(void) {
    ensure_wsa();
    hle_register_ipc_service("bsd:u", pc_bsd_handler);
    netlog("native bsd:u registered: real Winsock UDP/TCP sockets");
}

// ===========================================================================
// LAN discovery for ldn:u
// ===========================================================================
static volatile int s_started;
static volatile int s_stop;
static SOCKET s_disc = INVALID_SOCKET;
static HANDLE s_disc_thread;
static uint64_t s_token;
static uint16_t s_disc_port = PNET_DISC_PORT;
static uint8_t s_extra_peers[8][4];
static int s_extra_n;

static void rd_bytes(const uint8_t *shm, uint32_t off, void *dst, size_t n) {
    memcpy(dst, shm + off, n);
}
static uint32_t rd32(const uint8_t *shm, uint32_t off) {
    uint32_t v;
    memcpy(&v, shm + off, 4);
    return v;
}
static void wr_bytes(uint8_t *shm, uint32_t off, const void *src, size_t n) {
    memcpy(shm + off, src, n);
}
static void wr32(uint8_t *shm, uint32_t off, uint32_t v) {
    memcpy(shm + off, &v, 4);
}

static uint8_t *get_mailbox(void) {
    uint8_t *p = (uint8_t *)mc_net_shm_addr();
    if (!p) return NULL;
    if (rd32(p, MC_NET_OFF_MAGIC) != MC_NET_SHM_MAGIC) return NULL;
    if (rd32(p, MC_NET_OFF_LDN_SEQ) == 0) return NULL; // init not finished
    return p;
}

// Own LAN IPv4, as "memory bytes" (a,b,c,d packed little-endian like le_ld32).
static int own_ipv4(uint8_t ip[4]) {
    SOCKET s = socket(AF_INET, SOCK_DGRAM, 0);
    if (s != INVALID_SOCKET) {
        struct sockaddr_in to;
        memset(&to, 0, sizeof to);
        to.sin_family = AF_INET;
        to.sin_port = htons(53);
        inet_pton(AF_INET, "8.8.8.8", &to.sin_addr);
        if (connect(s, (struct sockaddr *)&to, sizeof to) == 0) {
            struct sockaddr_in got;
            int gl = (int)sizeof got;
            memset(&got, 0, sizeof got);
            if (getsockname(s, (struct sockaddr *)&got, &gl) == 0) {
                memcpy(ip, &got.sin_addr, 4);
                closesocket(s);
                if (ip[0] != 0 && !(ip[0] == 127)) return 0;
            }
        }
        closesocket(s);
    }
    // Fallback: host name lookup.
    char host[256];
    if (gethostname(host, sizeof host) == 0) {
        struct addrinfo hints, *res = NULL;
        memset(&hints, 0, sizeof hints);
        hints.ai_family = AF_INET;
        hints.ai_socktype = SOCK_DGRAM;
        if (getaddrinfo(host, NULL, &hints, &res) == 0 && res) {
            for (struct addrinfo *ai = res; ai; ai = ai->ai_next) {
                struct sockaddr_in *sin = (struct sockaddr_in *)ai->ai_addr;
                uint8_t *b = (uint8_t *)&sin->sin_addr;
                if (b[0] != 0 && b[0] != 127 && !(b[0] == 169 && b[1] == 254)) {
                    memcpy(ip, b, 4);
                    freeaddrinfo(res);
                    return 0;
                }
            }
            freeaddrinfo(res);
        }
    }
    ip[0] = 169; ip[1] = 254; ip[2] = 1; ip[3] = 1;
    return -1;
}

// ---------------------------------------------------------------------------
// Pia NAT check emulation.  The DNS layer maps nncs1-* to 127.0.0.1 and
// nncs2-* to 127.0.0.2.  Pia sends 16-byte probes (big-endian u32 type, port,
// IPv4, address) to UDP 10025 (and 10125) and expects a 16-byte answer that
// carries the port and IPv4 the server saw: we answer right here and report
// this PC's real LAN IPv4 and the real UDP port of the socket, so Pia learns
// an address that other players can reach.  Dummy probes to 33334/33335 are
// dropped (the real server never answers them).
// ---------------------------------------------------------------------------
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
static int natcheck_handle(PNetSock *k, const uint8_t dip[4], uint16_t dport,
                           const uint8_t *data, uint32_t len) {
    int kind = natcheck_ip_kind(dip);
    if (!kind) return 0;
    static int seen, seen_drop;
    if (dport != 10025 && dport != 10125) {
        // Pia support server (g<id>-%.p.srv.nintendo.net -> 127.0.0.1): the real
        // server never answers ports 33334/33335/34343. Drop everything here
        // silently; a real sendto to a closed local port raises WSAECONNRESET.
        if (seen_drop < 24) { seen_drop++; netlog("natcheck drop dst=%u.%u.%u.%u:%u len=%u", dip[0], dip[1], dip[2], dip[3], dport, len); }
        return 1;
    }
    if (!data || len < 16) return 1;
    uint32_t type = nc_be32(data);
    // The real UDP port of this socket.  Bind an ephemeral port if the guest
    // has not bound it yet, so the answer names a port that really exists.
    struct sockaddr_in got;
    int gl = (int)sizeof got;
    memset(&got, 0, sizeof got);
    uint16_t my_port = 0;
    if (getsockname(k->s, (struct sockaddr *)&got, &gl) == 0) my_port = ntohs(got.sin_port);
    if (my_port == 0) {
        struct sockaddr_in any;
        memset(&any, 0, sizeof any);
        any.sin_family = AF_INET;
        any.sin_addr.s_addr = htonl(INADDR_ANY);
        any.sin_port = 0;
        if (bind(k->s, (struct sockaddr *)&any, sizeof any) == 0) {
            gl = (int)sizeof got;
            if (getsockname(k->s, (struct sockaddr *)&got, &gl) == 0) my_port = ntohs(got.sin_port);
        }
        k->bound = 1;
    }
    if (my_port) k->local_port = my_port;
    static uint8_t cached_pub[4];
    static int have_pub;
    if (!have_pub) {
        if (own_ipv4(cached_pub) != 0) { cached_pub[0] = 127; cached_pub[1] = 0; cached_pub[2] = 0; cached_pub[3] = 1; }
        have_pub = 1;
    }
    const uint8_t *pub = cached_pub;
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
    nc_put_be32(resp + 4, (uint32_t)my_port);
    nc_put_be32(resp + 8, nc_be32(pub));
    nc_put_be32(resp + 12, nc_be32(dip));
    rxq_push(k, from_ip, from_port, resp, 16);
    if (seen < 32) {
        seen++;
        netlog("natcheck probe type=%u dst=%u.%u.%u.%u:%u -> reply port=%u ip=%u.%u.%u.%u from %u.%u.%u.%u:%u",
               type, dip[0], dip[1], dip[2], dip[3], dport, (unsigned)my_port,
               pub[0], pub[1], pub[2], pub[3], from_ip[0], from_ip[1], from_ip[2], from_ip[3], (unsigned)from_port);
    }
    return 1;
}

// Directed broadcast addresses of the active IPv4 LAN adapters (for example
// 10.0.0.255).  Some Windows setups forward 255.255.255.255 only on one
// adapter or drop it behind VPN / secondary NICs, so discovery also sends to
// each adapter's own subnet broadcast.
static int lan_broadcasts(uint8_t out[][4], int max, const uint8_t own_ip[4]) {
    int n = 0;
    ULONG size = 16 * 1024;
    IP_ADAPTER_ADDRESSES *buf = NULL;
    for (int attempt = 0; attempt < 2; attempt++) {
        buf = (IP_ADAPTER_ADDRESSES *)malloc(size);
        if (!buf) break;
        ULONG rc = GetAdaptersAddresses(AF_INET,
            GAA_FLAG_SKIP_ANYCAST | GAA_FLAG_SKIP_MULTICAST | GAA_FLAG_SKIP_DNS_SERVER,
            NULL, buf, &size);
        if (rc == ERROR_BUFFER_OVERFLOW) { free(buf); buf = NULL; continue; }
        if (rc != NO_ERROR) { free(buf); buf = NULL; break; }
        for (IP_ADAPTER_ADDRESSES *a = buf; a && n < max; a = a->Next) {
            if (a->OperStatus != IfOperStatusUp) continue;
            for (IP_ADAPTER_UNICAST_ADDRESS *u = a->FirstUnicastAddress; u && n < max; u = u->Next) {
                if (!u->Address.lpSockaddr || u->Address.lpSockaddr->sa_family != AF_INET) continue;
                struct sockaddr_in *sa = (struct sockaddr_in *)u->Address.lpSockaddr;
                uint8_t ip[4];
                memcpy(ip, &sa->sin_addr, 4);
                if (ip[0] == 127 || ip[0] == 0) continue;
                unsigned plen = u->OnLinkPrefixLength;
                if (plen == 0 || plen >= 32) continue;
                uint32_t m = plen >= 32 ? 0xFFFFFFFFu : (0xFFFFFFFFu << (32 - plen));
                uint32_t v = ((uint32_t)ip[0] << 24) | ((uint32_t)ip[1] << 16) |
                             ((uint32_t)ip[2] << 8) | ip[3];
                uint32_t bc = v | ~m;
                uint8_t b[4] = { (uint8_t)(bc >> 24), (uint8_t)(bc >> 16),
                                 (uint8_t)(bc >> 8), (uint8_t)bc };
                int dup = 0;
                for (int i = 0; i < n; i++) {
                    if (memcmp(out[i], b, 4) == 0) { dup = 1; break; }
                }
                if (!dup) memcpy(out[n++], b, 4);
            }
        }
        free(buf);
        buf = NULL;
        break;
    }
    free(buf);
    return n;
}

static int hex_decode(const char *s, int slen, uint8_t *out, int cap);
static const char *field_find(const char *msg, const char *key, int *len);

// ---- station presence for LDN -------------------------------------------------
// When a station joins a hosted room it sends MC2 join adverts.  The host (and
// other connected stations) record them and publish the peer table into the
// LDN mailbox, so GetNetworkInfo reports the joined stations as nodes.  Without
// this the host only ever saw itself in its own LDN network info.
typedef struct {
    int      used;
    uint64_t token;
    uint8_t  ip[4];
    uint8_t  name[0x20];
    uint64_t last_ms;
} PeerCand;

static void publish_peers(uint8_t *shm, PeerCand *peers, uint64_t now) {
    int n = 0;
    for (int i = 0; i < 8; i++) {
        if (!peers[i].used) continue;
        if (now - peers[i].last_ms > 3500) { peers[i].used = 0; continue; }
        uint8_t *pe = shm + MC_NET_OFF_PEERS + (uint64_t)n * MC_NET_PEER_STRIDE;
        memset(pe, 0, MC_NET_PEER_STRIDE);
        memcpy(pe + MC_NET_PEER_OFF_IP, peers[i].ip, 4);
        pe[MC_NET_PEER_OFF_MAC + 0] = 0x02;
        pe[MC_NET_PEER_OFF_MAC + 1] = 0x4C;
        pe[MC_NET_PEER_OFF_MAC + 2] = 0x47;
        pe[MC_NET_PEER_OFF_MAC + 3] = 0x50;
        pe[MC_NET_PEER_OFF_MAC + 4] = (uint8_t)(peers[i].token >> 8);
        pe[MC_NET_PEER_OFF_MAC + 5] = (uint8_t)peers[i].token;
        pe[MC_NET_PEER_OFF_NODEID] = (uint8_t)(2 + n);
        memcpy(pe + MC_NET_PEER_OFF_NAME, peers[i].name, 0x20);
        n++;
    }
    uint32_t old = rd32(shm, MC_NET_OFF_PEER_COUNT);
    wr32(shm, MC_NET_OFF_PEER_COUNT, (uint32_t)n);
    if ((uint32_t)n != old) {
        uint32_t seq = rd32(shm, MC_NET_OFF_SEQ);
        wr32(shm, MC_NET_OFF_SEQ, seq + 1u);
    }
}

static void handle_join_packet(const uint8_t *buf, int n, const struct sockaddr_in *from,
                               PeerCand *peers, uint64_t now, int is_host,
                               uint64_t host_token, const uint8_t *shm) {
    if (n <= 4 || memcmp(buf, "MC2 ", 4) != 0) return;
    char msg[600];
    int m = n < (int)sizeof(msg) - 1 ? n : (int)sizeof(msg) - 1;
    memcpy(msg, buf, m);
    msg[m] = 0;
    int fl = 0;
    const char *p = field_find(msg, "H", &fl);
    if (!p || fl <= 0 || fl >= 24) return;
    char tmp[24];
    memcpy(tmp, p, fl); tmp[fl] = 0;
    uint64_t ht = strtoull(tmp, NULL, 16);
    if (is_host) {
        if (ht != s_token) return;
    } else {
        if (ht == 0 || ht != host_token) return;
    }
    p = field_find(msg, "T", &fl);
    if (!p || fl <= 0 || fl >= 24) return;
    memcpy(tmp, p, fl); tmp[fl] = 0;
    uint64_t token = strtoull(tmp, NULL, 16);
    if (token == 0 || token == s_token) return;

    uint8_t ip[4];
    memcpy(ip, &from->sin_addr, 4);
    uint8_t name[0x20];
    memset(name, 0, sizeof name);
    p = field_find(msg, "U", &fl);
    if (p) hex_decode(p, fl, name, 0x20);

    PeerCand *c = NULL;
    for (int i = 0; i < 8; i++) {
        if (peers[i].used && peers[i].token == token) { c = &peers[i]; break; }
    }
    if (c && ip[0] == 127 && c->ip[0] != 127 && c->ip[0] != 0) memcpy(ip, c->ip, 4);
    if (!c) {
        for (int i = 0; i < 8; i++) {
            if (!peers[i].used) { c = &peers[i]; break; }
        }
    }
    if (!c) {
        uint64_t oldest = ~0ull;
        for (int i = 0; i < 8; i++) {
            if (peers[i].last_ms < oldest) { oldest = peers[i].last_ms; c = &peers[i]; }
        }
    }
    if (!c) return;
    int is_new = !c->used || c->token != token;
    memset(c, 0, sizeof *c);
    c->used = 1;
    c->token = token;
    memcpy(c->ip, ip, 4);
    memcpy(c->name, name, 0x20);
    c->last_ms = now;
    if (is_new) {
        netlog("station joined from %u.%u.%u.%u name=%.16s",
               ip[0], ip[1], ip[2], ip[3], (const char *)name);
    }
    publish_peers(shm, peers, now);
}

static void put_hex(char **pp, char *end, const uint8_t *in, int n) {
    static const char hx[] = "0123456789abcdef";
    char *p = *pp;
    for (int i = 0; i < n && p + 2 <= end; i++) {
        *p++ = hx[in[i] >> 4];
        *p++ = hx[in[i] & 0x0F];
    }
    *pp = p;
}

static int hexval(int c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

static int hex_decode(const char *s, int slen, uint8_t *out, int cap) {
    if (slen < 0 || (slen & 1)) return -1;
    int n = slen / 2;
    if (n > cap) n = cap;
    for (int i = 0; i < n; i++) {
        int a = hexval(s[i * 2]), b = hexval(s[i * 2 + 1]);
        if (a < 0 || b < 0) return -1;
        out[i] = (uint8_t)((a << 4) | b);
    }
    return n;
}

static const char *field_find(const char *msg, const char *key, int *len) {
    char pat[8];
    snprintf(pat, sizeof pat, " %s=", key);
    const char *p = strstr(msg, pat);
    if (!p) return NULL;
    p += strlen(pat);
    const char *e = p;
    while (*e && *e != ' ' && *e != '\r' && *e != '\n') e++;
    *len = (int)(e - p);
    return p;
}

typedef struct {
    int      used;
    uint64_t token;
    uint8_t  ip[4];
    uint32_t channel;
    uint32_t adv_len;
    uint8_t  nid[0x20];
    uint8_t  sp[0x20];
    uint8_t  name[0x20];
    uint8_t  adv[0x180];
    uint64_t last_ms;
} HostCand;

static void publish_host(uint8_t *shm, HostCand *h) {
    wr32(shm, MC_NET_OFF_HOST_COUNT, 0); // LAN discovery uses the legacy single host
    if (h) {
        uint8_t mac[6] = { 0x02, 0x4C, 0x47, 0x50, h->ip[2], h->ip[3] };
        wr_bytes(shm, MC_NET_OFF_HOST_NID, h->nid, 0x20);
        wr_bytes(shm, MC_NET_OFF_HOST_SP, h->sp, 0x20);
        wr_bytes(shm, MC_NET_OFF_HOST_ADV, h->adv, 0x180);
        wr32(shm, MC_NET_OFF_HOST_ADV_LEN, h->adv_len);
        wr32(shm, MC_NET_OFF_HOST_CHAN, h->channel);
        wr_bytes(shm, MC_NET_OFF_HOST_IP, h->ip, 4);
        wr_bytes(shm, MC_NET_OFF_HOST_MAC, mac, 6);
        wr_bytes(shm, MC_NET_OFF_HOST_NAME, h->name, 0x20);
        wr32(shm, MC_NET_OFF_HOST_NODE, 1);
        wr32(shm, MC_NET_OFF_ROOM_FLAGS, MC_NET_ROOM_HOST_INFO | MC_NET_ROOM_RELAY_OK);
        wr32(shm, MC_NET_OFF_PEER_COUNT, 0);
    } else {
        wr32(shm, MC_NET_OFF_ROOM_FLAGS, MC_NET_ROOM_RELAY_OK);
        wr32(shm, MC_NET_OFF_HOST_NODE, 0);
        wr32(shm, MC_NET_OFF_HOST_ADV_LEN, 0);
    }
    wr32(shm, MC_NET_OFF_SELF_NODE, 1);
    wr32(shm, MC_NET_OFF_STATUS, MC_NET_STATUS_CONNECTED);
    uint32_t seq = rd32(shm, MC_NET_OFF_SEQ);
    wr32(shm, MC_NET_OFF_SEQ, seq + 1u);
}

static void send_disc(SOCKET so, const char *msg, int len,
                      const uint8_t ip[4], uint16_t port) {
    struct sockaddr_in to = mk_sa(ip, port);
    sendto(so, msg, len, 0, (struct sockaddr *)&to, sizeof to);
}

static void handle_disc_packet(const uint8_t *buf, int n, const struct sockaddr_in *from,
                               HostCand *cands, uint64_t now, const uint8_t *shm) {
    if (n <= 4 || memcmp(buf, "MC1 ", 4) != 0) return;
    char msg[1400];
    int m = n < (int)sizeof(msg) - 1 ? n : (int)sizeof(msg) - 1;
    memcpy(msg, buf, m);
    msg[m] = 0;

    int fl = 0;
    const char *p = field_find(msg, "T", &fl);
    if (!p || fl <= 0 || fl > 16) return;
    char tmp[24];
    if (fl >= (int)sizeof tmp) return;
    memcpy(tmp, p, fl); tmp[fl] = 0;
    uint64_t token = strtoull(tmp, NULL, 16);
    if (token == 0 || token == s_token) return; // own broadcast

    p = field_find(msg, "S", &fl);
    if (!p || fl <= 0 || fl >= (int)sizeof tmp) return;
    memcpy(tmp, p, fl); tmp[fl] = 0;
    uint32_t state = (uint32_t)strtoul(tmp, NULL, 10);
    if (state != MC_LDN_STATE_AP_CREATED) return;

    p = field_find(msg, "C", &fl);
    if (!p || fl <= 0 || fl >= (int)sizeof tmp) return;
    memcpy(tmp, p, fl); tmp[fl] = 0;
    uint32_t channel = (uint32_t)strtoul(tmp, NULL, 10);

    p = field_find(msg, "L", &fl);
    if (!p || fl <= 0 || fl >= (int)sizeof tmp) return;
    memcpy(tmp, p, fl); tmp[fl] = 0;
    uint32_t adv_len = (uint32_t)strtoul(tmp, NULL, 10);
    if (adv_len > 0x180u) adv_len = 0x180u;

    uint8_t nid[0x20], sp[0x20], name[0x20], adv[0x180];
    memset(nid, 0, sizeof nid); memset(sp, 0, sizeof sp);
    memset(name, 0, sizeof name); memset(adv, 0, sizeof adv);
    p = field_find(msg, "N", &fl);
    if (p) hex_decode(p, fl, nid, 0x20);
    p = field_find(msg, "P", &fl);
    if (p) hex_decode(p, fl, sp, 0x20);
    p = field_find(msg, "U", &fl);
    if (p) hex_decode(p, fl, name, 0x20);
    p = field_find(msg, "A", &fl);
    if (p && adv_len) hex_decode(p, fl, adv, (int)adv_len);

    uint8_t ip[4];
    memcpy(ip, &from->sin_addr, 4);

    HostCand *c = NULL;
    for (int i = 0; i < 8; i++) {
        if (cands[i].used && cands[i].token == token) { c = &cands[i]; break; }
    }
    // The same host advert can arrive twice on one PC: via 127.0.0.1 and via
    // the real LAN address.  Keep the LAN address once we have seen it.
    if (c && ip[0] == 127 && c->used && c->ip[0] != 127 && c->ip[0] != 0) {
        memcpy(ip, c->ip, 4);
    }
    if (!c) {
        for (int i = 0; i < 8; i++) {
            if (!cands[i].used) { c = &cands[i]; break; }
        }
    }
    if (!c) {
        // Replace the oldest entry.
        uint64_t oldest = ~0ull;
        for (int i = 0; i < 8; i++) {
            if (cands[i].last_ms < oldest) { oldest = cands[i].last_ms; c = &cands[i]; }
        }
    }
    if (!c) return;
    int is_new = !c->used || c->token != token;
    memset(c, 0, sizeof *c);
    c->used = 1;
    c->token = token;
    memcpy(c->ip, ip, 4);
    c->channel = channel;
    c->adv_len = adv_len;
    memcpy(c->nid, nid, 0x20);
    memcpy(c->sp, sp, 0x20);
    memcpy(c->name, name, 0x20);
    memcpy(c->adv, adv, adv_len);
    c->last_ms = now;
    if (is_new) {
        netlog("host advert from %u.%u.%u.%u channel=%u adv=%u name=%.16s",
               ip[0], ip[1], ip[2], ip[3], (unsigned)channel, (unsigned)adv_len,
               (const char *)name);
    }
    (void)shm;
}

static unsigned __stdcall disc_thread(void *arg) {
    (void)arg;
    uint8_t *shm = NULL;
    HostCand cands[8];
    memset(cands, 0, sizeof cands);
    PeerCand peers[8];
    memset(peers, 0, sizeof peers);
    uint64_t last_peer_pub = 0;
    uint64_t last_join = 0;
    uint8_t own_ip[4] = { 169, 254, 1, 1 };
    uint64_t last_ip_check = 0;
    int have_ip = 0;
    uint32_t last_seq = 0;
    int advertising = 0;
    uint64_t last_bcast = 0;
    uint64_t chosen_token = 0;
    int chosen_valid = 0;
    int pub_have = -1;
    uint64_t pub_token = 0;
    uint8_t pub_ip[4] = {0,0,0,0};
    uint8_t bcasts[8][4];
    int nbcasts = 0;

    netlog("LAN discovery thread up on UDP port %u, own token %016llx",
           (unsigned)s_disc_port, (unsigned long long)s_token);

    while (!s_stop) {
        uint64_t now = GetTickCount64();

        if (!shm) {
            shm = get_mailbox();
            if (!shm) { Sleep(50); continue; }
        }

        // While the online room is connected it owns addressing and the host
        // advert (pc_relay.c publishes the mailbox); suspend LAN discovery so
        // the two sources never overwrite each other.  LAN resumes on drop.
        if (pc_relay_active()) {
            if (pub_have != -1) {
                pub_have = -1;
                pub_token = 0;
                memset(pub_ip, 0, 4);
            }
            have_ip = 0;
            advertising = 0;
            last_join = 0;
            chosen_valid = 0;
            memset(cands, 0, sizeof cands);
            memset(peers, 0, sizeof peers);
            Sleep(30);
            continue;
        }

        if (!have_ip || now - last_ip_check > 5000) {
            uint8_t ip[4];
            int ok = own_ipv4(ip) == 0;
            if (ok || !have_ip) {
                memcpy(own_ip, ip, 4);
                wr_bytes(shm, MC_NET_OFF_SELF_IP, own_ip, 4);
                if (!have_ip) {
                    netlog("own LAN IPv4 = %u.%u.%u.%u", own_ip[0], own_ip[1], own_ip[2], own_ip[3]);
                }
                have_ip = 1;
            }
            nbcasts = lan_broadcasts(bcasts, 8, own_ip);
            last_ip_check = now;
        }

        // Drain incoming discovery packets.
        for (int i = 0; i < 64; i++) {
            uint8_t buf[1500];
            struct sockaddr_in from;
            int fl = (int)sizeof from;
            memset(&from, 0, sizeof from);
            int n = recvfrom(s_disc, (char *)buf, (int)sizeof buf, 0,
                             (struct sockaddr *)&from, &fl);
            if (n == SOCKET_ERROR) break;
            if (n > 4 && memcmp(buf, "MC2 ", 4) == 0) {
                handle_join_packet(buf, n, &from, peers, now,
                                   rd32(shm, MC_NET_OFF_LDN_STATE) == MC_LDN_STATE_AP_CREATED,
                                   chosen_token, shm);
            } else {
                handle_disc_packet(buf, n, &from, cands, now, shm);
            }
        }

        uint32_t ldn_state = rd32(shm, MC_NET_OFF_LDN_STATE);
        (void)last_seq;
        last_seq = rd32(shm, MC_NET_OFF_LDN_SEQ);

        // Advertise our own access point to the LAN.
        if (ldn_state == MC_LDN_STATE_AP_CREATED) {
            if (!advertising) {
                advertising = 1;
                last_bcast = 0;        // send at once when advertising starts
                uint32_t ch = rd32(shm, MC_NET_OFF_CHANNEL);
                uint32_t al = rd32(shm, MC_NET_OFF_ADV_LEN);
                if (al > 0x180u) al = 0x180u;
                netlog("advertising LDN network channel=%u adv=%u", (unsigned)ch, (unsigned)al);
            }
            if (last_bcast == 0 || now - last_bcast >= 450) {
                last_bcast = now;
                uint8_t nid[0x20], sp[0x20], name[0x20], adv[0x180];
                rd_bytes(shm, MC_NET_OFF_NETWORK_ID, nid, 0x20);
                rd_bytes(shm, MC_NET_OFF_SEC_PARAM, sp, 0x20);
                rd_bytes(shm, MC_NET_OFF_SELF_NAME, name, 0x20);
                rd_bytes(shm, MC_NET_OFF_OWN_ADV, adv, 0x180);
                uint32_t ch = rd32(shm, MC_NET_OFF_CHANNEL);
                uint32_t al = rd32(shm, MC_NET_OFF_ADV_LEN);
                if (al > 0x180u) al = 0x180u;
                char msg[1400];
                char *p = msg;
                char *end = msg + sizeof msg - 4;
                p += snprintf(p, (size_t)(end - p), "MC1 T=%016llx S=%u C=%u L=%u",
                              (unsigned long long)s_token, MC_LDN_STATE_AP_CREATED,
                              (unsigned)ch, (unsigned)al);
                if (p < end) { *p++ = ' '; *p++ = 'N'; *p++ = '='; put_hex(&p, end, nid, 0x20); }
                if (p < end) { *p++ = ' '; *p++ = 'P'; *p++ = '='; put_hex(&p, end, sp, 0x20); }
                if (p < end) { *p++ = ' '; *p++ = 'U'; *p++ = '='; put_hex(&p, end, name, 0x20); }
                if (p < end) { *p++ = ' '; *p++ = 'A'; *p++ = '='; put_hex(&p, end, adv, (int)al); }
                if (p < end) *p++ = '\n';
                int len = (int)(p - msg);
                static const uint8_t bcast[4] = { 255, 255, 255, 255 };
                static const uint8_t loop[4] = { 127, 0, 0, 1 };
                send_disc(s_disc, msg, len, bcast, s_disc_port);
                for (int i = 0; i < nbcasts; i++) {
                    send_disc(s_disc, msg, len, bcasts[i], s_disc_port);
                }
                send_disc(s_disc, msg, len, loop, s_disc_port);
                for (int i = 0; i < s_extra_n; i++) {
                    send_disc(s_disc, msg, len, s_extra_peers[i], s_disc_port);
                }
            }
        } else if (advertising) {
            advertising = 0;
            netlog("stopped advertising LDN network");
        }

        // Connected station: tell the host (and other stations) that we joined.
        if (ldn_state == MC_LDN_STATE_CONNECTED && chosen_valid &&
            (last_join == 0 || now - last_join >= 450)) {
            last_join = now;
            uint8_t name[0x20];
            rd_bytes(shm, MC_NET_OFF_SELF_NAME, name, 0x20);
            char msg[400];
            char *p = msg;
            char *end = msg + sizeof msg - 4;
            p += snprintf(p, (size_t)(end - p), "MC2 H=%016llx T=%016llx U=",
                          (unsigned long long)chosen_token, (unsigned long long)s_token);
            if (p < end) put_hex(&p, end, name, 0x20);
            int len = (int)(p - msg);
            static const uint8_t bcast[4] = { 255, 255, 255, 255 };
            static const uint8_t loop[4] = { 127, 0, 0, 1 };
            send_disc(s_disc, msg, len, bcast, s_disc_port);
            for (int i = 0; i < nbcasts; i++) {
                send_disc(s_disc, msg, len, bcasts[i], s_disc_port);
            }
            send_disc(s_disc, msg, len, loop, s_disc_port);
            for (int i = 0; i < 8; i++) {
                if (cands[i].used && cands[i].token == chosen_token) {
                    send_disc(s_disc, msg, len, cands[i].ip, s_disc_port);
                    break;
                }
            }
        } else if (ldn_state != MC_LDN_STATE_CONNECTED) {
            last_join = 0;
        }

        // Refresh/expire the published station peer table.
        if (now - last_peer_pub >= 500) {
            last_peer_pub = now;
            publish_peers(shm, peers, now);
        }

        // Expire old candidates.
        int connected = (ldn_state == MC_LDN_STATE_CONNECTED);
        for (int i = 0; i < 8; i++) {
            if (!cands[i].used) continue;
            int keep = connected && chosen_valid && cands[i].token == chosen_token;
            if (!keep && now - cands[i].last_ms > 3500) {
                cands[i].used = 0;
            }
        }

        // Pick the host candidate (lowest token, stable while connected).
        HostCand *host = NULL;
        if (chosen_valid) {
            for (int i = 0; i < 8; i++) {
                if (cands[i].used && cands[i].token == chosen_token) { host = &cands[i]; break; }
            }
            if (!host) chosen_valid = 0;
        }
        if (!host) {
            uint64_t best = ~0ull;
            for (int i = 0; i < 8; i++) {
                if (cands[i].used && cands[i].token < best) {
                    best = cands[i].token;
                    host = &cands[i];
                }
            }
            if (host) {
                chosen_token = host->token;
                chosen_valid = 1;
            }
        }

        // Publish host info to the mailbox when it changed.
        int have = host ? 1 : 0;
        if (have != pub_have ||
            (host && (host->token != pub_token || memcmp(host->ip, pub_ip, 4) != 0))) {
            publish_host(shm, host);
            pub_have = have;
            if (host) {
                pub_token = host->token;
                memcpy(pub_ip, host->ip, 4);
                netlog("room host = %u.%u.%u.%u channel=%u adv=%u name=%.16s",
                       host->ip[0], host->ip[1], host->ip[2], host->ip[3],
                       (unsigned)host->channel, (unsigned)host->adv_len,
                       (const char *)host->name);
            } else {
                pub_token = 0;
                memset(pub_ip, 0, 4);
                netlog("room host lost");
            }
        }

        Sleep(20);
    }

    netlog("LAN discovery thread stopped");
    return 0;
}

void pc_net_start(void) {
    if (s_started) return;
    s_started = 1;
    s_stop = 0;
    ensure_wsa();

    s_token = ((uint64_t)wiiu_time_ns() ^ ((uint64_t)GetCurrentProcessId() << 32) ^
               (uint64_t)(uintptr_t)&s_token ^ 0x9E3779B97F4A7C15ull);
    if (s_token == 0) s_token = 1;

    const char *env_port = getenv("MC_NET_PORT");
    if (env_port && atoi(env_port) > 0 && atoi(env_port) < 65536) {
        s_disc_port = (uint16_t)atoi(env_port);
    }

    s_extra_n = 0;
    const char *peers = getenv("MC_NET_PEERS");
    if (peers) {
        char list[512];
        snprintf(list, sizeof list, "%s", peers);
        char *save = NULL;
        for (char *tok = strtok_r(list, ",; ", &save); tok && s_extra_n < 8;
             tok = strtok_r(NULL, ",; ", &save)) {
            uint8_t ip[4];
            struct in_addr a;
            if (inet_pton(AF_INET, tok, &a) == 1) {
                memcpy(ip, &a, 4);
                memcpy(s_extra_peers[s_extra_n++], ip, 4);
            }
        }
    }

    const char *off = getenv("MC_NET_OFFLINE");
    if (off && atoi(off) != 0) {
        netlog("LAN discovery disabled (MC_NET_OFFLINE=1); bsd:u still uses real sockets");
        return;
    }

    // Online room WebSocket client (default: deployed worker; MC_NET_SERVER=lan
    // turns it off and keeps LAN discovery only).
    pc_relay_start();

    SOCKET so = socket(AF_INET, SOCK_DGRAM, 0);
    if (so == INVALID_SOCKET) {
        netlog("discovery socket failed err=%d", WSAGetLastError());
        return;
    }
    int one = 1;
    setsockopt(so, SOL_SOCKET, SO_REUSEADDR, (const char *)&one, sizeof one);
    setsockopt(so, SOL_SOCKET, SO_BROADCAST, (const char *)&one, sizeof one);
    u_long nb = 1;
    ioctlsocket(so, FIONBIO, &nb);
    int bufsz = 256 * 1024;
    setsockopt(so, SOL_SOCKET, SO_RCVBUF, (const char *)&bufsz, sizeof bufsz);
    struct sockaddr_in sa;
    memset(&sa, 0, sizeof sa);
    sa.sin_family = AF_INET;
    sa.sin_port = htons(s_disc_port);
    sa.sin_addr.s_addr = htonl(INADDR_ANY);
    if (bind(so, (struct sockaddr *)&sa, sizeof sa) == SOCKET_ERROR) {
        netlog("discovery bind port %u failed err=%d", (unsigned)s_disc_port, WSAGetLastError());
        closesocket(so);
        return;
    }
    s_disc = so;
    s_disc_thread = (HANDLE)_beginthreadex(NULL, 0, disc_thread, NULL, 0, NULL);
    if (!s_disc_thread) {
        netlog("discovery thread failed to start");
        closesocket(s_disc);
        s_disc = INVALID_SOCKET;
    }
}

void pc_net_stop(void) {
    pc_relay_stop();
    s_stop = 1;
    if (s_disc_thread) {
        WaitForSingleObject(s_disc_thread, 1000);
        CloseHandle(s_disc_thread);
        s_disc_thread = NULL;
    }
    if (s_disc != INVALID_SOCKET) {
        closesocket(s_disc);
        s_disc = INVALID_SOCKET;
    }
    s_started = 0;
}
