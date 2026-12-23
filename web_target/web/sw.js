/* sw.js — service worker for the Minecraft: Nintendo Switch Edition web port.
 *
 * Handles, on any static host and on localhost:
 *   1. HTTP Range requests (206 Partial Content) for game data (/romfs/*,
 *      /exefs/*) and every other same-origin GET/HEAD request, even when the
 *      host server ignores the Range header (e.g. `python -m http.server`).
 *      If the origin answers 206 itself, the response is passed through.
 *   2. Cross-origin isolation headers (COOP: same-origin, COEP: require-corp,
 *      CORP: cross-origin) on page and subresource responses so
 *      SharedArrayBuffer / pthreads work without server configuration.
 *   3. MIME fixups for .wasm / .js / .json when the host sends the wrong type.
 *   4. Network-first caching of small shell assets, with offline fallback.
 *
 * The build script stamps __MC_BUILD_ID__ (see build_out.sh).
 */
'use strict';

var SW_BUILD = '__MC_BUILD_ID__';
var VERSION = 'mc-web-' + SW_BUILD;
var STATIC_CACHE = VERSION + '-static';

var COOP = 'same-origin';
var COEP = 'require-corp';
var CORP = 'cross-origin';

// In-memory cache of whole files seen by the Range handler (servers without
// Range support). Bounded LRU so repeated range reads do not re-download.
var MAX_WHOLE = 8 * 1024 * 1024;
var WHOLE_TOTAL_MAX = 48 * 1024 * 1024;
var wholeCache = new Map(); // path -> { buf: Uint8Array, ct: string }
var wholeTotal = 0;

// Largest static asset stored in Cache Storage (recomp.wasm/.data stay network).
var MAX_STATIC_CACHE = 4 * 1024 * 1024;

function wholeGet(key) {
  var e = wholeCache.get(key);
  if (!e) return null;
  wholeCache.delete(key);
  wholeCache.set(key, e);
  return e;
}

function wholePut(key, entry) {
  var old = wholeCache.get(key);
  if (old) { wholeTotal -= old.buf.byteLength; wholeCache.delete(key); }
  wholeCache.set(key, entry);
  wholeTotal += entry.buf.byteLength;
  while (wholeTotal > WHOLE_TOTAL_MAX && wholeCache.size > 1) {
    var firstKey = wholeCache.keys().next().value;
    var first = wholeCache.get(firstKey);
    wholeTotal -= first.buf.byteLength;
    wholeCache.delete(firstKey);
  }
}

function isDataPath(path) {
  return path.indexOf('/romfs/') === 0 || path.indexOf('/exefs/') === 0 ||
         path.indexOf('/romfs_manifest.json') === 0 || path.indexOf('/romfs/manifest.json') === 0 ||
         path.indexOf('/save/') === 0;
}

function mimeFor(path) {
  var p = path.toLowerCase();
  if (p.endsWith('.wasm')) return 'application/wasm';
  if (p.endsWith('.js') || p.endsWith('.mjs')) return 'text/javascript';
  if (p.endsWith('.json')) return 'application/json';
  if (p.endsWith('.css')) return 'text/css';
  if (p.endsWith('.html') || p.endsWith('/')) return 'text/html';
  if (p.endsWith('.data') || p.endsWith('.mem')) return 'application/octet-stream';
  return '';
}

function typeOk(have, want) {
  var h = (have || '').toLowerCase();
  if (!h) return false;
  if (want === 'application/wasm') return h.indexOf('application/wasm') === 0;
  if (want === 'text/javascript') return h.indexOf('javascript') >= 0 || h.indexOf('ecmascript') >= 0;
  if (want === 'application/json') return h.indexOf('json') >= 0;
  if (want === 'text/css') return h.indexOf('text/css') === 0;
  if (want === 'text/html') return h.indexOf('text/html') === 0;
  if (want === 'application/octet-stream') return h.indexOf('octet-stream') >= 0 || h.indexOf('download') >= 0 || h.length > 0;
  return true;
}

