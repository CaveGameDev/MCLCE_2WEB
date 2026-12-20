#!/usr/bin/env python3
"""Adapt LASRecomp Maxwell-translator GLSL 460 output to WebGL2 GLSL ES 3.00.

The translator (tools/external/refs/lasrecomp-maxwell/translate.c, MIT) emits
Vulkan-dialect GLSL 460.  WebGL2 only accepts GLSL ES 3.00, so this module
performs the mechanical rewrites:

  * #version 460 -> #version 300 es, drop desktop/subgroup extensions
  * add precision qualifiers (float/int/sampler)
  * layout(std140, set=N, binding=M) uniform CBx -> layout(std140) uniform CBx
    (binding is recorded in reflection; the backend calls glUniformBlockBinding)
  * layout(set=N, binding=M) uniform sampler... -> plain uniform (recorded)
  * strip layout(location=N) from stage varyings, remove noperspective/precise
  * remove early_fragment_tests / local_size_id / push_constant / constant_id
  * replace desktop-only fma()/dFdxFine()/dFdyFine() helpers
  * strip float literal 'f' suffix
  * report anything WebGL2 cannot express (int64, subgroups, SSBO, 1D/array
    shadow samplers, textureQueryLevels, ...) in the reflection dict.

CLI:
  python tools/glsl_es_adapter.py --in FILE --stage vs|fs --out FILE [--info INFO.json] [--json REFL.json]
"""
from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path
from typing import Any

SUPPORTED_SAMPLERS = {
    "sampler2D", "sampler3D", "samplerCube", "sampler2DArray",
    "sampler2DShadow", "samplerCubeShadow", "sampler2DArrayShadow",
    "isampler2D", "isampler3D", "isamplerCube", "isampler2DArray",
    "usampler2D", "usampler3D", "usamplerCube", "usampler2DArray",
    "sampler2DMS", "isampler2DMS", "usampler2DMS",
}
UNSUPPORTED_SAMPLERS = {
    "sampler1D": "sampler1D (no 1D textures in WebGL2; remap to 2D)",
    "sampler1DShadow": "sampler1DShadow (no 1D shadow samplers in WebGL2)",
    "sampler1DArray": "sampler1DArray (no 1D array textures in WebGL2)",
    "sampler1DArrayShadow": "sampler1DArrayShadow (no 1D array shadow in WebGL2)",
    "samplerCubeArray": "samplerCubeArray (no cube array textures in WebGL2)",
    "samplerCubeArrayShadow": "samplerCubeArrayShadow (no cube array shadow in WebGL2)",
    "samplerBuffer": "samplerBuffer (no buffer textures in WebGL2 GLSL ES 3.00)",
    "isamplerBuffer": "samplerBuffer (no buffer textures in WebGL2 GLSL ES 3.00)",
    "usamplerBuffer": "samplerBuffer (no buffer textures in WebGL2 GLSL ES 3.00)",
    "sampler2DMSArray": "sampler2DMSArray (no multisample arrays in WebGL2)",
    "isampler2DMSArray": "sampler2DMSArray (no multisample arrays in WebGL2)",
    "usampler2DMSArray": "sampler2DMSArray (no multisample arrays in WebGL2)",
}
SAMPLER_RE = re.compile(
    r"\b((?:[iu]?sampler(?:1D|2D|3D|Cube|2DArray|CubeArray|1DArray|2DMS|2DMSArray|Buffer)(?:Shadow|ArrayShadow)?))\b"
)
IDENT_RE = re.compile(r"[A-Za-z_]\w*")


def _strip_comments_for_scan(src: str) -> str:
    src = re.sub(r"/\*.*?\*/", " ", src, flags=re.S)
    src = re.sub(r"//[^\n]*", " ", src)
    return src


def _parse_layout_quals(quals: str) -> dict[str, Any]:
    out: dict[str, Any] = {"raw": quals.strip(), "set": None, "binding": None, "std140": False,
                           "std430": False, "push_constant": False, "constant_id": None,
                           "location": None, "offset": None, "early_fragment_tests": False,
                           "local_size_id": False, "buffer_reference": False, "other": []}
    for part in [p.strip() for p in quals.split(",") if p.strip()]:
        if part == "std140":
            out["std140"] = True
        elif part == "std430":
            out["std430"] = True
        elif part == "push_constant":
            out["push_constant"] = True
        elif part == "early_fragment_tests":
            out["early_fragment_tests"] = True
        elif part == "buffer_reference":
            out["buffer_reference"] = True
        elif part.startswith("local_size_"):
            out["local_size_id"] = True
        elif "=" in part:
            k, v = [x.strip() for x in part.split("=", 1)]
            try:
                iv = int(v, 0)
            except ValueError:
                iv = v
            if k in ("set", "binding", "constant_id", "location", "offset"):
                out[k] = iv
            else:
                out["other"].append(part)
        else:
            out["other"].append(part)
    return out


