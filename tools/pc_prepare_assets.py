#!/usr/bin/env python3
"""Prepare pc/assets/: copy chunked client.data + write a plain-text file index.

Usage: python tools/pc_prepare_assets.py <out_dir> <pc_dir>

Reads <out_dir>/assets/client.data.* and <out_dir>/client.index, copies the
chunks + manifest into <pc_dir>/assets/ and writes assets/index.txt with one
line per file: "<offset> <size> <name>".
"""
import json
import os
import shutil
import sys


def main():
    if len(sys.argv) != 3:
        sys.stderr.write("usage: pc_prepare_assets.py <out_dir> <pc_dir>\n")
        return 2
    out_dir, pc_dir = sys.argv[1], sys.argv[2]
    src_assets = os.path.join(out_dir, "assets")
    dst_assets = os.path.join(pc_dir, "assets")
    os.makedirs(dst_assets, exist_ok=True)
    # copy chunks + manifest
    for name in os.listdir(src_assets):
        if name.startswith("client.data."):
            src = os.path.join(src_assets, name)
            dst = os.path.join(dst_assets, name)
            if not os.path.isfile(dst) or os.path.getsize(dst) != os.path.getsize(src):
                shutil.copyfile(src, dst)
    with open(os.path.join(out_dir, "client.index"), "r", encoding="utf-8") as f:
        idx = json.load(f)
    lines = []
    for name, ent in sorted(idx["files"].items()):
        lines.append("%d %d %s\n" % (ent[0], ent[1], name))
    with open(os.path.join(dst_assets, "index.txt"), "w", encoding="utf-8", newline="\n") as f:
        f.writelines(lines)
    print("[pc assets] %d files, %d chunks -> %s" % (len(lines), len([n for n in os.listdir(dst_assets) if n.startswith("client.data.")]), dst_assets))
    return 0


if __name__ == "__main__":
    sys.exit(main())