// Mutates h; returns true when a header changed.
function applyHeaders(h, pathname) {
  var changed = false;
  if (h.get('cross-origin-opener-policy') !== COOP) {
    h.set('Cross-Origin-Opener-Policy', COOP);
    changed = true;
  }
  if (h.get('cross-origin-embedder-policy') !== COEP) {
    h.set('Cross-Origin-Embedder-Policy', COEP);
    changed = true;
  }
  if (!h.get('cross-origin-resource-policy')) {
    h.set('Cross-Origin-Resource-Policy', CORP);
    changed = true;
  }
  // Marks every response that was produced or rewritten by this worker, so
  // shell/sw_register.js can tell a worker answer from a native server answer.
  if (h.get('x-mc-sw') !== '1') {
    h.set('X-MC-SW', '1');
    changed = true;
  }
  var want = mimeFor(pathname);
  if (want && want !== 'application/octet-stream' && !typeOk(h.get('content-type'), want)) {
    h.set('Content-Type', want);
    changed = true;
  }
  return changed;
}

function rewrap(res, pathname) {
  if (!res || res.type === 'opaque' || res.type === 'opaqueredirect') return res;
  var h;
  try { h = new Headers(res.headers); } catch (e) { return res; }
  if (!applyHeaders(h, pathname)) return res;
  var nullBody = res.body === null || res.status === 204 || res.status === 205 || res.status === 304;
  try {
    return new Response(nullBody ? null : res.body, {
      status: res.status,
      statusText: res.statusText,
      headers: h
    });
  } catch (e) {
    return res;
  }
}

// ---------------------------------------------------------------------------
// Range parsing
// ---------------------------------------------------------------------------
// Returns null (no/unsupported range -> serve full), 'invalid', 'multi'
// (multiple ranges -> serve full 200), or { start, end } / { suffix }.
function parseRangeSpec(header) {
  if (!header) return null;
  var m = /^\s*bytes\s*=\s*(.+)$/i.exec(header);
  if (!m) return null;
  if (m[1].indexOf(',') >= 0) return 'multi';
  var mm = /^(\d*)-(\d*)$/.exec(m[1].trim());
  if (!mm) return 'invalid';
  var a = mm[1], b = mm[2];
  if (a === '' && b === '') return 'invalid';
  if (a === '') {
    var n = parseInt(b, 10);
    if (!(n > 0)) return 'invalid';
    return { suffix: n };
  }
  var start = parseInt(a, 10);
  if (b === '') return { start: start, end: null };
  var end = parseInt(b, 10);
  if (end < start) return 'invalid';
  return { start: start, end: end };
}

function resolveRange(spec, size) {
  if (spec === null || spec === 'invalid' || spec === 'multi') return spec;
  var start, end;
  if (spec.suffix != null) {
    start = Math.max(0, size - spec.suffix);
    end = size - 1;
  } else {
    start = spec.start;
    end = spec.end === null ? size - 1 : Math.min(spec.end, size - 1);
  }
  if (!(size > 0) || start >= size || end < start) return 'invalid';
  return { start: start, end: end };
}

function isoHeaders(ct) {
  var h = new Headers();
  if (ct) h.set('Content-Type', ct);
  applyHeaders(h, '');
  return h;
}

function range416(size) {
  var h = isoHeaders('text/plain; charset=utf-8');
  h.set('Accept-Ranges', 'bytes');
  h.set('Content-Range', 'bytes */' + size);
  h.set('Content-Length', '0');
  return new Response(null, { status: 416, statusText: 'Range Not Satisfiable', headers: h });
}