def _float_suffix_strip(src: str) -> str:
    # Drop f/F suffix from float literals (safe in ES 3.00; some drivers dislike it).
    pat = re.compile(r"(?<![\w.])((?:\d+\.\d*|\.\d+|\d+)(?:[eE][+-]?\d+)?)[fF]\b")
    return pat.sub(lambda m: m.group(1), src)


def _rewrite_switch_to_if(src: str) -> tuple[str, int]:
    """Lower LASRecomp's flattened-interpreter `switch (pc) { case N: ... }`
    dispatcher to an if/else-if chain.

    ANGLE's D3D11 backend recompiles the pixel shader HLSL at the first draw
    and D3DCompile fails on that switch form, which makes ANGLE lose the whole
    WebGL context ("Error compiling dynamic pixel executable"). The if chain
    compiles cleanly in D3D11 and behaves the same: case bodies end in
    `continue;` (next dispatch) or `exit_now = true; break;` (leave the loop).
    """
    lines = src.split("\n")
    out: list[str] = []
    sw_re = re.compile(r"^(\s*)switch\s*\(\s*([A-Za-z_]\w*)\s*\)\s*\{\s*$")
    case_re = re.compile(r"^(\s*)case\s+(.+?)\s*:\s*(.*)$")
    def_re = re.compile(r"^(\s*)default\s*:\s*(.*)$")
    i = 0
    n_conv = 0
    while i < len(lines):
        m = sw_re.match(lines[i])
        if not m:
            out.append(lines[i])
            i += 1
            continue
        indent, sel = m.group(1), m.group(2)
        out.append(indent + "// dispatch on " + sel + " lowered to if/else-if (D3D11 workaround)")
        i += 1
        depth = 0
        open_case = False
        first = True
        while i < len(lines):
            ln = lines[i]
            stripped = ln.strip()
            code_only = stripped.split("//")[0]
            if depth == 0:
                mc = case_re.match(ln)
                md = def_re.match(ln)
                if mc:
                    if open_case:
                        out.append(indent + "  }")
                    expr, rest = mc.group(2), mc.group(3)
                    kw = "if" if first else "else if"
                    first = False
                    out.append(("%s  %s (%s == %s) { %s" % (indent, kw, sel, expr, rest)).rstrip())
                    open_case = True
                    i += 1
                    continue
                if md:
                    if open_case:
                        out.append(indent + "  }")
                    out.append(("%s  else { %s" % (indent, md.group(2))).rstrip())
                    open_case = True
                    i += 1
                    continue
                if stripped.startswith("}"):
                    # The switch's own closing brace is replaced by the
                    # closing brace of the last case block.
                    if open_case:
                        out.append(indent + "  }")
                    open_case = False
                    i += 1
                    break
            if not stripped:
                out.append("")
            elif depth == 0:
                out.append(indent + "  " + stripped)
            else:
                out.append(ln)
            depth += code_only.count("{") - code_only.count("}")
            if depth < 0:
                depth = 0
            i += 1
        n_conv += 1
    return "\n".join(out), n_conv


