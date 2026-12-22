#!/usr/bin/env python3
"""Localhost server for the Minecraft Switch -> Web dist (out/).

Usage:
    python serve.py [port]          serve this folder (default 127.0.0.1:8765)
    python serve.py --write-manifest <path>   write romfs_manifest.json and exit

Layout:
    <dist>/                 index.html, recomp.js, recomp.wasm, recomp.data,
                            client.data, sw.js, shell/, web/
    client.data             packed romfs + exefs (see tools/pack_client_data.py);
                            /romfs/<rel> and /exefs/<rel> are answered with
                            HTTP Range (206) straight from this file, so the
                            out/ folder runs on its own with no asset folder.
    <repo>/nsp_decrypted/program/sec1_romfs   fallback /romfs/<rel> (Range, 206)
    <repo>/nsp_decrypted/program/sec0_pfs0    fallback /exefs/<rel> (Range, 206)
    <repo>/save                               /save/<rel>    (read-only, if present)

If client.data is missing, romfs/ or exefs/ folders next to this file, or the
repo folders, are used instead.

Headers on every response:
    Cross-Origin-Opener-Policy: same-origin
    Cross-Origin-Embedder-Policy: require-corp
    Cross-Origin-Resource-Policy: cross-origin
    Cache-Control: no-store (no-cache for /sw.js, plus Service-Worker-Allowed: /)

Binds 127.0.0.1 only. No directory traversal. No writes.
"""
import http.server
import json
import os
import re
import socketserver
import struct
import sys
import urllib.parse

HERE = os.path.dirname(os.path.abspath(__file__))
DIRECTORY = HERE
CHUNK = 256 * 1024


def find_repo_root(start):
    cur = start
    for _ in range(8):
        if os.path.isdir(os.path.join(cur, "nsp_decrypted", "program", "sec1_romfs")):
            return cur
        parent = os.path.dirname(cur)
        if parent == cur:
            break
        cur = parent
    return None


REPO_ROOT = find_repo_root(HERE)


def pick_dir(local_sub, repo_sub):
    local = os.path.join(HERE, local_sub)
    if os.path.isdir(local):
        return local
    if REPO_ROOT:
        cand = os.path.join(REPO_ROOT, *repo_sub)
        if os.path.isdir(cand):
            return cand
    return local


ROMFS_DIR = pick_dir("romfs", ("nsp_decrypted", "program", "sec1_romfs"))
EXEFS_DIR = pick_dir("exefs", ("nsp_decrypted", "program", "sec0_pfs0"))
SAVE_DIR = os.path.join(REPO_ROOT, "save") if REPO_ROOT else os.path.join(HERE, "save")

# ---- client.data archive (packed romfs + exefs) ------------------------------
# The archive is either one file <here>/client.data or a set of 25 MiB chunk
# files <here>/assets/client.data.000, .001, ... (see tools/split_client_data.py).
CLIENT_DATA = os.path.join(HERE, "client.data")
ASSETS_DIR = os.path.join(HERE, "assets")
ARCHIVE = {}          # "romfs/<rel>" / "exefs/<rel>" -> (offset, size)
ARCHIVE_SIZE = 0
ARCHIVE_PARTS = []    # list of (file_path, file_offset, file_size) in archive order


def archive_parts():
    """Return [(path, offset, size)] for the archive (single file or chunks)."""
    if os.path.isfile(CLIENT_DATA):
        return [(CLIENT_DATA, 0, os.path.getsize(CLIENT_DATA))]
    if os.path.isdir(ASSETS_DIR):
        names = []
        for name in os.listdir(ASSETS_DIR):
            if re.match(r"^client\.data\.\d+$", name):
                names.append(name)
        names.sort()
        parts = []
        off = 0
        for name in names:
            p = os.path.join(ASSETS_DIR, name)
            try:
                size = os.path.getsize(p)
            except OSError:
                continue
            parts.append((p, off, size))
            off += size
        return parts
    return []


def archive_read(off, n):
    """Read up to n bytes at archive offset off across all archive parts."""
    out = bytearray()
    for (p, poff, psize) in ARCHIVE_PARTS:
        if n <= 0:
            break
        if off >= poff + psize:
            continue
        if off + n <= poff:
            break
        with open(p, "rb") as f:
            f.seek(off - poff)
            b = f.read(min(n, poff + psize - off))
        out += b
        off += len(b)
        n -= len(b)
    return bytes(out)


