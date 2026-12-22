// web_target/web/romfs_fetch.js
// Lazy HTTP-backed RomFS helper for the browser target (fallback / pre-scan
// companion to web/mc_fs.js).  Provides window.MCRomfs:
//   MCRomfs.loadManifestSync() / loadManifest()  -> {files:{rel:size}, dirs:{...}, count}
//   MCRomfs.list() / size(rel) / has(rel)
//   MCRomfs.readSync(rel, start, end)            -> Uint8Array (sync Range XHR)
//   MCRomfs.install(FS, PATH, opts)              -> mounts lazy /romfs if empty
//   MCRomfs.preScan(FS, PATH, prefixes)          -> eagerly installs matching files
// Compatible with mc_fs.js: if window.MCFS.install exists and /romfs is empty,
// install() delegates to it; if /romfs is already populated (preloaded or
// MCFS HTTP mount) it is kept untouched and 8 (preloaded) is returned.
(function (root) {
  'use strict';

  var MCRomfs = root.MCRomfs || {};
  root.MCRomfs = MCRomfs;
  MCRomfs.version = '1.0';

  var DEFAULT_BASE = '/romfs';
  var DEFAULT_MANIFEST_URLS = ['/romfs_manifest.json', '/romfs/manifest.json',
                               'romfs_manifest.json', 'romfs/manifest.json'];

  function log(msg) {
    if (typeof console !== 'undefined' && console.log) console.log('[mc_romfs] ' + msg);
  }

  // ---------------------------------------------------------------------------
  // Sync XHR helper (binary-safe on main thread via x-user-defined text)
  // ---------------------------------------------------------------------------
  function xhrSync(method, url, headers) {
    if (typeof XMLHttpRequest === 'undefined') throw new Error('no XMLHttpRequest');
    var x = new XMLHttpRequest();
    x.open(method, url, false);
    try { x.overrideMimeType('text/plain; charset=x-user-defined'); } catch (e) {}
    if (headers) {
      for (var k in headers) {
        if (Object.prototype.hasOwnProperty.call(headers, k)) {
          try { x.setRequestHeader(k, headers[k]); } catch (e) {}
        }
      }
    }
    x.send(null);
    return x;
  }

  function xhrBytes(x) {
    var r = x.response;
    if (r && typeof r === 'object') {
      if (r instanceof ArrayBuffer) return new Uint8Array(r);
      if (ArrayBuffer.isView(r)) return new Uint8Array(r.buffer, r.byteOffset, r.byteLength);
    }
    var s = (typeof r === 'string') ? r : (x.responseText || '');
    var u = new Uint8Array(s.length);
    for (var i = 0; i < s.length; i++) u[i] = s.charCodeAt(i) & 0xff;
    return u;
  }

  // ---------------------------------------------------------------------------
  // Manifest
  // ---------------------------------------------------------------------------
  var tree = null;        // {files:{rel:size|null}, dirs:{rel:true}, count}
  var manifestUrl = null;

  function normalizeManifest(m) {
    if (!m) return null;
    var entries = null, base = null;
    if (Array.isArray(m)) {
      entries = m;
    } else if (typeof m === 'object') {
      if (Array.isArray(m.files)) entries = m.files;
      else if (m.files && typeof m.files === 'object') {
        entries = [];
        for (var k in m.files) {
          if (Object.prototype.hasOwnProperty.call(m.files, k)) entries.push({ path: k, size: m.files[k] });
        }
      } else if (Array.isArray(m.entries)) entries = m.entries;
      if (m.base) base = String(m.base);
      if (m.baseUrl) base = String(m.baseUrl);
    }
    if (!entries) return null;
    var dirs = { '': true }, files = {}, count = 0;
    function addDir(p) {
      p = String(p || '').replace(/\\/g, '/').replace(/^\/+/, '').replace(/\/+$/, '');
      if (!p) return;
      var parts = p.split('/'), cur = '';
      for (var i = 0; i < parts.length; i++) {
        if (!parts[i]) continue;
        cur = cur ? cur + '/' + parts[i] : parts[i];
        dirs[cur] = true;
      }
    }
    for (var i = 0; i < entries.length; i++) {
      var e = entries[i];
      if (e == null) continue;
      var p, sz = null;
      if (typeof e === 'string') p = e;
      else {
        p = e.path || e.name || e.file || '';
        if (e.size != null) sz = Number(e.size);
        if (e.dir || e.directory) { addDir(p); continue; }
      }
      p = String(p).replace(/\\/g, '/').replace(/^\/+/, '');
      if (!p) continue;
      if (p.charAt(p.length - 1) === '/') { addDir(p); continue; }
      files[p] = (sz != null && !isNaN(sz)) ? sz : null;
      count++;
      var idx = p.lastIndexOf('/');
      if (idx >= 0) addDir(p.substring(0, idx));
    }
    if (!count) return null;
    return { dirs: dirs, files: files, count: count, base: base };
  }

  function urlsToTry() {
    var urls = [];
    if (root.MC_ROMFS_MANIFEST_URL) urls.push(String(root.MC_ROMFS_MANIFEST_URL));
    for (var i = 0; i < DEFAULT_MANIFEST_URLS.length; i++) {
      if (urls.indexOf(DEFAULT_MANIFEST_URLS[i]) < 0) urls.push(DEFAULT_MANIFEST_URLS[i]);
    }
    return urls;
  }

  MCRomfs.loadManifestSync = function () {
    if (tree) return tree;
    if (root.MC_ROMFS_MANIFEST) {
      var t = normalizeManifest(root.MC_ROMFS_MANIFEST);
      if (t) { tree = t; manifestUrl = 'inline'; return tree; }
    }
    var urls = urlsToTry();
    for (var i = 0; i < urls.length; i++) {
      try {
        var x = xhrSync('GET', urls[i], { 'Accept': 'application/json' });
        if (x.status >= 200 && x.status < 300 && x.responseText) {
          var obj = null;
          try { obj = JSON.parse(x.responseText.replace(/^\uFEFF/, '').trim()); } catch (e) { obj = null; }
          var nt = normalizeManifest(obj);
          if (nt) {
            tree = nt;
            manifestUrl = urls[i];
            log('manifest loaded: ' + nt.count + ' files from ' + urls[i]);
            return tree;
          }
        }
      } catch (e) { /* try next */ }
    }
    return null;
  };

  MCRomfs.loadManifest = function () {
    if (tree) return Promise.resolve(tree);
    if (typeof fetch !== 'function') return Promise.resolve(MCRomfs.loadManifestSync());
    var urls = urlsToTry();
    var idx = 0;
    function next() {
      if (idx >= urls.length) return Promise.resolve(null);
      var u = urls[idx++];
      return fetch(u, { cache: 'no-store' }).then(function (r) {
        if (!r.ok) return next();
        return r.json().then(function (j) {
          var nt = normalizeManifest(j);
          if (!nt) return next();
          tree = nt;
          manifestUrl = u;
          log('manifest loaded (async): ' + nt.count + ' files from ' + u);
          return tree;
        });
      }).catch(next);
    }
    return next();
  };

  MCRomfs.list = function () {
    var t = MCRomfs.loadManifestSync();
    if (!t) return [];
    var out = [];
    for (var k in t.files) {
      if (Object.prototype.hasOwnProperty.call(t.files, k)) out.push({ path: k, size: t.files[k] });
    }
    out.sort(function (a, b) { return a.path < b.path ? -1 : a.path > b.path ? 1 : 0; });
    return out;
  };
  MCRomfs.has = function (rel) {
    var t = MCRomfs.loadManifestSync();
    rel = String(rel || '').replace(/^\/+/, '');
    return !!(t && Object.prototype.hasOwnProperty.call(t.files, rel));
  };
  MCRomfs.size = function (rel) {
    var t = MCRomfs.loadManifestSync();
    rel = String(rel || '').replace(/^\/+/, '');
    if (!t || !Object.prototype.hasOwnProperty.call(t.files, rel)) return -1;
    if (t.files[rel] != null) return t.files[rel];
    try {
      var x = xhrSync('HEAD', urlFor(rel));
      var cl = x.getResponseHeader('Content-Length');
      var n = cl != null ? parseInt(cl, 10) : 0;
      if (isNaN(n)) n = 0;
      t.files[rel] = n;
      return n;
    } catch (e) { return -1; }
  };

  function baseUrl(opts) {
    if (opts && opts.romfsBase) return String(opts.romfsBase).replace(/\/+$/, '');
    if (root.MC_ROMFS_BASE) return String(root.MC_ROMFS_BASE).replace(/\/+$/, '');
    if (tree && tree.base) return String(tree.base).replace(/\/+$/, '');
    return DEFAULT_BASE;
  }

  function urlFor(rel, opts) {
    var segs = String(rel).split('/').map(function (s) { return encodeURIComponent(s); }).join('/');
    return baseUrl(opts) + '/' + segs;
  }

  // Synchronous range read.  Returns Uint8Array (may be shorter at EOF).
  MCRomfs.readSync = function (rel, start, end, opts) {
    rel = String(rel || '').replace(/^\/+/, '');
    var t = MCRomfs.loadManifestSync();
    var total = (t && t.files[rel] != null) ? t.files[rel] : MCRomfs.size(rel);
    if (total < 0) throw new Error('not in romfs manifest: ' + rel);
    var s = (start == null || start < 0) ? 0 : start;
    var e = (end == null || end >= total) ? total - 1 : end;
    if (total === 0 || s > e) return new Uint8Array(0);
    var x = xhrSync('GET', urlFor(rel, opts), { 'Range': 'bytes=' + s + '-' + e });
    if (x.status !== 206 && x.status !== 200) throw new Error('romfs GET failed ' + x.status + ' ' + rel);
    var u8 = xhrBytes(x);
    if (x.status === 200) {
      if (u8.length === total && (s !== 0 || e !== total - 1)) u8 = u8.subarray(s, e + 1);
      else if (u8.length !== total) u8 = u8.subarray(s, Math.min(u8.length, e + 1));
    }
    return u8;
  };

  // Async full-file read via fetch (streams where supported).
  MCRomfs.read = function (rel, opts) {
    rel = String(rel || '').replace(/^\/+/, '');
    return fetch(urlFor(rel, opts), { cache: 'no-store' }).then(function (r) {
      if (!r.ok) throw new Error('romfs fetch failed ' + r.status + ' ' + rel);
      return r.arrayBuffer();
    }).then(function (ab) { return new Uint8Array(ab); });
  };

  // ---------------------------------------------------------------------------
  // Lazy HTTP-backed Emscripten FS for /romfs (fallback when MCFS is absent)
  // ---------------------------------------------------------------------------
  function makeHttpFS(FS, t, opts) {
    var DIR_MODE = 16877, FILE_MODE = 33188;
    var ENOENT = 44, EROFS = 69, EINVAL = 28, EISDIR = 31, ENOTDIR = 54;
    if (typeof ERRNO_CODES !== 'undefined' && ERRNO_CODES) {
      ENOENT = ERRNO_CODES.ENOENT || ENOENT; EROFS = ERRNO_CODES.EROFS || EROFS;
      EINVAL = ERRNO_CODES.EINVAL || EINVAL; EISDIR = ERRNO_CODES.EISDIR || EISDIR;
      ENOTDIR = ERRNO_CODES.ENOTDIR || ENOTDIR;
    }
    var fileCache = {}, base = baseUrl(opts);
    function fsErr(n) { return new FS.ErrnoError(n); }
    function relPath(node) {
      var parts = [], n = node;
      while (n && n.parent && n.parent !== n) { parts.push(n.name); n = n.parent; }
      parts.reverse();
      return parts.join('/');
    }
    function isDir(rel) { return t.dirs[rel] === true; }
    function isFile(rel) { return Object.prototype.hasOwnProperty.call(t.files, rel); }
    function joinRel(a, b) { return a ? a.replace(/\/+$/, '') + '/' + b.replace(/^\/+/, '') : b; }
    function sizeOf(rel) {
      if (t.files[rel] != null) return t.files[rel];
      try {
        var x = xhrSync('HEAD', urlFor(rel, opts));
        var cl = x.getResponseHeader('Content-Length');
        var n = cl != null ? parseInt(cl, 10) : 0;
        t.files[rel] = isNaN(n) ? 0 : n;
      } catch (e) { t.files[rel] = 0; }
      return t.files[rel];
    }
    function createNode(parent, name, mode) {
      var node = FS.createNode(parent, name, mode);
      node.node_ops = HTTPFS.node_ops;
      node.stream_ops = HTTPFS.stream_ops;
      return node;
    }
    var HTTPFS = {
      mount: function (mount) {
        if (mount && mount.opts && mount.opts.root) base = String(mount.opts.root).replace(/\/+$/, '');
        return createNode(null, '/', DIR_MODE);
      },
      node_ops: {
        getattr: function (node) {
          var rel = relPath(node);
          if (isDir(rel)) return { dev: 1, ino: node.id, mode: DIR_MODE, nlink: 2, uid: 0, gid: 0, rdev: 0, size: 4096, atime: new Date(0), mtime: new Date(0), ctime: new Date(0), blksize: 4096, blocks: 8 };
          if (isFile(rel)) {
            var sz = sizeOf(rel);
            return { dev: 1, ino: node.id, mode: FILE_MODE, nlink: 1, uid: 0, gid: 0, rdev: 0, size: sz, atime: new Date(0), mtime: new Date(0), ctime: new Date(0), blksize: 4096, blocks: Math.ceil(sz / 4096) };
          }
          throw fsErr(ENOENT);
        },
        setattr: function () { throw fsErr(EROFS); },
        lookup: function (parent, name) {
          if (name === '.' || name === '..') {
            var rp = relPath(parent);
            if (name === '.') return createNode(parent, '.', DIR_MODE);
            var up = rp.lastIndexOf('/');
            var upRel = up > 0 ? rp.substring(0, up) : '';
            if (!isDir(upRel)) throw fsErr(ENOENT);
            return createNode(parent, name, DIR_MODE);
          }
          var rel = joinRel(relPath(parent), name);
          if (isDir(rel)) return createNode(parent, name, DIR_MODE);
          if (isFile(rel)) return createNode(parent, name, FILE_MODE);
          throw fsErr(ENOENT);
        },
        mknod: function () { throw fsErr(EROFS); },
        rename: function () { throw fsErr(EROFS); },
        unlink: function () { throw fsErr(EROFS); },
        rmdir: function () { throw fsErr(EROFS); },
        readdir: function (node) {
          var rel = relPath(node);
          if (!isDir(rel)) throw fsErr(ENOTDIR);
          var prefix = rel ? rel + '/' : '', out = [], seen = {}, k;
          for (k in t.files) {
            if (k.indexOf(prefix) === 0) {
              var rest = k.substring(prefix.length);
              if (rest && rest.indexOf('/') < 0 && !seen[rest]) { seen[rest] = true; out.push(rest); }
            }
          }
          for (k in t.dirs) {
            if (k.indexOf(prefix) === 0 && k.length > prefix.length) {
              var r2 = k.substring(prefix.length);
              var slash = r2.indexOf('/');
              var nm = slash < 0 ? r2 : r2.substring(0, slash);
              if (nm && !seen[nm]) { seen[nm] = true; out.push(nm); }
            }
          }
          return out;
        },
        symlink: function () { throw fsErr(EROFS); },
        readlink: function () { throw fsErr(EINVAL); },
        statfs: function () { return { type: 0x01021997, bsize: 4096, blocks: 0x40000, bfree: 0, bavail: 0, files: t.count, ffree: 0, fsid: 1, namelen: 255, frsize: 4096, flags: 0 }; }
      },
      stream_ops: {
        getattr: function (stream) { return HTTPFS.node_ops.getattr(stream.node); },
        setattr: function () { throw fsErr(EROFS); },
        open: function (stream) {
          var rel = relPath(stream.node);
          if (isDir(rel)) { stream.mcromfs_dir = true; return; }
          if (!isFile(rel)) throw fsErr(ENOENT);
          stream.mcromfs_rel = rel;
        },
        close: function (stream) { delete stream.mcromfs_rel; },
        dup: function () {},
        read: function (stream, buffer, offset, length, position) {
          var rel = stream.mcromfs_rel || relPath(stream.node);
          var sz = sizeOf(rel);
          var start = (position != null) ? position : stream.position;
          if (start == null) start = 0;
          if (start >= sz || length <= 0) return 0;
          var want = Math.min(length, sz - start);
          if (fileCache[rel]) {
            var c = fileCache[rel];
            var take = Math.min(want, c.length - start);
            if (take > 0) buffer.set(c.subarray(start, start + take), offset);
            return take > 0 ? take : 0;
          }
          var x = xhrSync('GET', urlFor(rel, opts), { 'Range': 'bytes=' + start + '-' + (start + want - 1) });
          if (x.status !== 206 && x.status !== 200) throw fsErr(ENOENT);
          var slice = xhrBytes(x);
          if (x.status === 200 && slice.length > want) slice = slice.subarray(start, start + want);
          var n = Math.min(slice.length, want);
          if (n > 0) buffer.set(slice.subarray(0, n), offset);
          if (sz <= 2 * 1024 * 1024 && x.status === 200 && slice.length === sz) fileCache[rel] = slice;
          return n;
        },
        write: function () { throw fsErr(EROFS); },
        llseek: function (stream, offset, whence) {
          var pos = offset;
          if (whence === 1) pos += stream.position;
          else if (whence === 2) {
            var rel = stream.mcromfs_rel || relPath(stream.node);
            if (!isDir(rel)) pos += sizeOf(rel);
          }
          if (pos < 0) throw fsErr(EINVAL);
          return pos;
        },
        mmap: function () { throw fsErr(EROFS); },
        msync: function () { return 0; }
      }
    };
    return HTTPFS;
  }

  function dirHasEntries(FS, path) {
    try {
      var st = FS.analyzePath(path);
      if (!st || !st.exists) return false;
      if (!FS.isDir(st.object.mode)) return false;
      var names = FS.readdir(path);
      return !!(names && names.length);
    } catch (e) { return false; }
  }

  // ---------------------------------------------------------------------------
  // Public install / pre-scan
  // ---------------------------------------------------------------------------
  MCRomfs.install = function (FS, PATH, opts) {
    opts = opts || {};
    FS = FS || root.FS || (root.Module && root.Module.FS);
    if (!FS) { log('install: no FS object'); return 0; }
    if (dirHasEntries(FS, '/romfs')) {
      log('/romfs already populated; keeping it');
      return 8;
    }
    // Prefer mc_fs.js's full HTTP mount when present.
    if (root.MCFS && typeof root.MCFS.install === 'function') {
      try {
        var r = root.MCFS.install(FS, PATH, opts) | 0;
        if (r & 1) return r;
      } catch (e) { log('MCFS.install threw: ' + e); }
      if (dirHasEntries(FS, '/romfs')) return 1;
    }
    var t = MCRomfs.loadManifestSync();
    if (!t) { log('install: no manifest and /romfs empty'); return 0; }
    try {
      if (!FS.analyzePath('/romfs').exists) FS.mkdir('/romfs');
      var b = baseUrl(opts);
      var fsObj = makeHttpFS(FS, t, opts);
      FS.mount(fsObj, { root: b }, '/romfs');
      log('mounted lazy /romfs at ' + b + ' (' + t.count + ' files, manifest=' + (manifestUrl || '?') + ')');
      return 1;
    } catch (e) {
      log('mount failed: ' + e);
      return 0;
    }
  };

  // Eagerly materialize selected /romfs files into the (MEMFS) /romfs tree.
  // Useful as a pre-scan for small files needed during boot (fonts, configs).
  MCRomfs.preScan = function (FS, PATH, prefixes, maxBytes) {
    FS = FS || root.FS || (root.Module && root.Module.FS);
    if (!FS) return 0;
    var t = MCRomfs.loadManifestSync();
    if (!t) return 0;
    if (!Array.isArray(prefixes)) prefixes = [''];
    if (maxBytes == null) maxBytes = 8 * 1024 * 1024;
    var installed = 0, total = 0;
    try {
      if (!FS.analyzePath('/romfs').exists) FS.mkdir('/romfs');
      var keys = Object.keys(t.files).sort();
      for (var i = 0; i < keys.length; i++) {
        var rel = keys[i];
        var match = false;
        for (var p = 0; p < prefixes.length; p++) {
          if (!prefixes[p] || rel.indexOf(prefixes[p]) === 0) { match = true; break; }
        }
        if (!match) continue;
        var sz = t.files[rel] != null ? t.files[rel] : sizeOf(rel);
        if (sz < 0 || sz > maxBytes) continue;
        var dst = '/romfs/' + rel;
        var parts = rel.split('/'), dir = '/romfs';
        for (var d = 0; d < parts.length - 1; d++) {
          dir += '/' + parts[d];
          try { if (!FS.analyzePath(dir).exists) FS.mkdir(dir); } catch (e) {}
        }
        if (FS.analyzePath(dst).exists) continue;
        var bytes = MCRomfs.readSync(rel, 0, sz > 0 ? sz - 1 : 0);
        FS.writeFile(dst, bytes);
        installed++;
        total += bytes.length;
      }
      if (installed) log('preScan installed ' + installed + ' file(s), ' + total + ' bytes');
    } catch (e) { log('preScan error: ' + e); }
    return installed;
  };

  if (typeof module !== 'undefined' && module.exports) module.exports = MCRomfs;
})(typeof window !== 'undefined' ? window : globalThis);
