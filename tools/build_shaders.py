#!/usr/bin/env python3
"""Build the WebGL2 GLSL ES 3.00 shader library for Minecraft Switch Edition.

Pipeline:
  1. Ensure the host Maxwell->GLSL 460 translator CLI is built from
     tools/external/refs/lasrecomp-maxwell/translate.c (+ shader.h), MIT.
  2. Discover raw Maxwell shader binaries in build/shaders/raw/ (manifest.json,
     index.json, *.jsonl, per-shader *.json, or plain *.bin with stage in name).
  3. Translate each blob to GLSL 460 (WebGL2-friendly flags: no push constants,
     no specialization constants, no subgroup quad-LOD fallback).
  4. Adapt GLSL 460 to GLSL ES 3.00 with tools/glsl_es_adapter.py.
  5. Emit build/shaders/out/{glsl460,glsl_es,refl}/, report.json, manifest.json
     and web_target/runtime/mc_shaders.h.

Usage:
  python tools/build_shaders.py [--wait 0] [--allow-synthetic] [--self-test]
                                [--validate-webgl] [--rebuild-tool]
"""
from __future__ import annotations

import argparse
import datetime
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import time
import zlib
from pathlib import Path
from typing import Any

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from glsl_es_adapter import adapt_glsl460_to_es300, basic_es300_checks  # noqa: E402

TRANSLATOR_DIR = ROOT / "tools" / "external" / "refs" / "lasrecomp-maxwell"
RAW_DIR = ROOT / "build" / "shaders" / "raw"
OUT_DIR = ROOT / "build" / "shaders" / "out"
HEADER_PATH = ROOT / "web_target" / "runtime" / "mc_shaders.h"


# ---------------------------------------------------------------------------
# translator tool
# ---------------------------------------------------------------------------
def tool_exe_path() -> Path:
    return OUT_DIR / "bin" / ("maxwell_cli.exe" if os.name == "nt" else "maxwell_cli")


def ensure_tool(rebuild: bool = False) -> Path:
    exe = tool_exe_path()
    src = OUT_DIR / "tools" / "maxwell_cli.c"
    tsrc = TRANSLATOR_DIR / "translate.c"
    hdr = TRANSLATOR_DIR / "shader.h"
    if not tsrc.exists() or not hdr.exists():
        raise RuntimeError(f"missing translator sources in {TRANSLATOR_DIR}")
    if exe.exists() and not rebuild and src.exists() and exe.stat().st_mtime >= max(src.stat().st_mtime, tsrc.stat().st_mtime):
        return exe
    if not src.exists():
        raise RuntimeError(f"missing CLI wrapper source {src}")
    exe.parent.mkdir(parents=True, exist_ok=True)
    compilers = [os.environ.get("CC"), "gcc", "clang", "cc"]
    last_err = None
    for cc in compilers:
        if not cc:
            continue
        cmd = [cc, "-O2", "-w", f"-I{TRANSLATOR_DIR}", str(src), str(tsrc), "-lm", "-o", str(exe)]
        try:
            r = subprocess.run(cmd, capture_output=True, text=True, timeout=300)
        except FileNotFoundError as e:
            last_err = str(e)
            continue
        if r.returncode == 0 and exe.exists():
            print(f"[build_shaders] built translator: {exe}")
            return exe
        last_err = (r.stderr or r.stdout or "")[-2000:]
    raise RuntimeError(f"failed to compile translator CLI: {last_err}")


# ---------------------------------------------------------------------------
# raw shader discovery
# ---------------------------------------------------------------------------
STAGE_ALIASES = {
    "vs": "vs", "vertex": "vs", "vert": "vs", "v": "vs", "0": "vs",
    "fs": "fs", "ps": "fs", "pixel": "fs", "fragment": "fs", "frag": "fs", "1": "fs",
    "cs": "cs", "compute": "cs", "gs": "gs", "geometry": "gs",
}


def norm_stage(v: Any) -> str | None:
    if v is None:
        return None
    if isinstance(v, int):
        v = str(v)
    s = str(v).strip().lower()
    return STAGE_ALIASES.get(s)


def norm_name(s: str) -> str:
    s = re.sub(r"[^A-Za-z0-9_]+", "_", s).strip("_").lower()
    if not s:
        s = "shader"
    if s[0].isdigit():
        s = "s_" + s
    return s


def _looks_like_entry(d: dict[str, Any]) -> bool:
    keys = set(d.keys())
    has_bin = bool(keys & {"bin", "file", "path", "full_path", "blob", "raw", "bin_file", "bin_path"})
    has_stage = bool(keys & {"stage", "type", "kind"})
    return has_bin and has_stage


def _entries_from_json(obj: Any) -> list[dict[str, Any]]:
    if isinstance(obj, list):
        return [x for x in obj if isinstance(x, dict)]
    if isinstance(obj, dict):
        for k in ("shaders", "entries", "items", "files", "blobs", "list", "results"):
            v = obj.get(k)
            if isinstance(v, list):
                return [x for x in v if isinstance(x, dict)]
        if _looks_like_entry(obj):
            return [obj]
    return []


def _find_bin(raw_dir: Path, entry: dict[str, Any]) -> Path | None:
    for k in ("full_path", "path", "file", "bin", "blob", "raw", "bin_file", "bin_path", "blob_file", "code_file"):
        v = entry.get(k)
        if not isinstance(v, str) or not v:
            continue
        p = Path(v)
        cands = []
        if p.is_absolute():
            cands.append(p)
        else:
            cands.append(raw_dir / p)
            cands.append(raw_dir / p.name)
        for c in cands:
            if c.exists() and c.is_file():
                return c
        hits = list(raw_dir.rglob(p.name))
        if hits:
            return hits[0]
    return None


