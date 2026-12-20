#!/usr/bin/env python3
"""Dev HTTP server for the Minecraft Switch -> Web target.

Usage:
    python tools/serve.py [port] [dist_dir]

Defaults: port 8765, dist_dir = build/web_browser if it exists, else web_target/dist.

Routes:
    /                     static browser build (index.html, recomp.js, recomp.wasm, ...)
    /romfs/<rel>          nsp_decrypted/program/sec1_romfs/<rel>   (HTTP Range, 206)
    /romfs_manifest.json  JSON {"files":[{"path": "<rel>", "size": N}, ...]}
    /romfs/manifest.json  same manifest (alias used by web/mc_fs.js)
    /exefs/<rel>          nsp_decrypted/program/sec0_pfs0/<rel>
    /save/<rel>           ./save/<rel> (read-only, for inspection)

Headers on every response:
    Cross-Origin-Opener-Policy: same-origin
    Cross-Origin-Embedder-Policy: require-corp
    Cross-Origin-Resource-Policy: cross-origin
    Cache-Control: no-store

Binds 127.0.0.1 only. No directory traversal. No writes.
"""
import http.server
import json
import os
import socketserver
import sys
import urllib.parse

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 8765

if len(sys.argv) > 2:
    DIRECTORY = os.path.abspath(sys.argv[2])
elif os.environ.get("SERVE_DIR"):
    DIRECTORY = os.path.abspath(os.environ["SERVE_DIR"])
elif os.path.isdir(os.path.join(ROOT, "build", "web_browser")):
    DIRECTORY = os.path.join(ROOT, "build", "web_browser")
else:
    DIRECTORY = os.path.join(ROOT, "web_target", "dist")

EXEFS_DIR = os.path.join(ROOT, "nsp_decrypted", "program", "sec0_pfs0")
ROMFS_DIR = os.path.join(ROOT, "nsp_decrypted", "program", "sec1_romfs")
SAVE_DIR = os.path.join(ROOT, "save")

CHUNK = 256 * 1024


def build_romfs_manifest():
    """Walk sec1_romfs and return JSON bytes for {"files":[{path,size}]}."""
    entries = []
    if os.path.isdir(ROMFS_DIR):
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


ROMFS_MANIFEST_BYTES, ROMFS_MANIFEST_COUNT = build_romfs_manifest()


def safe_join(base, rel):
    """Join rel under base; return None on traversal or invalid path."""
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
            # suffix-byte-range: last N bytes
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
    server_version = "mc-web-serve/1.0"

    # -- headers ---------------------------------------------------------
    def end_headers(self):
        self.send_header("Cross-Origin-Opener-Policy", "same-origin")
        self.send_header("Cross-Origin-Embedder-Policy", "require-corp")
        self.send_header("Cross-Origin-Resource-Policy", "cross-origin")
        self.send_header("Cache-Control", "no-store")
        super().end_headers()

    def log_message(self, fmt, *args):
        sys.stderr.write("[serve] " + (fmt % args) + "\n")

    # -- verbs -----------------------------------------------------------
    def do_GET(self):
        self._dispatch(head=False)

    def do_HEAD(self):
        self._dispatch(head=True)

    def do_OPTIONS(self):
        self.send_response(204)
        self.send_header("Allow", "GET, HEAD, OPTIONS")
        self.send_header("Content-Length", "0")
        self.end_headers()

    # -- helpers ---------------------------------------------------------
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
            st = os.stat(path)
            size = st.st_size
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
        if ext in table:
            return table[ext]
        return "application/octet-stream"

    def _dispatch(self, head=False):
        parsed = urllib.parse.urlsplit(self.path)
        raw_path = parsed.path
        if "\x00" in raw_path:
            self._send_error_text(400, "Bad Request", head=head)
            return
        path = urllib.parse.unquote(raw_path)

        # RomFS manifest (exact paths)
        if path in ("/romfs_manifest.json", "/romfs/manifest.json"):
            self._send_bytes(200, ROMFS_MANIFEST_BYTES, "application/json; charset=utf-8", head=head)
            return

        # RomFS files with Range support
        if path.startswith("/romfs/"):
            target = safe_join(ROMFS_DIR, path[len("/romfs/"):])
            if target is None:
                self._send_error_text(403, "Forbidden", head=head)
                return
            self._serve_file(target, head=head, allow_range=True)
            return

        # Exefs files
        if path.startswith("/exefs/"):
            target = safe_join(EXEFS_DIR, path[len("/exefs/"):])
            if target is None:
                self._send_error_text(403, "Forbidden", head=head)
                return
            self._serve_file(target, head=head, allow_range=True)
            return

        # Save directory (read-only inspection)
        if path.startswith("/save/"):
            target = safe_join(SAVE_DIR, path[len("/save/"):])
            if target is None:
                self._send_error_text(403, "Forbidden", head=head)
                return
            self._serve_file(target, head=head, allow_range=True)
            return

        # Static dist files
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
    os.chdir(ROOT)
    with Server(("127.0.0.1", PORT), Handler) as srv:
        print(f"[serve] dist: {DIRECTORY}", flush=True)
        print(f"[serve] /romfs -> {ROMFS_DIR} ({ROMFS_MANIFEST_COUNT} files)", flush=True)
        print(f"[serve] /exefs -> {EXEFS_DIR}", flush=True)
        print(f"[serve] http://127.0.0.1:{PORT}/ (COOP/COEP enabled)", flush=True)
        try:
            srv.serve_forever()
        except KeyboardInterrupt:
            pass


if __name__ == "__main__":
    main()
