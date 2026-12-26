// Offline Horizon OS service stubs (nifm, friend, bcat, prepo, pctl, nfp)
// plus the explicit HLE service registry & services_register_all() master hub for acnh-wiiu.
// 100% Big-Endian safe guest/IPC serialization.
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"

// ============================================================================
// 1. Explicit Service Registry (replaces custom linker sections on PowerPC/WUT)
// ============================================================================
#define MAX_REGISTERED_SERVICES 64

typedef struct {
    const char        *name;
    HleServiceHandler  handler;
} RegisteredService;

typedef struct {
    const char        *name;
    IpcServiceHandler  handler;
} FlatServiceEntry;

static RegisteredService g_services[MAX_REGISTERED_SERVICES];
static int               g_nservices;

static FlatServiceEntry  g_flat_services[MAX_REGISTERED_SERVICES];
static int               g_nflat_services;

static void fallback_stub_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    LOG("[ipc] STUB %s cmd %u -> ok\n", s ? s->name : "?", req->cmd);
    resp->result = RES_OK;
    ipc_resp_size(resp, 0x40);
}

void hle_register_ipc_service(const char *name, HleServiceHandler fn) {
    if (!name || !fn) return;
    for (int i = 0; i < g_nservices; i++) {
        if (strcmp(g_services[i].name, name) == 0) {
            g_services[i].handler = fn;
            return;
        }
    }
    if (g_nservices < MAX_REGISTERED_SERVICES) {
        g_services[g_nservices].name = name;
        g_services[g_nservices].handler = fn;
        g_nservices++;
    }
}

void hle_register_flat_service(const char *name, IpcServiceHandler fn) {
    if (!name || !fn) return;
    for (int i = 0; i < g_nflat_services; i++) {
        if (strcmp(g_flat_services[i].name, name) == 0) {
            g_flat_services[i].handler = fn;
            return;
        }
    }
    if (g_nflat_services < MAX_REGISTERED_SERVICES) {
        g_flat_services[g_nflat_services].name = name;
        g_flat_services[g_nflat_services].handler = fn;
        g_nflat_services++;
    }
}

HleService *hle_service_new(const char *name, HleServiceHandler fn, void *state) {
    HleService *s = (HleService *)calloc(1, sizeof *s);
    if (!s) return NULL;
    s->name = name ? strdup(name) : strdup("unnamed");
    s->handler = fn ? fn : fallback_stub_handler;
    s->state = state;
    s->refs = 0;
    return s;
}

void hle_service_retain(HleService *s) {
    if (!s) return;
    __atomic_add_fetch(&s->refs, 1, __ATOMIC_RELAXED);
}

void hle_service_release(HleService *s) {
    if (!s) return;
    if (__atomic_sub_fetch(&s->refs, 1, __ATOMIC_ACQ_REL) <= 0) {
        if (s->on_close) s->on_close(s);
        free((void *)s->name);
        free(s);
    }
}

void hle_ipc_return_object(HleIpcResp *resp, HleService *s) {
    if (resp && s && resp->nobjects < 8) {
        resp->objects[resp->nobjects++] = s;
    }
}

HleService *hle_service_lookup(const char *name) {
    if (name) {
        for (int i = 0; i < g_nservices; i++) {
            if (strcmp(g_services[i].name, name) == 0) {
                return hle_service_new(name, g_services[i].handler, NULL);
            }
        }
    }
    LOG("[ipc] no HLE service '%s', returning ok stub\n", name ? name : "?");
    return hle_service_new(name ? name : "unknown", fallback_stub_handler, NULL);
}

// ============================================================================
// 2. nifm:u / nifm:a / nifm:s
//
// Default: the console is ONLINE.  The game only asks nifm whether a network
// connection exists; the actual online traffic goes through the project's own
// relay (server/worker.js + the page bridge).  Reporting "connected" here is
// what removes the "Network Error / Connect to Nintendo Network" dialog.
// Set MC_NET_OFFLINE=1 to get the old offline console behaviour (all status
// queries answer 2110-1100 = no connection).
// ============================================================================
#define RESULT_NIFM_NOT_CONNECTED MAKE_RESULT(110, 300)

typedef struct { bool submitted; } NifmReqState;

