#!/usr/bin/env python3
"""Lift Minecraft Switch Edition ExeFS NSOs (main + sdk) to C with the
switch-wiiu-recomp recompiler.

This is a thin wrapper around switch-wiiu-recomp-main/recompiler/gen.py.
It passes explicit base addresses so rt.h's Animal Crossing constants are not used,
and it puts the in-tree Python deps (capstone/unicorn) on PYTHONPATH.

Usage:
  python tools/lift_main.py [--exefs DIR] [--outdir DIR]
                            [--main-base HEX] [--sdk-base HEX]
                            [--limit N] [--only-main] [--only-sdk]
                            [--rpl-split N] [--jobs N]

Defaults: exefs=nsp_decrypted/program/sec0_pfs0, outdir=build/lifted,
main-base=0x01000000, sdk-base=0x04000000, rpl-split=1 (single part, web target).

gen.py is invoked with --mc: this disables all hardcoded Animal Crossing address
tables (NO_DIRECT_CALL, EXCLUDE_FROM_HOT_EMIT, COLD_O2_PROMOTE,
RESCUED_HOT_T0_T1_ADDRS, the main/sdk branches of Module._build_cold_bypass and
_build_sdk_fontll_plt_direct, HOOKS checks, and the ACNH sead preamble lines).
Only generic PLT/symbol-derived bypass logic stays active.
"""
import argparse
import json
import os
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
RECOMP = ROOT / "switch-wiiu-recomp-main" / "recompiler"
PYDEPS = ROOT / "tools" / "pydeps" / "site"
HLE_LIST = RECOMP / "hle_symbols_wiiu.txt"


def run_gen(name, nso, base, outdir, limit, rpl_split):
    env = os.environ.copy()
    pp = str(PYDEPS)
    if env.get("PYTHONPATH"):
        pp = pp + os.pathsep + env["PYTHONPATH"]
    env["PYTHONPATH"] = pp
    cmd = [sys.executable, str(RECOMP / "gen.py"), name, str(nso), hex(base), str(outdir),
           "--rpl-split", str(rpl_split), "--mc"]
    if name == "sdk":
        cmd += ["--hle", str(HLE_LIST)]
    if limit > 0:
        cmd += ["--limit", str(limit)]
    logdir = ROOT / "build" / "lift_logs"
    logdir.mkdir(parents=True, exist_ok=True)
    log = logdir / f"{name}.log"
    t0 = time.time()
    with open(log, "w", encoding="utf-8") as lf:
        lf.write("$ " + " ".join(cmd) + "\n")
        lf.flush()
        r = subprocess.run(cmd, cwd=str(ROOT), env=env, stdout=lf, stderr=subprocess.STDOUT)
    text = log.read_text(encoding="utf-8", errors="replace").strip().splitlines()
    tail = text[-2:] if text else []
    print(f"[lift] {name}: rc={r.returncode} time={time.time() - t0:.1f}s log={log.relative_to(ROOT)}")
    for line in tail:
        print("       " + line)
    return r.returncode


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--exefs", default="nsp_decrypted/program/sec0_pfs0")
    ap.add_argument("--outdir", default="build/lifted")
    ap.add_argument("--main-base", default="0x01000000")
    ap.add_argument("--sdk-base", default="0x04000000")
    ap.add_argument("--limit", type=int, default=0, help="Emit only the first N functions of each module")
    ap.add_argument("--only-main", action="store_true")
    ap.add_argument("--only-sdk", action="store_true")
    ap.add_argument("--rpl-split", type=int, default=1)
    args = ap.parse_args()

    exefs = (ROOT / args.exefs).resolve()
    outdir = (ROOT / args.outdir).resolve()
    outdir.mkdir(parents=True, exist_ok=True)
    rc = 0
    if not args.only_sdk:
        rc |= run_gen("main", exefs / "main", int(args.main_base, 0), outdir / "main", args.limit, args.rpl_split)
    if not args.only_main:
        rc |= run_gen("sdk", exefs / "sdk", int(args.sdk_base, 0), outdir / "sdk", args.limit, args.rpl_split)
    if rc:
        sys.exit(f"lift failed (rc={rc})")
    # summary of generated parts
    for name in ("main", "sdk"):
        mf_path = outdir / name / f"{name}_rpl_manifest.json"
        if mf_path.exists():
            mf = json.loads(mf_path.read_text())
            print(f"[lift] {name}: emitted {mf['total_funcs_emitted']}/{mf['total_funcs_discovered']} funcs, "
                  f"parts={len(mf['parts'])}, arm_bytes={mf['total_arm_bytes_emitted']}, "
                  f"unsupported={mf['unsupported']}")
    print(f"[lift] output: {outdir.relative_to(ROOT)}")


if __name__ == "__main__":
    main()