def _flags_from_entry(entry: dict[str, Any]) -> dict[str, Any]:
    flags: dict[str, Any] = {}
    key = entry.get("key") if isinstance(entry.get("key"), dict) else {}
    for d in (entry, key):
        for f in ("flip_y", "flip_x", "depth_minus_one"):
            if d.get(f):
                flags[f] = True
        for f in ("vs_out_mask", "attr_mask"):
            if f in d and d[f] is not None and f == "vs_out_mask":
                flags["vs_out_mask"] = int(str(d[f]), 0) if isinstance(d[f], str) else int(d[f])
        for f in ("attr_kinds", "attr_kind"):
            if f in d and d[f]:
                v = d[f]
                if isinstance(v, list):
                    flags["attr_kinds"] = ",".join(str(int(x)) for x in v)
                elif isinstance(v, str):
                    flags["attr_kinds"] = v
        for f in ("rt_kinds", "rt_kind"):
            if f in d and d[f]:
                v = d[f]
                if isinstance(v, list):
                    flags["rt_kinds"] = ",".join(str(int(x)) for x in v)
                elif isinstance(v, str):
                    flags["rt_kinds"] = v
    return flags


def discover_raw(raw_dir: Path) -> tuple[list[dict[str, Any]], list[str]]:
    notes: list[str] = []
    entries: list[dict[str, Any]] = []
    if not raw_dir.exists():
        return entries, ["raw dir does not exist"]

    # 1. JSON/JSONL manifests
    json_files = sorted(raw_dir.rglob("*.json")) + sorted(raw_dir.rglob("*.jsonl"))
    seen_jsons: set[Path] = set()
    for jf in json_files:
        if jf in seen_jsons:
            continue
        seen_jsons.add(jf)
        try:
            txt = jf.read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        if jf.suffix == ".jsonl":
            for ln in txt.splitlines():
                ln = ln.strip()
                if not ln:
                    continue
                try:
                    obj = json.loads(ln)
                except json.JSONDecodeError:
                    continue
                entries.extend(_entries_from_json(obj))
        else:
            try:
                obj = json.loads(txt)
            except json.JSONDecodeError:
                continue
            got = _entries_from_json(obj)
            if got and jf.name not in ("manifest.json", "index.json", "shaders.json"):
                # per-shader json may omit path/stage and describe its sibling bin
                for e in got:
                    e.setdefault("__sidecar", str(jf))
            entries.extend(got)
            # also handle dict keyed by shader name
            if not got and isinstance(obj, dict):
                vals = list(obj.values())
                if vals and all(isinstance(v, dict) for v in vals):
                    for k, v in obj.items():
                        if isinstance(v, dict) and ("stage" in v or "type" in v):
                            v = dict(v)
                            v.setdefault("name", k)
                            entries.append(v)

    # normalize manifest entries
    norm: list[dict[str, Any]] = []
    for e in entries:
        e = dict(e)
        sidecar = e.pop("__sidecar", None)
        binp = _find_bin(raw_dir, e)
        if binp is None and sidecar and "stage" in e:
            # sidecar json next to bin with same stem
            for ext in (".bin", ".shader", ".nvn", ".dat", ".raw"):
                c = Path(sidecar).with_suffix(ext)
                if c.exists():
                    binp = c
                    break
        stage = norm_stage(e.get("stage", e.get("type", e.get("kind"))))
        if binp is None:
            # entry may be metadata-only for a blob referenced by hash/name
            notes.append(f"manifest entry without binary: {e.get('name') or e.get('hash') or e}")
            continue
        if stage is None:
            stage = infer_stage_from_path(binp)
        if stage is None:
            notes.append(f"cannot determine stage for {binp}")
            continue
        name = e.get("name") or e.get("id") or e.get("key") or e.get("label") or binp.stem
        norm.append({
            "name": str(name),
            "bin": binp,
            "stage": stage,
            "const_offset": e.get("const_offset", e.get("coff", e.get("constant_offset", e.get("c1_offset")))),
            "const_size": e.get("const_size", e.get("csz", e.get("constant_size"))),
            "hash": e.get("hash", e.get("sha256_code") and None),
            "source_offset": e.get("offset", e.get("source_offset")),
            "source": e.get("source") or e.get("file"),
            "meta": {k: v for k, v in e.items() if k not in ("stage", "type", "kind")},
            "flags": _flags_from_entry(e),
        })

    if not norm:
        # 2. plain binaries: stage from path/name
        exts = {".bin", ".shader", ".nvn", ".nvndata", ".raw"}
        for bf in sorted(raw_dir.rglob("*")):
            if not bf.is_file() or bf.suffix.lower() not in exts:
                continue
            stage = infer_stage_from_path(bf)
            if stage is None:
                notes.append(f"plain binary without stage hint: {bf.relative_to(raw_dir)}")
                continue
            norm.append({"name": bf.stem, "bin": bf, "stage": stage, "flags": {}, "meta": {}})
    return norm, notes


def infer_stage_from_path(p: Path) -> str | None:
    parts = [x.lower() for x in p.parts]
    for part in reversed(parts):
        if part in ("vs", "vertex", "vert"):
            return "vs"
        if part in ("fs", "ps", "pixel", "fragment", "frag"):
            return "fs"
    stem = p.stem.lower()
    if re.search(r"(^|[_\-.])vs([_\-.0-9]|$)|vertex", stem):
        return "vs"
    if re.search(r"(^|[_\-.])fs([_\-.0-9]|$)|(^|[_\-.])ps([_\-.0-9]|$)|pixel|frag", stem):
        return "fs"
    return None