def load_client_data(parts):
    global ARCHIVE_SIZE, ARCHIVE_PARTS
    try:
        ARCHIVE_PARTS = list(parts)
        ARCHIVE_SIZE = sum(sz for (_p, _o, sz) in ARCHIVE_PARTS)
        head = archive_read(0, 16)
        if len(head) < 16 or head[:8] != b"MCDATA1\n":
            raise ValueError("bad magic")
        version, count = struct.unpack("<II", head[8:16])
        if version != 1:
            raise ValueError("unsupported version %d" % version)
        pos = 16
        for _ in range(count):
            hdr = archive_read(pos, 4)
            if len(hdr) < 4:
                raise ValueError("truncated index")
            (plen,) = struct.unpack("<I", hdr)
            pos += 4
            name = archive_read(pos, plen).decode("utf-8")
            pos += plen
            ent = archive_read(pos, 16)
            pos += 16
            off, size = struct.unpack("<QQ", ent)
            ARCHIVE[name] = (off, size)
    except Exception as e:
        sys.stderr.write("[serve] client.data not usable (%s); using folders\n" % e)
        ARCHIVE.clear()
        ARCHIVE_PARTS = []
        ARCHIVE_SIZE = 0


_archive_parts = archive_parts()
if _archive_parts:
    load_client_data(_archive_parts)


def build_romfs_manifest():
    entries = []
    if ARCHIVE:
        for name, (_off, size) in ARCHIVE.items():
            if name.startswith("romfs/"):
                entries.append({"path": name[len("romfs/"):], "size": size})
    elif os.path.isdir(ROMFS_DIR):
        for dirpath, _dirnames, filenames in os.walk(ROMFS_DIR):
            for name in filenames:
                full = os.path.join(dirpath, name)
                try:
                    size = os.path.getsize(full)
                except OSError:
                    continue
                rel = os.path.relpath(full, ROMFS_DIR).replace(os.sep, "/")
                entries.append({"path": rel, "size": size})
    entries.sort(key=lambda e: e["path"])
    return json.dumps({"files": entries}, separators=(",", ":")).encode("utf-8"), len(entries)


def safe_join(base, rel):
    rel = urllib.parse.unquote(rel or "")
    if "\x00" in rel:
        return None
    rel = rel.replace("\\", "/").lstrip("/")
    base_real = os.path.realpath(base)
    target = os.path.realpath(os.path.join(base_real, rel))
    if target != base_real and not target.startswith(base_real + os.sep):
        return None
    return target


def parse_range(header, size):
    """Return (start, end) inclusive, 'invalid', or None when no/ignored Range."""
    if not header:
        return None
    header = header.strip()
    if not header.lower().startswith("bytes="):
        return None
    spec = header[6:].split(",", 1)[0].strip()
    if "-" not in spec:
        return "invalid"
    a, b = spec.split("-", 1)
    a, b = a.strip(), b.strip()
    try:
        if a == "":
            if b == "":
                return "invalid"
            n = int(b)
            if n <= 0:
                return "invalid"
            start = max(0, size - n)
            end = size - 1
        else:
            start = int(a)
            end = int(b) if b != "" else size - 1
    except ValueError:
        return "invalid"
    if start < 0 or start >= size or end < start:
        return "invalid"
    end = min(end, size - 1)
    return (start, end)


