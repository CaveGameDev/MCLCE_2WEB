#!/usr/bin/env python3
"""Inline client.index JSON into out/sw.js (replaces the __MC_CLIENT_INDEX__ placeholder).

Usage: python tools/inject_client_index.py <sw.js> <client.index>
"""
import sys

if len(sys.argv) != 3:
    sys.stderr.write("usage: inject_client_index.py <sw.js> <client.index>\n")
    sys.exit(2)
sw_path, idx_path = sys.argv[1], sys.argv[2]
MARK = "/*__MC_CLIENT_INDEX__*/null"
with open(sw_path, "r", encoding="utf-8") as f:
    sw = f.read()
with open(idx_path, "r", encoding="utf-8") as f:
    idx = f.read().strip()
if MARK in sw:
    sw = sw.replace(MARK, idx, 1)
    with open(sw_path, "w", encoding="utf-8", newline="") as f:
        f.write(sw)
    print("[out] sw.js: inlined client.index (%d bytes)" % len(idx))
else:
    print("[out] sw.js: placeholder not found; client.index not inlined")