# ---------------------------------------------------------------------------
# translation / adaptation
# ---------------------------------------------------------------------------
def translate_one(tool: Path, binp: Path, stage: str, name: str, flags: dict[str, Any],
                  glsl460_path: Path, info_path: Path) -> tuple[bool, dict[str, Any], str]:
    cmd = [str(tool), "--stage", stage, "--name", name, "--out-glsl", str(glsl460_path),
           "--info-json", str(info_path)]
    if flags.get("flip_y"):
        cmd.append("--flip-y")
    if flags.get("flip_x"):
        cmd.append("--flip-x")
    if flags.get("depth_minus_one"):
        cmd.append("--depth-minus-one")
    if flags.get("vs_out_mask") is not None:
        cmd += ["--vs-out-mask", str(flags["vs_out_mask"])]
    if flags.get("attr_kinds"):
        cmd += ["--attr-kinds", str(flags["attr_kinds"])]
    if flags.get("rt_kinds"):
        cmd += ["--rt-kinds", str(flags["rt_kinds"])]
    cmd.append(str(binp))
    env = dict(os.environ)
    env["LARECOMP_NO_QUAD_LOD"] = "1"
    env["LARECOMP_VK_PUSH_CB"] = "0"
    env["LARECOMP_VK_STRUCTURE"] = "0"
    env["LARECOMP_VK_STATIC_STACKS"] = "0"
    r = subprocess.run(cmd, capture_output=True, text=True, timeout=180, env=env)
    info: dict[str, Any] = {}
    if info_path.exists():
        try:
            info = json.loads(info_path.read_text(encoding="utf-8", errors="replace"))
        except json.JSONDecodeError:
            info = {}
    ok = r.returncode == 0 and bool(info.get("ok")) and glsl460_path.exists() and glsl460_path.stat().st_size > 0
    err = info.get("error") or (r.stderr or r.stdout or "").strip()[-1000:]
    return ok, info, err


def fnv1a32(data: bytes) -> int:
    h = 0x811C9DC5
    for b in data:
        h ^= b
        h = (h * 0x01000193) & 0xFFFFFFFF
    return h


def synth_shaders(out_dir: Path) -> list[dict[str, Any]]:
    """Create tiny valid graphics shaders (EXIT only) for pipeline self-test."""
    synth_dir = out_dir / "synth"
    synth_dir.mkdir(parents=True, exist_ok=True)
    res = []
    for name, stage, omap in (("synthetic_fs", "fs", 0x7), ("synthetic_vs", "vs", 0x0)):
        blob = bytearray(0x80)
        struct.pack_into("<I", blob, 0, 0x12345678)
        struct.pack_into("<I", blob, 0x30 + 0x48, omap)
        struct.pack_into("<I", blob, 0x30 + 0x4C, 0)
        code = struct.pack("<QQQQ", 0, 0xE300000000000000, 0xE300000000000000, 0xE300000000000000)
        p = synth_dir / f"{name}.bin"
        p.write_bytes(bytes(blob) + code)
        res.append({"name": name, "bin": p, "stage": stage, "flags": {}, "meta": {"synthetic": True},
                    "hash": f"{fnv1a32(bytes(blob) + code):08x}"})
    return res


# ---------------------------------------------------------------------------
# C header emission
# ---------------------------------------------------------------------------
def c_escape_bytes(s: str) -> str:
    out = []
    for ch in s:
        o = ord(ch)
        if ch == "\\":
            out.append("\\\\")
        elif ch == '"':
            out.append('\\"')
        elif ch == "\n":
            out.append("\\n")
        elif ch == "\r":
            out.append("\\r")
        elif ch == "\t":
            out.append("\\t")
        elif 32 <= o < 127:
            out.append(ch)
        else:
            out.append("\\%03o" % (o & 0xFF))
    return "".join(out)


def emit_c_string_array(f, ident: str, text: str, width: int = 160) -> None:
    f.write(f"static const char {ident}[] =\n")
    raw_lines = text.split("\n")
    for i, ln in enumerate(raw_lines):
        suffix = "\n" if i < len(raw_lines) - 1 else ""
        full = ln + suffix
        if not full:
            continue
        # split long line into chunks of at most `width` characters
        chunks = [full[j:j + width] for j in range(0, len(full), width)] or [""]
        for c in chunks:
            f.write(f'    "{c_escape_bytes(c)}"\n')
    f.write("    ;\n")