// Build a 206/416 response by slicing a fully known buffer.
function buildRangeResponse(buf, size, spec, isHead, ct) {
  if (spec === 'invalid') return range416(size);
  var rng = resolveRange(spec, size);
  if (rng === 'invalid') return range416(size);
  if (rng === null || rng === 'multi') {
    var full = isoHeaders(ct || 'application/octet-stream');
    full.set('Accept-Ranges', 'bytes');
    full.set('Content-Length', String(size));
    return new Response(isHead ? null : buf, { status: 200, statusText: 'OK', headers: full });
  }
  var len = rng.end - rng.start + 1;
  var h = isoHeaders(ct || 'application/octet-stream');
  h.set('Accept-Ranges', 'bytes');
  h.set('Content-Range', 'bytes ' + rng.start + '-' + rng.end + '/' + size);
  h.set('Content-Length', String(len));
  var body = isHead ? null : buf.subarray(rng.start, rng.end + 1);
  return new Response(body, { status: 206, statusText: 'Partial Content', headers: h });
}

// Slice a 200 full-body stream that is too large to buffer whole.
async function streamSlice(res, spec, ct) {
  var cl = parseInt(res.headers.get('content-length') || '', 10);
  var known = cl > 0;
  var rng = known ? resolveRange(spec, cl) : null;
  if (known && (rng === 'invalid' || rng === null || rng === 'multi')) {
    if (rng === 'multi' || rng === null) return rewrapSliceFallback(res, ct);
    try { await res.body.cancel(); } catch (e) {}
    return range416(cl);
  }
  if (!known) {
    var all = new Uint8Array(await res.arrayBuffer());
    return buildRangeResponse(all, all.byteLength, spec, false, ct);
  }
  var start = rng.start, end = rng.end, want = end - start + 1;
  var reader = res.body.getReader();
  var chunks = [], pos = 0, got = 0;
  try {
    while (got < want) {
      var step = await reader.read();
      if (step.done) break;
      var value = step.value;
      var cStart = pos;
      pos += value.length;
      if (pos - 1 < start) continue;
      var from = Math.max(0, start - cStart);
      var to = Math.min(value.length, end - cStart + 1);
      if (to > from) {
        var part = value.subarray(from, to);
        chunks.push(part);
        got += part.length;
      }
    }
  } finally {
    try { await reader.cancel(); } catch (e) {}
  }
  if (got === 0) return range416(cl);
  var out = new Uint8Array(got);
  var off = 0;
  for (var i = 0; i < chunks.length; i++) { out.set(chunks[i], off); off += chunks[i].length; }
  var h = isoHeaders(ct);
  h.set('Accept-Ranges', 'bytes');
  h.set('Content-Range', 'bytes ' + start + '-' + (start + got - 1) + '/' + cl);
  h.set('Content-Length', String(got));
  return new Response(out, { status: 206, statusText: 'Partial Content', headers: h });
}

async function rewrapSliceFallback(res, ct) {
  var all = new Uint8Array(await res.arrayBuffer());
  return buildRangeResponse(all, all.byteLength, 'multi', false, ct);
}

// Apply a Range request to an already fetched 200/206/error response.
async function serveRangeRes(res, req, url, rangeHeader) {
  var spec = parseRangeSpec(rangeHeader);
  if (spec === null || spec === 'multi') return rewrap(res, url.pathname);
  if (res.status === 206 || res.status === 416) return rewrap(res, url.pathname);
  if (res.status !== 200) return rewrap(res, url.pathname);

  var ct = res.headers.get('content-type') || mimeFor(url.pathname) || 'application/octet-stream';
  if (req.method === 'HEAD') {
    var clh = parseInt(res.headers.get('content-length') || '', 10);
    if (!(clh >= 0)) return rewrap(res, url.pathname);
    return buildRangeResponse(new Uint8Array(0), clh, spec, true, ct);
  }
  var cl = parseInt(res.headers.get('content-length') || '', 10);
  if (cl > MAX_WHOLE) return streamSlice(res, spec, ct);
  var buf = new Uint8Array(await res.arrayBuffer());
  if (buf.byteLength <= MAX_WHOLE) wholePut(url.pathname, { buf: buf, ct: ct });
  return buildRangeResponse(buf, buf.byteLength, spec, false, ct);
}

