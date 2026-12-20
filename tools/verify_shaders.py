#!/usr/bin/env python3
"""Verify the translated shader registry and WebGL2 link matrix.

Checks (all read-only except the report files it writes under build/shaders/verify):
  1. raw shader blobs match build/shaders/raw/manifest.json (sha256, FNV-1a 32 hash)
  2. every row in web_target/runtime/mc_nvn_shaders.c matches recomputed 64-bit
     FNV-1a hashes (first 0x100 bytes, stage hash code[0..ctl700+ctl6fc), full code)
  3. the GLSL strings embedded in web_target/runtime/mc_shaders.h are identical to
     build/shaders/out/glsl_es/*.glsl (so the wasm build uses the tested sources)
  4. observed runtime stage hashes (console4.log / RENDER_TRACE.md frame 1) resolve
  5. the registration key set (mc_nvn_shaders_register) has no lost keys
  6. headless Chrome WebGL2: compile all shaders, link all VS x FS pairs using the
     exact source transform done by webgl2_backend.c (CB->VCB/FCB, cb->vcb/fcb,
     VS sampler tN -> vtN), check active UBO binding assignment and sampler units
  7. fallback mixing diagnostic (documents the backend fallback VS/FS interface)

Usage:
  python tools/verify_shaders.py [--no-webgl]
"""
from __future__ import annotations

import argparse
import hashlib
import html
import json
import os
import re
import struct
import subprocess
import sys
from pathlib import Path
from typing import Any

ROOT = Path(__file__).resolve().parent.parent
RAW = ROOT / "build/shaders/raw"
ES = ROOT / "build/shaders/out/glsl_es"
OUT = ROOT / "build/shaders/verify"
HEADER = ROOT / "web_target/runtime/mc_shaders.h"
REG_C = ROOT / "web_target/runtime/mc_nvn_shaders.c"
BACKEND_C = ROOT / "web_target/runtime/nvn/webgl2_backend.c"

OBSERVED = {
    # stage hash -> (row, stage) observed in the browser console (wave 3) / render trace
    0x58D0D3782DA30332: ("sh21_vs", "vs"),
    0x90CC6653717B295D: ("sh23_vs", "vs"),
    0xBE2C8A7A2F0760CE: ("sh22_vs", "vs"),
    0x6848AF5E2A764AAB: ("sh18_vs", "vs"),
    0x3A6F55B909DF44FC: ("sh19_ps", "fs"),
    0x06401817ECF95508: ("sh20_ps", "fs"),
    0xB1177F13FE076788: ("sh06_ps", "fs"),
}
FRAME1_PAIRS = [
    ("sh21_vs", "sh19_ps"),
    ("sh23_vs", "sh19_ps"),
    ("sh22_vs", "sh20_ps"),
    ("sh18_vs", "sh06_ps"),
]


def fnv64(b: bytes) -> int:
    h = 0xCBF29CE484222325
    for c in b:
        h ^= c
        h = (h * 0x100000001B3) & 0xFFFFFFFFFFFFFFFF
    return h


def fnv32(b: bytes) -> int:
    h = 0x811C9DC5
    for c in b:
        h ^= c
        h = (h * 0x01000193) & 0xFFFFFFFF
    return h


def parse_c_string_arrays(text: str, pattern: str) -> dict[str, str]:
    """Parse `static const char NAME[] = "..." "..." ;` style literals."""
    lines = text.split("\n")
    out: dict[str, str] = {}
    i = 0
    rx = re.compile(pattern)
    while i < len(lines):
        m = rx.search(lines[i])
        if not m:
            i += 1
            continue
        name = m.group(1)
        chunks: list[str] = []
        i += 1
        while i < len(lines):
            s = lines[i].strip()
            if s.startswith(";"):
                break
            for lit in re.findall(r'"(?:[^"\\]|\\.)*"', s):
                chunks.append(json.loads(lit))
            i += 1
        out[name] = "".join(chunks)
        i += 1
    return out


