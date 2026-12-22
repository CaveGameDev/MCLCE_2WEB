Minecraft: Nintendo Switch Edition - native Windows PC client

One .exe plus three DLLs. Plain C, no browser and no WebView. Same recompiled
game code and runtime as the wasm build in web_target/, linked natively and
rendered through ANGLE (OpenGL ES 3 over D3D11).

Run:
    pc/mc.exe

Layout:
    mc.exe                    x86-64 executable (static runtime, self-contained)
    libEGL.dll, libGLESv2.dll, d3dcompiler_47.dll   ANGLE (OpenGL ES 3 -> D3D11)
    assets/client.data.NNN    the same 25 MiB archive chunks as out/assets/
    assets/client.data.json   chunk manifest (size, chunk_size, count, base)
    assets/index.txt          archive file index (offset, size, name)
    save/                     world saves and options (save/save_1/...)
    mc.log                    log written next to the exe

Controls / mouse:
    - Menus and the title screen keep a normal free cursor.  A left click
      sends a Switch touch tap at that point.
    - W/A/S/D enters gameplay and locks the mouse: the cursor is hidden and
      clipped to the window, and mouse motion turns the camera (1260 counts
      per pixel).  Left button = mine/attack (ZR), right button = use/place (ZL).
    - Esc while locked releases the mouse and presses PLUS (pause menu).
      Esc with a free cursor is PLUS (Back to Game).  W/A/S/D locks again.
    - Alt-Tab or clicking another window releases the lock.
    Set MC_KWAIT_TRACE=1 in the environment to get the per-frame wait/signal
    trace lines in the log; they are off by default.

Build (from the repo root, Git Bash):
    bash pc/build_pc.sh           # set PC_JOBS=N to limit parallel compiles

Needs the WinLibs mingw64 gcc on PATH or in its default WinGet location. The
build regenerates pc/gen/pc_gl_map.h + pc/gen/pc_gl_api.c with
tools/gen_pc_gl.py, copies the asset chunks with tools/pc_prepare_assets.py,
then compiles the runtime, the lifted game C and the PC layer into pc/mc.exe.

Sources:
    src/pc_main.c      WinMain entry
    src/pc_emu.c       Win32 window, ANGLE EGL context, main-thread task queue,
                       emscripten_set_main_loop_arg emulation
    src/pc_platform.c  platform.h implementation (Win32 + winpthreads)
    src/pc_fs.c        /romfs and /exefs from the chunk archive, /save on disk
    src/pc_input.c     keyboard + mouse -> Switch controller state (mc_input),
                       mouse capture/hide/clip and click-as-touch for menus
    src/pc_audio.c     waveOut output, 48 kHz stereo, from mc_audio ring
    gen/pc_gl_api.c    generated GL/EGL call marshalling to the main thread

Note: this build is 64-bit (x86-64), not 32-bit.
Multiplayer: see ../server/README.md (Cloudflare Worker WebSocket relay).
