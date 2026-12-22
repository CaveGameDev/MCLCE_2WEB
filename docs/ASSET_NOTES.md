# Asset and Binary Notes — Minecraft Switch Edition (01006BD001E06000 v0)

Read-only analysis of the unpacked game data. All numbers come from the files in `nsp_decrypted/`.
Where a format is not confirmed, it is marked **unknown**.

## 1. RomFS inventory

Root: `nsp_decrypted/program/sec1_romfs/` (program RomFS).
Total: **569 files, 521,218,656 bytes (497.1 MiB)**.

### By top-level directory

| Directory | Files | Size |
| :--- | ---: | ---: |
| `NX/` (DLC, Tutorial, Sound, Lobby, DLCImages) | 148 | 320.3 MiB |
| `music/` (music, cds) | 54 | 111.3 MiB |
| `Common/` (Media, res) | 367 | 65.5 MiB |

Largest sub-trees of `NX/`: `NX/DLC` 121 files / 294.4 MiB, `NX/Tutorial` 2 / 12.9 MiB, `NX/Sound` 1 / 10.6 MiB, `NX/DLCImages` 21 / 1.8 MiB, `NX/Lobby` 2 / 0.7 MiB.

### By extension

| Ext | Files | Size | Notes |
| :--- | ---: | ---: | :--- |
| `.binka` | 113 | 249.6 MiB | audio |
| `.mcs` | 14 | 108.9 MiB | compressed save archive |
| `.arc` | 14 | 57.0 MiB | custom 4J archive (media bundles) |
| `.pck` | 35 | 34.1 MiB | texture-pack data |
| `.ttf` | 5 | 32.7 MiB | fonts |
| `.msscmp` | 1 | 10.6 MiB | sound bank |
| `.png` | 364 | 4.0 MiB | textures and UI |
| `.xml` | 3 | 38 KiB | GameRules XML (UTF-8 BOM) |
| `.txt` | 14 | 24 KiB | language/word lists |
| `.col` | 1 | 8 KiB | colours table |
| `.grf` | 4 | 1.8 KiB | game rules binary |
| `.bin` | 1 | 915 B | product codes (`AUME01D9D...`) |

### Top 15 largest files

| Bytes | Path (under RomFS) |
| ---: | :--- |
| 31,896,425 | `Common/Media/MediaNX.arc` |
| 21,576,796 | `Common/Media/font/CHS/MSYH.ttf` |
| 13,535,279 | `NX/Tutorial/Tutorial.mcs` |
| 13,277,484 | `NX/DLC/Chinese Mythology/Data/ChineseMythology.mcs` |
| 13,153,138 | `NX/DLC/Mario/Data/SuperMario.mcs` |
| 11,181,028 | `NX/DLC/Halloween 2015/Data/Halloween.mcs` |
| 11,101,130 | `NX/Sound/Minecraft.msscmp` |
| 9,652,166 | `NX/DLC/Greek Mythology/Data/Mythology.mcs` |
| 9,431,219 | `NX/DLC/Battle Map Pack 0/Data/CavernSmall_MG01.mcs` |
| 9,426,447 | `NX/DLC/Festive/Data/Festive.mcs` |
| 9,028,945 | `NX/DLC/Battle Map Pack 0/Data/CoveLarge_MG01.mcs` |
| 8,185,218 | `NX/DLC/Battle Map Pack 0/Data/CavernLarge_MG01.mcs` |
| 8,132,620 | `Common/Media/font/CHT/DFHeiMedium-B5.ttf` |
| 7,680,086 | `NX/DLC/Festive/Data/xmas_the end.binka` |
| 7,420,099 | `NX/DLC/Battle Map Pack 0/Data/CoveSmall_MG01.mcs` |

Fonts: `Common/Media/font/Mojangles.ttf` plus per-locale `CHS/MSYH.ttf`, `CHT/DFHeiMedium-B5.ttf`, `JPN/DFGMaruGothic-Md.ttf`, `KOR/BOKMSD.ttf`.

## 2. Format findings from magic bytes

