# Fetched Reference Tools - Audit and Notes

Date: 2026-12-19. Scope: read-only reference sources fetched into `tools/external/refs/`.
Rules used: source only (raw.githubusercontent.com), pinned to a commit SHA, no binaries, no game files, no code executed.
Nothing fetched here is linked into the project. Treat all of it as reference to read.

## 1. Fetched items

| Local path | Source | Commit SHA | Size | License | Audit | Use |
| :--- | :--- | :--- | ---: | :--- | :--- | :--- |
| `tools/external/refs/nxnative/LICENSE` | https://github.com/seedds/nxnative | `e269d64a1b611508a55080ec7fb1e40fafa7f035` | 1,063 B | MIT | clean | License copy |
| `tools/external/refs/nxnative/game.tsv` | same, `dm/games/01006BD001E06000/game.tsv` | `e269d64a1b611508a55080ec7fb1e40fafa7f035` | 1,058 B | MIT | clean (data only) | Facts about title 01006BD001E06000 |
| `tools/external/refs/nxnative/README.md` | same, `dm/games/01006BD001E06000/README.md` | `e269d64a1b611508a55080ec7fb1e40fafa7f035` | 2,088 B | MIT | clean (only relative `../../` doc links) | Playtest notes for this title |
| `tools/external/refs/lasrecomp-maxwell/LICENSE` | https://github.com/peiikai/LASRecomp | `fe4379481085f020b54e30228f308d8fbeb31291` | 1,275 B | MIT (own code; `third_party/` has its own) | clean | License copy |
| `tools/external/refs/lasrecomp-maxwell/shader.h` | same, `runtime/nvn/maxwell/shader.h` | `fe4379481085f020b54e30228f308d8fbeb31291` | 15,194 B | MIT | clean | Maxwell translator API + GLSL contract |
| `tools/external/refs/lasrecomp-maxwell/translate.c` | same, `runtime/nvn/maxwell/translate.c` | `fe4379481085f020b54e30228f308d8fbeb31291` | 215,033 B | MIT | clean (see below) | Maxwell SASS -> MSL / Vulkan GLSL translator |

Audit scan looked for: network calls, key/secret reads, dynamic exec/base64, file writes outside cwd, install hooks.

- `translate.c`: the only hits are 12 `getenv("LARECOMP_*")` calls. They read translator tuning flags only (`LARECOMP_VK_INLINE_C1`, `LARECOMP_VK_PUSH_CB`, `LARECOMP_VK_STRUCTURE`, `LARECOMP_SAVE_MSL`, `LARECOMP_NO_DISCARD`, `LARECOMP_NO_QUAD_LOD`, `LARECOMP_AO_NO_GRID`, `LARECOMP_BRX_ALL_LABELS`, `LARECOMP_VK_EXACT_H2F`, `LARECOMP_VK_PUSH_VS`, `LARECOMP_VK_STATIC_STACKS`, `LARECOMP_VK_STRUCTURE_BRX`). No network, no secrets, no file writes.
- No other fetched file has any hit.
- Note: the GitHub API license field for LASRecomp is `Other/NOASSERTION`; the `LICENSE` file itself is plain MIT text for LAS Recomp's own code.

## 2. nxnative notes for title 01006BD001E06000

Source: `tools/external/refs/nxnative/game.tsv` and `README.md`.
**Version caution:** these notes are for the **1.0.17 update** (`v1114112`, build `main=5176e298cdd8222718da817b67f01dab`, `sdk=c232f796abd0e8859ece94c7f5fba59a`). Our NSP is **v0** (build `main=6c76b390f2ccc650...`, `sdk=69eb4c1f08de11d8...`). Addresses, offsets, and build IDs differ. Use these as engine facts, not as exact layout.