class Handler(http.server.BaseHTTPRequestHandler):
    server_version = "mc-web-dist/1.0"
    manifest_bytes = b'{"files":[]}'
    manifest_count = 0

    def end_headers(self):
        self.send_header("Cross-Origin-Opener-Policy", "same-origin")
        self.send_header("Cross-Origin-Embedder-Policy", "require-corp")
        self.send_header("Cross-Origin-Resource-Policy", "cross-origin")
        path = urllib.parse.urlsplit(getattr(self, "path", "") or "").path
        if path == "/sw.js":
            self.send_header("Cache-Control", "no-cache")
            self.send_header("Service-Worker-Allowed", "/")
        else:
            self.send_header("Cache-Control", "no-store")
        super().end_headers()

    def log_message(self, fmt, *args):
        sys.stderr.write("[serve] " + (fmt % args) + "\n")

    def do_GET(self):
        self._dispatch(head=False)

    def do_HEAD(self):
        self._dispatch(head=True)

    def do_OPTIONS(self):
        self.send_response(204)
        self.send_header("Allow", "GET, HEAD, OPTIONS")
        self.send_header("Content-Length", "0")
        self.end_headers()

    def _send_bytes(self, status, body, ctype, head=False, extra=None):
        self.send_response(status)
        self.send_header("Content-Type", ctype)
        self.send_header("Content-Length", str(len(body)))
        if extra:
            for k, v in extra.items():
                self.send_header(k, v)
        self.end_headers()
        if not head:
            try:
                self.wfile.write(body)
            except (BrokenPipeError, ConnectionResetError):
                pass

    def _send_error_text(self, status, msg, head=False):
        body = (msg + "\n").encode("utf-8")
        self._send_bytes(status, body, "text/plain; charset=utf-8", head=head)

    def _serve_file(self, path, head=False, allow_range=True):
        if not os.path.isfile(path):
            self._send_error_text(404, "Not Found", head=head)
            return
        try:
            size = os.path.getsize(path)
        except OSError:
            self._send_error_text(404, "Not Found", head=head)
            return

        ctype = self.guess_type(path)
        rng = parse_range(self.headers.get("Range"), size) if allow_range else None
        if rng == "invalid":
            self.send_response(416)
            self.send_header("Content-Range", "bytes */%d" % size)
            self.send_header("Content-Length", "0")
            self.end_headers()
            return
        if rng:
            start, end = rng
            status = 206
        else:
            start, end = 0, size - 1
            status = 200
        length = (end - start + 1) if size > 0 else 0

        self.send_response(status)
        self.send_header("Content-Type", ctype)
        self.send_header("Content-Length", str(length))
        if allow_range:
            self.send_header("Accept-Ranges", "bytes")
        if status == 206:
            self.send_header("Content-Range", "bytes %d-%d/%d" % (start, end, size))
        self.end_headers()
        if head or length == 0:
            return
        try:
            with open(path, "rb") as f:
                if start:
                    f.seek(start)
                remaining = length
                while remaining > 0:
                    chunk = f.read(min(CHUNK, remaining))
                    if not chunk:
                        break
                    self.wfile.write(chunk)
                    remaining -= len(chunk)
        except (BrokenPipeError, ConnectionResetError):
            pass

    def guess_type(self, path):
        ext = os.path.splitext(path)[1].lower()
        table = {
            ".html": "text/html; charset=utf-8",
            ".htm": "text/html; charset=utf-8",
            ".js": "text/javascript; charset=utf-8",
            ".mjs": "text/javascript; charset=utf-8",
            ".css": "text/css; charset=utf-8",
            ".json": "application/json; charset=utf-8",
            ".wasm": "application/wasm",
            ".data": "application/octet-stream",
            ".mem": "application/octet-stream",
            ".bin": "application/octet-stream",
            ".png": "image/png",
            ".jpg": "image/jpeg",
            ".jpeg": "image/jpeg",
            ".gif": "image/gif",
            ".svg": "image/svg+xml",
            ".ico": "image/x-icon",
            ".ttf": "font/ttf",
            ".woff": "font/woff",
            ".woff2": "font/woff2",
            ".map": "application/json; charset=utf-8",
            ".txt": "text/plain; charset=utf-8",
        }
        return table.get(ext, "application/octet-stream")

    def _serve_archive(self, name, head=False):
        ent = ARCHIVE.get(name)
        if ent is None:
            self._send_error_text(404, "Not Found", head=head)
            return
        off, size = ent
        ctype = self.guess_type(name)
        rng = parse_range(self.headers.get("Range"), size)
        if rng == "invalid":
            self.send_response(416)
            self.send_header("Content-Range", "bytes */%d" % size)
            self.send_header("Content-Length", "0")
            self.end_headers()
            return
        if rng:
            start, end = rng
            status = 206
        else:
            start, end = 0, size - 1
            status = 200
        length = (end - start + 1) if size > 0 else 0
        self.send_response(status)
        self.send_header("Content-Type", ctype)
        self.send_header("Content-Length", str(length))
        self.send_header("Accept-Ranges", "bytes")
        if status == 206:
            self.send_header("Content-Range", "bytes %d-%d/%d" % (start, end, size))
        self.end_headers()
        if head or length == 0:
            return
        try:
            pos = off + start
            remaining = length
            for (p, poff, psize) in ARCHIVE_PARTS:
                if remaining <= 0:
                    break
                if pos >= poff + psize:
                    continue
                if pos + remaining <= poff:
                    break
                with open(p, "rb") as f:
                    f.seek(pos - poff)
                    while remaining > 0:
                        n = min(CHUNK, remaining, poff + psize - pos)
                        if n <= 0:
                            break
                        chunk = f.read(n)
                        if not chunk:
                            break
                        self.wfile.write(chunk)
                        remaining -= len(chunk)
                        pos += len(chunk)
        except (BrokenPipeError, ConnectionResetError):
            pass

    def _dispatch(self, head=False):
        parsed = urllib.parse.urlsplit(self.path)
        raw_path = parsed.path
        if "\x00" in raw_path:
            self._send_error_text(400, "Bad Request", head=head)
            return
        path = urllib.parse.unquote(raw_path)

        if path in ("/romfs_manifest.json", "/romfs/manifest.json"):
            self._send_bytes(200, Handler.manifest_bytes, "application/json; charset=utf-8", head=head)
            return

        if path.startswith("/romfs/") and ARCHIVE:
            rel = urllib.parse.unquote(path[len("/romfs/"):]).replace("\\", "/").lstrip("/")
            if ".." in rel.split("/"):
                self._send_error_text(403, "Forbidden", head=head)
                return
            self._serve_archive("romfs/" + rel, head=head)
            return

        if path.startswith("/exefs/") and ARCHIVE:
            rel = urllib.parse.unquote(path[len("/exefs/"):]).replace("\\", "/").lstrip("/")
            if ".." in rel.split("/"):
                self._send_error_text(403, "Forbidden", head=head)
                return
            self._serve_archive("exefs/" + rel, head=head)
            return

        if path.startswith("/romfs/"):
            target = safe_join(ROMFS_DIR, path[len("/romfs/"):])
            if target is None:
                self._send_error_text(403, "Forbidden", head=head)
                return
            self._serve_file(target, head=head, allow_range=True)
            return

        if path.startswith("/exefs/"):
            target = safe_join(EXEFS_DIR, path[len("/exefs/"):])
            if target is None:
                self._send_error_text(403, "Forbidden", head=head)
                return
            self._serve_file(target, head=head, allow_range=True)
            return

        if path.startswith("/save/"):
            target = safe_join(SAVE_DIR, path[len("/save/"):])
            if target is None:
                self._send_error_text(403, "Forbidden", head=head)
                return
            self._serve_file(target, head=head, allow_range=True)
            return

        rel = path.lstrip("/")
        if rel == "":
            rel = "index.html"
        target = safe_join(DIRECTORY, rel)
        if target is None:
            self._send_error_text(403, "Forbidden", head=head)
            return
        if os.path.isdir(target):
            target = safe_join(DIRECTORY, rel.rstrip("/") + "/index.html")
            if target is None:
                self._send_error_text(403, "Forbidden", head=head)
                return
        self._serve_file(target, head=head, allow_range=True)


