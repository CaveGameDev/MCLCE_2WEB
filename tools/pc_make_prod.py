#!/usr/bin/env python3
"""Build the embedded container for the single-file production PC exe.

Usage: python tools/pc_make_prod.py <root> <pc_dir> <out_blob>

The container holds the game archive (client.data), the text file index and
the ANGLE DLLs. Payloads are lightly encrypted with a keystream cipher so the
file cannot be carved with plain tools. The layout header stays plain so the
runtime can random-access the encrypted archive.

Header (little endian):
  char  magic[8] = "MCPROD01"
  u32   version  = 1
  u32   ndll
  u64   archive_off, archive_size
  u64   index_off,   index_size
  ndll * { char name[32]; u64 off, size; }
"""
import os
import struct
import sys

import numpy as np

MAGIC = b"MCPROD01"
KEY = 0x4D4350524F443031      # "MCPROD01"
GAMMA = 0x9E3779B97F4A7C15
M1 = 0xBF58476D1CE4E5B9
M2 = 0x94D049BB133111EB
MASK = (1 << 64) - 1
DLLS = ["libEGL.dll", "libGLESv2.dll", "d3dcompiler_47.dll"]


def ks_word(block):
    x = (KEY + (block * GAMMA & MASK)) & MASK
    x ^= x >> 30
    x = (x * M1) & MASK
    x ^= x >> 27
    x = (x * M2) & MASK
    x ^= x >> 31
    return x & MASK


def crypt(data, abs_off):
    """XOR data with the block keystream; abs_off must be 8-byte aligned."""
    n = len(data)
    if n == 0:
        return b""
    if abs_off % 8:
        raise ValueError("payload offset must be 8-byte aligned")
    full = n - (n % 8)
    out = bytearray(n)
    if full:
        blocks = np.arange(abs_off // 8, abs_off // 8 + full // 8, dtype=np.uint64)
        x = (np.uint64(KEY) + blocks * np.uint64(GAMMA)).astype(np.uint64)
        x ^= x >> np.uint64(30)
        x = (x * np.uint64(M1)).astype(np.uint64)
        x ^= x >> np.uint64(27)
        x = (x * np.uint64(M2)).astype(np.uint64)
        x ^= x >> np.uint64(31)
        ks = x.astype("<u8").view(np.uint8)
        src = np.frombuffer(data, dtype=np.uint8, count=full)
        out[:full] = (src ^ ks).tobytes()
    if full < n:
        w = ks_word(abs_off // 8 + full // 8)
        for i in range(full, n):
            out[i] = data[i] ^ ((w >> (8 * (i - full))) & 0xFF)
    return bytes(out)


def main():
    if len(sys.argv) != 4:
        sys.stderr.write("usage: pc_make_prod.py <root> <pc_dir> <out_blob>\n")
        return 2
    root = os.path.abspath(sys.argv[1])
    pc_dir = os.path.abspath(sys.argv[2])
    out_blob = sys.argv[3]

    archive_path = os.path.join(root, "build", "client.data")
    if not os.path.isfile(archive_path):
        archive_path = os.path.join(root, "out", "assets", "client.data")
    if not os.path.isfile(archive_path):
        sys.stderr.write("missing client.data archive\n")
        return 1
    index_path = os.path.join(pc_dir, "assets", "index.txt")
    if not os.path.isfile(index_path):
        index_path = os.path.join(pc_dir, "assets", "index.txt")
    with open(archive_path, "rb") as f:
        archive = f.read()
    with open(index_path, "rb") as f:
        index = f.read()

    dll_data = []
    for name in DLLS:
        p = os.path.join(pc_dir, name)
        if not os.path.isfile(p):
            sys.stderr.write("missing DLL: %s\n" % p)
            return 1
        with open(p, "rb") as f:
            dll_data.append((name, f.read()))

    header_size = 8 + 4 + 4 + 16 + 16 + 48 * len(dll_data)
    cur = (header_size + 15) & ~15
    archive_off = cur
    cur = (archive_off + len(archive) + 7) & ~7
    index_off = cur
    cur = (index_off + len(index) + 7) & ~7
    dll_offs = []
    for name, data in dll_data:
        cur = (cur + 7) & ~7
        dll_offs.append(cur)
        cur += len(data)

    header = bytearray(header_size)
    header[0:8] = MAGIC
    struct.pack_into("<II", header, 8, 1, len(dll_data))
    struct.pack_into("<QQQQ", header, 16, archive_off, len(archive), index_off, len(index))
    p = 48
    for i, (name, data) in enumerate(dll_data):
        nb = name.encode("ascii")[:31]
        header[p:p + len(nb)] = nb
        struct.pack_into("<QQ", header, p + 32, dll_offs[i], len(data))
        p += 48

    os.makedirs(os.path.dirname(os.path.abspath(out_blob)), exist_ok=True)
    tmp = out_blob + ".tmp"
    with open(tmp, "wb") as f:
        f.write(header)
        f.write(b"\0" * (archive_off - len(header)))
        f.write(crypt(archive, archive_off))
        f.write(b"\0" * (index_off - (archive_off + len(archive))))
        f.write(crypt(index, index_off))
        pos = index_off + len(index)
        for i, (name, data) in enumerate(dll_data):
            f.write(b"\0" * (dll_offs[i] - pos))
            f.write(crypt(data, dll_offs[i]))
            pos = dll_offs[i] + len(data)
    os.replace(tmp, out_blob)
    print("[pc prod] blob: archive=%d index=%d dlls=%d total=%d -> %s" %
          (len(archive), len(index), len(dll_data), os.path.getsize(out_blob), out_blob))
    return 0


if __name__ == "__main__":
    sys.exit(main())
