#!/usr/bin/env python3
"""Convert switch-wiiu-recomp GLSL 420 core shaders to WebGL2 GLSL ES 3.00.

Strips CafeGLSL/desktop-only layout qualifiers (e.g. `layout(binding = N)`),
injects WebGL2 precision qualifiers, records uniform-block and sampler binding
indices in a companion JSON manifest for `glUniformBlockBinding` / `glUniform1i`,
and reports any desktop-only features unsupported in WebGL2 (SSBO, image2D, CS).
"""
from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path
from typing import Any


VERSION_RE = re.compile(r"^\s*#version\s+4\d0(?:\s+core)?\s*$", re.MULTILINE)
UBO_RE = re.compile(
    r"layout\s*\(([^)]*)\)\s*uniform\s+([A-Za-z_]\w*)\s*\{",
    re.MULTILINE,
)
SAMPLER_RE = re.compile(
    r"layout\s*\(([^)]*)\)\s*uniform\s+((?:[iu]?sampler\w+))\s+([A-Za-z_]\w*)\s*;",
    re.MULTILINE,
)
BINDING_RE = re.compile(r"\bbinding\s*=\s*(\d+)\b")
STD140_RE = re.compile(r"\bstd140\b")
UNSUPPORTED_FEATURES = {
    "ssbo_std430": re.compile(r"\bstd430\b"),
    "buffer_block": re.compile(r"\bbuffer\s+[A-Za-z_]\w*\s*\{"),
    "image_load_store": re.compile(r"\bimage(?:2D|3D|Cube|Buffer|2DArray)\b"),
    "atomic_uint": re.compile(r"\batomic_uint\b"),
    "geometry_primitive": re.compile(r"\bEmitVertex\b|\bEndPrimitive\b"),
    "compute_workgroup": re.compile(r"\blocal_size_[xyz]\b"),
}


def convert_glsl420_to_gles300(src: str, stage: str = "fs") -> tuple[str, dict[str, Any]]:
    """Return (gles300_source, reflection_dict)."""
    warnings: list[str] = []
    for name, pattern in UNSUPPORTED_FEATURES.items():
        if pattern.search(src):
            warnings.append(f"Unsupported in WebGL2: {name}")

    ubos: list[dict[str, Any]] = []
    samplers: list[dict[str, Any]] = []

    out = VERSION_RE.sub("", src, count=1).lstrip("\n")

    def _replace_ubo(m: re.Match[str]) -> str:
        quals, name = m.group(1), m.group(2)
        bm = BINDING_RE.search(quals)
        binding = int(bm.group(1)) if bm else len(ubos)
        ubos.append({"name": name, "binding": binding})
        new_quals = "std140" if STD140_RE.search(quals) else quals
        if not STD140_RE.search(quals):
            cleaned = re.sub(r",?\s*\bbinding\s*=\s*\d+\s*,?", "", new_quals).strip(" ,")
            new_quals = cleaned or "std140"
        return f"layout({new_quals}) uniform {name} {{"

    out = UBO_RE.sub(_replace_ubo, out)

    def _replace_sampler(m: re.Match[str]) -> str:
        quals, stype, name = m.group(1), m.group(2), m.group(3)
        bm = BINDING_RE.search(quals)
        binding = int(bm.group(1)) if bm else len(samplers)
        samplers.append({"name": name, "type": stype, "binding": binding})
        return f"uniform {stype} {name};"

    out = SAMPLER_RE.sub(_replace_sampler, out)

    # Fragment shaders in WebGL2 require explicit float/int precision qualifiers.
    # Vertex shaders default to highp float, but stating it avoids driver quirks.
    header = "#version 300 es\n"
    if stage == "fs":
        header += (
            "precision highp float;\n"
            "precision highp int;\n"
            "precision mediump sampler2D;\n"
        )
    else:
        header += "precision highp float;\nprecision highp int;\n"

    # Strip `layout(location = N)` from fragment/vertex *varying* interface variables
    # only (ES 3.00 allows location on vertex inputs and fragment outputs, not varyings).
    if stage == "vs":
        out = re.sub(r"layout\s*\(\s*location\s*=\s*\d+\s*\)\s*out\s+", "out ", out)
    elif stage == "fs":
        out = re.sub(r"layout\s*\(\s*location\s*=\s*\d+\s*\)\s*in\s+", "in ", out)

    reflection = {
        "stage": stage,
        "ubos": ubos,
        "samplers": samplers,
        "warnings": warnings,
    }
    return header + out, reflection