def emit_header(header_path: Path, shaders: list[dict[str, Any]], generated_at: str) -> None:
    header_path.parent.mkdir(parents=True, exist_ok=True)
    with header_path.open("w", encoding="utf-8", newline="\n") as f:
        f.write("/* Auto-generated by tools/build_shaders.py -- do not edit by hand.\n")
        f.write(f" * Generated: {generated_at}\n")
        f.write(" * Sources: LASRecomp Maxwell->GLSL460 translator (MIT) + tools/glsl_es_adapter.py.\n")
        f.write(" * Shader count: %d\n */\n" % len(shaders))
        f.write("#ifndef MC_SHADERS_H\n#define MC_SHADERS_H\n\n")
        f.write("#include <stdint.h>\n#include <stddef.h>\n#include <string.h>\n\n")
        f.write("#ifdef __cplusplus\nextern \"C\" {\n#endif\n\n")
        f.write("#define MC_SHADER_STAGE_VS 0\n#define MC_SHADER_STAGE_FS 1\n\n")
        f.write("""typedef struct McShaderUniformBlock {
    const char *name;
    int32_t set;
    int32_t binding;       /* original Vulkan binding: cbuf k -> k, RScale 18, Tint 19, GMap 20 ... */
    int32_t array_len;     /* first array member length, 0 if none/scalar */
    int32_t bytes_est;     /* estimated std140 byte size, 0 if unknown */
    int32_t is_storage;    /* 1 = was a shader storage block (unsupported in WebGL2) */
    int32_t supported;     /* 0 = needs manual backend handling */
} McShaderUniformBlock;

typedef struct McShaderSampler {
    const char *name;      /* t0, t1, ... */
    const char *type;      /* sampler2D, samplerCube, sampler2DShadow, ... */
    int32_t binding;       /* original Vulkan binding (32 + slot for tN) */
    int32_t supported;     /* 1 = sampler type exists in GLSL ES 3.00 */
} McShaderSampler;

typedef struct McShaderVar {
    const char *name;      /* a0 / v0 / c0 */
    int32_t location;      /* attribute/output/varying location */
    const char *type;      /* vec4, ivec4, uvec4, ... */
    int32_t interp;        /* 0 = smooth/none, 1 = flat */
} McShaderVar;

typedef struct McShaderEntry {
    const char *name;
    uint32_t hash;         /* FNV-1a 32 of raw Maxwell binary (or manifest hash) */
    int32_t stage;         /* MC_SHADER_STAGE_VS / MC_SHADER_STAGE_FS */
    const char *glsl;      /* complete GLSL ES 3.00 source */
    uint32_t glsl_len;
    uint32_t raw_size;
    uint32_t const_offset;
    uint32_t attr_mask;
    uint32_t out_mask;
    uint32_t cbuf_mask;
    uint32_t cbuf_dynamic;
    uint32_t n_blocks;
    const McShaderUniformBlock *blocks;
    uint32_t n_samplers;
    const McShaderSampler *samplers;
    uint32_t n_attrs;
    const McShaderVar *attrs;
    uint32_t n_varyings;
    const McShaderVar *varyings;
    uint32_t n_outputs;
    const McShaderVar *outputs;
    uint32_t n_warnings;
    const char *const *warnings;
    uint32_t n_unsupported;
    const char *const *unsupported;
    uint8_t writes_depth;
    uint8_t uses_discard;
    uint8_t writes_point_size;
    uint8_t supported;     /* 1 = no unsupported ES 3.00 features detected */
} McShaderEntry;

""")
        f.write("#if defined(__GNUC__) || defined(__clang__)\n#define MC_SH_UNUSED __attribute__((unused))\n#else\n#define MC_SH_UNUSED\n#endif\n\n")

        for i, sh in enumerate(shaders):
            sid = f"mc_sh_{i}_{norm_name(sh['name'])}"
            sh["_sid"] = sid
            refl = sh["reflection"]
            # glsl source
            emit_c_string_array(f, sid + "_glsl", sh["glsl_es"])
            f.write("\n")

            # blocks
            blocks = refl.get("uniform_blocks", [])
            if blocks:
                f.write(f"static const McShaderUniformBlock {sid}_blocks[{len(blocks)}] = {{\n")
                for b in blocks:
                    is_storage = 1 if b.get("kind") == "storage_block" else 0
                    supported = 0 if is_storage else 1
                    f.write('    { "%s", %s, %s, %s, %s, %d, %d },\n' % (
                        c_escape_bytes(str(b.get("name", ""))),
                        "0" if b.get("set") is None else int(b["set"]),
                        "0" if b.get("binding") is None else int(b["binding"]),
                        int(b.get("array_len") or 0), int(b.get("bytes_est") or 0),
                        is_storage, supported))
                f.write("};\n")
            # samplers
            samplers = refl.get("samplers", [])
            if samplers:
                f.write(f"static const McShaderSampler {sid}_samplers[{len(samplers)}] = {{\n")
                for s in samplers:
                    f.write('    { "%s", "%s", %s, %d },\n' % (
                        c_escape_bytes(str(s.get("name", ""))), c_escape_bytes(str(s.get("type", ""))),
                        "0" if s.get("binding") is None else int(s["binding"]),
                        1 if s.get("es_supported", True) else 0))
                f.write("};\n")
            # vars
            for key, ctype in (("attributes", "attrs"), ("varyings", "varyings"), ("outputs", "outputs")):
                arr = refl.get(key, [])
                if arr:
                    f.write(f"static const McShaderVar {sid}_{ctype}[{len(arr)}] = {{\n")
                    for v in arr:
                        interp = 1 if v.get("interp") == "flat" else 0
                        f.write('    { "%s", %d, "%s", %d },\n' % (
                            c_escape_bytes(str(v.get("name", ""))), int(v.get("location") or 0),
                            c_escape_bytes(str(v.get("type", "vec4"))), interp))
                    f.write("};\n")
            # warnings / unsupported string arrays
            warns = refl.get("warnings", []) + refl.get("residuals", [])
            if warns:
                f.write(f"static const char *const {sid}_warnings[{len(warns)}] = {{\n")
                for w in warns:
                    f.write(f'    "{c_escape_bytes(str(w))}",\n')
                f.write("};\n")
            unsup = refl.get("unsupported", [])
            if unsup:
                f.write(f"static const char *const {sid}_unsupported[{len(unsup)}] = {{\n")
                for u in unsup:
                    f.write(f'    "{c_escape_bytes(str(u))}",\n')
                f.write("};\n")
            f.write("\n")

        # table
        f.write(f"static const McShaderEntry mc_shader_table[{len(shaders)}] MC_SH_UNUSED = {{\n")
        for sh in shaders:
            sid = sh["_sid"]
            refl = sh["reflection"]
            tr = refl.get("translator", {})

            def arr_ref(key: str, name: str) -> tuple[str, str]:
                arr = refl.get(key, [])
                if arr:
                    return str(len(arr)), f"{sid}_{name}"
                return "0", "NULL"

            nb, bp = arr_ref("uniform_blocks", "blocks")
            ns, sp = arr_ref("samplers", "samplers")
            na, ap = arr_ref("attributes", "attrs")
            nv, vp = arr_ref("varyings", "varyings")
            no, op = arr_ref("outputs", "outputs")
            warns = refl.get("warnings", []) + refl.get("residuals", [])
            nw, wp = (str(len(warns)), f"{sid}_warnings") if warns else ("0", "NULL")
            unsup = refl.get("unsupported", [])
            nu, up = (str(len(unsup)), f"{sid}_unsupported") if unsup else ("0", "NULL")
            supported = 1 if not unsup and not refl.get("residuals") and sh.get("webgl_ok") is not False else 0
            f.write(
                '    { "%s", 0x%08xu, %d, %s_glsl, (uint32_t)(sizeof(%s_glsl) - 1), %du, %du, %du, %du, %du, %du, '
                '%su, %s, %su, %s, %su, %s, %su, %s, %su, %s, %su, %s, %su, %s, %d, %d, %d, %d },\n' % (
                    c_escape_bytes(sh["name"]), int(sh["hash"]) & 0xFFFFFFFF, 0 if sh["stage"] == "vs" else 1,
                    sid, sid, sh["raw_size"], sh["const_offset"],
                    tr.get("attr_mask", 0), tr.get("out_mask", 0), tr.get("cbuf_mask", 0),
                    tr.get("cbuf_dynamic", 0),
                    nb, bp, ns, sp, na, ap, nv, vp, no, op, nw, wp, nu, up,
                    1 if tr.get("writes_depth") else 0, 1 if tr.get("uses_discard") else 0,
                    1 if tr.get("writes_point_size") else 0, supported))
        f.write("};\n\n")
        f.write("static inline int mc_shader_count(void) { return (int)(sizeof(mc_shader_table) / sizeof(mc_shader_table[0])); }\n")
        f.write("static inline const McShaderEntry *mc_shader_find(const char *name) {\n")
        f.write("    if (!name) return NULL;\n")
        f.write("    for (int i = 0; i < mc_shader_count(); i++)\n")
        f.write("        if (strcmp(mc_shader_table[i].name, name) == 0) return &mc_shader_table[i];\n")
        f.write("    return NULL;\n}\n")
        f.write("static inline const McShaderEntry *mc_shader_find_by_hash(uint32_t hash) {\n")
        f.write("    for (int i = 0; i < mc_shader_count(); i++)\n")
        f.write("        if (mc_shader_table[i].hash == hash) return &mc_shader_table[i];\n")
        f.write("    return NULL;\n}\n\n")
        f.write("#undef MC_SH_UNUSED\n")
        f.write("#ifdef __cplusplus\n}\n#endif\n#endif /* MC_SHADERS_H */\n")


