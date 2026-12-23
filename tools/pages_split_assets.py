#!/usr/bin/env python3
"""Stage game assets for a Range-less static host (Cloudflare Pages).

Cloudflare Pages ignores HTTP Range and caps files at 25 MiB.  The guest's
synchronous file reads cannot use a service worker, and each sync XHR costs a
full network round trip, so loose files (569 of them) make boot very slow.

The game reads the full content of only ~45 files at boot; for the other
~520 files it reads only a small header.  So each RomFS file is split into:

  * a prefix of the first PREFIX_SIZE bytes -> all prefixes are packed into one
    small file <dist>/romfs_packs/prefix.bin (~5 MiB); boot reads it once.
  * a tail (rest of the file) -> stored per file in columns of CHUNK_SIZE
    (16 MiB) as <dist>/romfs_packs/tNNNN.pCCC; fetched only if a read goes past
    the prefix (only ~45 file tails at boot, ~45 MiB instead of 497 MiB).

<dist>/romfs_packs.json maps rel -> {p: prefix offset, l: prefix length,
t: tail id (-1 if none), c: tail chunk count}.

Small exefs files stay loose under <dist>/exefs (Pages still needs real files
there; they are read once at boot).  A 915-byte RomFS file stays loose as a
probe sentinel for shell/sw_register.js.

Usage: pages_split_assets.py <romfs_dir> <exefs_dir> <dist_dir>
"""
import json
import os
import shutil
import sys

PREFIX_SIZE = 16 * 1024
CHUNK_SIZE = 16 * 1024 * 1024


def rel_files(root):
    out = []
    for dp, _, fs in os.walk(root):
        for f in sorted(fs):
            p = os.path.join(dp, f)
            rel = os.path.relpath(p, root).replace(os.sep, "/")
            out.append((rel, p, os.path.getsize(p)))
    out.sort(key=lambda x: x[0])
    return out


def main():
    if len(sys.argv) < 4:
        print(__doc__)
        return 2
    romfs, exefs, dist = sys.argv[1:4]
    assets_dst = os.path.join(dist, "romfs_packs")
    exefs_dst = os.path.join(dist, "exefs")
    for d in (assets_dst, exefs_dst,
              os.path.join(dist, "romfs"), os.path.join(dist, "romfs_parts")):
        if os.path.isdir(d):
            shutil.rmtree(d)
    os.makedirs(assets_dst, exist_ok=True)

    files = rel_files(romfs)
    files_map = {}
    prefix_path = os.path.join(assets_dst, "prefix.bin")
    prefix_total = 0
    tail_files = 0
    tail_bytes = 0
    tail_id = 0
    with open(prefix_path, "wb") as pf:
        for rel, src, size in files:
            plen = min(size, PREFIX_SIZE)
            poff = prefix_total
            with open(src, "rb") as f:
                if plen:
                    data = f.read(plen)
                    pf.write(data)
                    prefix_total += len(data)
                    plen = len(data)
                if size > plen:
                    tid = tail_id
                    tail_id += 1
                    left = size - plen
                    tail_bytes += left
                    chunk_idx = 0
                    chunks = 0
                    while left > 0:
                        want = min(CHUNK_SIZE, left)
                        chunk = f.read(want)
                        if not chunk:
                            break
                        tp = os.path.join(assets_dst, "t%04d.p%03d" % (tid, chunk_idx))
                        with open(tp, "wb") as tf:
                            tf.write(chunk)
                        chunk_idx += 1
                        chunks += 1
                        left -= len(chunk)
                    files_map[rel] = {"p": poff, "l": plen, "t": tid, "c": chunks}
                    tail_files += 1
                else:
                    files_map[rel] = {"p": poff, "l": plen, "t": -1, "c": 0}

    if os.path.isdir(exefs):
        for rel, src, size in rel_files(exefs):
            if size > 25 * 1024 * 1024:
                continue
            dst = os.path.join(exefs_dst, *rel.split("/"))
            os.makedirs(os.path.dirname(dst), exist_ok=True)
            shutil.copyfile(src, dst)

    # Small loose sentinel: shell/sw_register.js probes this path to see whether
    # the host serves real RomFS bytes; a non-HTML 200 lets it skip the service
    # worker (all real RomFS reads come from the packs via sync XHR).
    sentinel_src = os.path.join(romfs, "NX", "NXProductCodes.bin")
    if os.path.isfile(sentinel_src):
        sentinel_dst = os.path.join(dist, "romfs", "NX", "NXProductCodes.bin")
        os.makedirs(os.path.dirname(sentinel_dst), exist_ok=True)
        shutil.copyfile(sentinel_src, sentinel_dst)

    with open(os.path.join(dist, "romfs_packs.json"), "w") as f:
        json.dump({
            "prefix": "prefix.bin",
            "prefix_size": PREFIX_SIZE,
            "chunk_size": CHUNK_SIZE,
            "files": files_map,
        }, f)

    print("[pages-assets] prefix %.1f MiB; %d tails (%.1f MiB) in %d chunks; exefs loose"
          % (prefix_total / 1048576.0, tail_files, tail_bytes / 1048576.0, tail_id))
    return 0


if __name__ == "__main__":
    sys.exit(main())
