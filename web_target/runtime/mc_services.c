// Horizon service HLE for Minecraft Switch Edition (web target).
//
// Scope (by-name HLE overrides consumed by loader.c resolve_sym()):
//   - nn::vi  : display / layer / native window (7 imports; SDK has no nn::vi)
//   - nv::    : graphics allocator hooks + InitializeGraphics (3 imports)
//   - nn::oe  : performance mode, focus state, desired language, notifications
//   - nn::account : preselected local user (uid, nickname, token cache, async ctx)
//
// nn::set and nn::sm need no overrides: main imports no nn::set symbols and the
// runtime already provides the 'set', 'set:sys' and 'sm:' IPC services
// (time_acc_am.c / ipc.c). Language comes from svc_get_desired_language_code()
// ("en-US" unless ACNH_LANG overrides it).
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"
#include "mc_nex.h"

// ---------------------------------------------------------------------------
// helpers
// ---------------------------------------------------------------------------
static uint64_t mc_svc_alloc_struct(uint64_t size)
{
    if (size < 0x40u) size = 0x40u;
    uint64_t ga = hle_alloc_guest(size);
    if (ga) g_zero(ga, (size_t)size);
    return ga;
}

// Same default local user id that the acc:u0 IPC service publishes
// (time_acc_am.c: g_user_id) so direct HLE and IPC paths agree.
static const uint8_t kMcUid[16] = {
    0x41, 0x43, 0x4E, 0x48, 0x57, 0x69, 0x69, 0x55,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01
};
#define MC_USER_HANDLE_BYTES   0x18u
#define MC_ASYNC_CONTEXT_BYTES 0x20u
#define MC_USER_HANDLE_TOKEN   0x4D435755ull  // "MCWU" opaque token; never dereferenced

// ---------------------------------------------------------------------------
// nn::vi  (display / layer / native window)
// ---------------------------------------------------------------------------
static uint64_t g_mc_display_ga;
static uint64_t g_mc_layer_ga;
static uint64_t g_mc_native_window_ga;
static bool     g_mc_vi_logged_layer;

// Temporary diagnostic: trace account/friends calls made while the guest
// starts/loads an online session (capped so a poll loop cannot flood the log).
static int g_mc_svc_trace_budget = 300;
static void mc_svc_trace(const char *name)
{
    if (g_mc_svc_trace_budget > 0) {
        g_mc_svc_trace_budget--;
        LOG("[mc-svc] %s\n", name);
    }
}

static void hle_mc_vi_initialize(Cpu *c)
{
    (void)c;
    LOG("[mc-svc] nn::vi::Initialize -> ok (1280x720 handheld mode)\n");
    c->x[0] = RES_OK;
}

static void hle_mc_vi_open_default_display(Cpu *c)
{
    if (!g_mc_display_ga) g_mc_display_ga = mc_svc_alloc_struct(0x100u);
    if (c->x[0]) g_st64(c->x[0], g_mc_display_ga);
    c->x[0] = RES_OK;
}

static void hle_mc_vi_get_display_resolution(Cpu *c)
{
    // (s32* width, s32* height, const Display*)
    if (c->x[0]) g_st32(c->x[0], 1280u);
    if (c->x[1]) g_st32(c->x[1], 720u);
    c->x[0] = RES_OK;
}

static void hle_mc_vi_create_layer(Cpu *c)
{
    // (Layer** out, Display* display, s32 width, s32 height, PixelFormat fmt)
    uint32_t w = (uint32_t)c->x[2];
    uint32_t h = (uint32_t)c->x[3];
    uint32_t fmt = (uint32_t)c->x[4];
    if (!g_mc_layer_ga) g_mc_layer_ga = mc_svc_alloc_struct(0x100u);
    if (c->x[0]) g_st64(c->x[0], g_mc_layer_ga);
    if (!g_mc_vi_logged_layer) {
        g_mc_vi_logged_layer = true;
        LOG("[mc-svc] nn::vi::CreateLayer(%ux%u fmt=%u) -> ok\n", w, h, fmt);
    }
    c->x[0] = RES_OK;
}