# ---------------------------------------------------------------------------
# real GLSL ES 3.00 compile check with headless Chrome WebGL2 (SwiftShader)
# ---------------------------------------------------------------------------
def find_chrome() -> str | None:
    env = os.environ.get("CHROME") or os.environ.get("CHROME_PATH")
    if env and Path(env).exists():
        return env
    for c in ("google-chrome", "google-chrome-stable", "chromium", "chromium-browser", "chrome", "msedge"):
        w = shutil.which(c)
        if w:
            return w
    if os.name == "nt":
        candidates = [
            r"C:\Program Files\Google\Chrome\Application\chrome.exe",
            r"C:\Program Files (x86)\Google\Chrome\Application\chrome.exe",
            r"C:\Program Files (x86)\Microsoft\Edge\Application\msedge.exe",
            r"C:\Program Files\Microsoft\Edge\Application\msedge.exe",
        ]
        for c in candidates:
            if Path(c).exists():
                return c
    return None


def validate_webgl_es(shaders: list[dict[str, Any]], out_dir: Path) -> dict[str, Any]:
    chrome = find_chrome()
    if not chrome:
        return {"available": False, "note": "no Chrome/Edge found for WebGL2 validation"}
    if not shaders:
        return {"available": True, "compiled": 0, "failed": 0, "results": []}
    vdir = out_dir / "validate"
    vdir.mkdir(parents=True, exist_ok=True)
    items = [{"name": s["name"], "stage": s["stage"], "src": s["glsl_es"]} for s in shaders]
    js = "const SHADERS = " + json.dumps(items).replace("</", "<\\/") + ";"
    html = (
        "<!doctype html><html><body><pre id=\"out\">pending</pre><script>\n" + js + "\n"
        "const c=document.createElement('canvas');const gl=c.getContext('webgl2');\n"
        "const res={webgl2:!!gl,results:[]};\n"
        "if(gl){for(const it of SHADERS){const sh=gl.createShader(it.stage==='vs'?gl.VERTEX_SHADER:gl.FRAGMENT_SHADER);"
        "gl.shaderSource(sh,it.src);gl.compileShader(sh);const ok=gl.getShaderParameter(sh,gl.COMPILE_STATUS);"
        "res.results.push({name:it.name,stage:it.stage,ok:!!ok,log:ok?'':(gl.getShaderInfoLog(sh)||'').slice(0,1500)});"
        "gl.deleteShader(sh);}}\n"
        "document.getElementById('out').textContent=JSON.stringify(res);\n</script></body></html>\n"
    )
    html_path = vdir / "validate.html"
    html_path.write_text(html, encoding="utf-8")
    url = "file:///" + str(html_path.resolve()).replace("\\", "/")
    cmd = [chrome, "--headless=new", "--use-angle=swiftshader", "--enable-unsafe-swiftshader",
           "--no-sandbox", "--disable-gpu-sandbox", "--dump-dom", "--virtual-time-budget=15000", url]
    try:
        r = subprocess.run(cmd, capture_output=True, text=True, timeout=180)
    except Exception as e:  # noqa: BLE001
        return {"available": True, "error": str(e), "compiled": 0, "failed": len(shaders), "results": []}
    m = re.search(r'<pre id="out">(.*?)</pre>', r.stdout, re.S)
    if not m:
        return {"available": True, "error": "no result element from headless browser", "compiled": 0,
                "failed": len(shaders), "results": []}
    import html as _html
    try:
        data = json.loads(_html.unescape(m.group(1)))
    except json.JSONDecodeError as e:
        return {"available": True, "error": f"bad validator JSON: {e}", "compiled": 0,
                "failed": len(shaders), "results": []}
    results = data.get("results", [])
    out = {
        "available": True,
        "webgl2": bool(data.get("webgl2")),
        "compiled": sum(1 for x in results if x.get("ok")),
        "failed": sum(1 for x in results if not x.get("ok")),
        "results": results,
    }
    (vdir / "validate_result.json").write_text(json.dumps(out, indent=2) + "\n", encoding="utf-8")
    return out