static uint32_t g_nifm_req_ev[2];

static int nifm_online(void) {
    static int cached = -1;
    if (cached < 0) {
        const char *e = getenv("MC_NET_OFFLINE");
        cached = (e && e[0] && e[0] != '0') ? 0 : 1;
    }
    return cached;
}

static void nifm_request_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    NifmReqState *st = (NifmReqState *)s->state;
    switch (req->cmd) {
    case 0: // GetRequestState: 1 Free, 2 OnHold, 3 Accepted/Available
        ipc_out_u32(resp, 0, (st && st->submitted && nifm_online()) ? 3u : 1u);
        break;
    case 1: // GetResult
        resp->result = (st && st->submitted && !nifm_online()) ? RESULT_NIFM_NOT_CONNECTED : RES_OK;
        break;
    case 2: // GetSystemEventReadableHandles (two events)
        if (!g_nifm_req_ev[0]) g_nifm_req_ev[0] = hle_event_create(true);
        if (!g_nifm_req_ev[1]) g_nifm_req_ev[1] = hle_event_create(true);
        resp->copy_handles[resp->ncopy++] = g_nifm_req_ev[0];
        resp->copy_handles[resp->ncopy++] = g_nifm_req_ev[1];
        break;
    case 4: // Submit
        if (st) st->submitted = true;
        if (nifm_online() && g_nifm_req_ev[0]) hle_event_signal(g_nifm_req_ev[0]);
        break;
    case 3: case 5: case 6: case 8: case 9: case 10: case 11: case 12:
    case 13: case 14: case 15: case 16: case 17: case 18: case 23:
        break; // setters / Cancel / GetRequirement / SetKeptInSleep: accept
    case 21: // GetAppletInfo (only used when the request failed)
        ipc_out_u32(resp, 0, 0x0eu);
        ipc_out_u32(resp, 4, 0u);
        ipc_out_u32(resp, 8, 0u);
        if (!nifm_online()) resp->result = RESULT_NIFM_NOT_CONNECTED;
        break;
    default:
        LOG("[nifm] IRequest unknown cmd %u\n", req->cmd);
        break;
    }
}

static void nifm_req_close(HleService *s) {
    free(s->state);
    s->state = NULL;
}

// IScanRequest (from IGeneralService cmd 2).  Online: nothing to scan, but the
// request completes cleanly.
static uint32_t g_nifm_scan_ev;

static void nifm_scan_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    switch (req->cmd) {
    case 0: // Submit: signal the completion event
        if (g_nifm_scan_ev) hle_event_signal(g_nifm_scan_ev);
        break;
    case 1: // IsProcessing -> false
        ipc_out_u8(resp, 0, 0u);
        break;
    case 2: // GetResult
        resp->result = nifm_online() ? RES_OK : RESULT_NIFM_NOT_CONNECTED;
        break;
    case 3: // GetSystemEventReadableHandle
        if (!g_nifm_scan_ev) g_nifm_scan_ev = hle_event_create(true);
        resp->copy_handles[resp->ncopy++] = g_nifm_scan_ev;
        break;
    default:
        break;
    }
}

// Fill IpSetting (0xD) + DnsSetting (0x9) for GetCurrentIpConfigInfo and the
// IpSetting part of SfNetworkProfileData.  Link-local 169.254.1.1 like bsd:u.
static void nifm_write_ip_config(uint8_t *p) {
    memset(p, 0, 0x16u);
    p[0] = 0;                 // IsAuto
    p[1] = 169; p[2] = 254; p[3] = 1; p[4] = 1;          // IpAddress
    p[5] = 255; p[6] = 255; p[7] = 0;   p[8] = 0;        // SubnetMask
    p[9] = 169; p[10] = 254; p[11] = 1; p[12] = 1;       // DefaultGateway
    p[0x0D] = 0;              // DnsSetting IsAuto
    p[0x0E] = 8; p[0x0F] = 8; p[0x10] = 8; p[0x11] = 8;  // PreferredDns
    p[0x12] = 1; p[0x13] = 1; p[0x14] = 1; p[0x15] = 1;  // AlternateDns
}

