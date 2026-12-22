# Tooling Review - Minecraft Switch Edition -> Web (WASM + WebGL2)

Date: 2026-12-19. Scope: tools that can help the existing in-folder pipeline (`tools/unpack.py`, `switch-wiiu-recomp-main`, `tools/emsdk`). Nothing here was downloaded or run. All candidates were checked from public pages and source snippets only.

Safety rule for every fetch: clone or download **source only** into `tools/external/<name>/`, pin the commit, read scripts before running, and reject anything that reads keys, talks to the network, or writes outside `E:\switch_2WEB`. Never run prebuilt binaries from these repos.

## 1. Best picks (read/clone as source first)

| Tool | URL | Owner | License | What it does | Why useful here | Safety verdict |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| **nstool** | https://github.com/jakcron/nstool | jakcron | MIT | C++ reader/extractor for NSP, NCA, PFS0, RomFS, NSO0, NRO0, NPDM, NACP, ticket, cert. Active (v1.9.2, Oct 2024). | Second opinion for our `tools/unpack.py`; NPDM/NACP/NSO dump and verify. | SAFE as source. Well-known, long history (since 2017), readable C++. Build locally only if needed; our Python unpacker already works, so this is optional. |
| **hactool** | https://github.com/SciresM/hactool | SciresM | MIT (repo) | Reference NCA/NSP/NSO tool. | Already used only for format reference (`tools/refs/nca.c`, `nca.h`, `pfs0.h`, `ivfc.h`). | SAFE as reference. Do not need binary; prebuilt Windows releases exist but we do not need them. |
| **LASRecomp** | https://github.com/peiikai/LASRecomp | peiikai | MIT (own code; `third_party/ryujinx` keeps its MIT notice) | Static recompilation of Link's Awakening (Switch) to native platforms. Contains a C **Maxwell SASS -> Metal / GLSL (Vulkan 460)** translator (`runtime/nvn/maxwell/translate.c`, `shader.h`), NVN command recording, render-thread replay (`runtime/nvn/*`). | Closest reference for: (1) Maxwell -> GLSL shader lowering we need for WebGL2, (2) NVN command recording/replay design, (3) shader prep before play. | SAFE as source (MIT). Large repo; clone shallow, read `runtime/nvn/maxwell/`, do not build whole project. GLSL 460 output must be adapted to GLSL ES 3.00. |
| **nnheaders / nnsdk** | https://github.com/open-ead/nnheaders (migration: https://github.com/open-ead/nnsdk) | open-ead | User-created RE headers; **no clear license file** | User-created NintendoSDK/NVN headers from reverse engineering, incl. `include/nvn/nvn.h`, `nvn_CppMethods.h`, `nvn_FuncPtrBase.h`. | Exact NVN function list, enums, struct sizes to check our `nvn.h` and `cmdbuf.c` coverage against Minecraft's NVN calls. | CAUTION: reference only. No license file -> do not copy headers into our repo; read to verify signatures and write our own. |
| **MinecraftLCE** | https://github.com/GRAnimated/MinecraftLCE | GRAnimated / community | No license shown on repo page | Matching decompilation of Minecraft: Nintendo Switch Edition **v1.0.17** (11.2%, 57,972 functions listed, ~6,279 matching). Has `data/`, `tools/`, `docs/`, function lists; Wii U symbols used as research. | Function/symbol names, class layouts, and game logic for the same engine. Our NSP is **v0 (1.0.0 base)**, so addresses differ; use names and logic, not addresses. | SAFE as reference (no game data in repo). Check `LICENSE` after cloning; do not copy code if unlicensed; do not use Microsoft Java mappings. |
| **nxnative** | https://github.com/seedds/nxnative | seedds | MIT | NSO rewriter + Horizon HLE host + NVN->Metal for Apple silicon; 4,105 commits; has `dm/games/01006BD001E06000/game.tsv` notes for **this exact title** (SDK 4.4.1, zip_store `.arc/.binka/.mcs/.msscmp/.png/.ttf/.metallib`, shader groups `/Common/`, `/NX/`, `/music/`, 3.14 GiB heap request). | Engine layout facts for our title; NVN/HLE implementation reference (`nxnative/dm/gfx/nvn/`). | SAFE as source (MIT). CAUTION: it accepts `prod.keys` and writes IPA/app bundles through scripts. Run nothing; read only the relevant source. It targets Apple/Metal, not WebGL2. |
| **shader-compiler-rs** | https://github.com/DCNick3/shader-compiler-rs | DCNick3 | MPL-2.0 | Thin Rust wrapper around yuzu's Hades shader recompiler; takes NVN shader with 0x30 NVN header and emits GLSL. | Quick offline test path to GLSL for Minecraft shader blobs. | SAFE as source. Needs Rust + C++ build of the Hades submodule; heavier than LASRecomp's C translator. Only if LASRecomp's translator is not enough. |
| **Project Lodestone docs (MSSCMP)** | https://team-lodestone.github.io/Documentation/LCE/File%20Types/MSSCMP | Team Lodestone | Docs site | Community documentation of LCE file formats, including `.msscmp` (Miles sound bank, "KNAB" little-endian magic). | Audio format reference for `NX/Sound/Minecraft.msscmp`. | SAFE (public docs). |
| **switchbrew wiki** | https://switchbrew.org/wiki/NCA, /Ticket, /Nvn, /NPDM | switchbrew | Docs | Format docs for NCA, ticket, NVN, NPDM. | Already used for NCA/ticket; use for NPDM service access and NVN command list. | SAFE (docs). |