# ---------------------------------------------------------------------------
# self test of the adapter
# ---------------------------------------------------------------------------
SELFTEST_GLSL460 = """#version 460
#extension GL_EXT_shader_explicit_arithmetic_types_int64 : require
#extension GL_KHR_shader_subgroup_basic : require
#extension GL_EXT_texture_shadow_lod : require
layout(std140, set = 1, binding = 0) uniform CB0 { uvec4 cb0[8]; };
layout(std140, set = 1, binding = 19) uniform Tint { vec4 ltint[4]; };
layout(set = 1, binding = 32) uniform sampler2D t0;
layout(location = 0) flat in vec4 v0;
layout(location = 1) noperspective in vec4 v1;
layout(location = 0) out vec4 c0;
layout(early_fragment_tests) in;
void main() {
  float x = fma(1.0f, 2.0f, 3.0f);
  float d = dFdxFine(v1.x);
  vec4 s = texture(t0, v0.xy);
  c0 = vec4(x, d, s.z, 1.0f);
}
"""

SELFTEST_VS_GLSL460 = """#version 460
layout(std140, set = 0, binding = 0) uniform CB0 { uvec4 cb0[4]; };
layout(location = 0) in vec4 a0;
layout(location = 2) in vec4 a2;
invariant gl_Position;
precise gl_Position;
layout(location = 0) out vec4 v0;
layout(location = 2) out vec4 v2;
void main() {
  gl_Position = a0 * 1.0f + a2;
  v0 = a0;
  v2 = a2;
}
"""


def run_self_test(out_dir: Path) -> dict[str, Any]:
    fs_es, fs_r = adapt_glsl460_to_es300(SELFTEST_GLSL460, "fs")
    vs_es, vs_r = adapt_glsl460_to_es300(SELFTEST_VS_GLSL460, "vs")
    checks = []

    def chk(cond: bool, msg: str) -> None:
        checks.append({"ok": bool(cond), "check": msg})
        if not cond:
            raise AssertionError("self-test failed: " + msg)

    chk(fs_es.startswith("#version 300 es\n"), "fs header version 300 es")
    chk("set =" not in fs_es and "binding =" not in fs_es, "fs layout set/binding stripped")
    chk("layout(std140) uniform CB0" in fs_es.replace("  ", " "), "fs CB0 std140 block kept")
    chk("uniform sampler2D t0;" in fs_es, "fs sampler layout stripped")
    chk("flat in vec4 v0;" in fs_es, "fs flat varying kept without location")
    chk("in vec4 v1;" in fs_es and "noperspective" not in fs_es, "fs noperspective stripped")
    chk("layout(location = 0) out vec4 c0;" in fs_es, "fs output location kept")
    chk("early_fragment_tests" not in fs_es, "fs early_fragment_tests stripped")
    chk("float fma(float a" in fs_es, "fs fma helper added")
    chk("dFdx(" in fs_es and "dFdxFine" not in fs_es, "fs dFdxFine mapped")
    chk(not basic_es300_checks(fs_es), "fs basic sanity ok")
    chk(vs_es.startswith("#version 300 es\n"), "vs header version 300 es")
    chk("layout(location = 0) in vec4 a0;" in vs_es, "vs attribute location kept")
    chk("out vec4 v0;" in vs_es and "layout(location = 0) out" not in vs_es, "vs varying location stripped")
    chk("invariant gl_Position;" in vs_es and "precise gl_Position" not in vs_es, "vs precise stripped, invariant kept")
    chk(not basic_es300_checks(vs_es), "vs basic sanity ok")
    chk(len(fs_r["uniform_blocks"]) == 2 and len(fs_r["samplers"]) == 1, "fs reflection counts")
    chk(len(vs_r["attributes"]) == 2 and len(vs_r["varyings"]) == 2, "vs reflection counts")
    chk(fs_r["uses"]["fma"] and fs_r["uses"]["dfdx_fine"] and fs_r["uses"]["noperspective"], "fs feature flags")
    res = {"checks": checks, "ok": all(c["ok"] for c in checks)}
    (out_dir / "selftest.json").write_text(json.dumps(res, indent=2) + "\n", encoding="utf-8")
    (out_dir / "selftest_fs_es.glsl").write_text(fs_es, encoding="utf-8")
    (out_dir / "selftest_vs_es.glsl").write_text(vs_es, encoding="utf-8")
    return res


