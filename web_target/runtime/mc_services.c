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
#include <string.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"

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
// nn::account  (preselected local user, offline)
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
    // (NetworkServiceAccountId* out, const UserHandle& handle)
    if (c->x[0]) g_st64(c->x[0], 0x0000000012345678ull);
    c->x[0] = RES_OK;
}

static void hle_mc_account_get_nickname(Cpu *c)
{
    mc_svc_trace("account::GetNickname");
    // (Nickname* out, const Uid& uid) -- Nickname is 0x20 bytes.
    uint64_t out = c->x[0];
    if (out) {
        g_zero(out, 0x20u);
        memcpy(g_ptr(out), "Player", 6u);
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
// nn::friends  (offline: no friend list, local-only presence)
//
// main imports these from the SDK's friends library.  The real SDK bodies
// call nn::account::ListOpenUsers and the friends service using state that the
// HLE'd nn::account::Initialize never creates (the SDK's account manager stays
// zero), so they crash on a null virtual call.  Answer them here instead.
// Object sizes and field offsets match the SDK v0 layout: UserPresence and
// FriendPresence are 0xe0 bytes (Uid at +0x0, key/value text at +0x20..+0xe0)
// and Friend is 0x200 bytes.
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
    if (self) {
        char buf[0xc0];
        const char *k = key ? (const char *)g_cptr(key) : "";
        const char *v = value ? (const char *)g_cptr(value) : "";
        snprintf(buf, sizeof(buf), "%s=%s", k, v);
        mc_copy_guest_cstr(self + 0x20u, buf, 0xc0u);
    }
    c->x[0] = RES_OK;
}

static void hle_mc_friends_user_presence_set_description(Cpu *c)
{
    // (this, const char* description)
    uint64_t self = c->x[0], desc = c->x[1];
    if (self) mc_copy_guest_cstr(self + 0x20u, desc ? (const char *)g_cptr(desc) : "", 0xc0u);
    c->x[0] = RES_OK;
}

static void hle_mc_friends_user_presence_commit(Cpu *c)
{
    mc_svc_trace("friends::UserPresence::Commit");
    (void)c;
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

static void hle_mc_friends_get_friend_list(Cpu *c)
{
    mc_svc_trace("friends::GetFriendList");
    // (int* outCount, Friend* outFriends, const Uid&, int startIndex, int count, const FriendFilter&)
    uint64_t out_count = c->x[0];
    uint64_t out_friends = c->x[1];
    int max_count = (int)c->x[4];
    if (out_friends && max_count > 0) g_zero(out_friends, 0x200u);
    if (out_count) g_st32(out_count, 0u);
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
    (void)c;
    c->x[0] = RES_OK;
}

static void hle_mc_friends_declare_close_session(Cpu *c)
{
    (void)c;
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

    LOG("[mc-svc] MC service HLE registered (vi=7 nv=3 oe=9 account=21 friends=13)\n");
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
