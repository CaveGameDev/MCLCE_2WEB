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