def parse_fallback_strings(text: str) -> dict[str, str]:
    out: dict[str, str] = {}
    for var in ("k_fallback_vs", "k_fallback_fs"):
        m = re.search(r"static const char \*" + var + r"\s*=\s*(.*?);\s*\n", text, re.S)
        if not m:
            continue
        chunks = [json.loads(l) for l in re.findall(r'"(?:[^"\\]|\\.)*"', m.group(1))]
        out[var] = "".join(chunks)
    return out


def backend_transform(src: str, stage: int) -> str:
    """Python port of wgl2_transform_stage_src() in webgl2_backend.c."""
    samp: list[str] = []
    if stage == 0:
        # collect names declared by "uniform sampler* <name>"
        toks = re.findall(r"[A-Za-z_][A-Za-z0-9_]*", src)
        saw_uniform = False
        for t in toks:
            if t == "uniform":
                saw_uniform = True
            elif saw_uniform and (t.startswith("sampler") or t.startswith("isampler") or t.startswith("usampler")):
                saw_uniform = "expect"
            elif saw_uniform == "expect":
                if t not in samp:
                    samp.append(t)
                saw_uniform = True
                # a declaration list `uniform sampler2D a, b;` is not emitted by the translator
            elif t in (";", "{", "}"):
                saw_uniform = False
    out: list[str] = []
    pos = 0
    for m in re.finditer(r"[A-Za-z_][A-Za-z0-9_]*", src):
        out.append(src[pos:m.start()])
        tok = m.group(0)
        pos = m.end()
        if len(tok) < 64 and len(tok) > 2 and tok[:2] == "CB" and tok[2].isdigit():
            tok = ("V" if stage == 0 else "F") + tok
        elif len(tok) < 64 and len(tok) > 2 and tok[:2] == "cb" and tok[2].isdigit():
            tok = ("v" if stage == 0 else "f") + tok
        elif stage == 0 and tok in samp:
            tok = "v" + tok
        out.append(tok)
    out.append(src[pos:])
    return "".join(out)