- **`.mcs`** (all 14 inflate): first 8 bytes = `uint32 zero` + `uint32 big-endian?` length-like value, then a zlib stream (`78 9c ...`). After inflate, data contains Minecraft NBT-style tags with names such as `Data`, `SpawnZ`, `MapFeatures`, `RandomSeed`, `allowCommands`, `DataVersion`, `LevelName`, `GameType`, `DayTime`, `raining`. So `.mcs` is a zlib-compressed Minecraft save/level archive (DLC worlds + `Tutorial.mcs`). Exact outer header semantics: **unknown**.
- **`.binka`** (113 files): magic `31 46 43 42` = ASCII `1FCB`. This is a RAD/Bink Audio container marker (Bink Audio). Codec parameters: **unknown**.
- **`.msscmp`**: magic `4B 4E 41 42` = ASCII `KNAB` ("BANK" with reversed byte order), version `08 00 00 00`, then size fields. Sound bank container for the game's audio (field layout **unknown**). Contains 5 byte hits for `NVN` (likely data coincidence).
- **`.arc`** (14 files): no standard SARC/BNTX/FRES/NGRP magic. First dword varies per archive (`00 00 01 fd`, `00 00 00 08` ...), followed by NUL-terminated file names (e.g. `DispenserMenuSplit1080.fui`, `AwardIcons_0010.png`, `splashes.txt`, `ToolTipsSplit720.fui`, `skinNX.fui`, `HTMLColours.col`). Custom 4J archive of bundled media (`.fui` UI files, PNG, TXT, COL). Layout details: **unknown**.
- **`.pck`** (35 files, inside DLC texture packs): starts `03 00 00 00 01 00 00 00 ...`, then UTF-16LE text such as `ANIM`. Custom texture/animation pack data. Layout **unknown**.
- **`.png`** (364): real PNG (`89 50 4E 47`), examples include `Common/res/TitleUpdate/res/terrain.png` (256x256 typical block atlas) and UI icons. Standard format, can be served directly.
- **`.ttf`**: real TrueType (`00 01 00 00`), usable directly.
- **`.xml`**: UTF-8 BOM + XML, plain text.
- **`.col`**: custom colour table (starts with counts/names such as `Banner_Pin...`). **unknown** layout.
- **`.grf`**: small binary game-rules files. **unknown** layout.
- **`.bin`**: `NXProductCodes.bin`, text codes inside.
- No `BNTX`, `FRES`, `NGRP`, `SARC`, `EFTF` or NVN shader containers were found in RomFS. Shaders are not shipped as standalone BNTX/FRES assets here; they are likely embedded in the NSO text/rodata or built at runtime (Maxwell shader binaries in the executable). Confirmed: **no Maxwell/Tegra shader blob files in RomFS**.

## 3. NSO strings and dynamic symbols

`main` NSO: **623 dynamic symbols**, `DT_NEEDED` = `nvn.nss`, `libcurl.nss`, `libz.nss`, `nnDisplay.nss`, `nnSdk.nss`. Only dynamic symbol for graphics bootstrap: `nvnBootstrapLoader`.

| Module | Bytes | Strings (>=5) | nn:: | nvn | hid | fs | audio | vi | swkbd | account | socket | shader-ish |
| :--- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `main` | 8,194,156 | 9,118 | 1 | 6 | 4 | 0 | 5 | 0 | 1 | 3 | 8 | 5 |
| `sdk` | 3,034,895 | 12,217 | 2 | 4 | 12 | 0 | 11 | 0 | 1 | 6 | 4 | 2 |
| `subsdk0` | 787,705 | 2,048 | 1 | 10 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 3 |
| `subsdk1` | 174,028 | 986 | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 | 0 |
| `subsdk3` | 67,846 | 397 | 0 | 0 | 0 | 0 | 1 | 1 | 0 | 0 | 0 | 0 |

(The ASCII scan is noisy: many names are split across strings because of how the compiler lays out literal pools. Use dynamic symbols for reliable lists.)

Dynamic symbols (from `DT_SYMTAB`) by keyword:

- **`main`**: `nvnBootstrapLoader`; `nn::fs` (25), `nn::vi` (17), `nn::os` (60), `nn::account` (31), `nn::hid` (12), `nn::swkbd` (5), `nn::socket` (32), `nn::audio` (20). Sample imports: `nn::fs::OpenFile/ReadFile/GetFileSize/OpenDirectory/ReadDirectory/MountAddOnContent/Unmount`, `nn::aoc::Initialize/ListAddOnContent`, `nn::pctl::Initialize`, `nn::oe::Initialize`, `nn::diag::InitializeApplicationAbortObserver`.
- **`sdk`**: 15,978 symbols (statically linked SDK code). Keyword hits: `vi` 2759, `hid` 1275, `account` 1042, `audio` 742, `fs` 646, `socket` 419, `nn::os` 347, `swkbd` 36. Also `nn::pl` (shared font), `nn::friends`, `nn::nfp`, `nn::nfc`, `nn::image` (JPEG), `nn::ngc` (profanity filter), `nn::settings`.
- **`subsdk0`**: 1,754 symbols, 3 NVN names including `nvnBootstrapLoader`, `nvnDevtoolsBootstrap`, `nvnBootstrapLoaderInternal`; 72 `vi`-like, 77 `nn::os`. Likely the render/display support module (name `subsdk0`; role not confirmed by symbol demangling alone).
- **`subsdk1..3`**: smaller helper modules; no graphics bootstrap.