async function handleRange(req, url, rangeHeader) {
  var spec = parseRangeSpec(rangeHeader);
  if (spec === null || spec === 'multi') {
    // Malformed or multi-range: serve full 200.
    return rewrap(await fetch(req), url.pathname);
  }
  var cached = wholeGet(url.pathname);
  if (cached) {
    return buildRangeResponse(cached.buf, cached.buf.byteLength, spec, req.method === 'HEAD', cached.ct);
  }
  var res = await fetch(req);
  return serveRangeRes(res, req, url, rangeHeader);
}

// ---------------------------------------------------------------------------
// client.data archive (packed romfs + exefs; see tools/pack_client_data.py)
// client.index = { "size": N, "files": { "romfs/<rel>": [offset, size], ... } }
// ---------------------------------------------------------------------------
// Inlined by build_out.sh: { "size": N, "files": { "romfs/...": [off, len] } }
var MC_CLIENT_INDEX = /*__MC_CLIENT_INDEX__*/null;
// Chunk layout of client.data (inlined by build_out.sh):
// { "size": N, "chunk_size": C, "count": K, "base": "assets/client.data." }
var MC_CLIENT_CHUNKS = /*__MC_CLIENT_CHUNKS__*/null;
var clientIndexP = null;
function loadClientIndex() {
  if (MC_CLIENT_INDEX && MC_CLIENT_INDEX.files) return Promise.resolve(MC_CLIENT_INDEX);
  if (!clientIndexP) {
    clientIndexP = fetch('/client.index', { cache: 'no-store' }).then(function (r) {
      if (!r.ok) return null;
      return r.json().then(function (j) {
        return (j && typeof j === 'object' && j.files) ? j : null;
      });
    }).catch(function () { return null; });
  }
  return clientIndexP;
}

function manifestFromArchive(idx) {
  var files = [];
  for (var k in idx.files) {
    if (Object.prototype.hasOwnProperty.call(idx.files, k) && k.indexOf('romfs/') === 0) {
      files.push({ path: k.substring(6), size: idx.files[k][1] });
    }
  }
  files.sort(function (a, b) { return a.path < b.path ? -1 : (a.path > b.path ? 1 : 0); });
  return new TextEncoder().encode(JSON.stringify({ files: files }));
}

// Serve /romfs/<rel> or /exefs/<rel> from client.data with a Range request on
// the archive.  Works when the host supports Range (serve.py, most static
// hosts); returns null when the path is not in the archive.
function clientChunks() {
  return (MC_CLIENT_CHUNKS && MC_CLIENT_CHUNKS.count > 0) ? MC_CLIENT_CHUNKS : null;
}

function chunkPad3(n) {
  var s = String(n);
  while (s.length < 3) s = '0' + s;
  return s;
}

function chunkUrl(ci) {
  var ch = clientChunks();
  return (ch.base || 'assets/client.data.') + chunkPad3(ci);
}

// Byte range [rs, re] inside chunk ci for archive range [off, off+len-1].
function chunkPieceBounds(ci, first, last, off, len) {
  var ch = clientChunks();
  var cs = ch.chunk_size;
  var ciSize = Math.min(cs, ch.size - ci * cs);
  var rs = (ci === first) ? (off - first * cs) : 0;
  var re = (ci === last) ? ((off + len - 1) - last * cs) : (ciSize - 1);
  return { rs: rs, re: re, size: ciSize };
}

async function fetchChunkPiece(ci, rs, re, ciSize) {
  var res = await fetch('/' + chunkUrl(ci), {
    headers: { 'Range': 'bytes=' + rs + '-' + re },
    cache: 'no-store'
  });
  if (res.status === 206) return res.body;
  if (res.status === 200 && rs === 0 && re === ciSize - 1) return res.body;
  if (res.body) { try { await res.body.cancel(); } catch (e) {} }
  return null;
}

