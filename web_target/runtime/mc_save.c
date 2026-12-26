// mc_save.c - Minecraft Switch web port: browser save restore/persist bridge (C side).
//
// Boot flow (browser):
//   web_target/web/mc_save.js loads before recomp.js and starts prepare():
//   it reads the IndexedDB store 'mc-web-save'/'files' (and a small
//   localStorage mirror) into memory.  Then game_main.c calls
//   mc_save_register() before loader_load(), which invokes the EM_JS hook
//   below.  The hook attaches the Emscripten FS (MEMFS root; /save is where
//   fs_wiiu.c mounts /save/save_1) and synchronously writes the prepared save
//   files into /save.  If IndexedDB was still loading, applyPending() uses the
//   synchronous localStorage cache and prepare() applies the IDB snapshot later
//   only if /save is still empty.  Background auto-persist is then armed.
//
// Node: /save is a host directory mounted by mc_fs.c, so the host filesystem
// already persists saves; mc_save_js_boot_restore returns -3 (no MCSave page
// script) or -2 (no FS) and C only logs once.  IndexedDB / localStorage are
// never touched in Node.
//
// The actual save-data Horizon APIs (fsp-srv OpenSaveDataFileSystem etc.) stay
// in fs_wiiu.c; this module only mirrors the resulting /save tree.
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <dirent.h>
#include <sys/stat.h>

#include "mc_save.h"
#include "rt.h"

#if defined(__EMSCRIPTEN__)
#include <emscripten.h>

// Attach the Emscripten FS to window.MCSave, restore pending records into
// /save synchronously, arm auto-persist. Returns files restored (>=0) or
// negative error code.
EM_JS(int, mc_save_js_boot_restore, (void), {
    try {
        var root = (typeof globalThis !== 'undefined') ? globalThis
                 : (typeof window !== 'undefined' ? window : null);
        var api = root && root.MCSave;
        if (!api) return -3;
        var fsObj = null;
        try { if (typeof FS !== 'undefined' && FS) fsObj = FS; } catch (e) {}
        if (!fsObj && root.Module && root.Module.FS) fsObj = root.Module.FS;
        if (!fsObj) return -2;
        if (typeof api.attachFS === 'function') api.attachFS(fsObj);
        var n = 0;
        if (typeof api.applyPending === 'function') n = api.applyPending(fsObj) | 0;
        if (typeof api.armAutoPersist === 'function') api.armAutoPersist(fsObj);
        return n | 0;
    } catch (e) { return -1; }
});

EM_JS(void, mc_save_js_flush, (void), {
    try {
        var root = (typeof globalThis !== 'undefined') ? globalThis
                 : (typeof window !== 'undefined' ? window : null);
        var api = root && root.MCSave;
        if (api && typeof api.flush === 'function') {
            var p = api.flush();
            if (p && typeof p.catch === 'function') p.catch(function () {});
        }
    } catch (e) {}
});

#else  /* !__EMSCRIPTEN__ */

static int  mc_save_js_boot_restore(void) { return -3; }
static void mc_save_js_flush(void) {}

#endif

static bool g_mc_save_registered = false;
static int  g_mc_save_restored = 0;
static volatile unsigned g_mc_save_change_seq = 0;

// Called by fs_wiiu.c (weak symbol) after every successful save commit.
// The browser page polls mc_save_change_seq() and flushes the /save mirror
// right away instead of waiting for the 4 s auto-persist tick.
void mc_save_notify_changed(void) {
    __atomic_add_fetch(&g_mc_save_change_seq, 1u, __ATOMIC_RELEASE);
}

unsigned mc_save_change_seq(void) {
    return __atomic_load_n(&g_mc_save_change_seq, __ATOMIC_ACQUIRE);
}

int mc_save_boot_restore(void) {
    int n = mc_save_js_boot_restore();
    if (n >= 0) {
        g_mc_save_restored = n;
        if (n > 0) LOG("[mc_save] boot restore: %d file(s) restored into /save\n", n);
        else       LOG("[mc_save] boot restore: no stored save found (fresh start)\n");
    } else {
        g_mc_save_restored = 0;
        LOG("[mc_save] no browser save bridge (code %d); using host /save directory\n", n);
    }
    return n;
}

void mc_save_flush(void) {
    mc_save_js_flush();
}

int mc_save_restored_count(void) {
    return g_mc_save_restored;
}

void mc_save_register(void) {
    if (g_mc_save_registered) return;
    g_mc_save_registered = true;
    (void)mc_save_boot_restore();
}

// ============================================================================
// World name of the save being played (for the online server list)
// ============================================================================
// The game stores each world in /save/save_1/<id>.dat + <id>.sub/... and keeps
// the world name at offset 0 of <id>.ext as UTF-32LE characters. fs_wiiu.c
// calls mc_save_note_open() for every file it touches through the save mount,
// so the last <id> seen is the world the player loaded or created.
static char g_world_root[160];
static char g_world_id[40];
static volatile int g_world_lock;

