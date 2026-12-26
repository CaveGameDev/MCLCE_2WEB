// Native PC entry point: one exe, Win32 window + ANGLE GLES3, same recompiled C
// game code and runtime as the wasm build.
#include <windows.h>
#include <stdio.h>
#include <string.h>

#include "pc_fs_compat.h"
#include "pc_emu.h"
#ifdef MC_PROD_SINGLE
#include "pc_prod.h"
#endif

extern int mc_game_main(int argc, char **argv);
extern void pc_net_start(void);
extern void pc_net_stop(void);
extern int mc_swkbd_prompt_player_name(char *out, int cap);

static void strip_exe_dir(char *path) {
    char *slash = strrchr(path, '\\');
    char *slash2 = strrchr(path, '/');
    if (slash2 && (!slash || slash2 > slash)) slash = slash2;
    if (slash) *slash = 0;
}

int WINAPI WinMain(HINSTANCE hInst, HINSTANCE hPrev, LPSTR lpCmdLine, int nShow) {
    (void)hInst; (void)hPrev; (void)lpCmdLine; (void)nShow;
    setvbuf(stdout, NULL, _IONBF, 0);
    setvbuf(stderr, NULL, _IONBF, 0);

    char exe_dir[1024];
    GetModuleFileNameA(NULL, exe_dir, sizeof exe_dir);
    strip_exe_dir(exe_dir);
    PC_DBG_LOG("[pc] exe_dir=%s\n", exe_dir);
#ifdef MC_PROD_SINGLE
    // Production single-file build: saves always live next to the exe
    // (<exe_dir>/save), never in AppData.  Only the embedded ANGLE DLLs are
    // extracted to LocalAppData\MinecraftSwitchPC\bin so the exe folder stays
    // clean except for the save folder.
    char dll_base[1024];
    DWORD dn = GetEnvironmentVariableA("LOCALAPPDATA", dll_base, sizeof dll_base);
    if (!dn || dn >= sizeof dll_base - 40) {
        snprintf(dll_base, sizeof dll_base, "%s", exe_dir);
    }
    strncat(dll_base, "\\MinecraftSwitchPC", sizeof dll_base - strlen(dll_base) - 1);
    CreateDirectoryA(dll_base, NULL);
    char dll_dir[1200];
    snprintf(dll_dir, sizeof dll_dir, "%s\\bin", dll_base);
    CreateDirectoryA(dll_dir, NULL);
    if (!pc_prod_init() || !pc_prod_extract_dlls(dll_dir, sizeof dll_dir)) {
        MessageBoxA(NULL, "Embedded game data is damaged or incomplete.", "mc", MB_ICONERROR);
        return 1;
    }
    char d3d_path[1300];
    snprintf(d3d_path, sizeof d3d_path, "%s\\d3dcompiler_47.dll", dll_dir);
    LoadLibraryA(d3d_path);
    SetDllDirectoryA(dll_dir);
    pc_fs_init(exe_dir);
#else
    pc_fs_init(exe_dir);
#endif
    // Preboot: username prompt (same dialog as the in-game swkbd "Enter text"
    // dialog) before the game window opens. The name is this player's online
    // identity (MC_NET_NAME); the game does not boot until one is entered.
    // Cancel or closing the dialog exits without booting.
    {
        char pname[48];
        if (!mc_swkbd_prompt_player_name(pname, sizeof pname)) return 0;
        SetEnvironmentVariableA("MC_NET_NAME", pname);
    }
    if (!pc_emu_init(exe_dir)) {
        MessageBoxA(NULL, "Failed to create the window.", "mc", MB_ICONERROR);
        return 1;
    }
    pc_net_start();
    char arg0[64];
    snprintf(arg0, sizeof arg0, "mc.exe");
    char *argv[2] = { arg0, NULL };
    int rc = mc_game_main(1, argv);
    pc_net_stop();
    pc_emu_shutdown();
    return rc;
}