// 0 = host Range support unknown, 1 = supports Range, 2 = ignores Range
// (e.g. Cloudflare Pages / `python -m http.server`).  Remembering 2 avoids a
// doomed network round-trip for every small guest read.
var hostRangeState = 0;

// Returns { body: ReadableStream } for archive bytes [off, off+len-1], or
// { bytes: Uint8Array } when the host has no Range support (Cache Storage
// fallback), or null when the archive is not available.
async function archiveBody(off, len) {
  var ch = clientChunks();
  if (!ch) {
    var res = await fetch('/client.data', {
      headers: { 'Range': 'bytes=' + off + '-' + (off + len - 1) },
      cache: 'no-store'
    });
    if (res.status === 206) return { body: res.body };
    if (res.body) { try { await res.body.cancel(); } catch (e) {} }
    var bytes0 = await readCachedArchive(off, len);
    return bytes0 ? { bytes: bytes0 } : null;
  }
  var cs = ch.chunk_size;
  var first = Math.floor(off / cs);
  var last = Math.floor((off + len - 1) / cs);
  if (hostRangeState === 2) {
    var cached = await readChunkedArchive(off, len);
    return cached ? { bytes: cached } : null;
  }
  var b0 = chunkPieceBounds(first, first, last, off, len);
  var firstBody = await fetchChunkPiece(first, b0.rs, b0.re, b0.size);
  if (!firstBody) {
    // Host ignores Range (e.g. `python -m http.server`): cache chunks and read
    // from memory / Cache Storage.
    hostRangeState = 2;
    var bytes = await readChunkedArchive(off, len);
    return bytes ? { bytes: bytes } : null;
  }
  hostRangeState = 1;
  if (first === last) return { body: firstBody };
  var curReader = firstBody.getReader();
  var nextCi = first + 1;
  var stream = new ReadableStream({
    async pull(controller) {
      for (;;) {
        var step = await curReader.read();
        if (!step.done) { controller.enqueue(step.value); return; }
        if (nextCi > last) { controller.close(); return; }
        var b = chunkPieceBounds(nextCi, first, last, off, len);
        var nb = await fetchChunkPiece(nextCi, b.rs, b.re, b.size);
        if (!nb) {
          hostRangeState = 2;
          var piece = await readChunkedArchive(off, len);
          if (piece) controller.enqueue(piece); else controller.error(new Error('client.data chunk ' + nextCi + ' read failed'));
          controller.close();
          return;
        }
        curReader = nb.getReader();
        nextCi++;
      }
    }
  });
  return { body: stream };
}

async function archiveFetch(pathname, rangeSpec, isHead) {
  var idx = await loadClientIndex();
  if (!idx) return null;
  var name = pathname.replace(/^\/+/, '');
  var e = idx.files[name];
  if (!e) return null;
  var size = e[1];
  var rng = rangeSpec ? resolveRange(rangeSpec, size) : null;
  if (rng === 'invalid') return range416(size);
  var start = rng ? rng.start : 0;
  var end = rng ? rng.end : size - 1;
  var h = isoHeaders(mimeFor(pathname) || 'application/octet-stream');
  h.set('Accept-Ranges', 'bytes');
  h.set('Content-Length', String(end - start + 1));
  var status = 200, statusText = 'OK';
  if (rng) {
    h.set('Content-Range', 'bytes ' + start + '-' + end + '/' + size);
    status = 206;
    statusText = 'Partial Content';
  }
  if (isHead) return new Response(null, { status: status, statusText: statusText, headers: h });
  var got = await archiveBody(e[0] + start, end - start + 1);
  if (!got) {
    return new Response(
      'client.data needs HTTP Range support on this server. Run the bundled server instead: python serve.py 8765\n',
      { status: 501, statusText: 'Not Implemented', headers: isoHeaders('text/plain; charset=utf-8') });
  }
  return new Response(got.bytes ? got.bytes : got.body, { status: status, statusText: statusText, headers: h });
}