`main` readable strings include `nvnBootstrapLoader`, `nvnDeviceGetProcAddress`, `nvnQueue`, `nvnQueueGet`, `nvnPolygon`, and engine markers (`Minecraft`, `Mojang`, 4J Studios). No `glsl`, `OpenGL`, `Vulkan` or `Maxwell` strings found.

## 4. `main.npdm`

`META` at offset 0, `Application` name, `ACID` + `ACI0` sections. Visible service names (the game requests these via `nn::sm`):

`acc:u0`, `aoc:u`, `apm:p`, `appletOE`, `audin:u`, `audout:u`, `audren:u`, `bcat:u`, `bsd:u`, `bsdcfg`, `csrng`, `friend:u`, `fsp-srv`, `htc:tenv`, `htcs`, `hwopus`, `ldn:u`, `ldr:ro`, `mii:u`, `mm:u`, `nfc:mf:u`, `nfc:user`, `nfp:user`, `nifm:u`, `nsd:u`, `nvdrv`, `pctl`, `pl:u`, `prepo:u`, `sfdnsres`, `time:u`, `vi:u`.

`nvdrv` confirms direct NVN/GPU driver use. `fsp-srv` + `aoc:u` + `ldr:ro` cover filesystem and DLC mounting. Online stack (`bsd:u`, `sfdnsres`, `nsd:u`, `nifm:u`, `htc*`, `ldn:u`) is present but can be stubbed for offline play.

## 5. Implications for the web port

- **Serve raw, no conversion needed:** 364 PNG textures, 5 TTF fonts, XML/TXT files. Total ~37 MiB. They work in the browser as-is (PNG via WebGL2 texture upload, TTF via CSS/FontFace or canvas).
- **Audio needs a decoder or pre-conversion:** 113 `.binka` (249.6 MiB) + 35 `.pck` (34.1 MiB) + `Minecraft.msscmp` (10.6 MiB) = ~294 MiB, more than half the RomFS. Bink Audio and the `KNAB` bank are not browser formats. Plan: offline convert to Ogg/Opus or WAV/IMA-ADPCM for WebAudio. Tooling for Bink Audio decode is not in the repo; needs a helper tool (research GitHub: RAD Bink decoder, e.g. bink2/radgametools `binkaudio`? verify license and safety before use) or HLE the audio mixer to skip decoding.
- **`.mcs` saves** are zlib streams; the `zlib` module exists in Emscripten and `libz.nss` is already imported by `main`, so these can stay raw and be inflated at runtime. They are game save/world data, not graphics assets.
- **`.arc` / `.pck` / `.col` / `.grf`** are custom 4J containers. Need the guest code to read them; either implement file formats in HLE (fs wrapper) or let the lifted game code parse them from the RomFS image. They are small (57 MiB + 34 MiB), so serving raw is fine once the parser works.
- **Shaders:** not present as files. They are generated or embedded in NSOs and submitted through `nvnBootstrapLoader`/NVN. The web target needs the NVN -> WebGL2 shader path from `webgl2_target` (Maxwell binary -> GLSL -> GLSL ES 3.00). Exact shader count and formats require inspecting `main`/`subsdk0` at the NVN `nvnShader`/`nvnProgram` call sites (unknown until lifting reaches them).
- **Services to HLE for an offline web port:** `fsp-srv` (RomFS/save via OPFS/IndexedDB), `aoc:u` (DLC mount from RomFS paths), `vi:u` + `nvdrv` (present/swap via WebGL2), `hid` (Gamepad API + keyboard), `audren/audout` (WebAudio), `swkbd` (HTML input), `pl:u` (shared fonts, or use the TTF files), `time`, `csrng`, `pctl`, `oe`, `diag`. Stub: `acc:u0`/`account`, `friend`, `nfc/nfp`, `bcat`, `bsd/sfdnsres/nsd/nifm/htc/ldn`, `mii`, `mm`, `prepo`, `hwopus`, `htcs`.
- **Memory:** RomFS is 497 MiB and fonts alone are 33 MiB; lazy-load fonts per locale to keep the initial WASM data payload down.