static void nifm_general_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    const int online = nifm_online();
    switch (req->cmd) {
    case 1: { // GetClientId
        HleIpcBuf *b = ipc_out_buf(req, 0);
        if (b && b->addr && b->size >= 4) g_st32(b->addr, 1u);
        break;
    }
    case 2: // CreateScanRequest
        hle_ipc_return_object(resp, hle_service_new("nifm:IScanRequest", nifm_scan_handler, NULL));
        break;
    case 4: { // CreateRequest
        HleService *r = hle_service_new("nifm:IRequest", nifm_request_handler, calloc(1, sizeof(NifmReqState)));
        r->on_close = nifm_req_close;
        hle_ipc_return_object(resp, r);
        break;
    }
    case 5: { // GetCurrentNetworkProfile (out buffer 0x17C SfNetworkProfileData)
        if (!online) { resp->result = RESULT_NIFM_NOT_CONNECTED; break; }
        HleIpcBuf *b = ipc_out_buf(req, 0);
        if (b && b->addr && b->size) {
            uint64_t n = b->size < 0x17Cu ? b->size : 0x17Cu;
            g_zero(b->addr, (size_t)n);
            if (n >= 0x17Cu) {
                uint8_t *p = (uint8_t *)g_ptr(b->addr);
                nifm_write_ip_config(p);              // IpSetting at +0x0
                static const uint8_t id[16] = {0x52,0x45,0x43,0x4F,0x4D,0x43,0x00,0x01,0,0,0,0,0,0,0,0};
                memcpy(p + 0xC2, id, 16);             // Id
                memcpy(p + 0xD2, "ProjectNet", 10);   // Name
                p[0x116] = 0x08;                      // Ssid.length "Project\0"
                memcpy(p + 0x117, "Project", 7);
            }
        }
        break;
    }
    case 12: { // GetCurrentIpAddress -> IpV4Address (4 bytes, network order)
        if (!online) { resp->result = RESULT_NIFM_NOT_CONNECTED; break; }
        ipc_out_u8(resp, 0, 169u); ipc_out_u8(resp, 1, 254u);
        ipc_out_u8(resp, 2, 1u);   ipc_out_u8(resp, 3, 1u);
        break;
    }
    case 15: { // GetCurrentIpConfigInfo -> IpAddressSetting + DnsSetting (raw 0x16 bytes)
        if (!online) { resp->result = RESULT_NIFM_NOT_CONNECTED; break; }
        uint8_t cfg[0x16];
        nifm_write_ip_config(cfg);
        for (uint32_t i = 0; i < 0x16u; i++) ipc_out_u8(resp, i, cfg[i]);
        break;
    }
    case 16: // SetWirelessCommunicationEnabled
        break;
    case 17: // IsWirelessCommunicationEnabled
        ipc_out_u8(resp, 0, 1u);
        break;
    case 18: { // GetInternetConnectionStatus -> { u8 type, u8 bars, u8 state }
        if (!online) { ipc_out_u8(resp, 0, 1u); ipc_out_u8(resp, 1, 0u); ipc_out_u8(resp, 2, 0u); break; }
        ipc_out_u8(resp, 0, 1u);  // WiFi
        ipc_out_u8(resp, 1, 3u);  // full signal bars
        ipc_out_u8(resp, 2, 4u);  // Connected
        break;
    }
    case 19: // SetEthernetCommunicationEnabled
        break;
    case 20: // IsEthernetCommunicationEnabled
        ipc_out_u8(resp, 0, 0u);
        break;
    case 21: // IsAnyInternetRequestAccepted -> bool
        ipc_out_u8(resp, 0, online ? 1u : 0u);
        break;
    case 22: // IsAnyForegroundRequestAccepted -> bool
        ipc_out_u8(resp, 0, online ? 1u : 0u);
        break;
    case 23: case 24: // PutToSleep / WakeUp
        ipc_out_u8(resp, 0, 0u);
        break;
    default:
        LOG("[nifm] IGeneralService unknown cmd %u\n", req->cmd);
        ipc_resp_size(resp, 0x10);
        break;
    }
}

static void nifm_root_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    if (req->cmd == 4 || req->cmd == 5) {
        hle_ipc_return_object(resp, hle_service_new("nifm:IGeneralService", nifm_general_handler, NULL));
    }
}