// Cache Storage chunk cache for the archive on Range-less hosts.
var CD_CHUNK = 4 * 1024 * 1024;
var cdCacheP = null;
var cdReadyP = null;
var cdPieceP = {};
// In-memory LRU of archive chunk bytes (avoids reading 25 MiB from Cache
// Storage on every small guest read).  Total stays bounded (~128 MiB).
var cdMem = new Map();
var cdMemBytes = 0;
var CD_MEM_MAX = 128 * 1024 * 1024;
function cdMemGet(ci) {
  if (!cdMem.has(ci)) return null;
  var p = cdMem.get(ci);
  cdMem.delete(ci);
  cdMem.set(ci, p);
  return p;
}
function cdMemPut(ci, p) {
  cdMem.set(ci, p);
  p.then(function (u8) {
    if (!u8) return;
    cdMemBytes += u8.length;
    while (cdMemBytes > CD_MEM_MAX && cdMem.size > 2) {
      var k = cdMem.keys().next().value;
      if (k === ci) { cdMem.delete(k); cdMem.set(k, p); break; }
      var old = cdMem.get(k);
      cdMem.delete(k);
      old.then(function (o) { if (o) cdMemBytes -= o.length; }, function () {});
    }
  }, function () {});
}

function cdCache() {
  if (!cdCacheP) cdCacheP = caches.open('mc-client-data-v1').catch(function () { return null; });
  return cdCacheP;
}

async function ensureArchiveChunks() {
  if (cdReadyP) return cdReadyP;
  cdReadyP = (async function () {
    try {
      var cache = await cdCache();
      if (!cache) return false;
      if (await cache.match('/__mc_cd/ready')) return true;
      var res = await fetch('/client.data', { cache: 'no-store' });
      if (!res.ok || !res.body) return false;
      var reader = res.body.getReader();
      var parts = [], have = 0, idx = 0;
      async function putChunk(u8) {
        await cache.put('/__mc_cd/' + (idx++), new Response(u8, {
          headers: { 'Content-Type': 'application/octet-stream' }
        }));
      }
      for (;;) {
        var step = await reader.read();
        if (step.done) break;
        var v = step.value;
        if (have + v.length > CD_CHUNK) {
          var need = CD_CHUNK - have;
          parts.push(v.subarray(0, need));
          var whole = new Uint8Array(CD_CHUNK), p = 0;
          for (var i = 0; i < parts.length; i++) { whole.set(parts[i], p); p += parts[i].length; }
          await putChunk(whole);
          parts = [v.subarray(need)];
          have = v.length - need;
        } else {
          parts.push(v);
          have += v.length;
        }
      }
      if (have > 0) {
        var last = new Uint8Array(have), q = 0;
        for (var j = 0; j < parts.length; j++) { last.set(parts[j], q); q += parts[j].length; }
        await putChunk(last);
      }
      await cache.put('/__mc_cd/ready', new Response(String(idx)));
      return idx > 0;
    } catch (e) {
      cdReadyP = null;
      return false;
    }
  })();
  return cdReadyP;
}

// Chunk-file fallback: fetch each assets/client.data.NNN once, cache it, then
// answer arbitrary archive reads from the cached chunk bytes.
async function cachedChunk(ci) {
  var mem = cdMemGet(ci);
  if (mem) return await mem;
  var cache = await cdCache();
  var key = '/__mc_cd/chunk/' + ci;
  var p = (async function () {
    if (cache) {
      try {
        var hit = await cache.match(key);
        if (hit) return new Uint8Array(await hit.arrayBuffer());
      } catch (e) {}
    }
    try {
      var res = await fetch('/' + chunkUrl(ci), { cache: 'no-store' });
      if (!res.ok) return null;
      var ch = clientChunks();
      var cs = ch.chunk_size;
      var want = Math.min(cs, ch.size - ci * cs);
      var u8 = new Uint8Array(await res.arrayBuffer());
      if (u8.length > want) u8 = u8.subarray(0, want);
      if (cache) {
        try {
          await cache.put(key, new Response(u8, {
            headers: { 'Content-Type': 'application/octet-stream' }
          }));
        } catch (e) {}
      }
      return u8;
    } catch (e) {
      return null;
    }
  })();
  // One retry-safe shared entry: a failed load is dropped so a later read retries.
  p.then(function (u8) { if (!u8) { cdMem.delete(ci); } }, function () { cdMem.delete(ci); });
  cdMemPut(ci, p);
  cdPieceP[ci] = p;
  return await p;
}

