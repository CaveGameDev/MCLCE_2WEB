# Minecraft Switch v0: embedded Maxwell shaders

Extracted from `nsp_decrypted/program/sec0_pfs0/main` (build_id
`6c76b390f2ccc6502780c4e07e85a710`). Script: `tools/extract_shaders.py`.
Outputs: `build/shaders/raw/shNN.bin` (code area), `shNN.ctl` (control
section), `manifest.json`.

## Result

**24 shaders: 9 vertex + 15 pixel/fragment, 0 compute.**

Only `main` has graphics shader records. `sdk`, `rtld` and `subsdk0..3`
contain zero occurrences of either magic. (nxnative's notes for v1.0.17 list
12 VS + 18 PS = 30 shaders; our dump is the base v0 build, so a smaller set
is expected.)

All 24 code areas translate cleanly with the reference
`tools/external/refs/lasrecomp-maxwell/translate.c` when the stage is taken
from SPH word 0 and the code area is trimmed to the length in the control
section (`ctl+0x704`). Before trimming, 5 of the 24 failed because the
translator ran into the next record's control magic (`0x98761234`, read as
an instruction word).

## Where and how they are stored

They are one flat array in `main`'s writable data segment, VA
`0x01fc4d30 .. 0x01fd5888` (68,440 bytes, about 66.8 KiB), followed by 8
zero bytes and then an unrelated data structure at `0x1fd5890`.

Each of the 24 records has this layout:

```
offset  size      contents
+0x00   8         record header: u32 0x000007d1, u32 code_len
+0x08   0x7d1     control section, starts with magic 0x98761234
+0x7d9  code_len  code area, starts with magic 0x12345678
```

The next record starts immediately after the code area. Validated for every
record:

* `code_va == ctl_va + 0x7d1` (also `ctl+0x20 == 0x7d1`)
* record header at `ctl_va - 8` is `{0x7d1, code_len}`
* `code_va + code_len` is the next record header (or, for the last record,
  followed by 8 zero bytes then unrelated data)
* `ctl+0x704 == code_len`
* SPH word 0 at `code+0x30` has stage bits `(word0 >> 10) & 0xf` in
  `{1, 5}` (1 = VS, 5 = PS)

Note the layout is the reverse of the usual "code area then control
section": here the **control section comes first** and the 8-byte header is
before it. A naive `0x12345678` scan shows offsets ending in `...9` because
the code area starts 1 byte after the `0x7d1` field for the first record
(`0x1fc4d30` header, `0x1fc4d38` control, `0x1fc5509` code). The three
constants `0x7d1` (2001) seen in the record header, `ctl+0x20`, `ctl+0x6f0`
and `ctl+0x7c8` are a fixed version/tag of this container; `0x7d0` (2000)
appears at `ctl+0x14`.

### Code area (`shNN.bin`)

Standard NVN graphics blob as expected by `maxwell_translate`:

* `+0x00` 0x30-byte NVN header: magic `0x12345678`
* `+0x30` 0x50-byte SPH (shader program header)
* `+0x80` Maxwell instruction stream (groups of four 64-bit words: one
  scheduling word + three instructions)
* ends exactly at `code_len`; the c1 segment offset is `ctl+0x700`

SPH fields (only some are understood by the translator):

| SPH offset | meaning |
| --- | --- |
| `+0x00` | word 0: stage in bits 10..13 (`1` VS, `5` PS); low byte is `0x61` for VS, `0x62` for PS; VS has bit 25 set (`0x02060461`) |
| `+0x14` | `0x80000000` for most, `0xc0000000` for `sh11_ps` |
| `+0x18` | varying I/O mask: vertex outputs (`sh13`: `0xff`, `sh15`: `0x337ef`, ...) / pixel inputs (`0x2aaa`, `0xa`, `0xaaaa`, `0xaaa`, ...) |
| `+0x34` | vertex shaders only: `0xfff000` (`sh17`: `0xf000`, `sh18`: `0x3f000`); semantics not verified |
| `+0x48` | pixel shaders: `omap_target` = `0xf` (most) or `0xff` (`sh03`, `sh11`) |
| `+0x4c` | `omap_depth` bit 1 (all zero here) |

The `+0x48`/`+0x4c` names follow `translate.c` (`omap_target`,
`omap_depth`). SPH local-memory words at `+0x04`/`+0x08` are zero in all 24.

### Control section (`shNN.ctl`, 0x7d1 bytes)

Undocumented 4J/NVN-Maxwell control area; most bytes (`0x24..0x6ef`) are
zero in this build. Identified fields (offsets from the `0x98761234` magic):

