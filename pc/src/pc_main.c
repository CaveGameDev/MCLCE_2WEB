// Native PC entry point: one exe, Win32 window + ANGLE GLES3, same recompiled C
// game code and runtime as the wasm build.
#include <windows.h>
#include <stdio.h>
#include <string.h>

#include "pc_fs_compat.h"
#include "pc_emu.h"

extern int mc_game_main(int argc, char **argv);
extern void pc_net_start(void);
extern void pc_net_stop(void);

static void strip_exe_dir(char *path) {
    char *slash = strrchr(path, 92);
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
    pc_fs_init(exe_dir);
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