async function readChunkedArchive(off, len) {
  if (!(len > 0)) return new Uint8Array(0);
  var ch = clientChunks();
  if (!ch) return null;
  var cs = ch.chunk_size;
  var out = new Uint8Array(len), pos = 0, cur = off, end = off + len;
  while (cur < end) {
    var ci = Math.floor(cur / cs);
    var u8 = await cachedChunk(ci);
    if (!u8) return null;
    var within = cur - ci * cs;
    if (within >= u8.length) return null;
    var take = Math.min(u8.length - within, end - cur);
    out.set(u8.subarray(within, within + take), pos);
    pos += take;
    cur += take;
  }
  return out;
}

async function readCachedArchive(off, len) {
  if (!(len > 0)) return new Uint8Array(0);
  var ok = await ensureArchiveChunks();
  if (!ok) return null;
  var cache = await cdCache();
  if (!cache) return null;
  var out = new Uint8Array(len), pos = 0, cur = off, end = off + len;
  while (cur < end) {
    var ci = Math.floor(cur / CD_CHUNK);
    var within = cur - ci * CD_CHUNK;
    var r = await cache.match('/__mc_cd/' + ci);
    if (!r) return null;
    var u8 = new Uint8Array(await r.arrayBuffer());
    var take = Math.min(u8.length - within, end - cur);
    if (take <= 0) return null;
    out.set(u8.subarray(within, within + take), pos);
    pos += take;
    cur += take;
  }
  return out;
}

// ---------------------------------------------------------------------------
// Fetch strategies
// ---------------------------------------------------------------------------
async function navigateFetch(req, url) {
  try {
    return rewrap(await fetch(req), url.pathname);
  } catch (e) {
    try {
      var cache = await caches.open(STATIC_CACHE);
      var hit = await cache.match('/index.html') || await cache.match('/');
      if (hit) return rewrap(hit, url.pathname);
    } catch (e2) {}
    throw e;
  }
}

async function staticFetch(req, url) {
  var cacheKey = url.pathname + url.search;
  var cache = null;
  try { cache = await caches.open(STATIC_CACHE); } catch (e) {}
  var cacheable = !!cache && req.method === 'GET' && url.pathname !== '/sw.js';
  try {
    var res = await fetch(req);
    if (cacheable && res.status === 200 && res.type === 'basic') {
      var cl = parseInt(res.headers.get('content-length') || '', 10);
      if (!(cl > MAX_STATIC_CACHE)) {
        try { await cache.put(cacheKey, res.clone()); } catch (e) {}
      }
    }
    return rewrap(res, url.pathname);
  } catch (e) {
    if (cache) {
      try {
        var hit = await cache.match(cacheKey);
        if (hit) return rewrap(hit, url.pathname);
      } catch (e2) {}
    }
    throw e;
  }
}