# ---------------------------------------------------------------------------
# main
# ---------------------------------------------------------------------------
def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--raw-dir", type=Path, default=RAW_DIR)
    ap.add_argument("--out-dir", type=Path, default=OUT_DIR)
    ap.add_argument("--header", type=Path, default=HEADER_PATH)
    ap.add_argument("--wait", type=float, default=0.0, help="seconds to wait for raw shaders")
    ap.add_argument("--allow-synthetic", action="store_true", default=True)
    ap.add_argument("--no-synthetic", dest="allow_synthetic", action="store_false")
    ap.add_argument("--self-test", action="store_true")
    ap.add_argument("--rebuild-tool", action="store_true")
    ap.add_argument("--validate-webgl", dest="validate_webgl", action="store_true", default=True,
                    help="compile each GLSL ES shader in headless Chrome WebGL2 (default)")
    ap.add_argument("--no-validate-webgl", dest="validate_webgl", action="store_false")
    ap.add_argument("--limit", type=int, default=0)
    args = ap.parse_args()

    out_dir: Path = args.out_dir
    glsl460_dir = out_dir / "glsl460"
    glsl_es_dir = out_dir / "glsl_es"
    refl_dir = out_dir / "refl"
    for d in (glsl460_dir, glsl_es_dir, refl_dir):
        d.mkdir(parents=True, exist_ok=True)

    generated_at = datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")
    report: dict[str, Any] = {
        "generated_at": generated_at,
        "translator": str(TRANSLATOR_DIR.relative_to(ROOT)),
        "raw_dir": str(args.raw_dir),
        "status": "started",
        "notes": [],
        "counts": {},
        "shaders": [],
        "synthetic": False,
    }

    if args.self_test:
        st = run_self_test(out_dir)
        report["self_test"] = st
        print(f"[build_shaders] adapter self-test: {'OK' if st['ok'] else 'FAILED'} ({len(st['checks'])} checks)")
        if not st["ok"]:
            (out_dir / "report.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
            return 1

    tool = ensure_tool(args.rebuild_tool)

    # discover raw entries, optionally waiting for the sibling extractor
    deadline = time.time() + max(0.0, args.wait)
    raw_entries: list[dict[str, Any]] = []
    notes: list[str] = []
    while True:
        raw_entries, notes = discover_raw(args.raw_dir)
        if raw_entries or time.time() >= deadline:
            break
        time.sleep(2.0)
    if args.limit > 0:
        raw_entries = raw_entries[:args.limit]
    report["notes"].extend(notes)

    if not raw_entries:
        report["notes"].append(f"no raw shaders found in {args.raw_dir}")
        if not args.allow_synthetic:
            report["status"] = "no_raw_shaders"
            (out_dir / "report.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
            print("[build_shaders] no raw shaders found", file=sys.stderr)
            return 2
        raw_entries = synth_shaders(out_dir)
        report["synthetic"] = True
        report["notes"].append("using synthetic EXIT-only shaders for pipeline validation")
        report["status"] = "synthetic_only"
    else:
        report["status"] = "ok"

    # Fragment inputs: the Maxwell translator only declares an `in vec4 vN`
    # varying when the shader key says the vertex shader outputs it
    # (vs_out_mask); otherwise GLSL mode turns every fragment attribute read
    # into constant 0 (or 1 for .w).  Translate the vertex shaders once up
    # front to learn the union of their output masks, and pass it to every
    # fragment shader.  Without this the game's PS shaders sample texel 0 at
    # uv (0,0) and the screen is flat white/black.
    vs_out_union = 0
    if any(e["stage"] == "vs" for e in raw_entries):
        pre_dir = out_dir / "validate"
        pre_dir.mkdir(parents=True, exist_ok=True)
        for ent in raw_entries:
            if ent["stage"] != "vs":
                continue
            pname = norm_name(str(ent["name"]))
            okp, infop, errp = translate_one(
                tool, ent["bin"], "vs", pname, ent.get("flags", {}),
                pre_dir / (pname + ".vs.glsl"), pre_dir / (pname + ".vs.info.json"))
            if okp:
                vs_out_union |= int(infop.get("out_mask", 0) or 0)
            else:
                report["notes"].append(f"vs pre-pass failed for {pname}: {errp}")
        if vs_out_union == 0:
            # No vertex output mask found: the game's shaders use v0/v1.
            vs_out_union = 0x3
        report["notes"].append("vs_out_union=0x%x" % vs_out_union)
        print(f"[build_shaders] vertex output mask union: 0x{vs_out_union:x}")

    used_names: dict[str, int] = {}
    shaders: list[dict[str, Any]] = []
    failures = 0
    for ent in raw_entries:
        base_name = norm_name(str(ent["name"]))
        if base_name in used_names:
            used_names[base_name] += 1
            name = f"{base_name}_{used_names[base_name]}"
        else:
            used_names[base_name] = 0
            name = base_name
        stage = ent["stage"]
        if stage not in ("vs", "fs"):
            report["notes"].append(f"skipping unsupported stage {stage} for {name}")
            continue
        binp: Path = ent["bin"]
        try:
            raw = binp.read_bytes()
        except OSError as e:
            report["notes"].append(f"cannot read {binp}: {e}")
            failures += 1
            continue
        hash32 = int(str(ent["hash"]), 16) if ent.get("hash") not in (None, "") and \
            re.fullmatch(r"(?:0x)?[0-9a-fA-F]{1,8}", str(ent["hash"])) else fnv1a32(raw)
        cpath = glsl460_dir / f"{name}.{stage}.glsl"
        ipath = glsl460_dir / f"{name}.{stage}.info.json"
        flags = dict(ent.get("flags", {}))
        if stage == "fs" and "vs_out_mask" not in flags and vs_out_union:
            flags["vs_out_mask"] = vs_out_union
        ok, info, err = translate_one(tool, binp, stage, name, flags, cpath, ipath)
        rec: dict[str, Any] = {
            "name": name,
            "stage": stage,
            "bin": str(binp),
            "hash": f"{hash32 & 0xFFFFFFFF:08x}",
            "raw_size": len(raw),
            "ok": False,
            "glsl460": None,
            "glsl_es": None,
        }
        if not ok:
            rec["error"] = err or "translation failed"
            report["shaders"].append(rec)
            failures += 1
            print(f"[build_shaders] FAIL translate {name} ({stage}): {rec['error']}")
            continue
        src460 = cpath.read_text(encoding="utf-8", errors="replace")
        es_src, refl = adapt_glsl460_to_es300(src460, stage, info, {"flags": flags})
        sanity = basic_es300_checks(es_src)
        refl["sanity_errors"] = sanity
        es_path = glsl_es_dir / f"{name}.{'vert' if stage == 'vs' else 'frag'}.glsl"
        rf_path = refl_dir / f"{name}.json"
        es_path.write_text(es_src, encoding="utf-8", newline="\n")
        rf_path.write_text(json.dumps(refl, indent=2) + "\n", encoding="utf-8")
        # write header-friendly source with final newline
        rec.update({
            "ok": len(sanity) == 0,
            "glsl460": str(cpath.relative_to(out_dir)),
            "glsl_es": str(es_path.relative_to(out_dir)),
            "reflection": str(rf_path.relative_to(out_dir)),
            "warnings": refl.get("warnings", []),
            "unsupported": refl.get("unsupported", []),
            "sanity_errors": sanity,
            "summary": {
                "uniform_blocks": [f"{b.get('name')}@{b.get('binding')}" for b in refl.get("uniform_blocks", [])],
                "samplers": [f"{s.get('name')}:{s.get('type')}" for s in refl.get("samplers", [])],
                "attributes": len(refl.get("attributes", [])),
                "varyings": len(refl.get("varyings", [])),
                "outputs": len(refl.get("outputs", [])),
                "uses": {k: v for k, v in refl.get("uses", {}).items() if v},
            },
        })
        if not rec["ok"]:
            failures += 1
            print(f"[build_shaders] WARN {name}: sanity errors {sanity}")
        report["shaders"].append(rec)
        shaders.append({
            "name": name,
            "stage": stage,
            "hash": hash32 & 0xFFFFFFFF,
            "glsl_es": es_src if es_src.endswith("\n") else es_src + "\n",
            "raw_size": len(raw),
            "const_offset": int(ent.get("const_offset") or 0),
            "reflection": refl,
        })
        print(f"[build_shaders] ok {name} ({stage}) {len(raw)}B -> GLSL ES {len(es_src)}B"
              + (f" WARN={refl.get('unsupported')}" if refl.get("unsupported") else ""))

    # real WebGL2 GLSL ES compile validation (optional, headless Chrome/SwiftShader)
    webgl: dict[str, Any] = {"available": False}
    if shaders and args.validate_webgl:
        webgl = validate_webgl_es(shaders, out_dir)
        report["webgl_validation"] = {
            "available": webgl.get("available", False),
            "webgl2": webgl.get("webgl2"),
            "compiled": webgl.get("compiled", 0),
            "failed": webgl.get("failed", 0),
            "error": webgl.get("error"),
            "failures": [{"name": r["name"], "stage": r["stage"], "log": r["log"][:600]}
                         for r in webgl.get("results", []) if not r.get("ok")],
        }
        by_name: dict[str, dict[str, Any]] = {}
        for r in webgl.get("results", []):
            by_name[r["name"]] = r
        for rec in report["shaders"]:
            r = by_name.get(rec["name"])
            if r is not None:
                rec["webgl_compiled"] = bool(r.get("ok"))
                if not r.get("ok"):
                    rec["webgl_log"] = r.get("log", "")[:800]
        for sh in shaders:
            r = by_name.get(sh["name"])
            sh["webgl_ok"] = bool(r.get("ok")) if r is not None else None
        print(f"[build_shaders] webgl2 validation: {webgl.get('compiled', 0)} compiled, {webgl.get('failed', 0)} failed"
              + (f" ({webgl.get('error')})" if webgl.get("error") else ""))
        for r in webgl.get("results", []):
            if not r.get("ok"):
                print(f"[build_shaders] WEBGL-FAIL {r['name']} ({r['stage']}): {r['log'][:300].replace(chr(10), ' | ')}")

    # header + manifest
    if shaders:
        emit_header(args.header, shaders, generated_at)
        report["header"] = str(args.header)
        report["header_bytes"] = args.header.stat().st_size
    else:
        report["notes"].append("no shaders produced; header not written")

    # counts
    ok_n = sum(1 for s in report["shaders"] if s.get("ok"))
    report["counts"] = {
        "discovered": len(raw_entries),
        "translated": len(shaders),
        "ok": ok_n,
        "failed": len(raw_entries) - len(shaders),
        "with_unsupported": sum(1 for s in report["shaders"] if s.get("unsupported")),
        "with_warnings": sum(1 for s in report["shaders"] if s.get("warnings")),
        "vs": sum(1 for s in report["shaders"] if s.get("stage") == "vs" and s.get("ok")),
        "fs": sum(1 for s in report["shaders"] if s.get("stage") == "fs" and s.get("ok")),
    }
    manifest = {
        "format": "mc-webgl2-shaders-v1",
        "generated_at": generated_at,
        "synthetic": report["synthetic"],
        "shaders": [{
            "name": s["name"], "stage": s["stage"], "hash": s["hash"], "raw_size": s["raw_size"],
            "glsl_es": s.get("glsl_es"), "glsl460": s.get("glsl460"), "reflection": s.get("reflection"),
            "ok": s.get("ok"), "summary": s.get("summary"), "unsupported": s.get("unsupported"),
            "warnings": s.get("warnings"),
        } for s in report["shaders"]],
    }
    (out_dir / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
    if report["status"] == "ok" and failures:
        report["status"] = "ok_with_failures"
    (out_dir / "report.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(f"[build_shaders] status={report['status']} counts={report['counts']}")
    return 0 if shaders else 1


if __name__ == "__main__":
    raise SystemExit(main())
