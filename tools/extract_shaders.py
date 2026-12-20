#!/usr/bin/env python3
"""Extract the embedded NVN (Maxwell) shaders from the Minecraft Switch main NSO.

The shaders are stored as 24 back-to-back records in `main`'s data segment
(VA 0x1fc4d30 .. 0x1fd5890 in the v0 build).  Each record is:

    8-byte record header   u32 0x7d1, u32 code_len
    control section        magic 0x98761234, length 0x7d1 bytes
                           (+0x20 = control length, +0x700 = c1 offset,
                            +0x704 = code area length, +0x778 = 8-byte hash)
    code area              magic 0x12345678 (smaller byte order: 78 56 34 12)
                           0x30-byte NVN header + 0x50-byte SPH + Maxwell
                           instructions, exactly code_len bytes long

The stage is in SPH word 0 at code+0x30: bits 10..13 are 1 = vertex,
5 = pixel/fragment (the same rule as nxnative's shader_binary.sph_stage).

Usage:
    python tools/extract_shaders.py [--main PATH] [--out DIR]

Outputs (default build/shaders/raw/):
    shNN.bin         code area, exact bytes (feed this to maxwell_translate)
    shNN.ctl         control section (0x7d1 bytes, from its magic onward)
    manifest.json    metadata for every shader

The script only reads the NSO image; it never writes outside --out.
"""
import argparse
import hashlib
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
# Local, project-contained dependencies (never install anything globally).
for extra in (ROOT / "tools" / "pydeps" / "site", ROOT / "switch-wiiu-recomp-main" / "recompiler"):
    if str(extra) not in sys.path:
        sys.path.insert(0, str(extra))

from nso import Nso  # noqa: E402

MAIN_BASE = 0x01000000
GFX_MAGIC = struct.pack("<I", 0x12345678)   # graphics code area header
CTL_MAGIC = struct.pack("<I", 0x98761234)   # control section header
RECORD_TAG = 0x7d1                          # 2001: version/tag on the 8-byte record header

SPH_STAGE = {1: "vs", 2: "hs", 3: "ds", 4: "gs", 5: "ps"}


def sph_stage(word0: int):
    """Stage from SPH word 0 (code + 0x30).  Type 0 with low byte 1 is vs."""
    t = (word0 >> 10) & 0xF
    if t == 0 and (word0 & 0x1F) == 1:
        return "vs", t
    return SPH_STAGE.get(t), t


def parse_main(main_path: Path):
    nso = Nso(str(main_path))
    img = bytes(nso.image)
    gfx = [m.start() for m in re.finditer(re.escape(GFX_MAGIC), img)]
    ctl = [m.start() for m in re.finditer(re.escape(CTL_MAGIC), img)]
    return nso, img, gfx, ctl