def _extract_builtin_shaders(maxwell_to_latte_py: Path) -> list[dict[str, Any]]:
    """Safely extract literal UTILITY_SHADERS GLSL strings via regex without importing."""
    text = maxwell_to_latte_py.read_text(encoding="utf-8")
    pattern = re.compile(
        r'"pair_id"\s*:\s*"([^"]+)"[\s\S]*?'
        r'"vs_hash"\s*:\s*"([^"]+)"[\s\S]*?'
        r'"fs_hash"\s*:\s*"([^"]+)"[\s\S]*?'
        r'"vs_src"\s*:\s*"""([\s\S]*?)"""[\s\S]*?'
        r'"fs_src"\s*:\s*"""([\s\S]*?)"""'
    )
    results = []
    for m in pattern.finditer(text):
        results.append(
            {
                "pair_id": m.group(1),
                "vs_hash": m.group(2),
                "fs_hash": m.group(3),
                "vs_src": m.group(4),
                "fs_src": m.group(5),
            }
        )
    return results


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--from-maxwell-py", type=Path, help="Extract built-in shaders from shaders/maxwell_to_latte.py")
    ap.add_argument("--in-dir", type=Path, help="Directory of .vert/.frag GLSL 420 files")
    ap.add_argument("--out-dir", type=Path, required=True, help="Output directory for GLSL ES 3.00 + manifest.json")
    args = ap.parse_args()

    args.out_dir.mkdir(parents=True, exist_ok=True)
    manifest: dict[str, Any] = {"format": "webgl2-shader-manifest-v1", "pairs": [], "files": []}

    if args.from_maxwell_py:
        pairs = _extract_builtin_shaders(args.from_maxwell_py)
        for p in pairs:
            vs_es, vs_refl = convert_glsl420_to_gles300(p["vs_src"], stage="vs")
            fs_es, fs_refl = convert_glsl420_to_gles300(p["fs_src"], stage="fs")
            vs_name = f"{p['pair_id']}.vert"
            fs_name = f"{p['pair_id']}.frag"
            (args.out_dir / vs_name).write_text(vs_es, encoding="utf-8")
            (args.out_dir / fs_name).write_text(fs_es, encoding="utf-8")
            manifest["pairs"].append(
                {
                    "pair_id": p["pair_id"],
                    "vs_hash": p["vs_hash"],
                    "fs_hash": p["fs_hash"],
                    "vs_file": vs_name,
                    "fs_file": fs_name,
                    "vs_refl": vs_refl,
                    "fs_refl": fs_refl,
                }
            )
            print(f"[gles300] converted pair {p['pair_id']} -> {vs_name}, {fs_name}")

    if args.in_dir:
        for src_path in sorted(args.in_dir.rglob("*")):
            if src_path.suffix not in {".vert", ".frag", ".vs", ".fs"}:
                continue
            stage = "vs" if src_path.suffix in {".vert", ".vs"} else "fs"
            es_src, refl = convert_glsl420_to_gles300(src_path.read_text(encoding="utf-8"), stage=stage)
            rel = src_path.relative_to(args.in_dir)
            dst_path = args.out_dir / rel
            dst_path.parent.mkdir(parents=True, exist_ok=True)
            dst_path.write_text(es_src, encoding="utf-8")
            manifest["files"].append({"file": str(rel), "refl": refl})
            if refl["warnings"]:
                print(f"[gles300] WARN {rel}: {', '.join(refl['warnings'])}", file=sys.stderr)

    (args.out_dir / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
    print(f"[gles300] wrote manifest -> {args.out_dir / 'manifest.json'}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