- Engine: 4J Studios edition, NVN graphics, Nintendo SDK 4.4.1 (for 1.0.17).
- Modules loaded: `main` and `sdk`.
- Memory: the game requests a **3.14 GiB heap**; the app pool is `0xCD500000`; `mem_reserve 0x100000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `sys_resource 0x0`.
- RomFS marker: `Common/Media/MediaNX.arc`.
- Archives stored uncompressed on Switch: `.arc .binka .mcs .msscmp .png .ttf .metallib`.
- Shaders: `shader_split.py` finds **12 vertex and 18 pixel shaders inside `main`** (30 total). Shader groups: `/Common/` common, `/NX/` nx, `/music/` music.
- Tested playable on Apple silicon with a rewriter, audio, world create/save/load. World name uses the SDK 4 software keyboard ABI. Offline play path: "Continue playing offline" → Create → Create New World.

## 3. LASRecomp Maxwell translator notes

Source: `runtime/nvn/maxwell/shader.h` and `translate.c` at commit `fe437948...`.

- API (`shader.h`):
  - `ShaderInfo *maxwell_translate(const uint8_t *code, size_t max_size, int stage, const ShaderKey *key);`
  - `void maxwell_free(ShaderInfo *s);`
  - `void maxwell_disassemble(const uint8_t *code, size_t max_size, int stage, void *file);`
- Output selected by `ShaderKey.glsl`: `0` = Metal Shading Language (macOS), `1` = **Vulkan GLSL `#version 460`** (entry `main`). The instruction body is generated in MSL spelling and converted by `glsl_rewrite()` (token-aware rewrite) into GLSL.
- Vulkan GLSL contract (not WebGL2-ready as-is):
  - `#version 460`; descriptor sets vertex 0 / fragment 1 / compute 0.
  - Hardware constant buffers `k` -> `layout(std140, set=S, binding=k) uniform CB<k> { uvec4 cb<k>[N]; };`.
  - Global memory (LDG/STG) -> `std430 buffer GMem` at binding 17 (needs `fragmentStoresAndAtomics`); rscale table binding 18; tint binding 19.
  - Textures -> combined image samplers at binding `32 + i` (plain or `*Shadow` variants).
  - Vertex inputs `layout(location=i) in vec4|ivec4|uvec4` (per `key->attr_kind`); fragment outputs `layout(location=rt) out vec4|ivec4|uvec4`; `gl_FragDepth` when written; clip-space remap via `flip_y` / `depth_minus_one`.
  - Compute uses `local_size_x_id/y_id/z_id` spec constants and subgroup extensions.
  - Extensions used: `GL_EXT_shader_explicit_arithmetic_types_int64`, `GL_KHR_shader_subgroup_basic/_shuffle/_shuffle_relative`, `GL_EXT_texture_shadow_lod`.
- WebGL2 gap: our WebGL2 target needs GLSL ES 3.00. That has no descriptor sets, no `std140` UBO bindings above the per-stage limit without remapping, no `std430` buffers or SSBOs, no 64-bit ints, no subgroups, no `samplerCubeShadow` array extras. A GLSL 460 -> ES 3.00 adaptation layer (starting from `tools/external/refs` + `webgl2_target/shaders/glsl420_to_gles300.py`) will be needed. `ShaderInfo` reflection (`cbuf_mask/size/used/dynamic`, `tex[]`, `attr_mask`, `out_mask`, `uses_gmem`, `uses_discard`, `writes_depth`) is useful to drive the WebGL2 binding code.
- Compile dependencies: `translate.c` (single translation unit, 215 KB) includes only standard C headers (`malloc.h`, `math.h`, `stdarg.h`, `stdio.h`, `stdlib.h`, `string.h`) plus `shader.h`; `shader.h` includes only `<stdbool.h>`, `<stddef.h>`, `<stdint.h>`. So the two files are self-contained as a static translator library. Build not attempted yet.

## 4. Rejected / not copied (license or source rules)

| Repo | Commit SHA | License status | Decision |
| :--- | :--- | :--- | :--- |
| `GRAnimated/MinecraftLCE` | `e485fef78db990ffd15615cdf07992bb2adb90b8` | No license file in root; GitHub API license = none | No code copied. Metadata only: matching decompilation of Minecraft Switch v1.0.17, function names/class layout reference for the same engine. |
| `open-ead/nnsdk` | `e585f731b08b3568bc0c773fccb8c113ccb970a6` | No license file in root; API license = none | Not copied. URL kept as NVN header reference only, read-only. |
| `open-ead/nnheaders` | `d535d4f93528d400683bdfc038f5fb664f0c3c40` | No license file; API license = none | Not copied. Same as above (older repo moved to `nnsdk`). |

Not fetched from nxnative: `pso_manifest.tsv.gz` (small binary, not needed), whole repo (not needed). Not fetched from LASRecomp: every file outside `runtime/nvn/maxwell/` (not needed for shader work).

## 5. Local official compression sources (already in tree)

- `tools/external/lz4.tar.gz`: official `lz4/lz4` tag `v1.10.0`, sha256 `537512904744b35e232912055ccf8ec66d768639ff3abe5788d90d792ec5f48b`, BSD-2-Clause. Needed because `runtime/core/loader.c` calls LZ4.
- `tools/external/zstd.tar.gz`: official `facebook/zstd` tag `v1.5.6`, sha256 `30f35f71c1203369dc979ecde0400ffea93c27391bfd2ac5a9715d2173d92ff7`, BSD/GPLv2 dual. Needed because `loader.c` calls ZSTD.

## 6. Safety checklist for any new fetch

1. Prefer repos with a clear MIT/BSD/Apache license and long public history.
2. Fetch source only and pin the commit SHA in the doc table.
3. Scan for network, secret reads, dynamic exec, and writes outside cwd before reading/using.
4. Never run install scripts, `setup.py`, `Makefile` pre-steps, or prebuilt binaries from these repos.
5. Keep fetched files under `tools/external/refs/` and never copy unlicensed code into the project.