| offset | value / meaning |
| --- | --- |
| `+0x000` | magic `0x98761234` |
| `+0x004` | `1` |
| `+0x008` | `9` |
| `+0x00c` | `0x120` |
| `+0x010` | `0xb` |
| `+0x014` | `0x7d0` |
| `+0x020` | `0x7d1` = control section length (matches distance to next code area) |
| `+0x6f0` | `0x7d1` |
| `+0x6f8` | varies per shader (`0x90 .. 0x7d0`); unknown |
| `+0x700` | c1 segment offset within code area (`<= code_len`) |
| `+0x704` | code area length in bytes (matches stored size) |
| `+0x708` | `0x30` |
| `+0x70c` | small count/hash field (e.g. `0xf`, `0x10`, `0x11`, `0x16`); unknown |
| `+0x714`, `+0x734` | `1` / `1` or `2`; unknown |
| `+0x778..0x77f` | 8-byte per-shader hash (unique) |
| `+0x780` | `1` |
| `+0x790` | `0x00220205` |
| `+0x7c8` | `0x7d1` (last 9 bytes of the section: `d1 07` then zeros) |

The standard NVN control register fields that a driver would use for
binding layouts are not populated here (zeros), so WebGL2 binding info must
come from the translator's reflection of the code (`ShaderInfo`), not from
this section. The control section is saved raw in case more fields are
decoded later.

## Extracted shaders

`package_key` = `sha256(control + code)[:16]` (nxnative's key convention,
with the 0x7d1-byte control section). `omap` = SPH `+0x48`.

| id | stage | code VA | code len | c1 off | omap | package_key |
| --- | --- | --- | --- | --- | --- | --- |
| `sh00_ps` | ps | `0x01fc5509` | `0x200` | `0x200` | `0xf` | `5efeb0c0667b7f7878852a5cf4e850d1` |
| `sh01_ps` | ps | `0x01fc5ee2` | `0x600` | `0x500` | `0xf` | `0754d6f09f0cac4073c82b035046064d` |
| `sh02_ps` | ps | `0x01fc6cbb` | `0x100` | `0x100` | `0xf` | `8b1883fc83462a4378a700fbbdbb9154` |
| `sh03_ps` | ps | `0x01fc7594` | `0x100` | `0x100` | `0xff` | `fba3ce690bc2ca954e7c1724711742ce` |
| `sh04_ps` | ps | `0x01fc7e6d` | `0x100` | `0x100` | `0xf` | `f924226f91b83b89d6d8ee03f062c007` |
| `sh05_ps` | ps | `0x01fc8746` | `0x300` | `0x200` | `0xf` | `74a75244345f7eb166027da9abe16910` |
| `sh06_ps` | ps | `0x01fc921f` | `0x200` | `0x200` | `0xf` | `67d834f9d689a488faf45a2cb888f03d` |
| `sh07_ps` | ps | `0x01fc9bf8` | `0x300` | `0x300` | `0xf` | `0190f420f363a6cfb28edb3f1d461233` |
| `sh08_ps` | ps | `0x01fca6d1` | `0x300` | `0x300` | `0xf` | `c00177764f0c99a48c02f4a45a3dafa0` |
| `sh09_ps` | ps | `0x01fcb1aa` | `0x300` | `0x300` | `0xf` | `b27c6e332a1839f3ff03631c93320db8` |
| `sh10_ps` | ps | `0x01fcbc83` | `0x300` | `0x300` | `0xf` | `84219e1b09654e179a41e0a9eb0c4104` |
| `sh11_ps` | ps | `0x01fcc75c` | `0x400` | `0x300` | `0xff` | `2f6c95c52e68b0c0d7713c2b609fae03` |
| `sh12_ps` | ps | `0x01fcd335` | `0x200` | `0x200` | `0xf` | `af41a415049654c958ba8cc819d3138a` |
| `sh13_vs` | vs | `0x01fcdd0e` | `0x500` | `0x500` | `0` | `560c6c628c98c2409eab17affce0b560` |
| `sh14_vs` | vs | `0x01fce9e7` | `0x600` | `0x600` | `0` | `a07ba81da2a7501a1c4e42f500b21cc6` |
| `sh15_vs` | vs | `0x01fcf7c0` | `0x800` | `0x800` | `0` | `2caa1be9e6e3f0e34e2d639863c869a6` |
| `sh16_vs` | vs | `0x01fd0799` | `0x700` | `0x700` | `0` | `88658ea1d4a8dedd181158e8fd42ed1f` |
| `sh17_vs` | vs | `0x01fd1672` | `0x200` | `0x200` | `0` | `bbc761d137f0e6eb670f93633e01bd2d` |
| `sh18_vs` | vs | `0x01fd204b` | `0x200` | `0x200` | `0` | `690e5655f9ee969dd63dce6d2aef8858` |
| `sh19_ps` | ps | `0x01fd2a24` | `0x200` | `0x200` | `0xf` | `9b64e2a5586e9b25b61bfeb92eac8bdb` |
| `sh20_ps` | ps | `0x01fd33fd` | `0x200` | `0x200` | `0xf` | `ac4212f38f619093f7e44d4376a6bbaa` |
| `sh21_vs` | vs | `0x01fd3dd6` | `0x300` | `0x300` | `0` | `dc6c59c51abc12bbf96f75074113aca8` |
| `sh22_vs` | vs | `0x01fd48af` | `0x300` | `0x300` | `0` | `cd085d4788d06847eff7b02c3f547f67` |
| `sh23_vs` | vs | `0x01fd5388` | `0x500` | `0x500` | `0` | `ce0645317fdc8a632e934982a9505850` |