def adapt_glsl460_to_es300(
    src: str,
    stage: str,
    info: dict[str, Any] | None = None,
    key: dict[str, Any] | None = None,
) -> tuple[str, dict[str, Any]]:
    """Return (gles300_source, reflection_dict)."""
    stage = stage.lower()
    if stage in ("ps", "pixel", "fragment"):
        stage = "fs"
    elif stage in ("vert", "vertex"):
        stage = "vs"
    info = info or {}
    key = key or {}

    warnings: list[str] = []
    unsupported: list[str] = []
    removed_exts: list[str] = []
    uniform_blocks: list[dict[str, Any]] = []
    samplers: list[dict[str, Any]] = []
    attributes: list[dict[str, Any]] = []
    varyings: list[dict[str, Any]] = []
    outputs: list[dict[str, Any]] = []
    uses: dict[str, Any] = {
        "fma": False, "dfdx_fine": False, "textureQueryLevels": False, "int64": False,
        "subgroup": False, "gmem": False, "ssbo": False, "push_constant": False,
        "spec_constant": False, "noperspective": False, "early_fragment_tests": False,
        "images": False, "double": False, "texture_shadow_lod": False, "int64_emulated": False,
    }

    text = src.replace("\r\n", "\n").replace("\r", "\n")

    # ---- 1. Header: version/extension directives -------------------------
    lines = text.split("\n")
    kept: list[str] = []
    for ln in lines:
        s = ln.strip()
        if s.startswith("#version"):
            continue
        if s.startswith("#extension"):
            removed_exts.append(s)
            continue
        kept.append(ln)
    text = "\n".join(kept)

    # ---- 1b. Emulate 32-bit carry sums written as 64-bit (IADD32I/IADD3 CC/X)
    int64_emulated = 0
    _int64_op = r"((?:-\s*)?(?:0[xX][0-9A-Fa-f]+[uU]?|\d+[uU]?|[A-Za-z_]\w*(?:\([^()]*\))?))"
    _sum_re = re.compile(
        r"\{\s*(?:uint64_t|ulong)\s+sum\s*=\s*(?:uint64_t|ulong)\(" + _int64_op + r"\)\s*\+\s*(?:uint64_t|ulong)\(" + _int64_op + r"\)"
        r"(?:\s*\+\s*(?:uint64_t|ulong)\(([^()]*)\))?"
        r"(?:\s*\+\s*(?:uint64_t|ulong)\(\s*cc\s*\))?\s*;\s*"
        r"(?:cc\s*=\s*uint\(\s*sum\s*>>\s*32\s*\)\s*&\s*1u\s*;\s*)?"
        r"(?:(r\d+)\s*=\s*uint\(\s*sum\s*\)\s*;\s*)?"
        r"\}"
    )

    def _sum_repl(m: re.Match[str]) -> str:
        nonlocal int64_emulated
        a, b, third, dst = m.group(1), m.group(2), m.group(3), m.group(4)
        full = m.group(0)
        ops = [a, b]
        if third is not None:
            if third.strip() == "cc":
                ops_has_cc = True
            else:
                ops.append(third)
                ops_has_cc = ("uint64_t(cc)" in full or "ulong(cc)" in full)
        else:
            ops_has_cc = ("uint64_t(cc)" in full or "ulong(cc)" in full)
        has_carry_out = ("cc = uint(sum >> 32)" in full)
        int64_emulated += 1
        if len(ops) == 2:
            cin = "cc" if ops_has_cc else "0u"
            out = "{ uint mc_c = 0u; uint mc_s = mc_addc(uint(%s), uint(%s), %s, mc_c);" % (ops[0].strip(), ops[1].strip(), cin)
            if has_carry_out:
                out += " cc = mc_c;"
            if dst:
                out += " %s = mc_s;" % dst
            return out + " }"
        out = ("{ uint mc_c1 = 0u, mc_c2 = 0u, mc_c3 = 0u;"
               " uint mc_s = mc_addc(uint(%s), uint(%s), 0u, mc_c1);"
               " mc_s = mc_addc(mc_s, uint(%s), 0u, mc_c2);" % (ops[0].strip(), ops[1].strip(), ops[2].strip()))
        if ops_has_cc:
            out += " mc_s = mc_addc(mc_s, 0u, cc, mc_c3);"
        if has_carry_out:
            out += " cc = (mc_c1 + mc_c2 + mc_c3) & 1u;"
        if dst:
            out += " %s = mc_s;" % dst
        return out + " }"

    text, _ = _sum_re.subn(_sum_repl, text)
    if int64_emulated:
        warnings.append("emulated %d 64-bit carry sum(s) with 32-bit mc_addc" % int64_emulated)
    uses["int64_emulated"] = int64_emulated > 0

    # ---- 2. Detect desktop-only feature usage ----------------------------
    scan = _strip_comments_for_scan(text)
    if re.search(r"\bfma\s*\(", scan):
        uses["fma"] = True
    if re.search(r"\bdFd[xy]Fine\s*\(", scan):
        uses["dfdx_fine"] = True
        warnings.append("dFdxFine/dFdyFine mapped to dFdx/dFdy (ES 3.00 has no precision variants)")
    if re.search(r"\btextureQueryLevels\s*\(", scan):
        uses["textureQueryLevels"] = True
        unsupported.append("textureQueryLevels() has no GLSL ES 3.00 equivalent")
    if re.search(r"\b(uint64_t|int64_t|ulong|long)\b", scan):
        uses["int64"] = True
        unsupported.append("64-bit integer type used (WebGL2 GLSL ES 3.00 has no int64)")
    if re.search(r"\b(subgroup\w*|gl_Subgroup\w*|__shfl\w*)\b", scan):
        uses["subgroup"] = True
        unsupported.append("subgroup operations used (not available in GLSL ES 3.00)")
    if re.search(r"\b(gmem_|gmem\d+_|GMR\(|GMW\(|GMAND\(|GMOR\()", scan):
        uses["gmem"] = True
        unsupported.append("global-memory SSBO access used (WebGL2 has no shader storage buffers)")
    if re.search(r"\bbuffer\s+[A-Za-z_]\w*\s*\{", scan):
        uses["ssbo"] = True
        if "global-memory SSBO access used (WebGL2 has no shader storage buffers)" not in unsupported:
            unsupported.append("shader storage block (buffer) used (WebGL2 has no SSBO in GLSL ES 3.00)")
    if re.search(r"\b(imageLoad|imageStore|imageSize|imageAtomic\w+)\s*\(", scan):
        uses["images"] = True
        unsupported.append("image load/store used (not available in WebGL2 GLSL ES 3.00)")
    if re.search(r"\b(dvec[234]|double)\b", scan):
        uses["double"] = True
        unsupported.append("double precision used (not available in WebGL2)")

    # ---- 3. Early fragment tests / local_size / push constants -----------
    def _early_repl(m: re.Match[str]) -> str:
        uses["early_fragment_tests"] = True
        warnings.append("layout(early_fragment_tests) stripped (unsupported in GLSL ES 3.00)")
        return ""

    text = re.sub(r"layout\s*\(\s*early_fragment_tests\s*\)\s*in\s*;\s*", _early_repl, text)

    def _local_size_repl(m: re.Match[str]) -> str:
        unsupported.append("compute shader local_size layout (WebGL2 has no compute shaders)")
        return ""

    text = re.sub(r"layout\s*\(\s*local_size_[^)]*\)\s*in\s*;\s*", _local_size_repl, text)

    # push_constant block -> plain uniform block (best effort; npush should be 0)
    def _push_block_repl(m: re.Match[str]) -> str:
        body = m.group(2)
        name = m.group(1)
        uses["push_constant"] = True
        unsupported.append("push_constant uniform block used; converted to UBO as best effort")
        body2 = re.sub(r"layout\s*\(\s*offset\s*=\s*\d+\s*\)\s*", "", body)
        return f"layout(std140) uniform {name} {{ {body2} }};"

    text = re.sub(
        r"layout\s*\(\s*push_constant\s*\)\s*uniform\s+([A-Za-z_]\w*)\s*\{([^}]*)\}\s*;",
        _push_block_repl,
        text,
        flags=re.S,
    )

    # constant_id specialization constants -> plain const
    def _const_id_repl(m: re.Match[str]) -> str:
        uses["spec_constant"] = True
        warnings.append("layout(constant_id) stripped; specialization constant frozen to default")
        rest = m.group(1)
        return rest

    text = re.sub(r"layout\s*\(\s*constant_id\s*=\s*\d+\s*\)\s*(const\b)", _const_id_repl, text)

    # buffer_reference lines (lazy-gmem dialect) -> unsupported, drop line
    def _bufref_repl(m: re.Match[str]) -> str:
        unsupported.append("buffer_reference type used (not available in WebGL2)")
        return ""

    text = re.sub(r"layout\s*\([^)]*buffer_reference[^)]*\)\s*[^;]*;\s*", _bufref_repl, text)

    # ---- 4. Uniform blocks (std140 / std430 / buffer) --------------------
    def _ubo_repl(m: re.Match[str]) -> str:
        quals = _parse_layout_quals(m.group(1))
        name = m.group(2)
        body = m.group(3)
        # array length of the first array member (for size estimate)
        arr_match = re.search(r"\b(\w+)\s+(\w+)\s*\[\s*(\d+)\s*\]\s*;", body)
        arr_len = int(arr_match.group(3)) if arr_match else None
        av = re.search(r"\b(uvec4|vec4|ivec4|uint|int|float)\b", body)
        elem_bytes = {"uvec4": 16, "vec4": 16, "ivec4": 16, "uint": 4, "int": 4, "float": 4}
        bytes_est = (arr_len * elem_bytes.get(av.group(1), 16)) if (arr_match and av) else None
        rec = {
            "name": name,
            "kind": "uniform_block",
            "set": quals["set"],
            "binding": quals["binding"],
            "std140": quals["std140"],
            "std430": quals["std430"],
            "array_len": arr_len,
            "element_type": av.group(1) if av else None,
            "bytes_est": bytes_est,
        }
        uniform_blocks.append(rec)
        if quals["std430"] or not quals["std140"]:
            warnings.append(f"uniform block {name}: std140 enforced (was {quals['raw']})")
        if quals["std430"]:
            uses["ssbo"] = True
            unsupported.append(f"uniform block {name} declared std430 (WebGL2 UBOs are std140)")
        return f"layout(std140) uniform {name} {{ {body} }};"

    text = re.sub(
        r"layout\s*\(([^)]*)\)\s*uniform\s+([A-Za-z_]\w*)\s*\{([^}]*)\}\s*;",
        _ubo_repl,
        text,
        flags=re.S,
    )

    # ---- 5. Shader storage blocks (unsupported) --------------------------
    def _ssbo_repl(m: re.Match[str]) -> str:
        quals = _parse_layout_quals(m.group(1))
        ro = (m.group(2) or "").strip()
        name = m.group(3)
        body = m.group(4)
        rec = {"name": name, "kind": "storage_block", "set": quals["set"], "binding": quals["binding"],
               "access": ro}
        uniform_blocks.append(rec)
        uses["ssbo"] = True
        if "shader storage block (buffer) used (WebGL2 has no SSBO in GLSL ES 3.00)" not in unsupported:
            unsupported.append("shader storage block (buffer) used (WebGL2 has no SSBO in GLSL ES 3.00)")
        # keep body as a best-effort std140 uniform block (read-only) so source still parses
        if ro != "readonly":
            warnings.append(f"storage block {name} is writable; cannot be emulated as UBO")
        return f"layout(std140) uniform {name} {{ {body} }};"

    text = re.sub(
        r"layout\s*\(([^)]*)\)\s*((?:readonly|writeonly|coherent)\s+)*buffer\s+([A-Za-z_]\w*)\s*\{([^}]*)\}\s*([A-Za-z_]\w*)?\s*;",
        lambda m: _ssbo_repl_impl(m, uniform_blocks, warnings, unsupported, uses),
        text,
        flags=re.S,
    )

    # ---- 6. Non-block uniforms with layout(set, binding) -----------------
    def _uniform_repl(m: re.Match[str]) -> str:
        quals = _parse_layout_quals(m.group(1))
        typ, name = m.group(2), m.group(3)
        arr = m.group(4) or ""
        rec = {"name": name, "type": typ, "set": quals["set"], "binding": quals["binding"],
               "array": bool(arr), "array_len": None}
        if arr:
            am = re.match(r"\[\s*(\d+)\s*\]", arr)
            if am:
                rec["array_len"] = int(am.group(1))
        if typ in UNSUPPORTED_SAMPLERS:
            unsupported.append(f"{name}: {UNSUPPORTED_SAMPLERS[typ]}")
        if re.search(r"sampler", typ) or re.search(r"image", typ):
            rec["kind"] = "sampler" if "sampler" in typ else "image"
            samplers.append(rec)
        else:
            rec["kind"] = "plain_uniform"
            uniform_blocks.append(rec)
        return f"uniform {typ} {name}{arr};"

    text = re.sub(
        r"layout\s*\(([^)]*)\)\s*uniform\s+([A-Za-z_]\w*)\s+([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*;",
        _uniform_repl,
        text,
    )

    # ---- 7. Stage interface variables ------------------------------------
    QUAL_RE = r"(?:(?:flat|noperspective|smooth|centroid|sample|patch|highp|mediump|lowp)\s+)*"

    io_pat = re.compile(
        r"layout\s*\(\s*location\s*=\s*(\d+)\s*\)\s*(" + QUAL_RE + r")(in|out)\s+([A-Za-z_]\w*)\s+([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*;"
    )

    def _io_dispatch(m: re.Match[str]) -> str:
        loc = int(m.group(1))
        quals = (m.group(2) or "").strip()
        kind = m.group(3)
        typ = m.group(4)
        name = m.group(5)
        arr = m.group(6) or ""
        qlist = quals.split()
        interp = ""
        if "flat" in qlist:
            interp = "flat"
        if "noperspective" in qlist:
            uses["noperspective"] = True
            warnings.append(f"{name}: noperspective stripped (no noperspective interpolation in GLSL ES 3.00)")
            qlist = [q for q in qlist if q != "noperspective"]
        allow_loc = (stage == "vs" and kind == "in") or (stage == "fs" and kind == "out")
        quals_out = " ".join(qlist)
        decl = ("layout(location = %d) " % loc if allow_loc else "") + (quals_out + " " if quals_out else "") + f"{kind} {typ} {name}{arr};"
        rec = {"name": name, "location": loc, "type": typ, "array": bool(arr), "raw_quals": quals}
        if stage == "vs" and kind == "in":
            attributes.append(rec)
        elif stage == "vs" and kind == "out":
            rec["interp"] = interp
            varyings.append(rec)
        elif stage == "fs" and kind == "in":
            rec["interp"] = interp
            varyings.append(rec)
        elif stage == "fs" and kind == "out":
            outputs.append(rec)
        else:
            warnings.append(f"unexpected {kind} declaration in {stage}: {name}")
        return decl

    text = io_pat.sub(_io_dispatch, text)

    # ---- 8. Misc keyword fixes ------------------------------------------
    text = re.sub(r"^\s*precise\s+gl_Position\s*;\s*\n?", "", text, flags=re.M)
    if re.search(r"\bprecise\b", _strip_comments_for_scan(text)):
        text = re.sub(r"\bprecise\s+", "", text)
        warnings.append("precise qualifier removed (not in GLSL ES 3.00)")
    text = re.sub(r"\bnoperspective\s+", "", text)

    # dFdxFine/dFdyFine/fwidthFine -> standard derivatives
    text = re.sub(r"\bdFdxFine\s*\(", "dFdx(", text)
    text = re.sub(r"\bdFdyFine\s*\(", "dFdy(", text)
    text = re.sub(r"\bfwidthFine\s*\(", "fwidth(", text)
    text = re.sub(r"\bdFdxCoarse\s*\(", "dFdx(", text)
    text = re.sub(r"\bdFdyCoarse\s*\(", "dFdy(", text)
    text = re.sub(r"\bfwidthCoarse\s*\(", "fwidth(", text)

    # Float suffix strip
    text = _float_suffix_strip(text)

    # Vulkan GLSL built-ins -> GLSL ES 3.00 names
    if re.search(r"\bgl_VertexIndex\b", text):
        text = re.sub(r"\bgl_VertexIndex\b", "gl_VertexID", text)
        warnings.append("gl_VertexIndex -> gl_VertexID")
    if re.search(r"\bgl_InstanceIndex\b", text):
        text = re.sub(r"\bgl_InstanceIndex\b", "gl_InstanceID", text)
        warnings.append("gl_InstanceIndex -> gl_InstanceID")

    # ---- 8b. Emulate integer built-ins missing from GLSL ES 3.00 ----------
    # bitfieldExtract/Insert, bitCount, findMSB/LSB, umulExtended/imulExtended
    # are GLSL ES 3.10 / desktop 4.00 features; rewrite calls to helpers.
    builtin_emu: list[str] = []
    for bname, helper in (("bitfieldExtract", "mc_bitfieldExtract"), ("bitfieldInsert", "mc_bitfieldInsert"),
                          ("bitCount", "mc_bitCount"), ("findMSB", "mc_findMSB"), ("findLSB", "mc_findLSB"),
                          ("umulExtended", "mc_umulExtended"), ("imulExtended", "mc_imulExtended"),
                          ("uaddCarry", "mc_uaddCarry"), ("usubBorrow", "mc_usubBorrow")):
        pat = re.compile(r"\b" + bname + r"\s*\(")
        if pat.search(text):
            text = pat.sub(helper + "(", text)
            builtin_emu.append(bname)
    uses["builtins_emulated"] = builtin_emu

    # ---- 9. Helper emulation (fma, 64-bit carry) --------------------------
    fma_helpers = ""
    if uses["fma"]:
        fma_helpers += (
            "float fma(float a, float b, float c) { return a * b + c; }\n"
            "vec2 fma(vec2 a, vec2 b, vec2 c) { return a * b + c; }\n"
            "vec3 fma(vec3 a, vec3 b, vec3 c) { return a * b + c; }\n"
            "vec4 fma(vec4 a, vec4 b, vec4 c) { return a * b + c; }\n"
        )
    if uses.get("int64_emulated") or "mc_addc(" in text:
        fma_helpers += (
            "uint mc_addc(uint a, uint b, uint cin, out uint cout) {\n"
            "    uint s = a + b; uint c = (s < a) ? 1u : 0u; uint s2 = s + cin;\n"
            "    c += (s2 < s) ? 1u : 0u; cout = c; return s2;\n"
            "}\n"
        )
    if builtin_emu:
        fma_helpers += (
            "int mc_bitfieldExtract(int v, int off, int bits) {\n"
            "    if (bits <= 0 || off < 0 || off >= 32) return 0;\n"
            "    uint uv = uint(v) >> uint(off); uint mask = bits >= 32 ? 0xFFFFFFFFu : ((1u << uint(bits)) - 1u);\n"
            "    uint r = uv & mask; if (bits < 32 && (r & (1u << uint(bits - 1))) != 0u) r |= ~mask;\n"
            "    return int(r);\n}\n"
            "uint mc_bitfieldExtract(uint v, int off, int bits) {\n"
            "    if (bits <= 0 || off < 0 || off >= 32) return 0u;\n"
            "    uint mask = bits >= 32 ? 0xFFFFFFFFu : ((1u << uint(bits)) - 1u);\n"
            "    return (v >> uint(off)) & mask;\n}\n"
            "uint mc_bitfieldInsert(uint base, uint ins, int off, int bits) {\n"
            "    if (bits <= 0 || off < 0 || off >= 32) return base;\n"
            "    int n = min(bits, 32 - off); uint mask = n >= 32 ? 0xFFFFFFFFu : (((1u << uint(n)) - 1u) << uint(off));\n"
            "    return (base & ~mask) | ((ins << uint(off)) & mask);\n}\n"
            "int mc_bitfieldInsert(int base, int ins, int off, int bits) { return int(mc_bitfieldInsert(uint(base), uint(ins), off, bits)); }\n"
            "uint mc_bitCount(uint v) { uint c = 0u; for (int i = 0; i < 32; i++) { c += v & 1u; v >>= 1u; } return c; }\n"
            "int mc_bitCount(int v) { return int(mc_bitCount(uint(v))); }\n"
            "int mc_findMSB(uint v) { for (int i = 31; i >= 0; i--) { if (((v >> uint(i)) & 1u) != 0u) return i; } return -1; }\n"
            "int mc_findMSB(int v) { if (v < 0) return mc_findMSB(~uint(v)); return mc_findMSB(uint(v)); }\n"
            "int mc_findLSB(uint v) { for (int i = 0; i < 32; i++) { if (((v >> uint(i)) & 1u) != 0u) return i; } return -1; }\n"
            "int mc_findLSB(int v) { return mc_findLSB(uint(v)); }\n"
            "void mc_umulExtended(uint a, uint b, out uint msb, out uint lsb) {\n"
            "    uint a0 = a & 0xFFFFu, a1 = a >> 16, b0 = b & 0xFFFFu, b1 = b >> 16;\n"
            "    uint p0 = a0 * b0, p1 = a0 * b1, p2 = a1 * b0, p3 = a1 * b1;\n"
            "    uint mid = (p0 >> 16) + (p1 & 0xFFFFu) + (p2 & 0xFFFFu);\n"
            "    lsb = (p0 & 0xFFFFu) | (mid << 16); msb = p3 + (p1 >> 16) + (p2 >> 16) + (mid >> 16);\n}\n"
            "void mc_imulExtended(int a, int b, out int msb, out int lsb) { uint hi, lo; mc_umulExtended(uint(a), uint(b), hi, lo); msb = int(hi); lsb = int(lo); }\n"
            "uint mc_uaddCarry(uint a, uint b, out uint carry) { uint s = a + b; carry = (s < a) ? 1u : 0u; return s; }\n"
            "uint mc_usubBorrow(uint a, uint b, out uint borrow) { borrow = (a < b) ? 1u : 0u; return a - b; }\n"
        )

    # ---- 10. Final header -------------------------------------------------
    used_samplers: set[str] = set()
    for s in samplers:
        t = s.get("type", "")
        if t in SUPPORTED_SAMPLERS:
            used_samplers.add(t)
    precision_lines = ["precision highp float;", "precision highp int;"]
    # fragment shaders need explicit sampler precision; add for all used types
    for t in sorted(used_samplers or {"sampler2D"}):
        precision_lines.append(f"precision highp {t};")

    text, switches_lowered = _rewrite_switch_to_if(text)

    body = text.lstrip("\n")
    header = "#version 300 es\n" + "\n".join(precision_lines) + "\n"
    if fma_helpers:
        header += fma_helpers
    out_src = header + body
    if not out_src.endswith("\n"):
        out_src += "\n"

    # ---- 11. Residual sanity scan ----------------------------------------
    scan2 = _strip_comments_for_scan(body)
    residuals: list[str] = []
    for pat, label in [
        (r"#version\s+460", "#version 460 left in source"),
        (r"\bset\s*=", "set= qualifier left in source"),
        (r"\bbinding\s*=", "binding= qualifier left in source"),
        (r"\bstd430\b", "std430 left in source"),
        (r"\bpush_constant\b", "push_constant left in source"),
        (r"\bconstant_id\b", "constant_id left in source"),
        (r"\blocal_size_", "local_size layout left in source"),
        (r"\bnoperspective\b", "noperspective left in source"),
        (r"\bprecise\b", "precise left in source"),
        (r"GL_EXT_shader_explicit_arithmetic_types_int64", "int64 extension requirement left"),
        (r"GL_KHR_shader_subgroup", "subgroup extension requirement left"),
    ]:
        if re.search(pat, scan2):
            residuals.append(label)
    for r in residuals:
        warnings.append("residual: " + r)

    # ---- 12. Reflection ---------------------------------------------------
    # Merge translator ShaderInfo fields.
    uses["texture_shadow_lod"] = any(str(s.get("type", "")).endswith("Shadow") for s in samplers)
    tex_info = info.get("tex") or []
    for i, s in enumerate(samplers):
        s.setdefault("binding", None)
        s.setdefault("unit", None)
        if s.get("kind") == "sampler":
            s["es_supported"] = s.get("type") in SUPPORTED_SAMPLERS
    reflection: dict[str, Any] = {
        "stage": stage,
        "lang": "300 es",
        "uniform_blocks": uniform_blocks,
        "samplers": samplers,
        "attributes": attributes,
        "varyings": varyings,
        "outputs": outputs,
        "warnings": warnings,
        "unsupported": sorted(set(unsupported)),
        "residuals": residuals,
        "extensions_removed": removed_exts,
        "switches_lowered": switches_lowered,
        "uses": uses,
        "translator": {
            "cbuf_mask": info.get("cbuf_mask", 0),
            "cbuf_dynamic": info.get("cbuf_dynamic", 0),
            "cbuf_size": info.get("cbuf_size", []),
            "cbuf_used": info.get("cbuf_used", []),
            "tex": tex_info,
            "attr_mask": info.get("attr_mask", 0),
            "out_mask": info.get("out_mask", 0),
            "writes_depth": info.get("writes_depth", False),
            "uses_discard": info.get("uses_discard", False),
            "writes_point_size": info.get("writes_point_size", False),
            "local_mem": info.get("local_mem", 0),
            "num_insts": info.get("num_insts", 0),
        },
        "key": key,
    }
    return out_src, reflection