// ============================================================================
// 3. friend:u / friend:a / friend:v (offline: empty friend lists)
// ============================================================================
static uint32_t g_friend_notif_ev;
static uint32_t g_friend_svc_ev;

static void friend_notif_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    switch (req->cmd) {
    case 0:
        if (!g_friend_notif_ev) g_friend_notif_ev = hle_event_create(false);
        resp->copy_handles[resp->ncopy++] = g_friend_notif_ev;
        break;
    case 2: resp->result = MAKE_RESULT(121, 304); break; // No notification
    default: break;
    }
}

static void friend_svc_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    switch (req->cmd) {
    case 0:
        if (!g_friend_svc_ev) g_friend_svc_ev = hle_event_create(true);
        resp->copy_handles[resp->ncopy++] = g_friend_svc_ev;
        break;
    case 10100: case 10101: case 10400: case 10500:
    case 20100: case 20101: case 20102: case 20103: case 20110:
        ipc_out_u32(resp, 0, 0u);
        ipc_resp_size(resp, 8);
        break;
    default:
        ipc_resp_size(resp, 0x10);
        break;
    }
}

static void friend_root_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    if (req->cmd == 0) hle_ipc_return_object(resp, hle_service_new("friend:IFriendService", friend_svc_handler, NULL));
    else if (req->cmd == 1) hle_ipc_return_object(resp, hle_service_new("friend:INotificationService", friend_notif_handler, NULL));
}

// ============================================================================
// 4. bcat:u / bcat:a / bcat:m / bcat:s (delivery cache: offline empty)
// ============================================================================
#define RESULT_BCAT_NOT_FOUND MAKE_RESULT(122, 2)

static uint32_t g_bcat_prog_ev;

static void bcat_progress_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    switch (req->cmd) {
    case 0:
        if (!g_bcat_prog_ev) g_bcat_prog_ev = hle_event_create(true);
        resp->copy_handles[resp->ncopy++] = g_bcat_prog_ev;
        break;
    case 1: {
        HleIpcBuf *b = ipc_out_buf(req, 0);
        if (b && b->addr && b->size >= 0x10) {
            g_zero(b->addr, (size_t)b->size);
            g_st32(b->addr + 0, 9u);
            g_st32(b->addr + 4, RESULT_NIFM_NOT_CONNECTED);
        }
        break;
    }
    default: break;
    }
}

static void bcat_child_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    if (req->cmd == 0) resp->result = RESULT_BCAT_NOT_FOUND;
    else ipc_out_u64(resp, 0, 0ull);
}

static void bcat_storage_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    switch (req->cmd) {
    case 0: hle_ipc_return_object(resp, hle_service_new("bcat:IDeliveryCacheFileService", bcat_child_handler, NULL)); break;
    case 1: hle_ipc_return_object(resp, hle_service_new("bcat:IDeliveryCacheDirectoryService", bcat_child_handler, NULL)); break;
    case 10: ipc_out_u32(resp, 0, 0u); break;
    default: break;
    }
}

static void bcat_service_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    if (req->cmd == 10100 || req->cmd == 10101) {
        hle_ipc_return_object(resp, hle_service_new("bcat:IDeliveryCacheProgressService", bcat_progress_handler, NULL));
    }
}

static void bcat_root_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    if (req->cmd == 0) hle_ipc_return_object(resp, hle_service_new("bcat:IBcatService", bcat_service_handler, NULL));
    else if (req->cmd == 1 || req->cmd == 2) hle_ipc_return_object(resp, hle_service_new("bcat:IDeliveryCacheStorageService", bcat_storage_handler, NULL));
}

// ============================================================================
// 5. prepo, pctl, nfp:user (offline telemetry / parental / amiibo)
// ============================================================================
static void prepo_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s; (void)req;
    ipc_resp_size(resp, 0x10);
}

static void pctl_service_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    switch (req->cmd) {
    case 1018: case 1031: case 1035: ipc_out_u8(resp, 0, 0u); break;
    case 1032: ipc_out_u32(resp, 0, 0u); break;
    default: ipc_resp_size(resp, 0x10); break;
    }
}