WEBGL_JS = r"""
const DATA = __DATA__;
const c = document.createElement('canvas'); c.width = 64; c.height = 64;
const gl = c.getContext('webgl2');
const res = {webgl2: !!gl, compile: [], pairs: [], fallback: [], maxUboBind: 0, maxTexUnits: 0, maxFragUniformVectors: 0};
function compile(type, src) {
  const sh = gl.createShader(type);
  gl.shaderSource(sh, src); gl.compileShader(sh);
  const ok = !!gl.getShaderParameter(sh, gl.COMPILE_STATUS);
  const log = ok ? '' : (gl.getShaderInfoLog(sh) || '');
  return {sh, ok, log};
}
function linkInfo(vsSrc, fsSrc) {
  const v = compile(gl.VERTEX_SHADER, vsSrc), f = compile(gl.FRAGMENT_SHADER, fsSrc);
  const out = {ok: false, vok: v.ok, fok: f.ok, log: (v.log || '') + (f.log || ''), blocks: [], samplers: [], bad: []};
  if (!v.ok || !f.ok) { gl.deleteShader(v.sh); gl.deleteShader(f.sh); return out; }
  const p = gl.createProgram(); gl.attachShader(p, v.sh); gl.attachShader(p, f.sh); gl.linkProgram(p);
  gl.deleteShader(v.sh); gl.deleteShader(f.sh);
  out.ok = !!gl.getProgramParameter(p, gl.LINK_STATUS);
  if (!out.ok) { out.log += gl.getProgramInfoLog(p) || ''; gl.deleteProgram(p); return out; }
  // same binding assignment as wgl2_setup_program_bindings()
  const nb = gl.getProgramParameter(p, gl.ACTIVE_UNIFORM_BLOCKS);
  let next = 0;
  for (let i = 0; i < nb; i++) {
    const nm = gl.getActiveUniformBlockName(p, i);
    const idx = gl.getUniformBlockIndex(p, nm);
    const rv = gl.getActiveUniformBlockParameter(p, idx, gl.UNIFORM_BLOCK_REFERENCED_BY_VERTEX_SHADER);
    const rf = gl.getActiveUniformBlockParameter(p, idx, gl.UNIFORM_BLOCK_REFERENCED_BY_FRAGMENT_SHADER);
    let kind = 'unbound', stage = rv ? 0 : 1, slot = -1;
    let m;
    if ((m = /^([VF])CB(\d+)$/.exec(nm))) { kind = 'CB'; stage = (m[1] === 'V') ? 0 : 1; slot = parseInt(m[2], 10); }
    else if ((m = /^CB(\d+)$/.exec(nm))) { kind = 'CB'; slot = parseInt(m[1], 10); out.bad.push('untagged CB block ' + nm); }
    else if (nm === 'RScale') { kind = 'RScale'; stage = 1; }
    else if (nm === 'Tint') { kind = 'Tint'; stage = 1; }
    else out.bad.push('unknown block ' + nm);
    const binding = next++;
    if (binding >= res.maxUboBind) out.bad.push('binding out of range ' + binding);
    gl.uniformBlockBinding(p, idx, binding);
    out.blocks.push({name: nm, kind, stage, slot, binding, rv: !!rv, rf: !!rf});
  }
  const nu = gl.getProgramParameter(p, gl.ACTIVE_UNIFORMS);
  const seq = [0, 0];
  for (let i = 0; i < nu; i++) {
    const ai = gl.getActiveUniform(p, i);
    if (!ai) continue;
    const isSampler = (ai.type >= 0x8B5E && ai.type <= 0x8B6B) || ai.type === 0x8DC1 || ai.type === 0x8DC4 || ai.type === 0x8DC5;
    if (!isSampler) continue;
    const base = ai.name.split('[')[0];
    const loc = gl.getUniformLocation(p, base);
    if (loc === null) continue;
    let stage = 1;
    if (base.startsWith('vt') || base.startsWith('vs') || base.startsWith('vert')) stage = 0;
    else if (new RegExp('(^|[^A-Za-z0-9_])' + base + '([^A-Za-z0-9_]|$)').test(vsSrc)) stage = 0;
    const mm = /(\d+)\s*$/.exec(base);
    let slot = mm ? parseInt(mm[1], 10) : -1;
    if (slot < 0) slot = seq[stage] % 16;
    seq[stage]++;
    if (slot > 15) slot %= 16;
    let unit = (stage === 0) ? slot : (16 + slot);
    if (unit >= res.maxTexUnits) unit = res.maxTexUnits - 1;
    gl.uniform1i(loc, unit);
    out.samplers.push({name: base, stage, slot, unit, type: ai.type});
  }
  gl.deleteProgram(p);
  return out;
}
if (gl) {
  res.maxUboBind = gl.getParameter(gl.MAX_UNIFORM_BUFFER_BINDINGS);
  res.maxTexUnits = gl.getParameter(gl.MAX_COMBINED_TEXTURE_IMAGE_UNITS);
  res.maxFragUniformVectors = gl.getParameter(gl.MAX_FRAGMENT_UNIFORM_VECTORS);
  for (const s of DATA.shaders) {
    const r = compile(s.stage === 0 ? gl.VERTEX_SHADER : gl.FRAGMENT_SHADER, s.src);
    res.compile.push({name: s.name, ok: r.ok, log: r.log.slice(0, 400)});
    gl.deleteShader(r.sh);
  }
  for (const p of DATA.pairs) {
    const r = linkInfo(p.vs, p.fs);
    r.vs = p.vsname; r.fs = p.fsname;
    res.pairs.push(r);
  }
  for (const f of DATA.fallback) {
    const r = linkInfo(f.vs, f.fs);
    r.name = f.name;
    res.fallback.push(r);
  }
}
document.getElementById('out').textContent = JSON.stringify(res);
"""