static void hle_mc_vi_set_layer_scaling_mode(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_vi_set_layer_visibility(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_vi_get_native_window(Cpu *c)
{
    // (void** out, Layer* layer)
    if (!g_mc_native_window_ga) g_mc_native_window_ga = mc_svc_alloc_struct(0x100u);
    if (c->x[0]) g_st64(c->x[0], g_mc_native_window_ga);
    c->x[0] = RES_OK;
}

// ---------------------------------------------------------------------------
// nv:: graphics allocator / init (NVN is bootstrapped via nvnBootstrapLoader
// in runtime/hle/nvn_boot.c; these three are plain host hooks).
// ---------------------------------------------------------------------------
static bool g_mc_nv_logged;

static void hle_mc_nv_set_graphics_allocator(Cpu *c)
{
    if (!g_mc_nv_logged) {
        g_mc_nv_logged = true;
        LOG("[mc-svc] nv::SetGraphicsAllocator(%llx,%llx,%llx,%llx) -> ok\n",
            (unsigned long long)c->x[0], (unsigned long long)c->x[1],
            (unsigned long long)c->x[2], (unsigned long long)c->x[3]);
    }
    c->x[0] = 0;
}

static void hle_mc_nv_set_graphics_devtools_allocator(Cpu *c)
{
    LOG("[mc-svc] nv::SetGraphicsDevtoolsAllocator -> ok\n");
    c->x[0] = 0;
}

static void hle_mc_nv_initialize_graphics(Cpu *c)
{
    LOG("[mc-svc] nv::InitializeGraphics(base=0x%llx size=0x%llx) -> ok\n",
        (unsigned long long)c->x[0], (unsigned long long)c->x[1]);
    c->x[0] = 0;
}

// ---------------------------------------------------------------------------
// nn::oe  (performance / focus / language / notifications)
// ---------------------------------------------------------------------------
static uint64_t mc_pack_language_code(const char *s)
{
    // nn::settings::LanguageCode is an 8-byte code string (e.g. "en-US").
    uint64_t v = 0;
    if (!s || !s[0]) s = "en-US";
    for (int i = 0; i < 8; i++) {
        uint8_t ch = (uint8_t)s[i];
        if (!ch) break;
        v |= ((uint64_t)ch) << (8 * i);
    }
    return v;
}

static void hle_mc_oe_initialize(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_oe_get_desired_language(Cpu *c)
{
    c->x[0] = mc_pack_language_code(svc_get_desired_language_code());
}

static void hle_mc_oe_get_performance_mode(Cpu *c)
{
    c->x[0] = 0u; // PerformanceMode_Normal
}

static void hle_mc_oe_set_performance_configuration(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_oe_get_current_focus_state(Cpu *c)
{
    c->x[0] = 1u; // InFocus
}

static void hle_mc_oe_set_focus_handling_mode(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_oe_try_pop_notification_message(Cpu *c)
{
    // Returns bool: false (no message queued); *out is left untouched.
    (void)c;
    c->x[0] = 0u;
}

static void hle_mc_oe_set_resume_notification_enabled(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_oe_set_performance_mode_changed_notification_enabled(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

// ---------------------------------------------------------------------------
// friends directory state (used by nn::account and nn::friends below)
//
// The worker (server/worker.js /friends) keeps one record per online session.
// This client sends its random session token (mc_nex_session_sid) and wanted
// player name (MC_NET_NAME, default "Player"); the worker gives the session a
// unique player name, and that name is the session id (also hashed into the
// 64-bit account id). Every online session is a friend of every other one.
// ---------------------------------------------------------------------------
#define MC_FR_PRES_CAP 0xc0u
#define MC_FR_MAXVALS  24

typedef struct { char key[16]; char val[64]; } McCv;

static struct {
    bool srv;                 // identity came from the worker
    bool fail_locked;         // worker unreachable: keep local identity
    char name[32];            // session player name (= id)
    char idhex[20];           // 64-bit session id (account id) as hex
    char desc[96];
    McCv vals[MC_FR_MAXVALS];
    int nvals;
    bool open;                // DeclareOpenOnlinePlaySession is active
} g_fr;
static char g_fr_rx[32768];
static char g_fr_tx[4096];
static int g_mc_fr_log_budget = 80;

static int mc_hex_nib(int ch)
{
    if (ch >= '0' && ch <= '9') return ch - '0';
    if (ch >= 'a' && ch <= 'f') return ch - 'a' + 10;
    if (ch >= 'A' && ch <= 'F') return ch - 'A' + 10;
    return -1;
}

static int mc_hex_decode(const char *hex, char *out, int cap)
{
    int n = 0;
    if (cap > 0) out[0] = 0;
    if (!hex) return 0;
    for (int i = 0; hex[i] && hex[i + 1]; i += 2) {
        int a = mc_hex_nib(hex[i]), b = mc_hex_nib(hex[i + 1]);
        if (a < 0 || b < 0) break;
        if (n + 1 < cap) out[n] = (char)((a << 4) | b);
        n++;
    }
    if (cap > 0) out[n < cap ? n : cap - 1] = 0;
    return n < cap ? n : cap - 1;
}

static void mc_hex_encode(const char *s, char *out, int cap)
{
    static const char hx[] = "0123456789abcdef";
    int o = 0;
    if (cap <= 0) return;
    if (!s) s = "";
    for (; *s; s++) {
        if (o + 2 >= cap) break;
        out[o++] = hx[((unsigned char)*s) >> 4];
        out[o++] = hx[(unsigned char)*s & 15];
    }
    out[o] = 0;
}

static int mc_tok_next(const char **pp, char *out, int cap)
{
    const char *p = *pp;
    int n = 0;
    while (*p == ' ' || *p == '\t' || *p == '\r') p++;
    if (!*p || *p == '\n') { *pp = p; if (cap > 0) out[0] = 0; return 0; }
    while (*p && *p != ' ' && *p != '\t' && *p != '\r' && *p != '\n') {
        if (n + 1 < cap) out[n] = *p;
        n++;
        p++;
    }
    if (cap > 0) out[n < cap ? n : cap - 1] = 0;
    *pp = p;
    return 1;
}

static void mc_fr_parse_self(const char *line)
{
    const char *p = line;
    char tok[128];
    if (!mc_tok_next(&p, tok, sizeof tok)) return;
    mc_hex_decode(tok, g_fr.name, sizeof g_fr.name);
    if (!mc_tok_next(&p, tok, sizeof tok)) return;
    snprintf(g_fr.idhex, sizeof g_fr.idhex, "%s", tok);
    g_fr.srv = true;
}

static uint64_t mc_fr_fallback_id(void)
{
    uint64_t h = 1469598103934665603ull;
    const unsigned char *p = (const unsigned char *)mc_nex_session_sid();
    for (; p && *p; p++) { h ^= (uint64_t)*p; h *= 1099511628211ull; }
    return h | 0x8000000000000000ull;
}

// GET /friends for this session and parse the SELF line into g_fr.
// Returns 1 when a full SELF line was parsed, 0 otherwise (g_fr stays valid).
static int mc_fr_fetch_self(int *status_out)
{
    char path[400], qn[320], save_name[32], save_id[20];
    bool was_srv = g_fr.srv;
    int st;
    mc_hex_encode(mc_nex_player_name(), qn, sizeof qn);
    snprintf(path, sizeof path, "/friends?sid=%s&name=%s", mc_nex_session_sid(), qn);
    st = mc_nex_http_request("GET", path, NULL, g_fr_rx, sizeof g_fr_rx);
    if (status_out) *status_out = st;
    const char *self = (st == 200) ? strstr(g_fr_rx, "SELF ") : NULL;
    if (!self) return 0;
    snprintf(save_name, sizeof save_name, "%s", g_fr.name);
    snprintf(save_id, sizeof save_id, "%s", g_fr.idhex);
    g_fr.srv = false;
    mc_fr_parse_self(self + 5);
    if (g_fr.srv && g_fr.name[0]) return 1;
    snprintf(g_fr.name, sizeof g_fr.name, "%s", save_name);
    snprintf(g_fr.idhex, sizeof g_fr.idhex, "%s", save_id);
    g_fr.srv = was_srv;
    return 0;
}

// Fetch (once) the session's player name and id from the worker. Falls back to
// the wanted name and a session-derived account id when the worker is down.
static void mc_fr_identity(void)
{
    int st = 0;
    if (g_fr.srv || g_fr.fail_locked) return;
    if (mc_fr_fetch_self(&st)) {
        LOG("[mc-svc] friends identity: name=\"%s\" id=%s\n", g_fr.name, g_fr.idhex);
        return;
    }
    g_fr.fail_locked = true;
    snprintf(g_fr.name, sizeof g_fr.name, "%s", mc_nex_player_name());
    snprintf(g_fr.idhex, sizeof g_fr.idhex, "%016llx", (unsigned long long)mc_fr_fallback_id());
    LOG("[mc-svc] friends identity: worker status=%d -> local fallback name=\"%s\" id=%s\n", st, g_fr.name, g_fr.idhex);
}

// Re-read the session name and id from the worker (they can change when an old
// record expired). Keeps the local nickname and account id equal to the server.
static void mc_fr_refresh(void)
{
    char oldname[32], oldid[20];
    snprintf(oldname, sizeof oldname, "%s", g_fr.name);
    snprintf(oldid, sizeof oldid, "%s", g_fr.idhex);
    if (!mc_fr_fetch_self(NULL)) return;
    g_fr.fail_locked = false;
    if (strcmp(oldname, g_fr.name) || strcmp(oldid, g_fr.idhex))
        LOG("[mc-svc] friends identity refresh: name=\"%s\" id=%s\n", g_fr.name, g_fr.idhex);
}

// ---------------------------------------------------------------------------
// nn::account  (preselected local user)
// ---------------------------------------------------------------------------
static void mc_write_user_handle(uint64_t ga)
{
    if (!ga) return;
    g_zero(ga, MC_USER_HANDLE_BYTES);
    memcpy(g_ptr(ga), kMcUid, 16u);
    g_st64(ga + 0x10u, MC_USER_HANDLE_TOKEN);
}

static void hle_mc_account_initialize(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_account_list_open_users(Cpu *c)
{
    // (int* outCount, Uid* uids, int maxUsers).  The SDK's real
    // nn::account::ListOpenUsers reads an internal account manager that the
    // real nn::account::Initialize would set up; since Initialize is HLE'd to
    // a no-op, answer here with the single local user.
    uint64_t out_cnt = c->x[0];
    uint64_t uids = c->x[1];
    int max_users = (int)(int32_t)(uint32_t)c->x[2];
    if (out_cnt) g_st32(out_cnt, max_users > 0 ? 1u : 0u);
    if (uids && max_users > 0) memcpy(g_ptr(uids), kMcUid, 16u);
    c->x[0] = RES_OK;
}

static void hle_mc_account_open_preselected_user(Cpu *c)
{
    mc_write_user_handle(c->x[0]);
    LOG("[mc-svc] nn::account::OpenPreselectedUser -> local user\n");
    c->x[0] = RES_OK;
}

static void hle_mc_account_open_user(Cpu *c)
{
    // (UserHandle* out, const Uid& uid)
    uint64_t out = c->x[0];
    uint64_t uid_ga = c->x[1];
    if (out) {
        g_zero(out, MC_USER_HANDLE_BYTES);
        if (uid_ga) memcpy(g_ptr(out), g_cptr(uid_ga), 16u);
        else        memcpy(g_ptr(out), kMcUid, 16u);
        g_st64(out + 0x10u, MC_USER_HANDLE_TOKEN);
    }
    c->x[0] = RES_OK;
}

static void hle_mc_account_close_user(Cpu *c)
{
    if (c->x[0]) g_zero(c->x[0], MC_USER_HANDLE_BYTES);
    c->x[0] = RES_OK;
}

static void hle_mc_account_get_user_id(Cpu *c)
{
    // (Uid* out, const UserHandle& handle)
    uint64_t out = c->x[0];
    uint64_t handle = c->x[1];
    if (out) {
        if (handle) memcpy(g_ptr(out), g_cptr(handle), 16u);
        else        memcpy(g_ptr(out), kMcUid, 16u);
    }
    c->x[0] = RES_OK;
}

static void hle_mc_account_get_user_existence(Cpu *c)
{
    // (bool* out, const Uid& uid)
    uint64_t out_b = c->x[0];
    uint64_t uid_ga = c->x[1];
    bool exists = true;
    if (uid_ga) exists = (memcmp(g_cptr(uid_ga), kMcUid, 16u) == 0);
    if (out_b) g_st8(out_b, exists ? 1u : 0u);
    c->x[0] = RES_OK;
}

static void hle_mc_account_is_network_service_account_available(Cpu *c)
{
    mc_svc_trace("account::IsNetworkServiceAccountAvailable");
    // (bool* out, const UserHandle& handle)
    if (c->x[0]) g_st8(c->x[0], 1u);
    c->x[0] = RES_OK;
}

static void hle_mc_account_ensure_network_service_account_available(Cpu *c)
{
    mc_svc_trace("account::EnsureNetworkServiceAccountAvailable");
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_account_get_network_service_account_id(Cpu *c)
{
    mc_svc_trace("account::GetNetworkServiceAccountId");
    // (NetworkServiceAccountId* out, const UserHandle& handle). The id is the
    // session's 64-bit id derived from its unique player name.
    mc_fr_identity();
    if (c->x[0]) g_st64(c->x[0], strtoull(g_fr.idhex, NULL, 16));
    c->x[0] = RES_OK;
}

static void hle_mc_account_get_nickname(Cpu *c)
{
    mc_svc_trace("account::GetNickname");
    // (Nickname* out, const Uid& uid) -- Nickname is 0x20 bytes.
    uint64_t out = c->x[0];
    mc_fr_identity();
    if (out) {
        size_t n = strlen(g_fr.name);
        if (n > 0x1f) n = 0x1f;
        g_zero(out, 0x20u);
        memcpy(g_ptr(out), g_fr.name, n);
    }
    c->x[0] = RES_OK;
}

static void hle_mc_account_show_user_selector(Cpu *c)
{
    // (Uid* out, const UserSelectionSettings&)
    if (c->x[0]) memcpy(g_ptr(c->x[0]), kMcUid, 16u);
    c->x[0] = RES_OK;
}

static void hle_mc_account_load_profile_image(Cpu *c)
{
    // (size_t* outSize, void* buffer, size_t size, const Uid& uid)
    if (c->x[0]) g_st64(c->x[0], 0ull);
    c->x[0] = RES_OK;
}

static void hle_mc_account_load_token_cache(Cpu *c)
{
    mc_svc_trace("account::LoadNetworkServiceAccountIdTokenCache");
    // (size_t* outSize, char* buf, size_t size, const UserHandle& handle)
    if (c->x[0]) g_st64(c->x[0], 0ull);
    c->x[0] = RES_OK;
}

static void hle_mc_account_ensure_token_cache_async(Cpu *c)
{
    mc_svc_trace("account::EnsureNetworkServiceAccountIdTokenCacheAsync");
    // (AsyncContext* ctx, const UserHandle& handle)
    if (c->x[0]) g_zero(c->x[0], MC_ASYNC_CONTEXT_BYTES);
    c->x[0] = RES_OK;
}

// nn::account::AsyncContext (0x20 bytes, completed immediately when async
// token cache is requested)
static void hle_mc_account_async_ctor(Cpu *c)
{
    if (c->x[0]) g_zero(c->x[0], MC_ASYNC_CONTEXT_BYTES);
}

static void hle_mc_account_async_dtor(Cpu *c)
{
    (void)c;
}

static void hle_mc_account_async_has_done(Cpu *c)
{
    // (bool* out) -> completed
    if (c->x[1]) g_st8(c->x[1], 1u);
    c->x[0] = RES_OK;
}

static void hle_mc_account_async_get_result(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_account_async_cancel(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_account_async_get_system_event(Cpu *c)
{
    // (nn::os::SystemEvent* out)
    uint64_t out = c->x[1];
    if (out) {
        uint64_t attach = guest_sym("_ZN2nn2os33AttachReadableHandleToSystemEventEPNS0_15SystemEventTypeEjbNS0_14EventClearModeE");
        if (attach) {
            static uint32_t ev = 0;
            if (!ev) ev = hle_event_create(true);
            c->x[0] = out;
            c->x[1] = (uint64_t)ev;
            c->x[2] = 0ull;
            c->x[3] = 1ull; // AutoClear
            guest_call(c, attach);
        } else {
            g_zero(out, 0x30u);
        }
    }
    c->x[0] = RES_OK;
}

// ---------------------------------------------------------------------------
// nn::err  (error dialogs)
// The real SDK ShowError opens an error applet and waits for the user to close
// it. Our runtime has no error applet, so the call would block that guest
// thread forever (seen at boot: the online/friends worker thread blocks inside
// ShowError, and Save and Quit to Title then waits on it forever). Log the
// code and return at once.
// ---------------------------------------------------------------------------
static int g_mc_err_show_logged;

static void mc_err_show(uint32_t code, const char *which)
{
    if (g_mc_err_show_logged < 16) {
        g_mc_err_show_logged++;
        LOG("[mc-svc] nn::err::ShowError(%s) code=0x%08x\n", which, code);
    }
}

static void hle_mc_err_show_error_result(Cpu *c)
{
    // void nn::err::ShowError(nn::Result)
    mc_err_show((uint32_t)c->x[0], "Result");
    c->x[0] = 0;
}

static void hle_mc_err_show_error_code(Cpu *c)
{
    // void nn::err::ShowError(const nn::err::ErrorCode& / by value)
    mc_err_show((uint32_t)c->x[0], "ErrorCode");
    c->x[0] = 0;
}

// ---------------------------------------------------------------------------
// nn::friends  (online friends = every other online session; id = player name)
//
// main imports these from the SDK's friends library.  The real SDK bodies
// call the friends service using state that the HLE'd nn::account::Initialize
// never creates, so they crash on a null virtual call.  Answer them here.
//
// Layouts match the SDK v0: UserPresence and FriendPresence are 0xe0 bytes
// (Uid at +0x0, presence text at +0x20..+0xe0), Friend is 0x200 bytes
// (account id u64 +0x10, nickname +0x18, FriendPresence +0x40, is_valid
// +0x128). Presence text is the SDK PresenceAccessor format: repeated
// "key\0value\0" pairs (the real SDK accessors and our HLE getters read it).
// ---------------------------------------------------------------------------
static void mc_copy_guest_cstr(uint64_t dst, const char *src, size_t cap)
{
    if (!dst || cap == 0) return;
    char *d = (char *)g_ptr(dst);
    size_t i = 0;
    if (src) { for (; i + 1 < cap && src[i]; i++) d[i] = src[i]; }
    d[i] = '\0';
    if (i + 1 < cap) g_zero(dst + i + 1, cap - i - 1);
}

// Append (or replace) one "key\0value\0" pair in a guest presence buffer.
static void mc_pres_buf_write(uint64_t buf_ga, const char *key, const char *value)
{
    uint8_t tmp[MC_FR_PRES_CAP];
    const uint8_t *src = (const uint8_t *)g_cptr(buf_ga);
    size_t slen = 0, o = 0, klen = strlen(key), vlen = strlen(value);
    memset(tmp, 0, sizeof tmp);
    while (slen + 1 < MC_FR_PRES_CAP) {
        size_t k0 = slen;
        while (slen < MC_FR_PRES_CAP && src[slen]) slen++;
        size_t kl = slen - k0;
        if (slen >= MC_FR_PRES_CAP) break;
        slen++;
        size_t v0 = slen;
        while (slen < MC_FR_PRES_CAP && src[slen]) slen++;
        size_t vl = slen - v0;
        if (slen < MC_FR_PRES_CAP) slen++;
        if (!kl && !vl) break;
        if (!kl) continue;
        if (kl == klen && !memcmp(src + k0, key, klen)) continue;
        if (o + kl + 1 + vl + 1 >= sizeof tmp) continue;
        memcpy(tmp + o, src + k0, kl); o += kl; tmp[o++] = 0;
        memcpy(tmp + o, src + v0, vl); o += vl; tmp[o++] = 0;
    }
    if (key[0] && o + klen + 1 + vlen + 1 < sizeof tmp) {
        memcpy(tmp + o, key, klen); o += klen; tmp[o++] = 0;
        memcpy(tmp + o, value, vlen); o += vlen; tmp[o++] = 0;
    }
    memcpy(g_ptr(buf_ga), tmp, MC_FR_PRES_CAP);
}

// Read the "key\0value\0" pairs of a guest presence buffer.
static int mc_pres_read(uint64_t buf_ga, char *desc, int desccap, McCv *vals, int maxvals)
{
    const uint8_t *src = (const uint8_t *)g_cptr(buf_ga);
    size_t slen = 0;
    int n = 0;
    if (desc && desccap > 0) desc[0] = 0;
    while (slen + 1 < MC_FR_PRES_CAP) {
        size_t k0 = slen;
        while (slen < MC_FR_PRES_CAP && src[slen]) slen++;
        size_t kl = slen - k0;
        if (slen >= MC_FR_PRES_CAP) break;
        slen++;
        size_t v0 = slen;
        while (slen < MC_FR_PRES_CAP && src[slen]) slen++;
        size_t vl = slen - v0;
        if (slen < MC_FR_PRES_CAP) slen++;
        if (!kl && !vl) break;
        if (!kl) continue;
        char key[16], val[64];
        size_t kc = kl < sizeof key - 1 ? kl : sizeof key - 1;
        size_t vc = vl < sizeof val - 1 ? vl : sizeof val - 1;
        memcpy(key, src + k0, kc); key[kc] = 0;
        memcpy(val, src + v0, vc); val[vc] = 0;
        if (desc && !strcmp(key, "sys_description")) { snprintf(desc, (size_t)desccap, "%s", val); continue; }
        if (vals && n < maxvals) {
            snprintf(vals[n].key, sizeof vals[n].key, "%s", key);
            snprintf(vals[n].val, sizeof vals[n].val, "%s", val);
            n++;
        }
    }
    return n;
}

// Guest address of a key's value in a presence buffer, or 0 when absent.
static uint64_t mc_pres_find_ga(uint64_t buf_ga, const char *key)
{
    const uint8_t *src = (const uint8_t *)g_cptr(buf_ga);
    size_t slen = 0, klen = strlen(key);
    while (slen + 1 < MC_FR_PRES_CAP) {
        size_t k0 = slen;
        while (slen < MC_FR_PRES_CAP && src[slen]) slen++;
        size_t kl = slen - k0;
        if (slen >= MC_FR_PRES_CAP) break;
        slen++;
        size_t v0 = slen;
        while (slen < MC_FR_PRES_CAP && src[slen]) slen++;
        size_t vl = slen - v0;
        if (slen < MC_FR_PRES_CAP) slen++;
        if (!kl && !vl) break;
        if (kl == klen && !memcmp(src + k0, key, klen)) return buf_ga + (uint64_t)v0;
    }
    return 0;
}

static uint64_t mc_fr_empty_ga(void)
{
    static uint64_t ga;
    if (!ga) { ga = hle_alloc_guest(8); if (ga) g_zero(ga, 8); }
    return ga;
}

// Snapshot the local presence from a UserPresence object and publish it to the
// worker when an online play session is open.
static void mc_fr_publish(void)
{
    char qn[256], qd[256];
    int o;
    mc_fr_identity();
    mc_hex_encode(g_fr.name, qn, sizeof qn);
    mc_hex_encode(g_fr.desc, qd, sizeof qd);
    o = snprintf(g_fr_tx, sizeof g_fr_tx, "SID %s\nNAME %s\nOPEN %d\nSTATUS 1\nDESC %s\n",
                 mc_nex_session_sid(), qn, g_fr.open ? 1 : 0, qd);
    for (int i = 0; i < g_fr.nvals && o > 0 && o < (int)sizeof g_fr_tx - 160; i++) {
        char qk[40], qv[160];
        mc_hex_encode(g_fr.vals[i].key, qk, sizeof qk);
        mc_hex_encode(g_fr.vals[i].val, qv, sizeof qv);
        o += snprintf(g_fr_tx + o, sizeof g_fr_tx - (size_t)o, "VAL %s %s\n", qk, qv);
    }
    int st = mc_nex_http_request("POST", "/friends/presence", g_fr_tx, g_fr_rx, sizeof g_fr_rx);
    LOG("[mc-svc] friends publish open=%d vals=%d desc=\"%s\" -> status=%d\n",
        g_fr.open ? 1 : 0, g_fr.nvals, g_fr.desc, st);
}

static void hle_mc_friends_user_presence_ctor(Cpu *c)
{
    if (c->x[0]) g_zero(c->x[0], 0xe0u);
}

static void hle_mc_friends_user_presence_initialize(Cpu *c)
{
    // (UserPresence* this, const account::Uid& uid)
    uint64_t self = c->x[0], uid = c->x[1];
    if (self && uid) memcpy(g_ptr(self), g_cptr(uid), 16u);
    c->x[0] = RES_OK;
}

static void hle_mc_friends_user_presence_set_app_value(Cpu *c)
{
    // (this, const char* key, const char* value)
    uint64_t self = c->x[0], key = c->x[1], value = c->x[2];
    const char *k = key ? (const char *)g_cptr(key) : "";
    const char *v = value ? (const char *)g_cptr(value) : "";
    if (self) mc_pres_buf_write(self + 0x20u, k, v);
    if (g_mc_fr_log_budget > 0) {
        g_mc_fr_log_budget--;
        LOG("[mc-svc] friends::UserPresence::SetAppValue %s=%s\n", k, v);
    }
    c->x[0] = RES_OK;
}

static void hle_mc_friends_user_presence_set_description(Cpu *c)
{
    // (this, const char* description)
    uint64_t self = c->x[0], desc = c->x[1];
    const char *d = desc ? (const char *)g_cptr(desc) : "";
    if (self) mc_pres_buf_write(self + 0x20u, "sys_description", d);
    if (g_mc_fr_log_budget > 0) {
        g_mc_fr_log_budget--;
        LOG("[mc-svc] friends::UserPresence::SetDescription %s\n", d);
    }
    c->x[0] = RES_OK;
}

static void hle_mc_friends_user_presence_commit(Cpu *c)
{
    mc_svc_trace("friends::UserPresence::Commit");
    uint64_t self = c->x[0];
    if (self) {
        char desc[96];
        g_fr.nvals = mc_pres_read(self + 0x20u, desc, sizeof desc, g_fr.vals, MC_FR_MAXVALS);
        snprintf(g_fr.desc, sizeof g_fr.desc, "%s", desc);
        if (g_fr.open) mc_fr_publish();
    }
    c->x[0] = RES_OK;
}

static void hle_mc_friends_friend_ctor(Cpu *c)
{
    if (c->x[0]) g_zero(c->x[0], 0x200u);
}

static void hle_mc_friends_friend_presence_ctor(Cpu *c)
{
    if (c->x[0]) g_zero(c->x[0], 0xe0u);
}

// One "F ..." line from GET /friends -> one 0x200-byte guest Friend.
static int mc_fr_fill_friend(uint64_t ga, const char *line)
{
    const char *p = line;
    char tok[320], name[40], desc[96];
    uint64_t id, buf_ga;
    uint32_t status;
    int nv;
    uint8_t *buf;
    size_t o = 0;
    g_zero(ga, 0x200u);
    if (!mc_tok_next(&p, tok, sizeof tok)) return 0;
    mc_hex_decode(tok, name, sizeof name);
    if (!mc_tok_next(&p, tok, sizeof tok)) return 0;
    id = strtoull(tok, NULL, 16);
    if (!mc_tok_next(&p, tok, sizeof tok)) return 0;          // pid
    if (!mc_tok_next(&p, tok, sizeof tok)) return 0;
    status = (uint32_t)strtoul(tok, NULL, 16);
    if (!mc_tok_next(&p, tok, sizeof tok)) return 0;
    mc_hex_decode(tok, desc, sizeof desc);
    if (!mc_tok_next(&p, tok, sizeof tok)) return 0;
    nv = atoi(tok);
    g_st64(ga + 0x10u, id);
    mc_copy_guest_cstr(ga + 0x18u, name, 0x24u);            // nickname (+0x18..+0x40)
    g_st32(ga + 0x40u + 0x18u, status ? status : 1u);       // FriendPresence::status
    g_st8(ga + 0x40u + 0x1Cu, 1u);                          // same presence group app
    buf_ga = ga + 0x40u + 0x20u;
    buf = (uint8_t *)g_ptr(buf_ga);
    memset(buf, 0, MC_FR_PRES_CAP);
    for (int i = 0; i < nv && i < 24; i++) {
        char *colon;
        char k[16], v[64];
        size_t kl, vl;
        if (!mc_tok_next(&p, tok, sizeof tok)) break;
        colon = strchr(tok, ':');
        if (!colon) continue;
        *colon = 0;
        mc_hex_decode(tok, k, sizeof k);
        mc_hex_decode(colon + 1, v, sizeof v);
        kl = strlen(k); vl = strlen(v);
        if (!kl || o + kl + 1 + vl + 1 >= MC_FR_PRES_CAP) continue;
        memcpy(buf + o, k, kl); o += kl; buf[o++] = 0;
        memcpy(buf + o, v, vl); o += vl; buf[o++] = 0;
    }
    if (desc[0]) {
        const char *k = "sys_description";
        size_t kl = strlen(k), vl = strlen(desc);
        if (o + kl + 1 + vl + 1 < MC_FR_PRES_CAP) {
            memcpy(buf + o, k, kl); o += kl; buf[o++] = 0;
            memcpy(buf + o, desc, vl); o += vl; buf[o++] = 0;
        }
    }
    g_st8(ga + 0x128u, 1u);                                 // is_valid
    return 1;
}

static void hle_mc_friends_get_friend_list(Cpu *c)
{
    mc_svc_trace("friends::GetFriendList");
    // (int* outCount, Friend* outFriends, const Uid&, int startIndex, int count, const FriendFilter&)
    uint64_t out_count = c->x[0];
    uint64_t out_friends = c->x[1];
    int start = (int)(int32_t)(uint32_t)c->x[3];
    int max_count = (int)(int32_t)(uint32_t)c->x[4];
    int count = 0;
    char path[400], qn[320];
    int st;
    if (out_count) g_st32(out_count, 0u);
    if (!out_friends || max_count <= 0) { c->x[0] = RES_OK; return; }
    if (max_count > 300) max_count = 300;
    if (start < 0) start = 0;
    mc_fr_identity();
    mc_hex_encode(mc_nex_player_name(), qn, sizeof qn);
    snprintf(path, sizeof path, "/friends?sid=%s&name=%s", mc_nex_session_sid(), qn);
    st = mc_nex_http_request("GET", path, NULL, g_fr_rx, sizeof g_fr_rx);
    if (st == 200) {
        char *p = g_fr_rx;
        int seen = 0;
        while (*p) {
            char *eol = strchr(p, '\n');
            if (eol) *eol = 0;
            if (!strncmp(p, "SELF ", 5)) {
                mc_fr_parse_self(p + 5);
            } else if (p[0] == 'F' && p[1] == ' ') {
                if (seen++ < start) { /* skip earlier entries */ }
                else if (count < max_count) {
                    if (mc_fr_fill_friend(out_friends + (uint64_t)count * 0x200u, p + 2)) count++;
                }
            }
            if (!eol) break;
            p = eol + 1;
        }
    }
    if (out_count) g_st32(out_count, (uint32_t)count);
    LOG("[mc-svc] friends::GetFriendList -> status=%d start=%d max=%d friends=%d self=\"%s\"\n",
        st, start, max_count, count, g_fr.name);
    c->x[0] = RES_OK;
}

static void hle_mc_friends_update_friend_info(Cpu *c)
{
    mc_svc_trace("friends::UpdateFriendInfo");
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_friends_declare_open_session(Cpu *c)
{
    mc_svc_trace("friends::DeclareOpenOnlinePlaySession");
    mc_fr_refresh();
    g_fr.open = true;
    mc_fr_publish();
    c->x[0] = RES_OK;
}

static void hle_mc_friends_declare_close_session(Cpu *c)
{
    mc_svc_trace("friends::DeclareCloseOnlinePlaySession");
    if (g_fr.open) { g_fr.open = false; mc_fr_publish(); }
    c->x[0] = RES_OK;
}

static void hle_mc_friends_add_play_history(Cpu *c)
{
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_friends_get_play_history_key(Cpu *c)
{
    // (PlayHistoryRegistrationKey* out, const Uid&, bool)
    if (c->x[0]) g_zero(c->x[0], 0x18u);
    c->x[0] = RES_OK;
}

// ---- friend accessors (the join tab reads presence through these) ----------
static void hle_mc_friends_friend_get_account_id(Cpu *c)
{
    c->x[0] = c->x[0] ? g_ld64(c->x[0] + 0x10u) : 0;
}

static void hle_mc_friends_friend_get_nickname(Cpu *c)
{
    c->x[0] = c->x[0] ? c->x[0] + 0x18u : 0;
}

static void hle_mc_friends_friend_get_presence(Cpu *c)
{
    c->x[0] = c->x[0] ? c->x[0] + 0x40u : 0;
}

static void hle_mc_friends_friend_is_valid(Cpu *c)
{
    c->x[0] = c->x[0] ? (uint64_t)g_ld8(c->x[0] + 0x128u) : 0;
}

static void hle_mc_friends_presence_get_status(Cpu *c)
{
    c->x[0] = c->x[0] ? (uint64_t)g_ld32(c->x[0] + 0x18u) : 0;
}

static void hle_mc_friends_presence_same_group(Cpu *c)
{
    c->x[0] = c->x[0] ? (uint64_t)g_ld8(c->x[0] + 0x1cu) : 0;
}

static void hle_mc_friends_presence_get_app_value(Cpu *c)
{
    uint64_t self = c->x[0], key_ga = c->x[1];
    const char *key = key_ga ? (const char *)g_cptr(key_ga) : "";
    uint64_t v = (self && key[0]) ? mc_pres_find_ga(self + 0x20u, key) : 0;
    c->x[0] = v ? v : mc_fr_empty_ga();
}

static void hle_mc_friends_presence_get_description(Cpu *c)
{
    uint64_t self = c->x[0];
    uint64_t v = self ? mc_pres_find_ga(self + 0x20u, "sys_description") : 0;
    c->x[0] = v ? v : mc_fr_empty_ga();
}

// ---------------------------------------------------------------------------
// process termination (C runtime exit/abort imports)
// ---------------------------------------------------------------------------
// main imports _Exit and abort.  Without handlers they resolve to the generic
// logging stub, which RETURNS to the caller instead of ending the process, so
// the game's Exit Game path can hang or keep running.  End the guest run here:
// stop the game loop, unwind the calling guest thread, and let the host clean up.
extern void wiiu_platform_exit_wiiu(void);
extern void kernel_signal_stop_threads(void);
extern void rt_unwind_point(void);
extern void wiiu_log_flush(void);
extern void wiiu_sleep_ns(uint64_t ns);

static void mc_svc_terminate(const char *which, Cpu *c)
{
    int code = (int)(int64_t)c->x[0];
    LOG("[mc-svc] %s(%d) called -> exit game\n", which, code);
    wiiu_log_flush();
    wiiu_platform_exit_wiiu();
    kernel_signal_stop_threads();
    rt_unwind_point();
    for (;;) wiiu_sleep_ns(1000000000ull);
}

static void hle_mc_Exit(Cpu *c) { mc_svc_terminate("_Exit", c); }
static void hle_mc_exit(Cpu *c) { mc_svc_terminate("exit", c); }
static void hle_mc_abort(Cpu *c) { mc_svc_terminate("abort", c); }

// ---------------------------------------------------------------------------
// registration
// ---------------------------------------------------------------------------
static bool g_mc_services_registered;

static void mc_services_register_impl(void)
{
    if (g_mc_services_registered) return;
    g_mc_services_registered = true;

    // process exit imports
    hle_register("_Exit", hle_mc_Exit);
    hle_register("exit", hle_mc_exit);
    hle_register("_exit", hle_mc_exit);
    hle_register("abort", hle_mc_abort);

    // nn::vi
    hle_register("_ZN2nn2vi10InitializeEv", hle_mc_vi_initialize);
    hle_register("_ZN2nn2vi18OpenDefaultDisplayEPPNS0_7DisplayE", hle_mc_vi_open_default_display);
    hle_register("_ZN2nn2vi20GetDisplayResolutionEPiS1_PKNS0_7DisplayE", hle_mc_vi_get_display_resolution);
    hle_register("_ZN2nn2vi11CreateLayerEPPNS0_5LayerEPNS0_7DisplayEiiNS0_11PixelFormatE", hle_mc_vi_create_layer);
    hle_register("_ZN2nn2vi19SetLayerScalingModeEPNS0_5LayerENS0_11ScalingModeE", hle_mc_vi_set_layer_scaling_mode);
    hle_register("_ZN2nn2vi18SetLayerVisibilityEPNS0_5LayerEb", hle_mc_vi_set_layer_visibility);
    hle_register("_ZN2nn2vi15GetNativeWindowEPPvPNS0_5LayerE", hle_mc_vi_get_native_window);

    // nv:: graphics init
    hle_register("_ZN2nv20SetGraphicsAllocatorEPFPvmmS0_EPFvS0_S0_EPFS0_S0_mS0_ES0_", hle_mc_nv_set_graphics_allocator);
    hle_register("_ZN2nv18InitializeGraphicsEPvm", hle_mc_nv_initialize_graphics);
    hle_register("_ZN2nv28SetGraphicsDevtoolsAllocatorEPFPvmmS0_EPFvS0_S0_EPFS0_S0_mS0_ES0_", hle_mc_nv_set_graphics_devtools_allocator);

    // nn::oe
    hle_register("_ZN2nn2oe10InitializeEv", hle_mc_oe_initialize);
    hle_register("_ZN2nn2oe18GetDesiredLanguageEv", hle_mc_oe_get_desired_language);
    hle_register("_ZN2nn2oe18GetPerformanceModeEv", hle_mc_oe_get_performance_mode);
    hle_register("_ZN2nn2oe27SetPerformanceConfigurationENS0_15PerformanceModeEi", hle_mc_oe_set_performance_configuration);
    hle_register("_ZN2nn2oe20GetCurrentFocusStateEv", hle_mc_oe_get_current_focus_state);
    hle_register("_ZN2nn2oe20SetFocusHandlingModeENS0_17FocusHandlingModeE", hle_mc_oe_set_focus_handling_mode);
    hle_register("_ZN2nn2oe25TryPopNotificationMessageEPj", hle_mc_oe_try_pop_notification_message);
    hle_register("_ZN2nn2oe28SetResumeNotificationEnabledEb", hle_mc_oe_set_resume_notification_enabled);
    hle_register("_ZN2nn2oe44SetPerformanceModeChangedNotificationEnabledEb", hle_mc_oe_set_performance_mode_changed_notification_enabled);

    // nn::account
    hle_register("_ZN2nn7account10InitializeEv", hle_mc_account_initialize);
    hle_register("_ZN2nn7account13ListOpenUsersEPiPNS0_3UidEi", hle_mc_account_list_open_users);
    hle_register("_ZN2nn7account19OpenPreselectedUserEPNS0_10UserHandleE", hle_mc_account_open_preselected_user);
    hle_register("_ZN2nn7account8OpenUserEPNS0_10UserHandleERKNS0_3UidE", hle_mc_account_open_user);
    hle_register("_ZN2nn7account9CloseUserERKNS0_10UserHandleE", hle_mc_account_close_user);
    hle_register("_ZN2nn7account9GetUserIdEPNS0_3UidERKNS0_10UserHandleE", hle_mc_account_get_user_id);
    hle_register("_ZN2nn7account16GetUserExistenceEPbRKNS0_3UidE", hle_mc_account_get_user_existence);
    hle_register("_ZN2nn7account32IsNetworkServiceAccountAvailableEPbRKNS0_10UserHandleE", hle_mc_account_is_network_service_account_available);
    hle_register("_ZN2nn7account36EnsureNetworkServiceAccountAvailableERKNS0_10UserHandleE", hle_mc_account_ensure_network_service_account_available);
    hle_register("_ZN2nn7account26GetNetworkServiceAccountIdEPNS0_23NetworkServiceAccountIdERKNS0_10UserHandleE", hle_mc_account_get_network_service_account_id);
    hle_register("_ZN2nn7account11GetNicknameEPNS0_8NicknameERKNS0_3UidE", hle_mc_account_get_nickname);
    hle_register("_ZN2nn7account16ShowUserSelectorEPNS0_3UidERKNS0_21UserSelectionSettingsE", hle_mc_account_show_user_selector);
    hle_register("_ZN2nn7account16LoadProfileImageEPmPvmRKNS0_3UidE", hle_mc_account_load_profile_image);
    hle_register("_ZN2nn7account37LoadNetworkServiceAccountIdTokenCacheEPmPcmRKNS0_10UserHandleE", hle_mc_account_load_token_cache);
    hle_register("_ZN2nn7account44EnsureNetworkServiceAccountIdTokenCacheAsyncEPNS0_12AsyncContextERKNS0_10UserHandleE", hle_mc_account_ensure_token_cache_async);
    hle_register("_ZN2nn7account12AsyncContextC1Ev", hle_mc_account_async_ctor);
    hle_register("_ZN2nn7account12AsyncContextD1Ev", hle_mc_account_async_dtor);
    hle_register("_ZN2nn7account12AsyncContext7HasDoneEPb", hle_mc_account_async_has_done);
    hle_register("_ZN2nn7account12AsyncContext9GetResultEv", hle_mc_account_async_get_result);
    hle_register("_ZN2nn7account12AsyncContext6CancelEv", hle_mc_account_async_cancel);
    hle_register("_ZN2nn7account12AsyncContext14GetSystemEventEPNS_2os11SystemEventE", hle_mc_account_async_get_system_event);

    // nn::err
    hle_register("_ZN2nn3err9ShowErrorENS_6ResultE", hle_mc_err_show_error_result);
    hle_register("_ZN2nn3err9ShowErrorENS0_9ErrorCodeE", hle_mc_err_show_error_code);

    // nn::friends
    hle_register("_ZN2nn7friends12UserPresenceC1Ev", hle_mc_friends_user_presence_ctor);
    hle_register("_ZN2nn7friends12UserPresence10InitializeERKNS_7account3UidE", hle_mc_friends_user_presence_initialize);
    hle_register("_ZN2nn7friends12UserPresence11SetAppValueEPKcS3_", hle_mc_friends_user_presence_set_app_value);
    hle_register("_ZN2nn7friends12UserPresence14SetDescriptionEPKc", hle_mc_friends_user_presence_set_description);
    hle_register("_ZN2nn7friends12UserPresence6CommitEv", hle_mc_friends_user_presence_commit);
    hle_register("_ZN2nn7friends6FriendC1Ev", hle_mc_friends_friend_ctor);
    hle_register("_ZN2nn7friends14FriendPresenceC1Ev", hle_mc_friends_friend_presence_ctor);
    hle_register("_ZN2nn7friends13GetFriendListEPiPNS0_6FriendERKNS_7account3UidEiiRKNS0_12FriendFilterE", hle_mc_friends_get_friend_list);
    hle_register("_ZN2nn7friends16UpdateFriendInfoEPNS0_6FriendERKNS_7account3UidEPKNS3_23NetworkServiceAccountIdEi", hle_mc_friends_update_friend_info);
    hle_register("_ZN2nn7friends28DeclareOpenOnlinePlaySessionERKNS_7account3UidE", hle_mc_friends_declare_open_session);
    hle_register("_ZN2nn7friends29DeclareCloseOnlinePlaySessionERKNS_7account3UidE", hle_mc_friends_declare_close_session);
    hle_register("_ZN2nn7friends14AddPlayHistoryERKNS_7account3UidERKNS0_26PlayHistoryRegistrationKeyERKNS0_15InAppScreenNameESA_", hle_mc_friends_add_play_history);
    hle_register("_ZN2nn7friends29GetPlayHistoryRegistrationKeyEPNS0_26PlayHistoryRegistrationKeyERKNS_7account3UidEb", hle_mc_friends_get_play_history_key);
    hle_register("_ZNK2nn7friends6Friend12GetAccountIdEv", hle_mc_friends_friend_get_account_id);
    hle_register("_ZNK2nn7friends6Friend11GetNicknameEv", hle_mc_friends_friend_get_nickname);
    hle_register("_ZNK2nn7friends6Friend11GetPresenceEv", hle_mc_friends_friend_get_presence);
    hle_register("_ZNK2nn7friends6Friend7IsValidEv", hle_mc_friends_friend_is_valid);
    hle_register("_ZNK2nn7friends14FriendPresence9GetStatusEv", hle_mc_friends_presence_get_status);
    hle_register("_ZNK2nn7friends14FriendPresence30IsSamePresenceGroupApplicationEv", hle_mc_friends_presence_same_group);
    hle_register("_ZNK2nn7friends14FriendPresence11GetAppValueEPKc", hle_mc_friends_presence_get_app_value);
    hle_register("_ZNK2nn7friends14FriendPresence14GetDescriptionEv", hle_mc_friends_presence_get_description);

    LOG("[mc-svc] MC service HLE registered (vi=7 nv=3 oe=9 account=21 friends=21 err=2)\n");
}

// Public entry point (call before loader_load() or let hle_vi_register() pull
// it in automatically via hle_register_all()).
void mc_services_register(void)
{
    mc_services_register_impl();
}

// Strong override of mc_compat.c's weak no-op so hle_register_all() registers
// these entries even if game_main.c never calls mc_services_register().
void hle_vi_register(void)
{
    mc_services_register_impl();
}