async function handle(req, url) {
  var rangeHeader = req.headers.get('range');
  var p = url.pathname;
  var isHead = req.method === 'HEAD';

  // Manifest: network first, else build it from client.index.
  if (p === '/romfs_manifest.json' || p === '/romfs/manifest.json') {
    var netM = null;
    try { netM = await fetch(req); } catch (e) {}
    if (netM && netM.status === 200) {
      var ctM = (netM.headers.get('content-type') || '').toLowerCase();
      if (ctM.indexOf('json') >= 0) return rewrap(netM, p);
    }
    var idxM = await loadClientIndex();
    if (idxM) {
      if (netM && netM.body) { try { await netM.body.cancel(); } catch (e) {} }
      var body = manifestFromArchive(idxM);
      var hm = isoHeaders('application/json; charset=utf-8');
      hm.set('Content-Length', String(body.byteLength));
      return new Response(isHead ? null : body, { status: 200, statusText: 'OK', headers: hm });
    }
    if (netM) return rewrap(netM, p);
    return new Response('not found', { status: 404, headers: isoHeaders('text/plain; charset=utf-8') });
  }

  // Game data: the packed client.data archive is authoritative (fast, and
  // works on hosts whose SPA fallback answers missing /romfs paths with
  // index.html instead of 404, e.g. Cloudflare Pages).  Loose files on the
  // host are used only when the archive has no entry.
  if (p.indexOf('/romfs/') === 0 || p.indexOf('/exefs/') === 0) {
    var spec = rangeHeader ? parseRangeSpec(rangeHeader) : null;
    if (spec === 'multi') spec = null;
    var idxA = await loadClientIndex();
    var nameA = p.replace(/^\/+/, '');
    if (idxA && idxA.files && idxA.files[nameA]) {
      var arcA = await archiveFetch(p, spec, isHead);
      if (arcA) return arcA;
    }
    var netD = null;
    try { netD = await fetch(req); } catch (e) {}
    var ctD = netD ? (netD.headers.get('content-type') || '').toLowerCase() : '';
    var htmlFallback = !!(netD && netD.status === 200 && ctD.indexOf('text/html') >= 0 &&
                          p.toLowerCase().indexOf('.html') < 0);
    if (netD && netD.status !== 404 && netD.status !== 403 && !htmlFallback) {
      if (rangeHeader) return serveRangeRes(netD, req, url, rangeHeader);
      return rewrap(netD, p);
    }
    if (netD && netD.body) { try { await netD.body.cancel(); } catch (e) {} }
    var arc = await archiveFetch(p, spec, isHead);
    if (arc) return arc;
    if (netD && !htmlFallback) return rewrap(netD, p);
    return new Response('Not Found', { status: 404, headers: isoHeaders('text/plain; charset=utf-8') });
  }

  if (rangeHeader) return handleRange(req, url, rangeHeader);
  if (req.mode === 'navigate') return navigateFetch(req, url);
  if (isDataPath(p)) return rewrap(await fetch(req), p);
  return staticFetch(req, url);
}

self.addEventListener('install', function (event) {
  event.waitUntil(self.skipWaiting());
});

self.addEventListener('activate', function (event) {
  event.waitUntil((async function () {
    try {
      var keys = await caches.keys();
      for (var i = 0; i < keys.length; i++) {
        var k = keys[i];
        if (k.indexOf('mc-web-') !== 0 || k !== STATIC_CACHE) await caches.delete(k);
      }
    } catch (e) {}
    try { await self.clients.claim(); } catch (e) {}
  })());
});

self.addEventListener('message', function (event) {
  var data = event.data;
  if (data === 'skipWaiting' || data === 'SKIP_WAITING' ||
      (data && typeof data === 'object' && (data.type === 'SKIP_WAITING' || data.type === 'skipWaiting'))) {
    self.skipWaiting();
  }
});

self.addEventListener('fetch', function (event) {
  var req = event.request;
  if (req.method !== 'GET' && req.method !== 'HEAD') return;
  var url;
  try { url = new URL(req.url); } catch (e) { return; }
  if (url.origin !== self.location.origin) return;
  event.respondWith(handle(req, url).catch(function (err) {
    return new Response('Service worker fetch failed: ' + (err && err.message ? err.message : err), {
      status: 502,
      statusText: 'Bad Gateway',
      headers: { 'Content-Type': 'text/plain; charset=utf-8', 'Cross-Origin-Resource-Policy': CORP }
    });
  }));
});