def extract(main_path: Path, out_dir: Path):
    nso, img, gfx, ctl = parse_main(main_path)

    # Pair every graphics code header with the nearest control section before it.
    pairs = []
    for g in gfx:
        before = [c for c in ctl if c < g]
        if not before:
            raise SystemExit(f"[extract_shaders] graphics header at {MAIN_BASE + g:#x} has no control section before it")
        pairs.append((max(before), g))
    if len({c for c, _ in pairs}) != len(pairs):
        raise SystemExit("[extract_shaders] two code areas share one control section; refusing to guess")
    pairs.sort()

    shaders = []
    for i, (c, g) in enumerate(pairs):
        ctl_len = struct.unpack_from("<I", img, c + 0x20)[0]
        c1_off = struct.unpack_from("<I", img, c + 0x700)[0]
        code_len = struct.unpack_from("<I", img, c + 0x704)[0]

        # --- validation against the container layout ---
        if not (0x760 <= ctl_len < 0x880):
            raise SystemExit(f"[extract_shaders] shader {i}: control length {ctl_len:#x} is out of range")
        if g != c + ctl_len:
            raise SystemExit(f"[extract_shaders] shader {i}: code at {MAIN_BASE + g:#x} does not follow control {MAIN_BASE + c:#x} + {ctl_len:#x}")
        if c < 8:
            raise SystemExit(f"[extract_shaders] shader {i}: control section has no 8-byte record header")
        tag, hdr_code_len = struct.unpack_from("<II", img, c - 8)
        if tag != RECORD_TAG or hdr_code_len != code_len:
            raise SystemExit(f"[extract_shaders] shader {i}: record header {{{tag:#x}, {hdr_code_len:#x}}} does not match code_len {code_len:#x}")
        end = g + code_len
        if end > len(img) or g + 0x80 > end:
            raise SystemExit(f"[extract_shaders] shader {i}: code area {code_len:#x} at {MAIN_BASE + g:#x} is out of bounds")
        if i + 1 < len(pairs):
            next_hdr = pairs[i + 1][0] - 8
            if end != next_hdr:
                raise SystemExit(f"[extract_shaders] shader {i}: code ends at {MAIN_BASE + end:#x}, next record header is at {MAIN_BASE + next_hdr:#x}")
        else:
            # Last code area must end before the following data structure; the
            # 8 bytes between are padding (zeros in this build).
            tail = img[end:end + 8]
            if len(tail) != 8 or any(tail):
                raise SystemExit(f"[extract_shaders] shader {i}: unexpected bytes after last code area: {tail.hex()}")
        if img[g:g + 4] != GFX_MAGIC:
            raise SystemExit(f"[extract_shaders] shader {i}: code area magic mismatch")

        code = img[g:end]
        ctl_bytes = img[c:c + ctl_len]

        sph = code[0x30:0x80]
        sph_words = struct.unpack("<20I", sph)
        word0 = sph_words[0]
        stage, stage_type = sph_stage(word0)
        if stage not in ("vs", "ps"):
            raise SystemExit(f"[extract_shaders] shader {i}: unsupported SPH stage type {stage_type} (word0={word0:#x})")

        # Reflection-ready fields that are already understood:
        #   sph+0x48 (omap_target) / sph+0x4c (bit 1 = omap_depth) per translate.c.
        #   sph+0x18 behaves as the varying I/O mask (vertex outputs / pixel inputs).
        omap_target = sph_words[18]
        omap_depth = (sph_words[19] >> 1) & 1
        io_mask = sph_words[6]

        key = hashlib.sha256(ctl_bytes + code).digest()[:16].hex()  # nxnative key convention
        entry = {
            "index": i,
            "id": f"sh{i:02d}_{stage}",
            "stage": stage,
            "stage_type": stage_type,
            "code_file": f"sh{i:02d}.bin",
            "ctl_file": f"sh{i:02d}.ctl",
            "code_va": MAIN_BASE + g,
            "code_offset_in_image": g,
            "code_len": code_len,
            "ctl_va": MAIN_BASE + c,
            "ctl_offset_in_image": c,
            "ctl_len": ctl_len,
            "record_header_va": MAIN_BASE + c - 8,
            "record_header": {"tag": tag, "code_len": hdr_code_len},
            "c1_offset": c1_off,
            "sph_word0": word0,
            "sph_io_mask": io_mask,
            "omap_target": omap_target,
            "omap_depth": omap_depth,
            "sph_hex": sph.hex(),
            "sha256_code": hashlib.sha256(code).hexdigest(),
            "sha256_ctl": hashlib.sha256(ctl_bytes).hexdigest(),
            "package_key": key,
        }
        shaders.append((entry, code, ctl_bytes))

    out_dir.mkdir(parents=True, exist_ok=True)
    # Remove only files this script owns so re-runs do not leave stale shaders.
    for old in list(out_dir.glob("sh*.bin")) + list(out_dir.glob("sh*.ctl")):
        old.unlink()

    for entry, code, ctl_bytes in shaders:
        (out_dir / entry["code_file"]).write_bytes(code)
        (out_dir / entry["ctl_file"]).write_bytes(ctl_bytes)

    stages = [e["stage"] for e, _, _ in shaders]
    manifest = {
        "source": {
            "main": main_path.name,
            "build_id": nso.build_id,
            "image_size": len(img),
            "base_va": MAIN_BASE,
        },
        "format": {
            "magic_code": "0x12345678 (bytes 78 56 34 12)",
            "magic_control": "0x98761234 (bytes 34 12 76 98)",
            "record": "[u32 0x7d1][u32 code_len][control section][code area]",
            "code_offsets": "code area = 0x30 NVN header + 0x50 SPH + Maxwell code; c1 at control+0x700, code length at control+0x704",
            "stage": "SPH word0 bits 10..13: 1=vs, 5=ps",
            "names": "no shader name/group strings were found for these records in main; ids are index+stage",
        },
        "count": len(shaders),
        "counts_by_stage": {"vs": stages.count("vs"), "ps": stages.count("ps")},
        "shaders": [e for e, _, _ in shaders],
    }
    (out_dir / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
    return manifest


def main(argv=None):
    ap = argparse.ArgumentParser(description="Extract embedded NVN Maxwell shaders from Minecraft Switch main NSO")
    ap.add_argument("--main", default=str(ROOT / "nsp_decrypted" / "program" / "sec0_pfs0" / "main"))
    ap.add_argument("--out", default=str(ROOT / "build" / "shaders" / "raw"))
    args = ap.parse_args(argv)

    main_path = Path(args.main)
    out_dir = Path(args.out)
    if not main_path.is_file():
        raise SystemExit(f"[extract_shaders] main NSO not found: {main_path}")
    manifest = extract(main_path, out_dir)
    c = manifest["counts_by_stage"]
    print(f"[extract_shaders] extracted {manifest['count']} shaders ({c['vs']} vs, {c['ps']} ps) -> {out_dir}")
    for e in manifest["shaders"]:
        print(f"  {e['id']:<8} code 0x{e['code_len']:04x} @ 0x{e['code_va']:08x}  ctl 0x{e['ctl_len']:x} @ 0x{e['ctl_va']:08x}  "
              f"c1 0x{e['c1_offset']:x} omap 0x{e['omap_target']:x} key {e['package_key']}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
