#!/usr/bin/env python3
"""Inline client.index JSON (and optional chunk manifest) into out/sw.js.

Usage: python tools/inject_client_index.py <sw.js> <client.index> [<client.data.json>]

Replaces the __MC_CLIENT_INDEX__ placeholder with the client.index JSON and,
when given, the __MC_CLIENT_CHUNKS__ placeholder with the chunk manifest JSON.
"""
import sys

if len(sys.argv) not in (3, 4):
    sys.stderr.write("usage: inject_client_index.py <sw.js> <client.index> [<chunks.json>]\n")
    sys.exit(2)
sw_path, idx_path = sys.argv[1], sys.argv[2]
chunks_path = sys.argv[3] if len(sys.argv) == 4 else None
MARK = "/*__MC_CLIENT_INDEX__*/null"
CMARK = "/*__MC_CLIENT_CHUNKS__*/null"
with open(sw_path, "r", encoding="utf-8") as f:
    sw = f.read()
with open(idx_path, "r", encoding="utf-8") as f:
    idx = f.read().strip()
if MARK in sw:
    sw = sw.replace(MARK, idx, 1)
    print("[out] sw.js: inlined client.index (%d bytes)" % len(idx))
else:
    print("[out] sw.js: placeholder not found; client.index not inlined")
if chunks_path:
    with open(chunks_path, "r", encoding="utf-8") as f:
        chunks = f.read().strip()
    if CMARK in sw:
        sw = sw.replace(CMARK, chunks, 1)
        print("[out] sw.js: inlined client chunk manifest (%s)" % chunks)
    else:
        print("[out] sw.js: chunk placeholder not found; chunks not inlined")
with open(sw_path, "w", encoding="utf-8", newline="") as f:
    f.write(sw)
