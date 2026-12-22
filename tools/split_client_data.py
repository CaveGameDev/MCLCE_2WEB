#!/usr/bin/env python3
"""Split client.data into fixed-size chunk files for web hosting.

Usage:
    python tools/split_client_data.py <client.data> <out_dir> [chunk_mb]

Writes <out_dir>/client.data.000, client.data.001, ... (default 25 MiB each)
and <out_dir>/client.data.json with:
    { "size": <total bytes>, "chunk_size": <bytes>, "count": <n>,
      "base": "assets/client.data." }
Any existing <out_dir>/client.data.* files are replaced.
"""
import json
import os
import re
import sys

DEFAULT_MB = 25


def main():
    if len(sys.argv) < 3 or len(sys.argv) > 4:
        sys.stderr.write("usage: split_client_data.py <client.data> <out_dir> [chunk_mb]\n")
        return 2
    src, out_dir = sys.argv[1], sys.argv[2]
    mb = int(sys.argv[3]) if len(sys.argv) == 4 else DEFAULT_MB
    if mb <= 0:
        sys.stderr.write("chunk_mb must be > 0\n")
        return 2
    chunk_size = mb * 1024 * 1024
    os.makedirs(out_dir, exist_ok=True)
    for name in os.listdir(out_dir):
        if re.match(r"^client\.data(\.\d+|\.json)?$", name):
            os.remove(os.path.join(out_dir, name))
    total = os.path.getsize(src)
    count = 0
    with open(src, "rb") as f:
        while True:
            buf = f.read(chunk_size)
            if not buf:
                break
            dst = os.path.join(out_dir, "client.data.%03d" % count)
            with open(dst, "wb") as g:
                g.write(buf)
            count += 1
    if count == 0:
        # Empty source: still write one empty chunk so count >= 1.
        with open(os.path.join(out_dir, "client.data.000"), "wb") as g:
            pass
        count = 1
    manifest = {
        "size": total,
        "chunk_size": chunk_size,
        "count": count,
        "base": "assets/client.data.",
    }
    with open(os.path.join(out_dir, "client.data.json"), "w", encoding="utf-8") as f:
        json.dump(manifest, f)
    print("[split] %s -> %s/client.data.000..%03d (%d chunks of %d MiB, %d bytes)"
          % (src, out_dir, count - 1, count, mb, total))
    return 0


if __name__ == "__main__":
    sys.exit(main())