static void pctl_root_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    (void)s;
    if (req->cmd == 0 || req->cmd == 1) {
        hle_ipc_return_object(resp, hle_service_new("IParentalControlService", pctl_service_handler, NULL));
    }
}

// ============================================================================
// 6. nsd:u (FQDN / mDNS resolve) and sfdnsres (DNS resolver)
//
// The game opens both services as soon as nifm reports "online".  With the
// old fallback stub (OK + zeroed reply) the guest got a "successful" DNS
// answer with an empty/garbage addrinfo list, and world load and exit spun
// forever.  These handlers answer with well-formed data: the requested names
// are logged; nsd Resolve/ResolveEx echoes the FQDN (what the SDK expects for
// non-.local names); DNS lookups fail cleanly with HOST_NOT_FOUND until a
// name is mapped to the project's own server.
// ============================================================================
#define DNS_ERRNO_ENETUNREACH 101
#define DNS_H_ERRNO_HOST_NOT_FOUND 1
#define DNS_EAI_NONAME (-2)

static void ipc_buf_read_cstr(HleIpcReq *req, int idx, char *out, size_t cap)
{
    if (!out || cap == 0) return;
    out[0] = '\0';
    HleIpcBuf *b = ipc_in_buf(req, idx);
    if (!b || !b->addr || !b->size) return;
    const char *s = (const char *)g_cptr(b->addr);
    size_t n = 0;
    while (n + 1 < cap && n < b->size && s[n]) { out[n] = s[n]; n++; }
    out[n] = '\0';
}

static void ipc_buf_write_zero_name(HleIpcReq *req, int idx, const char *name)
{
    HleIpcBuf *b = ipc_out_buf(req, idx);
    if (!b || !b->addr || !b->size) return;
    size_t cap = (size_t)(b->size > 0x1000u ? 0x1000u : b->size);
    uint8_t *p = (uint8_t *)g_ptr(b->addr);
    memset(p, 0, cap);
    if (name && cap > 0) {
        size_t n = strlen(name);
        if (n >= cap) n = cap - 1;
        memcpy(p, name, n);
    }
}

static uint32_t g_nsd_calls;

static void nsd_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp)
{
    (void)s;
    switch (req->cmd) {
    case 10: { // GetSettingName -> SettingName (0x100)
        ipc_buf_write_zero_name(req, 0, "lp1");
        break;
    }
    case 11: { // GetEnvironmentIdentifier -> "lp1"
        ipc_buf_write_zero_name(req, 0, "lp1");
        break;
    }
    case 12: { // GetDeviceId (stubbed: zero)
        for (uint32_t i = 0; i < 16u; i++) ipc_out_u8(resp, i, 0u);
        break;
    }
    case 15: // SetChangeEnvironmentIdentifierDisabled
        break;
    case 20:   // Resolve: echo the FQDN
    case 21: { // ResolveEx: echo the FQDN + out u32 InnerResult
        char fqdn[0x100];
        ipc_buf_read_cstr(req, 0, fqdn, sizeof fqdn);
        if (g_nsd_calls < 256u) {
            g_nsd_calls++;
            LOG("[nsd] cmd %u resolve '%s'\n", req->cmd, fqdn);
        }
        ipc_buf_write_zero_name(req, 0, fqdn);
        if (req->cmd == 21) ipc_out_u32(resp, 0, RES_OK);
        break;
    }
    case 100: // GetApplicationServerEnvironmentType
        ipc_out_u32(resp, 0, 0u);
        break;
    case 101: case 102:
        break;
    default:
        LOG("[nsd] unknown cmd %u\n", req->cmd);
        break;
    }
}

static uint32_t g_dns_calls;

