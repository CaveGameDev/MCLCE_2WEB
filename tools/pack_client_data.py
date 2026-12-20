#!/usr/bin/env python3
"""Pack the game assets (romfs + exefs) into one seekable archive: client.data.

Usage:
    python tools/pack_client_data.py <out_file> [<repo_root>]

Archive format (little endian):
    magic     8 bytes  b"MCDATA1\\n"
    version   u32      1
    count     u32      number of files
    entries   count * (u32 path_len, path UTF-8, u64 offset, u64 size)
    data      file bytes, each padded to 16 bytes

Paths are stored as "romfs/<rel>" and "exefs/<rel>".  out/serve.py maps
/romfs/<rel> and /exefs/<rel> to these entries and serves HTTP Range
requests directly from the archive, so out/ runs on its own with no
asset folder next to it.
"""
import json
import os
import struct
import sys

MAGIC = b"MCDATA1\n"
VERSION = 1
ALIGN = 16


def collect(repo, sub, prefix, out):
    base = os.path.join(repo, "nsp_decrypted", "program", sub)
    if not os.path.isdir(base):
        return 0
    n = 0
    for dirpath, _dirs, files in os.walk(base):
        for name in sorted(files):
            full = os.path.join(dirpath, name)
            rel = os.path.relpath(full, base).replace(os.sep, "/")
            out.append((prefix + "/" + rel, full))
            n += 1
    return n


def main():
    if len(sys.argv) < 2:
        sys.stderr.write("usage: pack_client_data.py <out_file> [<repo_root>]\n")
        sys.exit(2)
    out_path = os.path.abspath(sys.argv[1])
    repo = os.path.abspath(sys.argv[2]) if len(sys.argv) > 2 else os.path.dirname(
        os.path.dirname(os.path.abspath(__file__)))

    files = []
    collect(repo, "sec1_romfs", "romfs", files)
    collect(repo, "sec0_pfs0", "exefs", files)
    if not files:
        sys.stderr.write("[pack] ERROR: no asset files found under %s/nsp_decrypted/program\n" % repo)
        sys.exit(1)
    files.sort(key=lambda e: e[0])

    # Layout: header + index first, then data.
    names = [p.encode("utf-8") for p, _src in files]
    index_size = 4 + 4 + 4
    for nm in names:
        index_size += 4 + len(nm) + 8 + 8
    data_start = ((8 + index_size) + ALIGN - 1) // ALIGN * ALIGN

    offsets = []
    pos = data_start
    for p, src in files:
        try:
            size = os.path.getsize(src)
        except OSError:
            size = 0
        offsets.append((pos, size))
        pos += (size + ALIGN - 1) // ALIGN * ALIGN
    total = pos

    tmp_path = out_path + ".tmp"
    with open(tmp_path, "wb") as f:
        f.write(MAGIC)
        f.write(struct.pack("<II", VERSION, len(files)))
        for nm, (off, size) in zip(names, offsets):
            f.write(struct.pack("<I", len(nm)))
            f.write(nm)
            f.write(struct.pack("<QQ", off, size))
        f.write(b"\x00" * (data_start - f.tell()))
        for (_p, src), (off, size) in zip(files, offsets):
            if f.tell() != off:
                f.seek(off)
            if size > 0:
                with open(src, "rb") as sf:
                    while True:
                        chunk = sf.read(1024 * 1024)
                        if not chunk:
                            break
                        f.write(chunk)
        f.truncate(total)
    os.replace(tmp_path, out_path)
    # Sidecar index for the browser service worker (client.index).
    idx_path = os.path.splitext(out_path)[0] + ".index"
    files_map = {}
    for nm, (off, size) in zip(names, offsets):
        files_map[nm.decode("utf-8")] = [off, size]
    with open(idx_path, "w", encoding="utf-8") as jf:
        json.dump({"size": total, "files": files_map}, jf, separators=(",", ":"))
    # Prebuilt romfs manifest for static hosts / service worker fallback.
    manifest = {"files": [{"path": p[6:], "size": files_map[p][1]}
                         for p in sorted(files_map) if p.startswith("romfs/")]}
    with open(os.path.join(os.path.dirname(idx_path), "romfs_manifest.json"), "w", encoding="utf-8") as mf:
        json.dump(manifest, mf, separators=(",", ":"))
    n_romfs = sum(1 for p, _ in files if p.startswith("romfs/"))
    n_exefs = len(files) - n_romfs
    print("[pack] wrote %s: %d files (romfs=%d exefs=%d), %.1f MB" % (
        out_path, len(files), n_romfs, n_exefs, total / 1048576.0))


if __name__ == "__main__":
    main()