Control sections are all `0x7d1` bytes, at `code_va - 0x7d9`.

## Translator smoke test (reference translator, host build)

Using `tools/external/refs/lasrecomp-maxwell/translate.c` with `key.glsl=1`:

| id | cbuf_mask | ntex | attr_mask | out_mask | num_insts |
| --- | --- | --- | --- | --- | --- |
| `sh00_ps` | `0x0008` | 1 | 0 | `0xf` | 23 |
| `sh01_ps` | `0x001a` | 2 | 0 | `0xf` | 100 |
| `sh02_ps` | `0x0020` | 0 | 0 | `0xf` | 5 |
| `sh03_ps` | `0` | 0 | 0 | `0xff` | 12 |
| `sh04_ps` | `0` | 1 | 0 | `0xf` | 8 |
| `sh05_ps` | `0x0002` | 1 | 0 | `0xf` | 18 |
| `sh06_ps` | `0x0100` | 1 | 0 | `0xf` | 24 |
| `sh07_ps` | `0x0008` | 1 | 0 | `0xf` | 38 |
| `sh08_ps` | `0x0008` | 2 | 0 | `0xf` | 41 |
| `sh09_ps` | `0x0008` | 3 | 0 | `0xf` | 54 |
| `sh10_ps` | `0x0008` | 3 | 0 | `0xf` | 60 |
| `sh11_ps` | `0x000a` | 1 | 0 | `0xff` | 52 |
| `sh12_ps` | `0x0008` | 1 | 0 | `0xf` | 26 |
| `sh13_vs` | `0x0928` | 1 | `0x03` | `0x3` | 108 |
| `sh14_vs` | `0x01f8` | 1 | `0x1b` | `0x3` | 110 |
| `sh15_vs` | `0x03f8` | 1 | `0x1f` | `0x3` | 180 |
| `sh16_vs` | `0x05f8` | 1 | `0x13` | `0x3` | 148 |
| `sh17_vs` | `0` | 0 | 0 | `0` | 13 |
| `sh18_vs` | `0x1000` | 0 | 0 | `0x1` | 22 |
| `sh19_ps` | `0x0008` | 1 | 0 | `0xf` | 18 |
| `sh20_ps` | `0x0008` | 1 | 0 | `0xf` | 24 |
| `sh21_vs` | `0x0828` | 0 | `0x01` | `0x3` | 52 |
| `sh22_vs` | `0x0028` | 0 | `0x07` | `0x3` | 53 |
| `sh23_vs` | `0x2828` | 0 | `0x01` | `0x3` | 108 |

Notes: `out_mask` for pixel shaders is the render-target mask (`0xf` = 4,
`0xff` = 8); `attr_mask` for pixel shaders is 0 in the translator even
though SPH `+0x18` carries a varying-input mask, so the translator's pixel
input reflection may need the SPH mask if WebGL2 binding needs it. VS
`sh13..sh16` sample one texture each (vertex texture fetch or translator
interpretation). All translate without errors; GLSL ES 3.00 adaptation is
the shader-translation track's job.

## Names and groups

No shader name or group strings were found for these records in `main`
(searches for `Common/`, `/NX`, `shader`, `music`, etc. only hit unrelated
font/menu strings and the UTF-16 text `"music/"`). The record block has no
relocation pointing at its start; only end-of-code addresses are referenced
from a data table at `0x25faa70..0x25fab20` (the code end of 22 of the 24
shaders, plus a pointer to the `sh00_ps` record header at `0x25faad8`; the
two outliers are `sh13_vs` at `0x25faa28` and `sh23_vs` at `0x25fb058`),
likely for the engine's shader/constant setup. Names are therefore unknown; ids
are `shNN_stage` placeholders. The `/Common/`, `/NX/`, `/music/` groups from
nxnative's v1.0.17 notes did not appear in this v0 binary.

## Unknowns / follow-ups

* The control section's binding fields are not decoded; most of it is zero
  and there is no per-texture or per-constant-buffer table we could
  identify. Use translator reflection.
* Meaning of `ctl+0x6f8`, `ctl+0x70c`, `ctl+0x714`, `ctl+0x734`, and the
  64-bit hash at `ctl+0x778` is not established.
* The `c1` offset equals `code_len` in 21 of 24 shaders and is smaller in
  `sh01_ps` (`0x500` vs `0x600`), `sh05_ps` (`0x200` vs `0x300`) and
  `sh11_ps` (`0x300` vs `0x400`). The c1 segment appears to be an internal
  driver constant area inside the code area; the reference translator
  handles these shaders without using the c1 offset.
* Stage pairing (which VS feeds which PS) is decided at draw time and was
  not extracted.

## Reproduce

```
python tools/extract_shaders.py
```

Writes/refreshes only `build/shaders/raw/*` (`shNN.bin`, `shNN.ctl`,
`manifest.json`). Requires the local deps already in the repo
(`tools/pydeps/site` for `lz4`, `switch-wiiu-recomp-main/recompiler/nso.py`);
the script adds both paths itself.
