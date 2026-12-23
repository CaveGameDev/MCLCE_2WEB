// web_target/web/mc_fs.js
// Filesystem bridge for the Minecraft Switch -> Web port (browser side).
//
// Loaded by shell/ui.js (bridges.json) before recomp.js. It provides:
//   window.MCFS.install(FS, PATH, opts)  - called from C EM_JS at mc_fs_register().
//        * If /romfs already has content (preloaded with --preload-file), keep it.
//        * Otherwise fetch a RomFS manifest and mount a read-only HTTP-backed
//          filesystem at /romfs. Reads use synchronous Range requests so the
//          synchronous guest nn::fs scan in fs_wiiu.c works unchanged.
//   window.MCFS.save.{snapshot,restore,clear,exportAll,resetAll,autoPersist}
//        - IndexedDB mirror of the MEMFS /save tree (export/reset also hooked as
//          window.MCSave when no dedicated save bridge replaced it).
//
// No network access besides the same-origin RomFS URLs. No eval. Offline-safe.
(function (root) {
  'use strict';

  var MCFS = root.MCFS || {};
  root.MCFS = MCFS;

  MCFS.version = '1.0';

  function log(msg) {
    if (typeof console !== 'undefined' && console.log) console.log('[mc_fs] ' + msg);
  }

  function nowMs() {
    if (typeof performance !== 'undefined' && performance.now) return performance.now();
    return Date.now();
  }

  // Read-path diagnostics (throttled log every 5 s).
  var fsStats = { reads: 0, xhr: 0, xhrMs: 0, xhrMax: 0, bytes: 0, cacheHits: 0, t0: nowMs(), last: nowMs() };
  function fsStatsNote() {
    var t = nowMs();
    if (t - fsStats.last < 5000) return;
    var dt = t - fsStats.last;
    var inWorker = (typeof importScripts === 'function') ? 1 : 0;
    log('stats: ' + dt.toFixed(0) + 'ms reads=' + fsStats.reads + ' xhr=' + fsStats.xhr +
        ' xhrMs=' + fsStats.xhrMs.toFixed(0) + ' maxMs=' + fsStats.xhrMax.toFixed(0) +
        ' bytes=' + fsStats.bytes + ' cacheHits=' + fsStats.cacheHits + ' worker=' + inWorker);
    fsStats.reads = 0; fsStats.xhr = 0; fsStats.xhrMs = 0; fsStats.xhrMax = 0;
    fsStats.bytes = 0; fsStats.cacheHits = 0; fsStats.last = t;
  }

  // ---------------------------------------------------------------------------
  // Synchronous XHR helper (used by the synchronous guest FS scan/read paths)
  // ---------------------------------------------------------------------------
  function xhrSync(method, url, headers, responseType) {
    if (typeof XMLHttpRequest === 'undefined') throw new Error('no XMLHttpRequest');
    var x = new XMLHttpRequest();
    x.open(method, url, false);
    if (responseType === 'arraybuffer') {
      // Sync XHR on the main document thread cannot use responseType=
      // 'arraybuffer' in browsers. Use the binary-string override instead and
      // decode byte-by-byte; in workers 'arraybuffer' works normally.
      try { x.overrideMimeType('text/plain; charset=x-user-defined'); } catch (e) {}
      try { x.responseType = 'arraybuffer'; } catch (e) { /* keep text */ }
    } else if (responseType) {
      x.responseType = responseType;
    }
    if (headers) {
      for (var k in headers) {
        if (Object.prototype.hasOwnProperty.call(headers, k)) {
          try { x.setRequestHeader(k, headers[k]); } catch (e) { /* ignore */ }
        }
      }
    }
    var _t0 = nowMs();
    x.send(null);
    var _dt = nowMs() - _t0;
    fsStats.xhr++;
    fsStats.xhrMs += _dt;
    if (_dt > fsStats.xhrMax) fsStats.xhrMax = _dt;
    return x;
  }

  function errnoNum(name, fallback) {
    if (typeof ERRNO_CODES !== 'undefined' && ERRNO_CODES && ERRNO_CODES[name] != null) {
      return ERRNO_CODES[name];
    }
    return fallback;
  }

  // Decode a sync-XHR binary payload: ArrayBuffer (worker) or x-user-defined
  // text (main document thread).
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

  function joinRel(a, b) {
    a = a || '';
    b = b || '';
    if (!a) return b;
    if (!b) return a;
    return a.replace(/\/+$/, '') + '/' + b.replace(/^\/+/, '');
  }

  // ---------------------------------------------------------------------------
  // RomFS manifest -> normalized tree
  // ---------------------------------------------------------------------------
  function normalizeManifest(m) {
    if (!m) return null;
    var entries = null;
    var base = null;
    if (Array.isArray(m)) {
      entries = m;
    } else if (typeof m === 'object') {
      if (Array.isArray(m.files)) entries = m.files;
      else if (m.files && typeof m.files === 'object') {
        entries = [];
        for (var k in m.files) {
          if (Object.prototype.hasOwnProperty.call(m.files, k)) {
            entries.push({ path: k, size: m.files[k] });
          }
        }
      } else if (Array.isArray(m.entries)) {
        entries = m.entries;
      }
      if (m.base) base = String(m.base);
      if (m.baseUrl) base = String(m.baseUrl);
    }
    if (!entries) return null;
    var dirs = { '': true };
    var files = {};
    var count = 0;

    function addDir(p) {
      p = String(p || '').replace(/\\/g, '/').replace(/^\/+/, '').replace(/\/+$/, '');
      if (!p) return;
      if (dirs[p]) return;
      var parts = p.split('/');
      var cur = '';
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
      if (typeof e === 'string') {
        p = e;
      } else {
        p = e.path || e.name || e.file || '';
        if (e.size != null) sz = Number(e.size);
        if (e.dir || e.directory) {
          addDir(p);
          continue;
        }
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
    return { dirs: dirs, files: files, base: base, count: count };
  }

  function discoverManifest() {
    // 1. An inline global set by the page or a manifest <script>.
    if (root.MC_ROMFS_MANIFEST) {
      var t = normalizeManifest(root.MC_ROMFS_MANIFEST);
      if (t) {
        if (!t.base && root.MC_ROMFS_BASE) t.base = String(root.MC_ROMFS_BASE);
        return { tree: t, url: root.MC_ROMFS_MANIFEST_URL || null };
      }
    }
    // 2. Try well-known same-origin manifest URLs (synchronous GET).
    var urls = [];
    if (root.MC_ROMFS_MANIFEST_URL) urls.push(String(root.MC_ROMFS_MANIFEST_URL));
    urls.push('/romfs_manifest.json', '/romfs/manifest.json',
              'romfs_manifest.json', 'romfs/manifest.json');
    for (var i = 0; i < urls.length; i++) {
      try {
        var x = xhrSync('GET', urls[i], { 'Accept': 'application/json' });
        if (x.status >= 200 && x.status < 300 && x.responseText) {
          var txt = x.responseText.replace(/^\uFEFF/, '').trim();
          if (!txt) continue;
          var obj = null;
          try { obj = JSON.parse(txt); } catch (e) {
            // Support a JS wrapper: "window.MC_ROMFS_MANIFEST = {...};"
            var m = txt.match(/=\s*(\{[\s\S]*\}|\[[\s\S]*\])\s*;?\s*$/);
            if (m) { try { obj = JSON.parse(m[1]); } catch (e2) { obj = null; } }
          }
          var tree = normalizeManifest(obj);
          if (tree) {
            if (!tree.base && root.MC_ROMFS_BASE) tree.base = String(root.MC_ROMFS_BASE);
            return { tree: tree, url: urls[i] };
          }
        }
      } catch (e) { /* try next */ }
    }
    return null;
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
  // Read-only HTTP-backed FS for /romfs (manifest driven, sync Range reads)
  // ---------------------------------------------------------------------------
  function makeHttpFS(FS, tree, baseUrl) {
    var DIR_MODE = 16877;   // 040755
    var FILE_MODE = 33188;  // 100644
    var ENOENT = errnoNum('ENOENT', 44);
    var EROFS = errnoNum('EROFS', 69);
    var EINVAL = errnoNum('EINVAL', 28);
    var EISDIR = errnoNum('EISDIR', 31);
    var ENOTDIR = errnoNum('ENOTDIR', 54);
    var fileCache = {};     // rel -> Uint8Array (whole small files)
    var fileOrder = [];
    var fileCacheBytes = 0;
    var SMALL_FILE_MAX = 4 * 1024 * 1024;         // fetch whole file once, cache it
    var FILE_CACHE_MAX_BYTES = 320 * 1024 * 1024; // LRU budget for whole files
    var BLOCK_SIZE = 256 * 1024;                 // block cache for big streaming files
    var BLOCK_CACHE_MAX_BYTES = 64 * 1024 * 1024;
    var blockCache = {};    // rel -> { blocks: { idx: Uint8Array } }
    var blockOrder = [];    // LRU of { rel, idx, bytes }
    var blockCacheBytes = 0;
    var sizeCache = {};     // rel -> number (HEAD results)
    var base = String(baseUrl || '/romfs').replace(/\/+$/, '');
    var inflightReads = 0;

    // Hosts without HTTP Range (e.g. Cloudflare Pages) get the RomFS split into
    // a small shared prefix pack (/romfs_packs/prefix.bin: first bytes of every
    // file) and per-file tail chunks (tNNNN.pCCC), described by
    // /romfs_packs.json.  The guest reads full data of only ~45 files at boot;
    // all other files are served from the one prefix pack.  This cuts boot
    // downloads from ~497 MiB to ~50 MiB and requests to ~48 sync XHRs.
    var packsMap = loadPacksMap();
    var packCache = {};
    var packOrder = [];
    var packBytes = 0;
    var PACK_CACHE_MAX_BYTES = 192 * 1024 * 1024;

    function loadPacksMap() {
      try {
        var x = xhrSync('GET', '/romfs_packs.json', { 'Accept': 'application/json' });
        if (x.status < 200 || x.status >= 300) return null;
        var txt = (x.responseText || '').replace(/^\uFEFF/, '').trim();
        if (!txt || txt.charAt(0) !== '{') return null;
        var o = JSON.parse(txt);
        if (!o || !o.files || typeof o.files !== 'object') return null;
        return o;
      } catch (e) { return null; }
    }

    function padNum(n, w) {
      var s = String(n);
      while (s.length < w) s = '0' + s;
      return s;
    }

    function packUrl(key) {
      if (key === 'prefix') return '/romfs_packs/' + (packsMap.prefix || 'prefix.bin');
      var sep = key.indexOf('_');
      var tid = key.substring(1, sep);
      var chunk = key.substring(sep + 1);
      return '/romfs_packs/t' + padNum(tid, 4) + '.p' + padNum(chunk, 3);
    }

    function getPack(key) {
      if (packCache[key]) return packCache[key];
      var x = xhrSync('GET', packUrl(key), null, 'arraybuffer');
      if (x.status !== 200 && x.status !== 206) throw fsErr(ENOENT);
      var u8 = xhrBytes(x);
      packCache[key] = u8;
      packOrder.push({ key: key, bytes: u8.length });
      packBytes += u8.length;
      while (packBytes > PACK_CACHE_MAX_BYTES && packOrder.length > 1) {
        var o = packOrder.shift();
        var ob = packCache[o.key];
        if (ob) {
          packBytes -= ob.length;
          delete packCache[o.key];
        }
      }
      return u8;
    }

    function cacheWhole(rel, u8) {
      if (fileCache[rel]) return;
      fileCache[rel] = u8;
      fileOrder.push(rel);
      fileCacheBytes += u8.length;
      while (fileCacheBytes > FILE_CACHE_MAX_BYTES && fileOrder.length > 1) {
        var old = fileOrder.shift();
        var ob = fileCache[old];
        if (ob) {
          fileCacheBytes -= ob.length;
          delete fileCache[old];
        }
      }
    }

    function fetchWhole(rel, sz) {
      var x = xhrSync('GET', urlFor(rel),
        (sz > 0 ? { 'Range': 'bytes=0-' + (sz - 1) } : null), 'arraybuffer');
      if (x.status !== 206 && x.status !== 200) throw fsErr(ENOENT);
      var u8 = xhrBytes(x);
      if (x.status === 200 && sz > 0 && u8.length > sz) u8 = u8.subarray(0, sz);
      return u8;
    }

    function getBlock(rel, sz, idx) {
      var e = blockCache[rel];
      if (e && e.blocks[idx]) return e.blocks[idx];
      var bstart = idx * BLOCK_SIZE;
      var bend = Math.min(sz, bstart + BLOCK_SIZE) - 1;
      var x = xhrSync('GET', urlFor(rel),
        { 'Range': 'bytes=' + bstart + '-' + bend }, 'arraybuffer');
      if (x.status !== 206 && x.status !== 200) throw fsErr(ENOENT);
      var u8 = xhrBytes(x);
      var block = (x.status === 200) ? u8.subarray(bstart, bend + 1) : u8;
      if (!e) { e = blockCache[rel] = { blocks: {} }; }
      e.blocks[idx] = block;
      blockCacheBytes += block.length;
      blockOrder.push({ rel: rel, idx: idx, bytes: block.length });
      while (blockCacheBytes > BLOCK_CACHE_MAX_BYTES && blockOrder.length > 1) {
        var o = blockOrder.shift();
        var oe = blockCache[o.rel];
        if (oe && oe.blocks[o.idx]) {
          delete oe.blocks[o.idx];
          blockCacheBytes -= o.bytes;
        }
      }
      return block;
    }

    function urlFor(rel) {
      var segs = rel.split('/').map(function (s) { return encodeURIComponent(s); }).join('/');
      return base + '/' + segs;
    }

    function fsErr(num) { return new FS.ErrnoError(num); }

    function relPath(node) {
      var parts = [];
      var n = node;
      while (n && n.parent && n.parent !== n) {
        parts.push(n.name);
        n = n.parent;
      }
      parts.reverse();
      return parts.join('/');
    }

    function isDirRel(rel) { return tree.dirs[rel] === true; }
    function isFileRel(rel) { return Object.prototype.hasOwnProperty.call(tree.files, rel); }

    function sizeOf(rel) {
      if (Object.prototype.hasOwnProperty.call(sizeCache, rel)) return sizeCache[rel];
      var sz = tree.files[rel];
      if (sz == null) {
        try {
          var x = xhrSync('HEAD', urlFor(rel));
          var cl = x.getResponseHeader('Content-Length');
          if (cl != null) sz = parseInt(cl, 10);
        } catch (e) { sz = 0; }
        if (sz == null || isNaN(sz)) sz = 0;
        sizeCache[rel] = sz;
      }
      return sz;
    }

    function createNode(parent, name, mode) {
      var node = FS.createNode(parent, name, mode);
      node.node_ops = HTTPFS.node_ops;
      node.stream_ops = HTTPFS.stream_ops;
      return node;
    }

    var HTTPFS = {
      mount: function (mount) {
        // mount.opts.root carries the baseUrl from FS.mount(type, opts, point)
        if (mount && mount.opts && mount.opts.root) base = String(mount.opts.root).replace(/\/+$/, '');
        return createNode(null, '/', DIR_MODE);
      },
      node_ops: {
        getattr: function (node) {
          var rel = relPath(node);
          if (isDirRel(rel)) {
            return {
              dev: 1, ino: node.id, mode: DIR_MODE, nlink: 2, uid: 0, gid: 0, rdev: 0,
              size: 4096, atime: new Date(0), mtime: new Date(0), ctime: new Date(0),
              blksize: 4096, blocks: 8
            };
          }
          if (isFileRel(rel)) {
            var sz = sizeOf(rel);
            return {
              dev: 1, ino: node.id, mode: FILE_MODE, nlink: 1, uid: 0, gid: 0, rdev: 0,
              size: sz, atime: new Date(0), mtime: new Date(0), ctime: new Date(0),
              blksize: 4096, blocks: Math.ceil(sz / 4096)
            };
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
            if (!isDirRel(upRel)) throw fsErr(ENOENT);
            return createNode(parent, name, DIR_MODE);
          }
          var rel = joinRel(relPath(parent), name);
          if (isDirRel(rel)) return createNode(parent, name, DIR_MODE);
          if (isFileRel(rel)) return createNode(parent, name, FILE_MODE);
          throw fsErr(ENOENT);
        },
        mknod: function () { throw fsErr(EROFS); },
        rename: function () { throw fsErr(EROFS); },
        unlink: function () { throw fsErr(EROFS); },
        rmdir: function () { throw fsErr(EROFS); },
        readdir: function (node) {
          var rel = relPath(node);
          if (!isDirRel(rel)) throw fsErr(ENOTDIR);
          var prefix = rel ? rel + '/' : '';
          var out = [];
          var seen = {};
          var k;
          for (k in tree.files) {
            if (k.indexOf(prefix) === 0) {
              var rest = k.substring(prefix.length);
              if (rest && rest.indexOf('/') < 0 && !seen[rest]) { seen[rest] = true; out.push(rest); }
            }
          }
          for (k in tree.dirs) {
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
        statfs: function () {
          return { type: 0x01021997, bsize: 4096, blocks: 0x40000, bfree: 0, bavail: 0,
                   files: tree.count, ffree: 0, fsid: 1, namelen: 255, frsize: 4096, flags: 0 };
        }
      },
      stream_ops: {
        getattr: function (stream) { return HTTPFS.node_ops.getattr(stream.node); },
        setattr: function () { throw fsErr(EROFS); },
        open: function (stream) {
          var rel = relPath(stream.node);
          // opendir() opens with O_DIRECTORY and hits this op; directories are
          // enumerated by node_ops.readdir via getdents, so accept them here.
          if (isDirRel(rel)) { stream.mcfs_dir = true; return; }
          if (!isFileRel(rel)) throw fsErr(ENOENT);
          stream.mcfs_rel = rel;
        },
        close: function (stream) { delete stream.mcfs_rel; },
        dup: function () {},
        read: function (stream, buffer, offset, length, position) {
          var rel = stream.mcfs_rel || relPath(stream.node);
          var sz = sizeOf(rel);
          var start = (position != null) ? position : stream.position;
          if (start == null) start = 0;
          if (start >= sz || length <= 0) return 0;
          var want = Math.min(length, sz - start);
          var pk = (packsMap && packsMap.files) ? packsMap.files[rel] : null;
          if (pk && pk.l >= 0) {
            var tc = packsMap.chunk_size || (16 * 1024 * 1024);
            var doneK = 0;
            while (doneK < want) {
              var posK = start + doneK;
              if (posK < pk.l) {
                var pre = getPack('prefix');
                var inP = pk.p + posK;
                if (inP >= pre.length) break;
                var nP = Math.min(want - doneK, pk.l - posK, pre.length - inP);
                if (nP <= 0) break;
                buffer.set(pre.subarray(inP, inP + nP), offset + doneK);
                doneK += nP;
              } else {
                if (pk.t < 0) break;
                var tailPos = posK - pk.l;
                var ci = Math.floor(tailPos / tc);
                if (ci >= pk.c) break;
                var tb = getPack('t' + pk.t + '_' + ci);
                var inT = tailPos - ci * tc;
                if (inT >= tb.length) break;
                var nT = Math.min(want - doneK, tb.length - inT);
                if (nT <= 0) break;
                buffer.set(tb.subarray(inT, inT + nT), offset + doneK);
                doneK += nT;
              }
            }
            fsStats.reads++; fsStats.bytes += doneK;
            fsStatsNote();
            return doneK;
          }
          var bytes = fileCache[rel] || null;
          if (!bytes && sz > 0 && sz <= SMALL_FILE_MAX) {
            // Small file: download it once (single Range request) and cache it,
            // so repeated reads never hit the network again.
            bytes = fetchWhole(rel, sz);
            if (bytes.length === sz) cacheWhole(rel, bytes);
          }
          if (bytes) {
            var take = Math.min(want, bytes.length - start);
            if (take > 0) buffer.set(bytes.subarray(start, start + take), offset);
            inflightReads++;
            fsStats.reads++; fsStats.cacheHits++; fsStats.bytes += (take > 0 ? take : 0);
            fsStatsNote();
            return take > 0 ? take : 0;
          }
          // Large streaming file: read through the 256 KiB block cache.
          var done = 0;
          while (done < want) {
            var pos = start + done;
            var bidx = Math.floor(pos / BLOCK_SIZE);
            var blk = getBlock(rel, sz, bidx);
            var inBlk = pos - bidx * BLOCK_SIZE;
            var n = Math.min(want - done, blk.length - inBlk);
            if (n <= 0) break;
            buffer.set(blk.subarray(inBlk, inBlk + n), offset + done);
            done += n;
          }
          inflightReads++;
          fsStats.reads++; fsStats.bytes += done;
          fsStatsNote();
          return done;
        },
        write: function () { throw fsErr(EROFS); },
        llseek: function (stream, offset, whence) {
          var position = offset;
          if (whence === 1) position += stream.position;
          else if (whence === 2) {
            var rel = stream.mcfs_rel || relPath(stream.node);
            if (!isDirRel(rel)) position += sizeOf(rel);
          }
          if (position < 0) throw fsErr(EINVAL);
          return position;
        },
        mmap: function () { throw fsErr(EROFS); },
        msync: function () { return 0; }
      }
    };
    return HTTPFS;
  }

  // ---------------------------------------------------------------------------
  // Public install entry (called from C EM_JS with the real FS/PATH objects)
  // ---------------------------------------------------------------------------
  MCFS.install = function (FS, PATH, opts) {
    opts = opts || {};
    var result = 0;
    // /romfs: keep a preloaded tree if present; else mount HTTP-backed RomFS.
    if (!opts.skipRomfs && !dirHasEntries(FS, '/romfs')) {
      var found = discoverManifest();
      if (found && found.tree) {
        try {
          if (!FS.analyzePath('/romfs').exists) FS.mkdir('/romfs');
          var baseUrl = opts.romfsBase || found.tree.base ||
                        (root.MC_ROMFS_BASE ? String(root.MC_ROMFS_BASE) : '/romfs');
          var fsObj = makeHttpFS(FS, found.tree, baseUrl);
          FS.mount(fsObj, { root: baseUrl }, '/romfs');
          log('mounted /romfs (http) base=' + baseUrl + ' files=' + found.tree.count +
              ' manifest=' + (found.url || 'inline'));
          result |= 1;
        } catch (e) {
          log('romfs http mount failed: ' + e);
        }
      } else {
        log('no RomFS manifest found; /romfs not mounted (preload or /romfs_manifest.json needed)');
      }
    } else if (dirHasEntries(FS, '/romfs')) {
      log('/romfs already populated (preloaded); keeping it');
      result |= 8;
    }
    // Save snapshot helpers are installed lazily; no sync mount here.
    MCFS._FS = FS;
    return result;
  };

  // ---------------------------------------------------------------------------
  // IndexedDB save mirror (/save MEMFS -> IDB, async)
  // ---------------------------------------------------------------------------
  var DB_NAME = 'mc-web-save';
  var DB_VERSION = 1;
  var STORE = 'files';
  var dbPromise = null;

  function idbSupported() {
    return typeof indexedDB !== 'undefined' && indexedDB !== null;
  }

  function openDb() {
    if (!idbSupported()) return Promise.reject(new Error('IndexedDB unavailable'));
    if (dbPromise) return dbPromise;
    dbPromise = new Promise(function (resolve, reject) {
      var req = indexedDB.open(DB_NAME, DB_VERSION);
      req.onupgradeneeded = function () {
        var db = req.result;
        if (!db.objectStoreNames.contains(STORE)) db.createObjectStore(STORE, { keyPath: 'path' });
      };
      req.onsuccess = function () { resolve(req.result); };
      req.onerror = function () { reject(req.error || new Error('IndexedDB open failed')); };
    });
    return dbPromise;
  }

  function idbTx(mode, fn) {
    return openDb().then(function (db) {
      return new Promise(function (resolve, reject) {
        var tx = db.transaction(STORE, mode);
        var store = tx.objectStore(STORE);
        var out = null;
        tx.oncomplete = function () { resolve(out); };
        tx.onerror = function () { reject(tx.error || new Error('IndexedDB tx failed')); };
        tx.onabort = function () { reject(tx.error || new Error('IndexedDB tx aborted')); };
        try { fn(store, function (v) { out = v; }); } catch (e) { reject(e); }
      });
    });
  }

  function b64FromU8(u8) {
    var s = '';
    var CH = 0x8000;
    for (var i = 0; i < u8.length; i += CH) {
      s += String.fromCharCode.apply(null, u8.subarray(i, Math.min(u8.length, i + CH)));
    }
    return btoa(s);
  }

  function u8FromB64(b64) {
    var s = atob(b64);
    var u8 = new Uint8Array(s.length);
    for (var i = 0; i < s.length; i++) u8[i] = s.charCodeAt(i);
    return u8;
  }

  function walkFs(FS, dir, rel, acc) {
    var names = [];
    try { names = FS.readdir(dir); } catch (e) { names = []; }
    names.sort();
    for (var i = 0; i < names.length; i++) {
      var n = names[i];
      if (n === '.' || n === '..') continue;
      var p = dir.replace(/\/+$/, '') + '/' + n;
      var r = rel ? rel + '/' + n : n;
      var st;
      try { st = FS.lstat(p); } catch (e) { continue; }
      if (FS.isDir(st.mode)) {
        acc.dirs.push(r);
        walkFs(FS, p, r, acc);
      } else if (FS.isFile(st.mode)) {
        try { acc.files.push({ path: r, data: FS.readFile(p) }); } catch (e) { /* skip */ }
      }
    }
  }

  var save = {
    supported: idbSupported,

    snapshot: function (FS, rootDir) {
      var fsObj = FS || MCFS._FS;
      var base = rootDir || '/save';
      return Promise.resolve().then(function () {
        if (!fsObj) return { dirs: [], files: [] };
        var acc = { dirs: [], files: [] };
        if (fsObj.analyzePath(base).exists) walkFs(fsObj, base, '', acc);
        return acc;
      });
    },

    store: function (FS, rootDir) {
      var fsObj = FS || MCFS._FS;
      var base = rootDir || '/save';
      return save.snapshot(fsObj, base).then(function (snap) {
        return idbTx('readwrite', function (store) {
          store.clear();
          for (var i = 0; i < snap.dirs.length; i++) store.put({ path: snap.dirs[i], dir: true });
          for (var j = 0; j < snap.files.length; j++) {
            store.put({ path: snap.files[j].path, data: snap.files[j].data });
          }
          store.put({ path: '__meta__', meta: { version: 1, time: Date.now() } });
        }).then(function () { return { dirs: snap.dirs.length, files: snap.files.length }; });
      });
    },

    restore: function (FS, rootDir) {
      var fsObj = FS || MCFS._FS;
      var base = rootDir || '/save';
      if (!fsObj) return Promise.resolve(0);
      return idbTx('readonly', function (store, done) {
        var out = [];
        store.openCursor().onsuccess = function (ev) {
          var cur = ev.target.result;
          if (cur) { out.push(cur.value); cur.continue(); } else { done(out); }
        };
      }).then(function (recs) {
        if (!recs || !recs.length) return 0;
        try { if (!fsObj.analyzePath(base).exists) fsObj.mkdir(base); } catch (e) {}
        var n = 0;
        recs.forEach(function (r) {
          if (!r || !r.path || r.path === '__meta__') return;
          var full = base.replace(/\/+$/, '') + '/' + r.path;
          try {
            if (r.dir) {
              var parts = full.split('/');
              var cur = '';
              for (var i = 0; i < parts.length; i++) {
                if (!parts[i]) continue;
                cur += '/' + parts[i];
                if (!fsObj.analyzePath(cur).exists) fsObj.mkdir(cur);
              }
            } else {
              var p = full.substring(0, full.lastIndexOf('/'));
              if (p) {
                var segs = p.split('/');
                var c2 = '';
                for (var k = 0; k < segs.length; k++) {
                  if (!segs[k]) continue;
                  c2 += '/' + segs[k];
                  if (!fsObj.analyzePath(c2).exists) fsObj.mkdir(c2);
                }
              }
              fsObj.writeFile(full, r.data);
              n++;
            }
          } catch (e) { /* skip one bad record */ }
        });
        return n;
      });
    },

    clear: function () {
      if (!idbSupported()) return Promise.resolve();
      return idbTx('readwrite', function (store) { store.clear(); });
    },

    // Wipe the in-memory /save tree and the IDB mirror (UI "Reset save").
    resetAll: function (FS, rootDir) {
      var fsObj = FS || MCFS._FS;
      var base = rootDir || '/save';
      if (fsObj) {
        try {
          var names = fsObj.readdir(base);
          if (Array.isArray(names)) {
            for (var i = 0; i < names.length; i++) {
              var n = names[i];
              if (n === '.' || n === '..') continue;
              try { fsObj.unlink(base + '/' + n); } catch (e) {}
            }
          }
        } catch (e) {}
      }
      return save.clear();
    },

    // Export all files as JSON-serializable {version, files:[{path,data(base64)}]}.
    exportAll: function (FS, rootDir) {
      return save.snapshot(FS, rootDir).then(function (snap) {
        var files = [];
        for (var i = 0; i < snap.files.length; i++) {
          files.push({ path: snap.files[i].path, size: snap.files[i].data.length,
                       data: b64FromU8(snap.files[i].data) });
        }
        return { version: 1, kind: 'mc-switch-save', time: Date.now(),
                 dirs: snap.dirs, files: files };
      });
    },

    importAll: function (obj, FS, rootDir) {
      var fsObj = FS || MCFS._FS;
      var base = rootDir || '/save';
      if (!obj || !Array.isArray(obj.files) || !fsObj) return Promise.resolve(0);
      try { if (!fsObj.analyzePath(base).exists) fsObj.mkdir(base); } catch (e) {}
      var n = 0;
      (obj.dirs || []).forEach(function (d) {
        try {
          var full = base + '/' + d;
          var parts = full.split('/');
          var cur = '';
          for (var i = 0; i < parts.length; i++) {
            if (!parts[i]) continue;
            cur += '/' + parts[i];
            if (!fsObj.analyzePath(cur).exists) fsObj.mkdir(cur);
          }
        } catch (e) {}
      });
      obj.files.forEach(function (f) {
        try {
          var full = base + '/' + f.path;
          var p = full.substring(0, full.lastIndexOf('/'));
          if (p) {
            var segs = p.split('/');
            var c2 = '';
            for (var k = 0; k < segs.length; k++) {
              if (!segs[k]) continue;
              c2 += '/' + segs[k];
              if (!fsObj.analyzePath(c2).exists) fsObj.mkdir(c2);
            }
          }
          fsObj.writeFile(full, u8FromB64(f.data));
          n++;
        } catch (e) {}
      });
      return Promise.resolve(n);
    },

    // Background mirror: restore once, then snapshot to IDB on an interval.
    autoPersist: function (FS, intervalMs) {
      if (!idbSupported()) return Promise.resolve(false);
      var fsObj = FS || MCFS._FS;
      var period = intervalMs || 4000;
      return save.restore(fsObj).then(function (n) {
        if (n) log('restored ' + n + ' save file(s) from IndexedDB');
        if (save._timer) return true;
        save._timer = setInterval(function () {
          save.store(fsObj).catch(function () {});
        }, period);
        if (save._timer && save._timer.unref) save._timer.unref();
        return true;
      }).catch(function () { return false; });
    }
  };

  MCFS.save = save;

  // Keep the browser shell's Export/Reset buttons working even if no dedicated
  // save bridge script is present (a later mc_save.js may overwrite this).
  if (!root.MCSave) {
    root.MCSave = {
      exportAll: function () { return save.exportAll(); },
      resetAll: function () { return save.resetAll(); },
      clear: function () { return save.resetAll(); },
      flush: function () { return save.store(); },
      importAll: function (obj) { return save.importAll(obj); }
    };
  }

  if (typeof module !== 'undefined' && module.exports) module.exports = MCFS;
})(typeof globalThis !== 'undefined' ? globalThis : (typeof window !== 'undefined' ? window : this));