## 2. Lower priority / optional

| Tool | URL | Notes |
| :--- | :--- | :--- |
| mnihyc/bnsh-decoder? (actual: **maierfelix/bnsh-decoder**) | https://github.com/maierfelix/bnsh-decoder | Decodes BNSH (NintendoWare/Wii U-Switch shader container) to SPIR-V. Minecraft LCE uses `.metallib` / engine shaders, not BNSH, so likely not needed. |
| **nx-decomp-tools** | https://github.com/open-ead/nx-decomp-tools | Decomp helper scripts (analysis/IDAPRO). Only if we need function matching against MinecraftLCE. |
| **Ryujinx / yuzu shader recompilers** | Ryujinx/Ryujinx, yuzu-emu/yuzu archives | Reference only. Big repos; LASRecomp already includes a C translator derived from this work. |

## 3. Avoid / do not use

- Any prebuilt "NSP extractor", "XCI/NSP converter", key generator, or "Switch emulator installer" from unknown mirrors or YouTube/Google results. No source, no trust.
- Any tool that asks to upload `prod.keys`, the NSP, or console dumps to a web service -> reject.
- Archive.org "Nintendo Switch SDK" dumps (leaked proprietary SDK docs; do not download).
- nstool forks with no history or unusual mirrors (e.g. random GitLab copies). Use only `jakcron/nstool`.
- Any repo that ships game files, keys, or patched binaries. Our project keeps keys only in `keys/` and does not ship them.
- Obfuscated or packed Python/JS in tools that touch the NSP or keys.

## 4. Suggested fetch order (source only, into `tools/external/`)

1. `peiikai/LASRecomp` (shallow `--depth 1`, copy only `runtime/nvn/maxwell/*.c`, `*.h`, `runtime/nvn/cmdbuf.c`, `objects.c`, `rqueue.c` if useful) - MIT.
2. `GRAnimated/MinecraftLCE` (shallow) - check `LICENSE` first; use `data/mcswitch_functions.csv`, docs, tools.
3. `seedds/nxnative` (shallow) - read `dm/games/01006BD001E06000/` and `dm/gfx/nvn/nvn_obj.h` only.
4. `jakcron/nstool` (optional verification tool, build from source if our Python unpacker disagrees).
5. `open-ead/nnheaders` (read-only reference, do not copy headers into repo).

After each clone: `git log -1 --format=%H`, inspect top-level files, search for `requests|urllib|http|socket|curl|subprocess|os.system|open(.*["']w|shutil.rmtree` before running anything.

## 5. Direct links worth opening next

- LASRecomp Maxwell translator: https://github.com/peiikai/LASRecomp/blob/main/runtime/nvn/maxwell/translate.c
- LASRecomp architecture: https://github.com/peiikai/LASRecomp/blob/main/docs/architecture.md
- MinecraftLCE README: https://github.com/GRAnimated/MinecraftLCE
- nxnative game notes for this title: https://github.com/seedds/nxnative/blob/main/dm/games/01006BD001E06000/game.tsv
- nstool supported formats: https://github.com/jakcron/nstool
- NVN C header snippet: https://raw.githubusercontent.com/open-ead/nnheaders/master/include/nvn/nvn.h