// NEX game-server hostnames (g<id>-...s.n.srv.nintendo.net) map to the local
// NEX server emulator.  MC_NEX_IP overrides the target (default 127.0.0.1).
static int dns_nex_map(const char *name, uint8_t ip[4]) {
    if (!name) return 0;
    // Pia NAT check hosts.  Pia needs two DIFFERENT addresses on the same port,
    // so nncs1 -> 127.0.0.1 and nncs2 -> 127.0.0.2; pc_net.c answers the
    // NAT check probes to these addresses locally.
    if (strstr(name, "nncs1-")) { ip[0] = 127; ip[1] = 0; ip[2] = 0; ip[3] = 1; return 1; }
    if (strstr(name, "nncs2-")) { ip[0] = 127; ip[1] = 0; ip[2] = 0; ip[3] = 2; return 1; }
    if (!strstr(name, ".s.n.srv.nintendo.net") && !strstr(name, "g28c77600")) return 0;
    ip[0] = 127; ip[1] = 0; ip[2] = 0; ip[3] = 1;
    const char *e = getenv("MC_NEX_IP");
    if (e && *e) {
        unsigned a = 0, b = 0, c = 0, d = 0;
        if (sscanf(e, "%u.%u.%u.%u", &a, &b, &c, &d) == 4 &&
            a < 256 && b < 256 && c < 256 && d < 256) {
            ip[0] = (uint8_t)a; ip[1] = (uint8_t)b; ip[2] = (uint8_t)c; ip[3] = (uint8_t)d;
        }
    }
    return 1;
}

// Serialize one AF_INET/SOCK_STREAM addrinfo in the sfdnsres format
// (network byte order, magic 0xBEEFCAFE, sentinel zero word).
static int dns_write_addrinfo(uint64_t addr, size_t cap, const uint8_t ip[4], int socktype) {
    if (!addr || cap < 48) return 0;
    uint8_t *p = (uint8_t *)g_ptr(addr);
    memset(p, 0, cap);
    size_t o = 0;
#define WB32(v) do { uint32_t _v = (uint32_t)(v); p[o++] = (uint8_t)(_v >> 24); p[o++] = (uint8_t)(_v >> 16); p[o++] = (uint8_t)(_v >> 8); p[o++] = (uint8_t)_v; } while (0)
    WB32(0xBEEFCAFEu);
    WB32(0u);                  // ai_flags
    WB32(2u);                  // ai_family AF_INET
    WB32((uint32_t)socktype);  // ai_socktype
    WB32(socktype == 1 ? 6u : 17u); // ai_protocol
    WB32(16u);                 // ai_addrlen
    // Horizon double-swaps sin_port/sin_addr on both sides, so the serialized
    // address stores the IPv4 bytes reversed.
    const uint8_t sa[16] = { 16, 2, 0, 0, ip[3], ip[2], ip[1], ip[0], 0,0,0,0,0,0,0,0 };
    memcpy(p + o, sa, 16); o += 16;
    p[o++] = 0;                // ai_canonname ""
    WB32(0u);                  // sentinel
#undef WB32
    return (int)o;
}

