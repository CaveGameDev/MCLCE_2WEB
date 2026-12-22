// web_target/web/mc_save.js
// Persistent save bridge for the Minecraft Switch -> Web port (browser side).
//
// Loaded by shell/ui.js before recomp.js. Provides window.MCSave:
//   - IndexedDB mirror of the Emscripten /save tree (same database/schema as
//     MCFS.save in mc_fs.js: DB 'mc-web-save', store 'files', key 'path').
//   - Synchronous boot restore: C calls MCSave.attachFS(FS) + applyPending(FS)
//     from mc_save_register() before the game mounts /save/save_1. Pending
//     records are pre-loaded by prepare() as soon as this script runs; a small
//     localStorage mirror is the synchronous fallback when IDB is not ready.
//   - Background auto-persist (only stores when the /save tree changed) and
//     pagehide/visibility flush with a synchronous localStorage snapshot.
//   - UI API used by shell/ui.js: exportAll(), resetAll(), clear(), flush(),
//     importAll(). Also list/get/put/remove/restore/status for tests/tools.
//
// Node: IndexedDB/localStorage are absent; /save is a real host directory
// mounted by mc_fs.c, so persistence is already handled by the host filesystem.
// The API still works (exportAll/importAll/resetAll operate on the FS tree).
// No network access, no eval.
(function (root) {
  'use strict';

  var DB_NAME = 'mc-web-save';
  var DB_VERSION = 1;
  var STORE = 'files';
  var META_PATH = '__meta__';
  var LS_KEY = 'mc-web-save-cache-v1';
  // localStorage is ~5 MB (UTF-16 chars count ~2 bytes in some browsers).
  // Keep the synchronous mirror small; larger saves rely on IndexedDB and are
  // restored as soon as prepare() resolves (usually before main() runs).
  var LS_MAX_BYTES = 2500000;
  var ROOT_DIR = '/save';
  var DEFAULT_PERIOD_MS = 4000;

  var _FS = null;
  var _pending = null;        // normalized {dirs:[], files:[{path,data:U8}]}
  var _syncCache = null;      // normalized records from localStorage
  var _prepared = false;
  var _preparePromise = null;
  var _bootApplied = false;   // C called applyPending at boot
  var _restoredCount = 0;
  var _lastSig = null;
  var _lastStoreTime = 0;
  var _lastError = null;
  var _lastStoreCount = 0;
  var _storing = null;
  var _timer = null;
  var _listenersArmed = false;
  var _resetBusy = false;

  function log(msg) {
    try { if (typeof console !== 'undefined' && console.log) console.log('[mc_save] ' + msg); } catch (e) {}
  }
  function warn(msg) {
    try { if (typeof console !== 'undefined' && console.warn) console.warn('[mc_save] ' + msg); } catch (e) {}
  }
  function isNodeRuntime() {
    try { return (typeof process !== 'undefined') && process.versions && !!process.versions.node && !(typeof window !== 'undefined' && root.document); }
    catch (e) { return false; }
  }
  function idbSupported() {
    try { return (typeof indexedDB !== 'undefined') && indexedDB !== null; } catch (e) { return false; }
  }
  function lsAvailable() {
    try {
      if (!root.localStorage) return false;
      var k = '__mc_save_probe__';
      root.localStorage.setItem(k, '1');
      root.localStorage.removeItem(k);
      return true;
    } catch (e) { return false; }
  }

  // ---------------------------------------------------------------------------
  // Byte / base64 helpers
  // ---------------------------------------------------------------------------
  function toU8(v) {
    if (v == null) return new Uint8Array(0);
    if (v instanceof Uint8Array) return v;
    if (typeof ArrayBuffer !== 'undefined') {
      if (v instanceof ArrayBuffer) return new Uint8Array(v);
      if (ArrayBuffer.isView && ArrayBuffer.isView(v)) return new Uint8Array(v.buffer, v.byteOffset, v.byteLength);
    }
    if (Array.isArray(v)) return new Uint8Array(v);
    if (typeof v === 'string') {
      var s = new Uint8Array(v.length);
      for (var i = 0; i < v.length; i++) s[i] = v.charCodeAt(i) & 0xff;
      return s;
    }
    if (v && typeof v.length === 'number') return new Uint8Array(v);
    return new Uint8Array(0);
  }
  function b64FromU8(u8) {
    u8 = toU8(u8);
    var s = '';
    var CH = 0x8000;
    for (var i = 0; i < u8.length; i += CH) {
      s += String.fromCharCode.apply(null, u8.subarray(i, Math.min(u8.length, i + CH)));
    }
    return (typeof btoa === 'function') ? btoa(s) : (typeof Buffer !== 'undefined' ? Buffer.from(u8).toString('base64') : '');
  }
  function u8FromB64(b64) {
    if (!b64) return new Uint8Array(0);
    if (typeof atob === 'function') {
      var s = atob(String(b64));
      var u8 = new Uint8Array(s.length);
      for (var i = 0; i < s.length; i++) u8[i] = s.charCodeAt(i) & 0xff;
      return u8;
    }
    if (typeof Buffer !== 'undefined') return new Uint8Array(Buffer.from(String(b64), 'base64'));
    return new Uint8Array(0);
  }

  // ---------------------------------------------------------------------------
  // Paths
  // ---------------------------------------------------------------------------
  function normRel(p) {
    p = String(p == null ? '' : p).replace(/\\/g, '/');
    var parts = p.split('/');
    var out = [];
    for (var i = 0; i < parts.length; i++) {
      var seg = parts[i];
      if (!seg || seg === '.') continue;
      if (seg === '..') return null;
      out.push(seg);
    }
    return out.join('/');
  }
  function fullPath(rel) {
    rel = normRel(rel);
    if (!rel) return ROOT_DIR;
    return ROOT_DIR + '/' + rel;
  }

  // ---------------------------------------------------------------------------
  // Normalized record trees: { dirs: [rel...], files: [{path, data:U8}] }
  // ---------------------------------------------------------------------------
  function normalizeRecords(raw) {
    var dirs = [];
    var dirSeen = {};
    var files = [];
    var fileSeen = {};
    function addDir(p) {
      p = normRel(p);
      if (!p) return;
      if (dirSeen[p]) return;
      dirSeen[p] = true;
      dirs.push(p);
      var idx = p.lastIndexOf('/');
      if (idx > 0) addDir(p.substring(0, idx));
    }
    if (!raw || !raw.length) return { dirs: [], files: [] };
    for (var i = 0; i < raw.length; i++) {
      var r = raw[i];
      if (!r || r.path == null) continue;
      var p = String(r.path);
      if (p === META_PATH) continue;
      var rel = normRel(p);
      if (!rel) continue;
      if (r.dir) { addDir(rel); continue; }
      var data = toU8(r.data);
      if (fileSeen[rel]) continue;
      fileSeen[rel] = true;
      files.push({ path: rel, data: data });
      var idx = rel.lastIndexOf('/');
      if (idx > 0) addDir(rel.substring(0, idx));
    }
    return { dirs: dirs, files: files };
  }

  function normalizeExport(obj) {
    if (!obj) return { dirs: [], files: [] };
    if (Array.isArray(obj)) return normalizeRecords(obj);
    if (Array.isArray(obj.files) && obj.files.length && typeof obj.files[0] === 'object' && 'data' in obj.files[0] && typeof obj.files[0].data === 'string') {
      // Export format: { dirs:[], files:[{path,size,data:base64}] }
      var dirs = [];
      var files = [];
      (obj.dirs || []).forEach(function (d) { var rel = normRel(d); if (rel) dirs.push(rel); });
      obj.files.forEach(function (f) {
        if (!f || f.path == null) return;
        var rel = normRel(f.path);
        if (!rel) return;
        files.push({ path: rel, data: u8FromB64(f.data) });
      });
      return normalizeRecords(dirs.map(function (d) { return { path: d, dir: true }; }).concat(files));
    }
    return normalizeRecords(obj.files || []);
  }

  function snapToExport(snap) {
    var files = [];
    for (var i = 0; i < snap.files.length; i++) {
      var f = snap.files[i];
      files.push({ path: f.path, size: f.data.length, data: b64FromU8(f.data) });
    }
    return {
      version: 1,
      kind: 'mc-switch-save',
      time: Date.now(),
      dirs: snap.dirs.slice(),
      files: files
    };
  }

  function exportSizeOf(snap) {
    var n = 256;
    for (var i = 0; i < snap.files.length; i++) n += Math.ceil(snap.files[i].data.length / 3) * 4 + snap.files[i].path.length + 40;
    for (var j = 0; j < snap.dirs.length; j++) n += snap.dirs[j].length + 8;
    return n;
  }

  function signatureOf(snap) {
    var parts = [];
    for (var i = 0; i < snap.dirs.length; i++) parts.push('D:' + snap.dirs[i]);
    for (var j = 0; j < snap.files.length; j++) parts.push('F:' + snap.files[j].path + ':' + snap.files[j].data.length + ':' + fnv1a(snap.files[j].data));
    parts.sort();
    return parts.join('|');
  }
  function fnv1a(u8) {
    var h = 0x811c9dc5;
    for (var i = 0; i < u8.length; i++) {
      h ^= u8[i];
      h = (h + ((h << 1) + (h << 4) + (h << 7) + (h << 8) + (h << 24))) >>> 0;
    }
    return ('00000000' + h.toString(16)).slice(-8);
  }

  // ---------------------------------------------------------------------------
  // Emscripten FS helpers
  // ---------------------------------------------------------------------------
  function getFS(hint) {
    if (hint) { _FS = hint; return _FS; }
    if (_FS) return _FS;
    try { if (root.MCFS && root.MCFS._FS) _FS = root.MCFS._FS; } catch (e) {}
    if (!_FS) { try { if (root.Module && root.Module.FS) _FS = root.Module.FS; } catch (e) {} }
    if (!_FS) { try { if (typeof root.FS !== 'undefined') _FS = root.FS; } catch (e) {} }
    return _FS;
  }
  function fsExists(fs, p) {
    try {
      var st = fs.analyzePath(p);
      return !!(st && st.exists);
    } catch (e) { return false; }
  }
  function ensureDir(fs, p) {
    if (!p || p === '/') return true;
    p = p.replace(/\/+$/, '');
    if (fsExists(fs, p)) return true;
    try {
      if (fs.mkdirTree) { fs.mkdirTree(p); return true; }
    } catch (e) {}
    var idx = p.lastIndexOf('/');
    if (idx > 0) ensureDir(fs, p.substring(0, idx));
    try {
      if (!fsExists(fs, p)) fs.mkdir(p);
      else if (fs.mkdir) fs.mkdir(p);
      return true;
    } catch (e2) {
      try { if (fsExists(fs, p)) return true; } catch (e3) {}
      return false;
    }
  }
  function ensureParent(fs, full) {
    var idx = full.lastIndexOf('/');
    if (idx > 0) ensureDir(fs, full.substring(0, idx));
  }
  function walkFS(fs, dir, rel, acc) {
    var names;
    try { names = fs.readdir(dir); } catch (e) { return; }
    names = (names || []).slice().sort();
    for (var i = 0; i < names.length; i++) {
      var n = names[i];
      if (n === '.' || n === '..') continue;
      var p = (dir === '/' ? '' : dir) + '/' + n;
      var r = rel ? rel + '/' + n : n;
      var st;
      try { st = fs.lstat ? fs.lstat(p) : fs.stat(p); } catch (e) { continue; }
      var isDir = fs.isDir ? fs.isDir(st.mode) : ((st.mode & 0xF000) === 0x4000);
      var isFile = fs.isFile ? fs.isFile(st.mode) : ((st.mode & 0xF000) === 0x8000);
      if (isDir) {
        acc.dirs.push(r);
        walkFS(fs, p, r, acc);
      } else if (isFile) {
        try { acc.files.push({ path: r, data: toU8(fs.readFile(p)) }); } catch (e) {}
      }
    }
  }
  function snapshotFS(fs) {
    var acc = { dirs: [], files: [] };
    if (!fs) return acc;
    if (fsExists(fs, ROOT_DIR)) walkFS(fs, ROOT_DIR, '', acc);
    return acc;
  }
  function clearDirContents(fs, dir) {
    if (!fs) return;
    var names;
    try { names = fs.readdir(dir); } catch (e) { return; }
    for (var i = 0; i < names.length; i++) {
      var n = names[i];
      if (n === '.' || n === '..') continue;
      var p = dir + '/' + n;
      var st;
      try { st = fs.lstat ? fs.lstat(p) : fs.stat(p); } catch (e) { continue; }
      var isDir = fs.isDir ? fs.isDir(st.mode) : ((st.mode & 0xF000) === 0x4000);
      if (isDir) {
        try { clearDirContents(fs, p); } catch (e) {}
        try { fs.rmdir(p); } catch (e) {}
      } else {
        try { fs.unlink(p); } catch (e) {}
      }
    }
  }
  function fsHasEntries(fs) {
    if (!fs) return false;
    if (!fsExists(fs, ROOT_DIR)) return false;
    var names;
    try { names = fs.readdir(ROOT_DIR); } catch (e) { return false; }
    for (var i = 0; i < names.length; i++) {
      if (names[i] !== '.' && names[i] !== '..') return true;
    }
    return false;
  }
  function writeRecordsToFS(fs, recs, replace) {
    if (!fs || !recs) return 0;
    ensureDir(fs, ROOT_DIR);
    if (replace) clearDirContents(fs, ROOT_DIR);
    var dirs = recs.dirs || [];
    for (var i = 0; i < dirs.length; i++) ensureDir(fs, fullPath(dirs[i]));
    var files = recs.files || [];
    var n = 0;
    for (var j = 0; j < files.length; j++) {
      var f = files[j];
      var full = fullPath(f.path);
      if (!full) continue;
      try {
        ensureParent(fs, full);
        fs.writeFile(full, f.data);
        n++;
      } catch (e) { warn('restore write failed for ' + f.path + ': ' + e); }
    }
    return n;
  }

  // ---------------------------------------------------------------------------
  // localStorage synchronous mirror (small saves only)
  // ---------------------------------------------------------------------------
  function loadSyncCache() {
    if (!lsAvailable()) return null;
    try {
      var raw = root.localStorage.getItem(LS_KEY);
      if (!raw) return null;
      var obj = JSON.parse(raw);
      if (!obj || obj.kind !== 'mc-switch-save') return null;
      return normalizeExport(obj);
    } catch (e) { return null; }
  }
  function writeSyncCache(snap) {
    if (!lsAvailable()) return false;
    try {
      if (!snap || !snap.files || !snap.files.length) {
        root.localStorage.removeItem(LS_KEY);
        _syncCache = null;
        return false;
      }
      if (exportSizeOf(snap) > LS_MAX_BYTES) {
        root.localStorage.removeItem(LS_KEY);
        _syncCache = null;
        return false;
      }
      var exp = snapToExport(snap);
      root.localStorage.setItem(LS_KEY, JSON.stringify(exp));
      _syncCache = normalizeRecords(snap);
      return true;
    } catch (e) {
      try { root.localStorage.removeItem(LS_KEY); } catch (e2) {}
      _syncCache = null;
      return false;
    }
  }
  function clearSyncCache() {
    _syncCache = null;
    if (!lsAvailable()) return;
    try { root.localStorage.removeItem(LS_KEY); } catch (e) {}
  }

  // ---------------------------------------------------------------------------
  // IndexedDB (same schema as MCFS.save in mc_fs.js)
  // ---------------------------------------------------------------------------
  var _dbPromise = null;
  function openDb() {
    if (!idbSupported()) return Promise.reject(new Error('IndexedDB unavailable'));
    if (_dbPromise) return _dbPromise;
    _dbPromise = new Promise(function (resolve, reject) {
      var req;
      try { req = indexedDB.open(DB_NAME, DB_VERSION); } catch (e) { reject(e); return; }
      req.onupgradeneeded = function () {
        var db = req.result;
        if (!db.objectStoreNames.contains(STORE)) db.createObjectStore(STORE, { keyPath: 'path' });
      };
      req.onsuccess = function () { resolve(req.result); };
      req.onerror = function () { _dbPromise = null; reject(req.error || new Error('IndexedDB open failed')); };
    });
    return _dbPromise;
  }
  function idbTx(mode, fn) {
    return openDb().then(function (db) {
      return new Promise(function (resolve, reject) {
        var tx, store;
        try {
          tx = db.transaction(STORE, mode);
          store = tx.objectStore(STORE);
        } catch (e) { reject(e); return; }
        var out = null;
        tx.oncomplete = function () { resolve(out); };
        tx.onerror = function () { reject(tx.error || new Error('IndexedDB tx failed')); };
        tx.onabort = function () { reject(tx.error || new Error('IndexedDB tx aborted')); };
        try { fn(store, function (v) { out = v; }); } catch (e) { try { tx.abort(); } catch (e2) {} reject(e); }
      });
    });
  }
  function idbWriteRecords(recs) {
    var dirs = (recs && recs.dirs) || [];
    var files = (recs && recs.files) || [];
    return idbTx('readwrite', function (store) {
      store.clear();
      for (var i = 0; i < dirs.length; i++) store.put({ path: dirs[i], dir: true });
      for (var j = 0; j < files.length; j++) store.put({ path: files[j].path, data: files[j].data });
      store.put({ path: META_PATH, meta: { version: 1, time: Date.now(), files: files.length } });
    }).then(function () { return { dirs: dirs.length, files: files.length }; });
  }
  function idbReadRaw() {
    return idbTx('readonly', function (store, done) {
      var out = [];
      var req = store.openCursor();
      req.onsuccess = function (ev) {
        var cur = ev.target.result;
        if (cur) { out.push(cur.value); cur.continue(); } else { done(out); }
      };
    });
  }
  function idbReadRecords() {
    return idbReadRaw().then(function (raw) {
      if (!raw || !raw.length) return { dirs: [], files: [] };
      return normalizeRecords(raw);
    });
  }
  function idbClear() {
    if (!idbSupported()) return Promise.resolve();
    return idbTx('readwrite', function (store) { store.clear(); });
  }

  // ---------------------------------------------------------------------------
  // Preparation (starts at script load; usually done before main() runs)
  // ---------------------------------------------------------------------------
  function prepare() {
    if (_preparePromise) return _preparePromise;
    _syncCache = loadSyncCache();
    _preparePromise = (idbSupported() ? idbReadRecords() : Promise.resolve(null)).then(function (recs) {
      if (recs && recs.files && recs.files.length) {
        _pending = recs;
      } else if (_syncCache && _syncCache.files && _syncCache.files.length) {
        _pending = _syncCache;
      } else {
        _pending = null;
      }
      _prepared = true;
      // If the game already booted and C asked for a restore before IDB was
      // ready, apply the now-loaded records only if the live /save is still empty.
      if (_bootApplied && !_restoredCount && _pending && _FS && !fsHasEntries(_FS)) {
        var n = writeRecordsToFS(_FS, _pending, false);
        if (n > 0) {
          _restoredCount = n;
          _lastSig = signatureOf(snapshotFS(_FS));
          log('late restore applied ' + n + ' file(s) (IDB became ready after boot)');
        }
      }
      return _pending;
    }).catch(function (e) {
      _lastError = String(e);
      if (_syncCache && _syncCache.files && _syncCache.files.length) _pending = _syncCache;
      _prepared = true;
      return _pending;
    });
    return _preparePromise;
  }

  // ---------------------------------------------------------------------------
  // Public API
  // ---------------------------------------------------------------------------
  function attachFS(fs) {
    fs = getFS(fs);
    _bootApplied = true;
    return fs;
  }

  function applyPending(fs) {
    fs = getFS(fs);
    _bootApplied = true;
    if (!fs) return -1;
    var recs = null;
    if (_prepared) recs = _pending || _syncCache;
    else recs = _syncCache; // sync fallback while IDB read is still in flight
    if (!recs || !recs.files || !recs.files.length) {
      _restoredCount = 0;
      return 0;
    }
    if (fsHasEntries(fs)) {
      // The game already created something in /save; never clobber live data.
      warn('/save already has files at boot; skipping stored-save restore');
      _restoredCount = 0;
      return 0;
    }
    var n = writeRecordsToFS(fs, recs, false);
    _restoredCount = n;
    _lastSig = signatureOf(snapshotFS(fs));
    log('restored ' + n + ' file(s) into /save' + (_prepared ? '' : ' (sync cache; IDB pending)'));
    return n;
  }

  function snapshot(fs) {
    fs = getFS(fs);
    if (!fs) return { dirs: [], files: [] };
    return snapshotFS(fs);
  }

  function store(fs) {
    fs = getFS(fs);
    if (!fs) return Promise.reject(new Error('FS not attached'));
    if (_resetBusy) return Promise.resolve({ skipped: true, files: 0 });
    var snap;
    try { snap = snapshotFS(fs); } catch (e) { return Promise.reject(e); }
    _lastSig = signatureOf(snap);
    writeSyncCache(snap);
    if (!idbSupported()) {
      return Promise.resolve({ dirs: snap.dirs.length, files: snap.files.length, idb: false });
    }
    _storing = (_storing || Promise.resolve()).catch(function () {}).then(function () {
      return idbWriteRecords(snap);
    }).then(function (res) {
      _lastStoreTime = Date.now();
      _lastError = null;
      _lastStoreCount = res.files || 0;
      return { dirs: res.dirs || 0, files: res.files || 0, idb: true };
    }, function (e) {
      _lastError = String(e && e.message ? e.message : e);
      throw e;
    });
    return _storing;
  }

  function restore(fs) {
    fs = getFS(fs);
    return prepare().then(function () {
      var recs = _pending || _syncCache;
      if (!fs || !recs || !recs.files || !recs.files.length) return 0;
      var n = writeRecordsToFS(fs, recs, true);
      _restoredCount = n;
      _lastSig = signatureOf(snapshotFS(fs));
      log('restored ' + n + ' file(s) from storage (replace)');
      return n;
    });
  }

  function exportAll(fs) {
    fs = getFS(fs);
    if (fs) {
      try { return Promise.resolve(snapToExport(snapshotFS(fs))); }
      catch (e) { _lastError = String(e); }
    }
    // No FS: export whatever IndexedDB holds.
    return prepare().then(function () {
      var recs = _pending || _syncCache;
      return snapToExport(recs || { dirs: [], files: [] });
    });
  }
  function exportSave(fs) { return exportAll(fs); }

  function parseImportInput(input) {
    if (input == null) return Promise.reject(new Error('Nothing to import'));
    if (typeof input === 'string') {
      try { return Promise.resolve(JSON.parse(input)); } catch (e) { return Promise.reject(e); }
    }
    if (typeof input === 'object' && typeof input.text === 'function') {
      return Promise.resolve(input.text()).then(function (t) { return JSON.parse(t); });
    }
    if (typeof input === 'object' && typeof input.files === 'object' && input.files && typeof input.files.text === 'function') {
      // Export object from exportAll has files: [{path, size, data(base64)}].
      if (Array.isArray(input.files)) return Promise.resolve(input);
      return Promise.resolve(input.files.text()).then(function (t) { return JSON.parse(t); });
    }
    return Promise.resolve(input);
  }

  function importAll(input, fs) {
    fs = getFS(fs);
    return parseImportInput(input).then(function (obj) {
      var recs = normalizeExport(obj);
      if (!recs.files.length && !recs.dirs.length) throw new Error('No save files in import');
      if (fs) {
        ensureDir(fs, ROOT_DIR);
        clearDirContents(fs, ROOT_DIR);
        writeRecordsToFS(fs, recs, false);
      }
      _pending = recs;
      _prepared = true;
      if (idbSupported()) {
        return idbWriteRecords(recs).then(function () {
          _lastStoreTime = Date.now();
          _lastStoreCount = recs.files.length;
          if (fs) { _lastSig = signatureOf(snapshotFS(fs)); writeSyncCache(snapshotFS(fs)); }
          else writeSyncCache(recs);
          log('imported ' + recs.files.length + ' file(s)');
          return recs.files.length;
        });
      }
      if (fs) { _lastSig = signatureOf(snapshotFS(fs)); writeSyncCache(snapshotFS(fs)); }
      log('imported ' + recs.files.length + ' file(s) (no IndexedDB)');
      return recs.files.length;
    });
  }

  function resetAll(fs) {
    fs = getFS(fs);
    _resetBusy = true;
    clearSyncCache();
    var prev = (_storing || Promise.resolve()).catch(function () {});
    var p = prev.then(function () {
      if (fs) clearDirContents(fs, ROOT_DIR);
      _pending = null;
      _lastSig = null;
      _restoredCount = 0;
      _lastStoreCount = 0;
      return idbSupported() ? idbClear() : null;
    }).then(function () {
      _resetBusy = false;
      log('save data erased');
      return true;
    }, function (e) {
      _resetBusy = false;
      _lastError = String(e);
      throw e;
    });
    return p;
  }
  function clear(fs) { return resetAll(fs); }

  function list(fs) {
    fs = getFS(fs);
    if (fs) {
      var snap = snapshotFS(fs);
      var out = [];
      snap.dirs.forEach(function (d) { out.push({ path: d, dir: true, size: 0 }); });
      snap.files.forEach(function (f) { out.push({ path: f.path, dir: false, size: f.data.length }); });
      return Promise.resolve(out);
    }
    return prepare().then(function () {
      var recs = _pending || _syncCache || { dirs: [], files: [] };
      var out = [];
      recs.dirs.forEach(function (d) { out.push({ path: d, dir: true, size: 0 }); });
      recs.files.forEach(function (f) { out.push({ path: f.path, dir: false, size: f.data.length }); });
      return out;
    });
  }

  function get(pathOrRel, fs) {
    fs = getFS(fs);
    var rel = normRel(pathOrRel);
    if (!rel) return Promise.reject(new Error('bad path'));
    if (fs) {
      try { return Promise.resolve(toU8(fs.readFile(fullPath(rel)))); } catch (e) { /* fall through to IDB */ }
    }
    return prepare().then(function () {
      var recs = _pending || _syncCache;
      if (recs) {
        for (var i = 0; i < recs.files.length; i++) {
          if (recs.files[i].path === rel) return recs.files[i].data;
        }
      }
      throw new Error('not found: ' + rel);
    });
  }

  function put(pathOrRel, data, fs) {
    fs = getFS(fs);
    var rel = normRel(pathOrRel);
    if (!rel) return Promise.reject(new Error('bad path'));
    if (!fs) return Promise.reject(new Error('FS not attached'));
    var u8 = toU8(data);
    var full = fullPath(rel);
    ensureParent(fs, full);
    fs.writeFile(full, u8);
    return store(fs).then(function () { return true; });
  }

  function remove(pathOrRel, fs) {
    fs = getFS(fs);
    var rel = normRel(pathOrRel);
    if (!rel) return Promise.reject(new Error('bad path'));
    if (!fs) return Promise.reject(new Error('FS not attached'));
    try { fs.unlink(fullPath(rel)); } catch (e) {}
    return store(fs).then(function () { return true; });
  }

  function flush(fs) { return store(fs).then(function (r) { return r; }); }

  // ---------------------------------------------------------------------------
  // Auto-persist
  // ---------------------------------------------------------------------------
  function tick() {
    if (_resetBusy || _storing || !_FS) return;
    var snap;
    try { snap = snapshotFS(_FS); } catch (e) { return; }
    var sig = signatureOf(snap);
    if (sig !== _lastSig) {
      store(_FS).then(function (r) {
        if (r && r.files != null) log('auto-persist stored ' + r.files + ' file(s)');
      }, function (e) {
        _lastError = String(e && e.message ? e.message : e);
        warn('auto-persist failed: ' + _lastError);
      });
    }
  }
  function onPageHide() {
    if (_resetBusy || !_FS) return;
    try {
      var snap = snapshotFS(_FS);
      writeSyncCache(snap); // synchronous localStorage snapshot
      if (idbSupported()) store(_FS).catch(function () {});
    } catch (e) {}
  }
  function onVisibility() {
    try { if (root.document && root.document.visibilityState === 'hidden') onPageHide(); } catch (e) {}
  }
  function armListeners() {
    if (_listenersArmed) return;
    if (isNodeRuntime() || typeof root.addEventListener !== 'function') return;
    _listenersArmed = true;
    root.addEventListener('pagehide', onPageHide);
    root.addEventListener('beforeunload', onPageHide);
    if (root.document && typeof root.document.addEventListener === 'function') {
      root.document.addEventListener('visibilitychange', onVisibility);
    }
  }
  function armAutoPersist(fs, periodMs) {
    fs = getFS(fs);
    if (!idbSupported()) return false;
    armListeners();
    if (_timer) return true;
    var period = periodMs || DEFAULT_PERIOD_MS;
    _timer = setInterval(tick, period);
    if (_timer && typeof _timer.unref === 'function') _timer.unref();
    log('auto-persist armed (' + period + ' ms)');
    return true;
  }
  function disarmAutoPersist() {
    if (_timer) { clearInterval(_timer); _timer = null; }
  }

  function status() {
    var snap = _FS ? snapshotFS(_FS) : null;
    return {
      mode: idbSupported() ? 'browser-idb' : (isNodeRuntime() ? 'node-fs' : 'browser-no-idb'),
      fsAttached: !!_FS,
      prepared: _prepared,
      bootApplied: _bootApplied,
      restoredFiles: _restoredCount,
      liveFiles: snap ? snap.files.length : null,
      liveDirs: snap ? snap.dirs.length : null,
      liveBytes: snap ? snap.files.reduce(function (a, f) { return a + f.data.length; }, 0) : null,
      syncCache: !!_syncCache,
      autoPersist: !!_timer,
      lastStoreTime: _lastStoreTime,
      lastStoreFiles: _lastStoreCount,
      lastError: _lastError
    };
  }

  var MCSave = {
    version: '1.0',
    DB_NAME: DB_NAME,
    LS_KEY: LS_KEY,
    prepare: prepare,
    attachFS: attachFS,
    applyPending: applyPending,
    snapshot: snapshot,
    store: store,
    restore: restore,
    exportAll: exportAll,
    exportSave: exportSave,
    importAll: importAll,
    resetAll: resetAll,
    clear: clear,
    flush: flush,
    list: list,
    get: get,
    put: put,
    remove: remove,
    armAutoPersist: armAutoPersist,
    disarmAutoPersist: disarmAutoPersist,
    status: status
  };

  root.MCSave = MCSave;
  root.MCSAVE = MCSave;
  if (root.MCFS) root.MCFS.MCSave = MCSave;

  // Start pre-loading the stored save immediately (before recomp.js loads and
  // WASM compiles). Usually finishes before game_main calls mc_save_register().
  try { prepare(); } catch (e) {}

  if (typeof module !== 'undefined' && module.exports) module.exports = MCSave;
})(typeof globalThis !== 'undefined' ? globalThis : (typeof window !== 'undefined' ? window : this));