class Server(socketserver.ThreadingMixIn, http.server.HTTPServer):
    daemon_threads = True
    allow_reuse_address = True


def main():
    args = sys.argv[1:]
    if "--write-manifest" in args:
        idx = args.index("--write-manifest")
        if idx + 1 >= len(args):
            sys.stderr.write("usage: serve.py --write-manifest <path>\n")
            sys.exit(2)
        data, _count = build_romfs_manifest()
        with open(args[idx + 1], "wb") as f:
            f.write(data)
        print("[serve] wrote manifest -> %s" % args[idx + 1])
        return

    port = 8765
    for a in args:
        if a.isdigit():
            port = int(a)
            break

    Handler.manifest_bytes, Handler.manifest_count = build_romfs_manifest()
    os.chdir(HERE)
    with Server(("127.0.0.1", port), Handler) as srv:
        print("[serve] dist: %s" % DIRECTORY, flush=True)
        if ARCHIVE:
            n_romfs = sum(1 for k in ARCHIVE if k.startswith("romfs/"))
            n_exefs = len(ARCHIVE) - n_romfs
            print("[serve] client.data: %d files (romfs=%d exefs=%d), %.1f MB, %d part(s)" % (
                len(ARCHIVE), n_romfs, n_exefs, ARCHIVE_SIZE / 1048576.0, len(ARCHIVE_PARTS)), flush=True)
        else:
            print("[serve] /romfs -> %s (%d files)" % (ROMFS_DIR, Handler.manifest_count), flush=True)
            print("[serve] /exefs -> %s" % EXEFS_DIR, flush=True)
        print("[serve] http://127.0.0.1:%d/ (COOP/COEP + Range enabled, sw.js served)" % port, flush=True)
        try:
            srv.serve_forever()
        except KeyboardInterrupt:
            pass


if __name__ == "__main__":
    main()