static void sfdnsres_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp)
{
    (void)s;
    switch (req->cmd) {
    case 2: { // GetHostByNameRequest
        char name[0x200];
        ipc_buf_read_cstr(req, 0, name, sizeof name);
        if (g_dns_calls < 256u) {
            g_dns_calls++;
            LOG("[dns] GetHostByName '%s' -> not found\n", name);
        }
        HleIpcBuf *o = ipc_out_buf(req, 0);
        if (o && o->addr && o->size) memset(g_ptr(o->addr), 0, 8u);
        ipc_out_u32(resp, 0, DNS_H_ERRNO_HOST_NOT_FOUND);
        ipc_out_u32(resp, 4, DNS_ERRNO_ENETUNREACH);
        ipc_out_u32(resp, 8, 0u);
        break;
    }
    case 4: case 5: { // GetHostStringError / GetGaiStringError
        char msg[32];
        snprintf(msg, sizeof msg, "error %u", ipc_in_u32(req, 0));
        ipc_buf_write_zero_name(req, 0, msg);
        break;
    }
    case 6: { // GetAddrInfoRequest
        char node[0x200], service[0x40];
        ipc_buf_read_cstr(req, 0, node, sizeof node);
        ipc_buf_read_cstr(req, 1, service, sizeof service);
        uint32_t use_nsd = ipc_in_u32(req, 0);
        uint8_t nex_ip[4];
        int mapped = dns_nex_map(node, nex_ip);
        if (g_dns_calls < 256u) {
            g_dns_calls++;
            LOG("[dns] GetAddrInfo node='%s' service='%s' nsd=%u -> %s\n",
                node, service, use_nsd, mapped ? "local NEX" : "not found");
        }
        HleIpcBuf *o = ipc_out_buf(req, 0);
        if (mapped) {
            if (o && o->addr && o->size) {
                size_t cap = (size_t)(o->size > 0x1000u ? 0x1000u : o->size);
                // TCP for the WebSocket transport; the game also asks for UDP
                // on some paths, so include a UDP entry after the TCP one.
                uint8_t *p = (uint8_t *)g_ptr(o->addr);
                memset(p, 0, cap);
                int n = dns_write_addrinfo(o->addr, cap, nex_ip, 1);
                if (n > 0 && (size_t)n + 44u < cap) {
                    int n2 = dns_write_addrinfo(o->addr + (uint64_t)n, cap - (size_t)n, nex_ip, 2);
                    if (n2 > 0) n += n2;
                }
                if (g_dns_calls <= 256u) {
                    LOG("[dns] map '%s' -> %u.%u.%u.%u serialized=%d outcap=%u\n",
                        node, nex_ip[0], nex_ip[1], nex_ip[2], nex_ip[3], n, (unsigned)cap);
                }
                ipc_out_u32(resp, 8, (uint32_t)n);
            }
            ipc_out_u32(resp, 0, 0u);
            ipc_out_i32(resp, 4, 0);
        } else {
            if (o && o->addr && o->size) memset(g_ptr(o->addr), 0, 4u);
            ipc_out_u32(resp, 0, DNS_ERRNO_ENETUNREACH);
            ipc_out_i32(resp, 4, DNS_EAI_NONAME);
            ipc_out_u32(resp, 8, 0u);
        }
        break;
    }
    case 7: { // GetNameInfoRequest
        HleIpcBuf *oh = ipc_out_buf(req, 1);
        HleIpcBuf *os = ipc_out_buf(req, 2);
        if (oh && oh->addr && oh->size) memset(g_ptr(oh->addr), 0, 1u);
        if (os && os->addr && os->size) memset(g_ptr(os->addr), 0, 1u);
        ipc_out_u32(resp, 0, DNS_ERRNO_ENETUNREACH);
        ipc_out_i32(resp, 4, DNS_EAI_NONAME);
        break;
    }
    case 8: // GetCancelHandleRequest
        ipc_out_u32(resp, 0, 0u);
        break;
    case 9: // CancelRequest
        break;
    default:
        LOG("[dns] sfdnsres unknown cmd %u\n", req->cmd);
        break;
    }
}

void svc_net_stubs_register(void) {
    hle_register_ipc_service("nsd:u",        nsd_handler);
    hle_register_ipc_service("nsd:a",        nsd_handler);
    hle_register_ipc_service("sfdnsres",     sfdnsres_handler);
    hle_register_ipc_service("nifm:u",   nifm_root_handler);
    hle_register_ipc_service("nifm:a",   nifm_root_handler);
    hle_register_ipc_service("nifm:s",   nifm_root_handler);
    hle_register_ipc_service("friend:u", friend_root_handler);
    hle_register_ipc_service("friend:a", friend_root_handler);
    hle_register_ipc_service("friend:v", friend_root_handler);
    hle_register_ipc_service("bcat:u",   bcat_root_handler);
    hle_register_ipc_service("bcat:a",   bcat_root_handler);
    hle_register_ipc_service("bcat:m",   bcat_root_handler);
    hle_register_ipc_service("bcat:s",   bcat_root_handler);
    hle_register_ipc_service("prepo:u",  prepo_handler);
    hle_register_ipc_service("prepo:a",  prepo_handler);
    hle_register_ipc_service("prepo:a2", prepo_handler);
    hle_register_ipc_service("prepo:s",  prepo_handler);
    hle_register_ipc_service("pctl",     pctl_root_handler);
    hle_register_ipc_service("pctl:s",   pctl_root_handler);
    hle_register_ipc_service("pctl:a",   pctl_root_handler);
    hle_register_ipc_service("pctl:r",   pctl_root_handler);
}

void services_register_all(void) {
    svc_fs_register();
    svc_audio_register();
    svc_time_acc_am_register();
    svc_nfc_register();
    svc_net_stubs_register();
    LOG("[services] registered %d Horizon OS services\n", g_nservices);
}
