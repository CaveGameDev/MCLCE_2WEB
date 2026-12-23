Minecraft: Nintendo Switch Edition - native Windows PC client

Two executables plus three DLLs. Plain C, no browser and no WebView. Same
recompiled game code and runtime as the wasm build in web_target/, linked
natively and rendered through ANGLE (OpenGL ES 3 over D3D11).

Run:
    pc/mc.exe        release build: no logging, no log file, no test hooks
    pc/mc_dev.exe    dev build: full logging to stderr and mc_dev.log,
                     plus MC_PCTEST_KEYS debug input hook

Layout:
    mc.exe / mc_dev.exe       x86-64 executable (static runtime, self-contained)
    libEGL.dll, libGLESv2.dll, d3dcompiler_47.dll   ANGLE (OpenGL ES 3 -> D3D11)
    assets/client.data.NNN    the same 25 MiB archive chunks as out/assets/
    assets/client.data.json   chunk manifest (size, chunk_size, count, base)
    assets/index.txt          archive file index (offset, size, name)
    save/                     world saves and options (save/save_1/...)
    mc_dev.log                dev build only: log written next to mc_dev.exe

Controls / mouse:
    - Menus and the title screen keep a normal free cursor.  A left click
      sends a Switch touch tap at that point.
    - W/A/S/D enters gameplay and locks the mouse: the cursor is hidden and
      clipped to the window, and mouse motion turns the camera (1260 counts
      per pixel).  Left button = mine/attack (ZR), right button = use/place (ZL).
    - Esc while locked releases the mouse and presses PLUS (pause menu).
      Esc with a free cursor is PLUS (Back to Game).  W/A/S/D locks again.
    - Alt-Tab or clicking another window releases the lock.

Multiplayer (online room + LAN):
    The PC client is a room host/join adapter for the switchserver WebSocket
    protocol.  By default it connects to the deployed Cloudflare Worker:
        wss://switchserver.banditplaysyt222.workers.dev
        room "default"
    One PC hosts a world with Local Network hosting in game: its LDN network
    advert is published to the room.  Other PCs in the same room see that
    network in Local Network Scan/Connect, and game UDP packets to the room's
    169.254.x.y addresses are relayed over the WebSocket between PCs.
    LAN discovery (UDP broadcast on port 47820) still works and is used
    automatically when the online room is disabled or disconnected.

    Environment variables:
      MC_NET_SERVER=wss://switchserver.banditplaysyt222.workers.dev
                     server URL (default shown).  Use ws://127.0.0.1:8787 for
                     the local server, or "lan" for LAN discovery only.
      MC_NET_ROOM=default           room id [A-Za-z0-9_-]{1,24}
      MC_NET_NAME=PCPlayer          your name in the room
      MC_NET_PORT=47820             LAN discovery UDP port
      MC_NET_PEERS=ip1,ip2          extra LAN discovery target IPs
      MC_NET_OFFLINE=1              disable LAN discovery and online room

Local Windows server:
    Run server/nexserver.exe (listens on 0.0.0.0:8787, MC_NEX_PORT/HOST to
    change) and set MC_NET_SERVER=ws://127.0.0.1:8787 (or ws://<host-ip>:8787
    from other PCs) and the same MC_NET_ROOM on all players.
    Health check: http://127.0.0.1:8787/health
    Local server limits: 32 players per room, 60000-byte datagrams.
    See docs/NEX_SERVER_AUDIT.md for the GitHub NEX code audit, why the
    Pretendo Wii U server is not a Switch NEX drop-in, and the NEX probe result.

Build (from the repo root, Git Bash):
    bash pc/build_pc.sh           # builds pc/mc_dev.exe and pc/mc.exe
    MC_PC_ONLY=dev bash pc/build_pc.sh   # dev build only
    MC_PC_ONLY=rel bash pc/build_pc.sh   # release build only

Needs the WinLibs mingw64 gcc on PATH or in its default WinGet location. The
build regenerates pc/gen/pc_gl_map.h + pc/gen/pc_gl_api.c with
tools/gen_pc_gl.py, copies the asset chunks with tools/pc_prepare_assets.py,
then compiles the runtime, the lifted game C and the PC layer into both exes
(separate object dirs pc/obj_dev and pc/obj).  Release compiles out all
wiiu_log/PC_DBG_LOG logging and the test key hook; dev keeps them and also
writes mc_dev.log.

Sources:
    src/pc_main.c      WinMain entry
    src/pc_emu.c       Win32 window, ANGLE EGL context, main-thread task queue,
                       emscripten_set_main_loop_arg emulation
    src/pc_platform.c  platform.h implementation (Win32 + winpthreads)
    src/pc_fs.c        /romfs and /exefs from the chunk archive, /save on disk
    src/pc_input.c     keyboard + mouse -> Switch controller state (mc_input)
    src/pc_audio.c     waveOut output, 48 kHz stereo, from mc_audio ring
    src/pc_net.c       native packet handler: real Winsock bsd:u sockets,
                       LAN UDP discovery and relay RX/TX queue
    src/pc_relay.c     online room client: WinHTTP WebSocket, hostInfo and
                       datagram relay via the Worker / local nexserver
    gen/pc_gl_api.c    generated GL/EGL call marshalling to the main thread

Note: this build is 64-bit (x86-64), not 32-bit.

Exit:
    The window close button (or Alt+F4) ends the game cleanly.  The game's own
    Exit Game command calls _Exit; the PC runtime handles that by stopping the
    game loop and shutting down (no stub return).