static void world_lock(void) {
    while (__atomic_test_and_set(&g_world_lock, __ATOMIC_ACQUIRE)) { }
}
static void world_unlock(void) {
    __atomic_clear(&g_world_lock, __ATOMIC_RELEASE);
}

// Called by fs_wiiu.c with the host path of a save file system request, e.g.
// "/save/save_1/261226003134.dat" or "/save/save_1/261226003134.sub/x".
void mc_save_note_open(const char *path) {
    if (!path || !path[0]) return;
    const char *s = strstr(path, "/save_");
    if (!s) return;
    const char *slash = strchr(s + 1, '/');
    if (!slash) return;
    const char *name = slash + 1;
    size_t n = 0;
    while (name[n] >= '0' && name[n] <= '9') n++;
    if (n < 8 || n > 31 || name[n] != '.') return;
    size_t rootlen = (size_t)(slash - path);
    if (rootlen >= sizeof g_world_root) return;
    world_lock();
    memcpy(g_world_root, path, rootlen);
    g_world_root[rootlen] = 0;
    memcpy(g_world_id, name, n);
    g_world_id[n] = 0;
    world_unlock();
}

// Read the world name (UTF-32LE code points at offset 0, NUL ended) from
// <root>/<id>.ext and convert it to UTF-8. Returns 1 when a name was read.
static int world_read_ext(const char *root, const char *id, char *out, int cap) {
    char full[400];
    snprintf(full, sizeof full, "%s/%s.ext", root, id);
    FILE *f = fopen(full, "rb");
    if (!f) return 0;
    uint8_t buf[128];
    size_t n = fread(buf, 1, sizeof buf, f);
    fclose(f);
    int o = 0;
    for (size_t i = 0; i + 4 <= n; i += 4) {
        uint32_t c = (uint32_t)buf[i] | ((uint32_t)buf[i + 1] << 8) |
                     ((uint32_t)buf[i + 2] << 16) | ((uint32_t)buf[i + 3] << 24);
        if (c == 0) break;
        if (c == '\t' || c == '\n' || c == '\r') c = ' ';
        if (c < 32 || c == 127) continue;
        char u[4];
        int ul = 0;
        if (c < 0x80) { u[ul++] = (char)c; }
        else if (c < 0x800) {
            u[ul++] = (char)(0xC0 | (c >> 6)); u[ul++] = (char)(0x80 | (c & 63));
        } else if (c < 0x10000) {
            u[ul++] = (char)(0xE0 | (c >> 12)); u[ul++] = (char)(0x80 | ((c >> 6) & 63));
            u[ul++] = (char)(0x80 | (c & 63));
        } else if (c <= 0x10FFFF) {
            u[ul++] = (char)(0xF0 | (c >> 18)); u[ul++] = (char)(0x80 | ((c >> 12) & 63));
            u[ul++] = (char)(0x80 | ((c >> 6) & 63)); u[ul++] = (char)(0x80 | (c & 63));
        } else break;
        if (o + ul >= cap) break;
        memcpy(out + o, u, ul);
        o += ul;
    }
    out[o] = 0;
    while (o > 0 && out[o - 1] == ' ') out[--o] = 0;
    int s = 0;
    while (out[s] == ' ') s++;
    if (s) memmove(out, out + s, (size_t)(o - s + 1));
    return out[0] != 0;
}

// Current world name (the save the game touched last; newest .ext as fallback).
int mc_world_name_current(char *out, int cap) {
    if (!out || cap < 2) return 0;
    out[0] = 0;
    char root[160], id[40];
    world_lock();
    snprintf(root, sizeof root, "%s", g_world_root);
    snprintf(id, sizeof id, "%s", g_world_id);
    world_unlock();
    if (!root[0]) snprintf(root, sizeof root, "/save/save_1");
    if (id[0] && world_read_ext(root, id, out, cap)) return 1;
    DIR *d = opendir(root);
    if (!d) return 0;
    char best[40] = "";
    long long best_t = -1;
    struct dirent *e;
    while ((e = readdir(d)) != NULL) {
        size_t n = 0;
        while (e->d_name[n] >= '0' && e->d_name[n] <= '9') n++;
        if (n < 8 || strcmp(e->d_name + n, ".ext") != 0) continue;
        char full[400];
        snprintf(full, sizeof full, "%s/%s", root, e->d_name);
        struct stat st;
        if (stat(full, &st) != 0) continue;
        if ((long long)st.st_mtime > best_t) {
            best_t = (long long)st.st_mtime;
            memcpy(best, e->d_name, n);
            best[n] = 0;
        }
    }
    closedir(d);
    if (best[0] && world_read_ext(root, best, out, cap)) return 1;
    return 0;
}