def _ssbo_repl_impl(m: re.Match[str], uniform_blocks: list[dict[str, Any]], warnings: list[str],
                    unsupported: list[str], uses: dict[str, Any]) -> str:
    quals = _parse_layout_quals(m.group(1))
    ro = (m.group(2) or "").strip()
    name = m.group(3)
    body = m.group(4)
    inst = (m.group(5) or "").strip()
    rec = {"name": name, "kind": "storage_block", "set": quals["set"], "binding": quals["binding"],
           "access": ro, "instance": inst}
    uniform_blocks.append(rec)
    uses["ssbo"] = True
    msg = "shader storage block (buffer) used (WebGL2 has no SSBO in GLSL ES 3.00)"
    if msg not in unsupported:
        unsupported.append(msg)
    if ro != "readonly":
        warnings.append(f"storage block {name} is writable; cannot be emulated as UBO")
    # best-effort read-only UBO declaration (keeps source parseable)
    return f"layout(std140) uniform {name} {{ {body} }} {inst};"


# ---------------------------------------------------------------------------
# Lightweight ES 3.00 sanity checks (no compiler available here).
# ---------------------------------------------------------------------------
def basic_es300_checks(src: str) -> list[str]:
    errs: list[str] = []
    if not src.startswith("#version 300 es\n"):
        errs.append("missing #version 300 es header")
    depth = 0
    in_str = False
    for ch in src:
        if ch == '"':
            in_str = not in_str
        elif not in_str:
            if ch in "({[":
                depth += 1
            elif ch in ")}]":
                depth -= 1
                if depth < 0:
                    errs.append("unbalanced brackets")
                    break
    if depth != 0:
        errs.append(f"unbalanced brackets (depth {depth})")
    if re.search(r"^\s*#version\s+460", src, flags=re.M):
        errs.append("version 460 still present")
    return errs


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--in", dest="inp", type=Path, required=True)
    ap.add_argument("--stage", required=True)
    ap.add_argument("--out", type=Path, required=True)
    ap.add_argument("--info", type=Path, default=None, help="translator ShaderInfo JSON")
    ap.add_argument("--json", type=Path, default=None, help="write reflection JSON here")
    args = ap.parse_args()
    info = json.loads(args.info.read_text(encoding="utf-8")) if args.info else {}
    es, refl = adapt_glsl460_to_es300(args.inp.read_text(encoding="utf-8"), args.stage, info)
    errs = basic_es300_checks(es)
    refl["sanity_errors"] = errs
    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(es, encoding="utf-8")
    if args.json:
        args.json.write_text(json.dumps(refl, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({"out": str(args.out), "warnings": len(refl["warnings"]),
                      "unsupported": refl["unsupported"], "sanity_errors": errs}))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