def run_chrome(html_path: Path, timeout: int = 240) -> dict[str, Any]:
    chrome = r"C:\Program Files\Google\Chrome\Application\chrome.exe"
    if not os.path.exists(chrome):
        chrome = r"C:\Program Files (x86)\Microsoft\Edge\Application\msedge.exe"
    prof = ROOT / "build/tmp/chrome_shader_verify"
    prof.mkdir(parents=True, exist_ok=True)
    url = "file:///" + str(html_path.resolve()).replace("\\", "/")
    cmd = [chrome, "--headless=new", "--use-angle=swiftshader", "--enable-unsafe-swiftshader",
           "--no-sandbox", "--disable-gpu-sandbox", "--user-data-dir=" + str(prof),
           "--dump-dom", "--virtual-time-budget=30000", url]
    r = subprocess.run(cmd, capture_output=True, text=True, timeout=timeout)
    m = re.search(r'<pre id="out">(.*?)</pre>', r.stdout, re.S)
    if not m:
        raise RuntimeError("no result from headless chrome: " + (r.stdout[-400:] + r.stderr[-400:]))
    return json.loads(html.unescape(m.group(1)))


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--no-webgl", action="store_true")
    args = ap.parse_args()
    OUT.mkdir(parents=True, exist_ok=True)
    fails: list[str] = []
    report: dict[str, Any] = {}

    man = json.loads((RAW / "manifest.json").read_text(encoding="utf-8"))
    entries: list[dict[str, Any]] = man["shaders"]
    by_id = {e["id"]: e for e in entries}

    # 1. raw blobs vs manifest (sha256, fnv32 code)
    raw_bad = 0
    raw_hashes: dict[str, dict[str, int]] = {}
    for e in entries:
        code = (RAW / e["code_file"]).read_bytes()
        ctl = (RAW / e["ctl_file"]).read_bytes()
        co = struct.unpack_from("<I", ctl, 0x700)[0]
        cs = struct.unpack_from("<I", ctl, 0x6FC)[0]
        raw_hashes[e["id"]] = {
            "h100": fnv64(code[:0x100]),
            "hstage": fnv64(code[: co + cs]) if co else 0,
            "hfull": fnv64(code),
            "h32": fnv32(code),
        }
        if (hashlib.sha256(code).hexdigest() != e.get("sha256_code") or
                hashlib.sha256(ctl).hexdigest() != e.get("sha256_ctl") or
                len(code) != e.get("code_len") or co != e.get("c1_offset")):
            raw_bad += 1
            print("RAW MISMATCH", e["id"])
    report["raw_blobs"] = {"count": len(entries), "bad": raw_bad}
    if raw_bad:
        fails.append(f"{raw_bad} raw blobs differ from manifest")

    # 2. mc_nvn_shaders.c rows
    reg_src = REG_C.read_text(encoding="utf-8")
    rows = re.findall(r'\{ "(sh\d+_\w+)", (\d)u, 0x([0-9a-f]+)u, 0x([0-9a-f]+)ull, 0x([0-9a-f]+)ull, 0x([0-9a-f]+)ull \}', reg_src)
    row_bad = 0
    for name, stage, h32, h100, hstage, hfull in rows:
        e = by_id.get(name)
        if e is None:
            row_bad += 1
            print("ROW UNKNOWN", name)
            continue
        rh = raw_hashes[name]
        want_stage = 1 if e["stage_type"] == 5 else 0
        if (int(stage) != want_stage or int(h100, 16) != rh["h100"] or
                int(hstage, 16) != rh["hstage"] or int(hfull, 16) != rh["hfull"]):
            row_bad += 1
            print("ROW HASH MISMATCH", name)
    report["registry_rows"] = {"count": len(rows), "bad": row_bad}
    if row_bad or len(rows) != len(entries):
        fails.append(f"mc_nvn_shaders.c rows: {len(rows)} rows, {row_bad} mismatched")

    # table hash32 in mc_shaders.h vs fnv32(code)
    hdr = HEADER.read_text(encoding="utf-8")
    tbl = re.findall(r'\{ "(sh\d+_\w+)", 0x([0-9a-f]+)u, (\d), ', hdr)
    tbl_bad = 0
    for name, h32s, st in tbl:
        rh = raw_hashes.get(name)
        if rh is None or int(h32s, 16) != rh["h32"] or int(st) != (1 if by_id[name]["stage_type"] == 5 else 0):
            tbl_bad += 1
            print("TABLE HASH32 MISMATCH", name, h32s, hex(rh["h32"]) if rh else None)
    report["header_table"] = {"rows": len(tbl), "bad": tbl_bad}
    if tbl_bad or len(tbl) != len(entries):
        fails.append(f"mc_shaders.h table: {len(tbl)} rows, {tbl_bad} bad hash32/stage")

    # 3. header GLSL vs files
    hdr_src = parse_c_string_arrays(hdr, r"static const char mc_sh_\d+_(\w+)_glsl\[\] =$")
    glsl: dict[str, str] = {}
    g_bad = 0
    for name, src in hdr_src.items():
        ext = "vert" if name.endswith("_vs") else "frag"
        f = ES / f"{name}.{ext}.glsl"
        ref = f.read_text(encoding="utf-8") if f.exists() else None
        if src != ref:
            g_bad += 1
            print("HEADER GLSL DIFF", name)
        glsl[name] = src
    report["header_glsl"] = {"arrays": len(hdr_src), "bad": g_bad}
    if g_bad or len(hdr_src) != len(entries):
        fails.append(f"mc_shaders.h GLSL differs from glsl_es files ({g_bad} of {len(hdr_src)})")

    # 4. observed hashes resolve (Python port of mc_shader_get_glsl's row match)
    def resolve(h: int, stage: int) -> str | None:
        for name, st, h32, h100, hstage, hfull in rows:
            if int(st) != stage:
                continue
            rh = raw_hashes[name]
            if h in (int(h32, 16), rh["h100"], rh["hstage"], rh["hfull"]):
                return name
        return None

    obs = {}
    obs_bad = 0
    for h, (row, st) in OBSERVED.items():
        got = resolve(h, 0 if st == "vs" else 1)
        obs[f"{h:016x}"] = {"expected": row, "resolved": got}
        if got != row:
            obs_bad += 1
            print("OBSERVED HASH UNRESOLVED", hex(h), "expected", row, "got", got)
    report["observed_hashes"] = obs
    if obs_bad:
        fails.append(f"{obs_bad} observed frame-1 stage hashes do not resolve")

    # 5. registration keys (port of mc_nvn_shaders.c find_row + register_key):
    #    find_row(key, stage) returns the FIRST row matching key; register_key accepts
    #    only when that first row is the row being registered. The C host test prints
    #    registered=74 collisions=1 (sh10_ps shares hash_first100 with sh09_ps).
    def first_owner(key: int, stage: int) -> str | None:
        for nm, st, h32, h100, hstage, hfull in rows:
            if int(st) != stage:
                continue
            rh = raw_hashes[nm]
            if key in (int(h32, 16), rh["h100"], rh["hstage"], rh["hfull"]):
                return nm
        return None

    registered = 0
    collisions = 0
    for name, st, h32, h100, hstage, hfull in rows:
        stage = int(st)
        rh = raw_hashes[name]
        keys = [int(h32, 16), rh["h100"], rh["hstage"]]
        if rh["hfull"] not in (rh["h100"], rh["hstage"]):
            keys.append(rh["hfull"])
        for k in keys:
            if k == 0:
                continue
            fo = first_owner(k, stage)
            if fo == name:
                registered += 1
            elif fo is not None:
                collisions += 1
    report["registration"] = {"accepted_keys": registered, "skipped_collisions": collisions}
    if registered != 74 or collisions != 1:
        fails.append(f"registration key count changed: accepted={registered} collisions={collisions} (expected 74 / 1)")
    print(f"[verify_shaders] raw={len(entries)} rows={len(rows)} glsl={len(hdr_src)} "
          f"observed_ok={len(OBSERVED) - obs_bad}/{len(OBSERVED)} reg_accepted={registered} reg_skipped={collisions}")

    if args.no_webgl:
        (OUT / "verify_result.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
        print("RESULT:", "PASS" if not fails else "FAIL")
        for f in fails:
            print("FAIL:", f)
        return 0 if not fails else 1

    # 6/7. WebGL2 compile + link matrix with exact backend transform
    fb = parse_fallback_strings(BACKEND_C.read_text(encoding="utf-8"))
    names = sorted(glsl.keys())
    vs_names = [n for n in names if n.endswith("_vs")]
    fs_names = [n for n in names if n.endswith("_ps") or n.endswith("_fs")]
    xf = {n: backend_transform(glsl[n], 0 if n.endswith("_vs") else 1) for n in names}
    data = {
        "shaders": [{"name": n, "stage": 0 if n.endswith("_vs") else 1, "src": xf[n]} for n in names],
        "pairs": [{"vsname": a, "fsname": b, "vs": xf[a], "fs": xf[b]} for a in vs_names for b in fs_names],
        "fallback": [
            {"name": "fallback_vs+fallback_fs", "vs": fb.get("k_fallback_vs", ""), "fs": fb.get("k_fallback_fs", "")},
            {"name": "translated_vs(sh23_vs)+fallback_fs", "vs": xf["sh23_vs"], "fs": fb.get("k_fallback_fs", "")},
            {"name": "fallback_vs+translated_fs(sh19_ps)", "vs": fb.get("k_fallback_vs", ""), "fs": xf["sh19_ps"]},
        ],
    }
    js = WEBGL_JS.replace("__DATA__", json.dumps(data).replace("</", "<\\/"))
    hpath = OUT / "verify.html"
    hpath.write_text('<!doctype html><html><body><pre id="out">pending</pre><script>\n' + js + '\n</script></body></html>\n', encoding="utf-8")
    res = run_chrome(hpath)
    report["webgl2"] = {
        "available": res["webgl2"],
        "maxUboBind": res["maxUboBind"],
        "maxTexUnits": res["maxTexUnits"],
        "maxFragUniformVectors": res["maxFragUniformVectors"],
    }
    if not res["webgl2"]:
        fails.append("WebGL2 context unavailable in headless Chrome")
    else:
        comp_bad = [c for c in res["compile"] if not c["ok"]]
        report["webgl2"]["compile"] = {"total": len(res["compile"]), "failed": len(comp_bad),
                                       "failures": [{"name": c["name"], "log": c["log"]} for c in comp_bad]}
        for c in comp_bad:
            print("COMPILE FAIL", c["name"], c["log"][:200])
        if comp_bad:
            fails.append(f"{len(comp_bad)} shaders fail to compile in WebGL2")
        pair_bad = [p for p in res["pairs"] if not p["ok"] or p["bad"]]
        report["webgl2"]["pairs"] = {"total": len(res["pairs"]), "bad": len(pair_bad),
                                     "failures": [{"vs": p["vs"], "fs": p["fs"], "log": p["log"][:300], "bad": p["bad"]} for p in pair_bad]}
        for p in pair_bad[:20]:
            print("PAIR FAIL", p["vs"], "+", p["fs"], p["bad"], p["log"][:200])
        if pair_bad:
            fails.append(f"{len(pair_bad)} VS x FS pairs fail to link / have bad bindings")
        f1 = {}
        for a, b in FRAME1_PAIRS:
            p = next(x for x in res["pairs"] if x["vs"] == a and x["fs"] == b)
            f1[f"{a}+{b}"] = {"ok": p["ok"], "blocks": p["blocks"], "samplers": p["samplers"], "bad": p["bad"]}
            print(f"[verify_shaders] frame1 {a} + {b}: ok={p['ok']} blocks={[(x['name'], x['binding']) for x in p['blocks']]} "
                  f"samplers={[(x['name'], x['unit']) for x in p['samplers']]}")
        report["webgl2"]["frame1_pairs"] = f1
        fb_res = {f["name"]: {"ok": f["ok"], "log": f["log"][:240]} for f in res["fallback"]}
        report["webgl2"]["fallback_diagnostic"] = fb_res
        for f in res["fallback"]:
            print(f"[verify_shaders] fallback mix {f['name']}: ok={f['ok']} {f['log'][:120]}")

    (OUT / "verify_result.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print("RESULT:", "PASS" if not fails else "FAIL")
    for f in fails:
        print("FAIL:", f)
    return 0 if not fails else 1


if __name__ == "__main__":
    sys.exit(main())
