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
 * The build script stamps 20261226-022254 (see build_out.sh).
 */
'use strict';

var SW_BUILD = '20261226-022254';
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
var MC_CLIENT_INDEX = {"size":533581856,"files":{"exefs/main":[36464,8194156],"exefs/main.npdm":[8230624,1476],"exefs/rtld":[8232112,13040],"exefs/sdk":[8245152,3034895],"exefs/subsdk0":[11280048,787705],"exefs/subsdk1":[12067760,174028],"exefs/subsdk2":[12241792,49096],"exefs/subsdk3":[12290896,67846],"romfs/Common/Media/MediaNX.arc":[12358752,31896425],"romfs/Common/Media/font/CHS/MSYH.ttf":[44255184,21576796],"romfs/Common/Media/font/CHT/DFHeiMedium-B5.ttf":[65831984,8132620],"romfs/Common/Media/font/JPN/DFGMaruGothic-Md.ttf":[73964608,3433848],"romfs/Common/Media/font/KOR/BOKMSD.ttf":[77398464,1100020],"romfs/Common/Media/font/Mojangles.ttf":[78498496,71900],"romfs/Common/res/1_2_2/achievement/bg.png":[78570400,3636],"romfs/Common/res/1_2_2/achievement/icons.png":[78574048,1489],"romfs/Common/res/1_2_2/armor/chain_1.png":[78575552,964],"romfs/Common/res/1_2_2/armor/chain_2.png":[78576528,523],"romfs/Common/res/1_2_2/armor/cloth_1.png":[78577056,1139],"romfs/Common/res/1_2_2/armor/cloth_2.png":[78578208,710],"romfs/Common/res/1_2_2/armor/diamond_1.png":[78578928,1218],"romfs/Common/res/1_2_2/armor/diamond_2.png":[78580160,724],"romfs/Common/res/1_2_2/armor/gold_1.png":[78580896,1198],"romfs/Common/res/1_2_2/armor/gold_2.png":[78582096,708],"romfs/Common/res/1_2_2/armor/iron_1.png":[78582816,1133],"romfs/Common/res/1_2_2/armor/iron_2.png":[78583952,686],"romfs/Common/res/1_2_2/armor/power.png":[78584640,1800],"romfs/Common/res/1_2_2/art/kz.png":[78586448,78021],"romfs/Common/res/1_2_2/environment/clouds.png":[78664480,13711],"romfs/Common/res/1_2_2/environment/light_normal.png":[78678192,1207],"romfs/Common/res/1_2_2/environment/rain.png":[78679408,2540],"romfs/Common/res/1_2_2/environment/snow.png":[78681952,818],"romfs/Common/res/1_2_2/font/alternate.png":[78682784,1189],"romfs/Common/res/1_2_2/font/default.png":[78683984,2817],"romfs/Common/res/1_2_2/gui/alchemy.png":[78686816,1682],"romfs/Common/res/1_2_2/gui/allitems.png":[78688512,2055],"romfs/Common/res/1_2_2/gui/background.png":[78690576,1011],"romfs/Common/res/1_2_2/gui/container.png":[78691600,2795],"romfs/Common/res/1_2_2/gui/crafting.png":[78694400,2756],"romfs/Common/res/1_2_2/gui/crash_logo.png":[78697168,4981],"romfs/Common/res/1_2_2/gui/enchant.png":[78702160,3010],"romfs/Common/res/1_2_2/gui/furnace.png":[78705184,1520],"romfs/Common/res/1_2_2/gui/gui.png":[78706704,17421],"romfs/Common/res/1_2_2/gui/icons.png":[78724128,6311],"romfs/Common/res/1_2_2/gui/inventory.png":[78730448,7211],"romfs/Common/res/1_2_2/gui/items.png":[78737664,29730],"romfs/Common/res/1_2_2/gui/particles.png":[78767408,1992],"romfs/Common/res/1_2_2/gui/slot.png":[78769408,2699],"romfs/Common/res/1_2_2/gui/trap.png":[78772112,2121],"romfs/Common/res/1_2_2/gui/unknown_pack.png":[78774240,13013],"romfs/Common/res/1_2_2/item/arrows.png":[78787264,322],"romfs/Common/res/1_2_2/item/boat.png":[78787600,2389],"romfs/Common/res/1_2_2/item/book.png":[78790000,1105],"romfs/Common/res/1_2_2/item/cart.png":[78791120,2945],"romfs/Common/res/1_2_2/item/chest.png":[78794080,1339],"romfs/Common/res/1_2_2/item/door.png":[78795424,1029],"romfs/Common/res/1_2_2/item/largechest.png":[78796464,1865],"romfs/Common/res/1_2_2/item/sign.png":[78798336,1260],"romfs/Common/res/1_2_2/item/xporb.png":[78799600,1096],"romfs/Common/res/1_2_2/misc/dial.png":[78800704,231],"romfs/Common/res/1_2_2/misc/explosion.png":[78800944,2105],"romfs/Common/res/1_2_2/misc/foliagecolor.png":[78803056,17693],"romfs/Common/res/1_2_2/misc/footprint.png":[78820752,946],"romfs/Common/res/1_2_2/misc/glint.png":[78821712,1042],"romfs/Common/res/1_2_2/misc/grasscolor.png":[78822768,25237],"romfs/Common/res/1_2_2/misc/mapbg.png":[78848016,1538],"romfs/Common/res/1_2_2/misc/mapicons.png":[78849568,1062],"romfs/Common/res/1_2_2/misc/particlefield.png":[78850640,12227],"romfs/Common/res/1_2_2/misc/pumpkinblur.png":[78862880,42123],"romfs/Common/res/1_2_2/misc/shadow.png":[78905008,868],"romfs/Common/res/1_2_2/misc/tunnel.png":[78905888,44404],"romfs/Common/res/1_2_2/misc/vignette.png":[78950304,24157],"romfs/Common/res/1_2_2/misc/water.png":[78974464,306],"romfs/Common/res/1_2_2/misc/watercolor.png":[78974784,5446],"romfs/Common/res/1_2_2/mob/cat_black.png":[78980240,1399],"romfs/Common/res/1_2_2/mob/cat_red.png":[78981648,2043],"romfs/Common/res/1_2_2/mob/cat_siamese.png":[78983696,2717],"romfs/Common/res/1_2_2/mob/cavespider.png":[78986416,3396],"romfs/Common/res/1_2_2/mob/char.png":[78989824,1360],"romfs/Common/res/1_2_2/mob/chicken.png":[78991184,492],"romfs/Common/res/1_2_2/mob/cow.png":[78991680,1954],"romfs/Common/res/1_2_2/mob/creeper.png":[78993648,3000],"romfs/Common/res/1_2_2/mob/enderdragon/beam.png":[78996656,2116],"romfs/Common/res/1_2_2/mob/enderdragon/body.png":[78998784,7720],"romfs/Common/res/1_2_2/mob/enderdragon/crystal.png":[79006512,3321],"romfs/Common/res/1_2_2/mob/enderdragon/dragon.png":[79009840,10791],"romfs/Common/res/1_2_2/mob/enderdragon/ender.png":[79020640,7956],"romfs/Common/res/1_2_2/mob/enderdragon/ender_eyes.png":[79028608,1964],"romfs/Common/res/1_2_2/mob/enderdragon/shuffle.png":[79030576,50180],"romfs/Common/res/1_2_2/mob/enderman.png":[79080768,737],"romfs/Common/res/1_2_2/mob/enderman_eyes.png":[79081520,1242],"romfs/Common/res/1_2_2/mob/fire.png":[79082768,3328],"romfs/Common/res/1_2_2/mob/ghast.png":[79086096,896],"romfs/Common/res/1_2_2/mob/ghast_fire.png":[79086992,943],"romfs/Common/res/1_2_2/mob/lava.png":[79087936,1457],"romfs/Common/res/1_2_2/mob/ozelot.png":[79089408,3121],"romfs/Common/res/1_2_2/mob/pig.png":[79092544,3305],"romfs/Common/res/1_2_2/mob/pigman.png":[79095856,2662],"romfs/Common/res/1_2_2/mob/pigzombie.png":[79098528,3013],"romfs/Common/res/1_2_2/mob/redcow.png":[79101552,1605],"romfs/Common/res/1_2_2/mob/saddle.png":[79103168,379],"romfs/Common/res/1_2_2/mob/sheep.png":[79103552,3119],"romfs/Common/res/1_2_2/mob/sheep_fur.png":[79106672,1661],"romfs/Common/res/1_2_2/mob/silverfish.png":[79108336,1782],"romfs/Common/res/1_2_2/mob/skeleton.png":[79110128,894],"romfs/Common/res/1_2_2/mob/slime.png":[79111024,633],"romfs/Common/res/1_2_2/mob/snowman.png":[79111664,1799],"romfs/Common/res/1_2_2/mob/spider.png":[79113472,2554],"romfs/Common/res/1_2_2/mob/spider_eyes.png":[79116032,255],"romfs/Common/res/1_2_2/mob/squid.png":[79116288,918],"romfs/Common/res/1_2_2/mob/villager.png":[79117216,2092],"romfs/Common/res/1_2_2/mob/villager/butcher.png":[79119312,1877],"romfs/Common/res/1_2_2/mob/villager/farmer.png":[79121200,1971],"romfs/Common/res/1_2_2/mob/villager/librarian.png":[79123184,2093],"romfs/Common/res/1_2_2/mob/villager/priest.png":[79125280,2093],"romfs/Common/res/1_2_2/mob/villager/smith.png":[79127376,1877],"romfs/Common/res/1_2_2/mob/villager/villager.png":[79129264,2093],"romfs/Common/res/1_2_2/mob/villager_golem.png":[79131360,7871],"romfs/Common/res/1_2_2/mob/wolf.png":[79139232,4365],"romfs/Common/res/1_2_2/mob/wolf_angry.png":[79143600,3223],"romfs/Common/res/1_2_2/mob/wolf_tame.png":[79146832,4391],"romfs/Common/res/1_2_2/mob/zombie.png":[79151232,1847],"romfs/Common/res/1_2_2/pack.png":[79153088,27267],"romfs/Common/res/1_2_2/pack.txt":[79180368,33],"romfs/Common/res/1_2_2/particles.png":[79180416,1913],"romfs/Common/res/1_2_2/terrain.png":[79182336,86269],"romfs/Common/res/1_2_2/terrain/moon.png":[79268608,910],"romfs/Common/res/1_2_2/terrain/moon_phases.png":[79269520,1569],"romfs/Common/res/1_2_2/terrain/sun.png":[79271104,713],"romfs/Common/res/1_2_2/title/black.png":[79271824,174],"romfs/Common/res/1_2_2/title/credits.txt":[79272000,1273],"romfs/Common/res/1_2_2/title/earlyplayers.txt":[79273280,7632],"romfs/Common/res/1_2_2/title/mclogo.png":[79280912,5213],"romfs/Common/res/1_2_2/title/mojang.png":[79286128,7706],"romfs/Common/res/1_2_2/title/splashes.txt":[79293840,5856],"romfs/Common/res/1_2_2/title/win.txt":[79299696,8913],"romfs/Common/res/TitleUpdate/GameRules/MG01.xml":[79308624,29197],"romfs/Common/res/TitleUpdate/GameRules/MG02.xml":[79337824,7488],"romfs/Common/res/TitleUpdate/GameRules/lobby.xml":[79345312,1730],"romfs/Common/res/TitleUpdate/res/armor/cloth_1.png":[79347056,1712],"romfs/Common/res/TitleUpdate/res/armor/cloth_1_b.png":[79348768,1688],"romfs/Common/res/TitleUpdate/res/armor/cloth_2.png":[79350464,868],"romfs/Common/res/TitleUpdate/res/armor/cloth_2_b.png":[79351344,835],"romfs/Common/res/TitleUpdate/res/armor/power.png":[79352192,1800],"romfs/Common/res/TitleUpdate/res/art/kz.png":[79354000,92439],"romfs/Common/res/TitleUpdate/res/colours.col":[79446448,8270],"romfs/Common/res/TitleUpdate/res/font/Default.png":[79454720,4616],"romfs/Common/res/TitleUpdate/res/font/Mojangles_11.png":[79459344,7013],"romfs/Common/res/TitleUpdate/res/font/Mojangles_7.png":[79466368,5328],"romfs/Common/res/TitleUpdate/res/item/armorstand/wood.png":[79471696,1538],"romfs/Common/res/TitleUpdate/res/item/banner/Banner_Atlas.png":[79473248,25923],"romfs/Common/res/TitleUpdate/res/item/banner/banner_base.png":[79499184,2029],"romfs/Common/res/TitleUpdate/res/item/boat/boat_acacia.png":[79501216,3510],"romfs/Common/res/TitleUpdate/res/item/boat/boat_birch.png":[79504736,3642],"romfs/Common/res/TitleUpdate/res/item/boat/boat_darkoak.png":[79508384,2989],"romfs/Common/res/TitleUpdate/res/item/boat/boat_jungle.png":[79511376,3467],"romfs/Common/res/TitleUpdate/res/item/boat/boat_oak.png":[79514848,3488],"romfs/Common/res/TitleUpdate/res/item/boat/boat_spruce.png":[79518336,3269],"romfs/Common/res/TitleUpdate/res/item/book.png":[79521616,571],"romfs/Common/res/TitleUpdate/res/item/christmas.png":[79522192,2195],"romfs/Common/res/TitleUpdate/res/item/christmas_double.png":[79524400,2911],"romfs/Common/res/TitleUpdate/res/item/elytra.png":[79527312,452],"romfs/Common/res/TitleUpdate/res/item/enderchest.png":[79527776,2526],"romfs/Common/res/TitleUpdate/res/item/lead_knot.png":[79530304,746],"romfs/Common/res/TitleUpdate/res/item/spectral_arrow.png":[79531056,15560],"romfs/Common/res/TitleUpdate/res/item/tipped_arrow.png":[79546624,14640],"romfs/Common/res/TitleUpdate/res/item/trapped.png":[79561264,1720],"romfs/Common/res/TitleUpdate/res/item/trapped_double.png":[79562992,2219],"romfs/Common/res/TitleUpdate/res/items.png":[79565216,133399],"romfs/Common/res/TitleUpdate/res/misc/additionalmapicons.png":[79698624,352],"romfs/Common/res/TitleUpdate/res/misc/beacon_beam.png":[79698976,260],"romfs/Common/res/TitleUpdate/res/misc/explosion.png":[79699248,1614],"romfs/Common/res/TitleUpdate/res/misc/footprint.png":[79700864,151],"romfs/Common/res/TitleUpdate/res/misc/glint.png":[79701024,418],"romfs/Common/res/TitleUpdate/res/misc/mapicons.png":[79701456,723],"romfs/Common/res/TitleUpdate/res/misc/particlefield.png":[79702192,23124],"romfs/Common/res/TitleUpdate/res/misc/tunnel.png":[79725328,43306],"romfs/Common/res/TitleUpdate/res/mob/DevAlex.png":[79768640,3289],"romfs/Common/res/TitleUpdate/res/mob/DevSteve.png":[79771936,2561],"romfs/Common/res/TitleUpdate/res/mob/alex.png":[79774512,3420],"romfs/Common/res/TitleUpdate/res/mob/alex1.png":[79777936,2167],"romfs/Common/res/TitleUpdate/res/mob/alex2.png":[79780112,17576],"romfs/Common/res/TitleUpdate/res/mob/alex3.png":[79797696,1659],"romfs/Common/res/TitleUpdate/res/mob/alex4.png":[79799360,1976],"romfs/Common/res/TitleUpdate/res/mob/alex5.png":[79801344,2143],"romfs/Common/res/TitleUpdate/res/mob/alex6.png":[79803488,17619],"romfs/Common/res/TitleUpdate/res/mob/alex7.png":[79821120,2464],"romfs/Common/res/TitleUpdate/res/mob/bat.png":[79823584,2935],"romfs/Common/res/TitleUpdate/res/mob/bear/polarbear.png":[79826528,5019],"romfs/Common/res/TitleUpdate/res/mob/enderdragon/beam.png":[79831552,3542],"romfs/Common/res/TitleUpdate/res/mob/enderdragon/dragon_fireball.png":[79835104,14723],"romfs/Common/res/TitleUpdate/res/mob/enderdragon/ender.png":[79849840,10990],"romfs/Common/res/TitleUpdate/res/mob/enderdragon/ender_eyes.png":[79860832,541],"romfs/Common/res/TitleUpdate/res/mob/enderman_eyes.png":[79861376,213],"romfs/Common/res/TitleUpdate/res/mob/endermite.png":[79861600,1164],"romfs/Common/res/TitleUpdate/res/mob/guardian.png":[79862768,6927],"romfs/Common/res/TitleUpdate/res/mob/guardian_beam.png":[79869696,1462],"romfs/Common/res/TitleUpdate/res/mob/guardian_elder.png":[79871168,6818],"romfs/Common/res/TitleUpdate/res/mob/horse/armor/horse_armor_diamond.png":[79878000,5177],"romfs/Common/res/TitleUpdate/res/mob/horse/armor/horse_armor_gold.png":[79883184,5140],"romfs/Common/res/TitleUpdate/res/mob/horse/armor/horse_armor_iron.png":[79888336,5064],"romfs/Common/res/TitleUpdate/res/mob/horse/donkey.png":[79893408,11755],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_black.png":[79905168,9191],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_brown.png":[79914368,9931],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_chestnut.png":[79924304,10512],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_creamy.png":[79934816,9674],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_darkbrown.png":[79944496,9271],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_gray.png":[79953776,11698],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_markings_blackdots.png":[79965488,5401],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_markings_white.png":[79970896,3668],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_markings_whitedots.png":[79974576,4000],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_markings_whitefield.png":[79978576,4727],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_skeleton.png":[79983312,11643],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_white.png":[79994960,9414],"romfs/Common/res/TitleUpdate/res/mob/horse/horse_zombie.png":[80004384,13998],"romfs/Common/res/TitleUpdate/res/mob/horse/mule.png":[80018384,11294],"romfs/Common/res/TitleUpdate/res/mob/rabbit/black.png":[80029680,2131],"romfs/Common/res/TitleUpdate/res/mob/rabbit/brown.png":[80031824,2422],"romfs/Common/res/TitleUpdate/res/mob/rabbit/caerbannog.png":[80034256,1223],"romfs/Common/res/TitleUpdate/res/mob/rabbit/gold.png":[80035488,1948],"romfs/Common/res/TitleUpdate/res/mob/rabbit/salt.png":[80037440,3192],"romfs/Common/res/TitleUpdate/res/mob/rabbit/toast.png":[80040640,1717],"romfs/Common/res/TitleUpdate/res/mob/rabbit/white.png":[80042368,1271],"romfs/Common/res/TitleUpdate/res/mob/rabbit/white_splotched.png":[80043648,1601],"romfs/Common/res/TitleUpdate/res/mob/redcow.png":[80045264,1956],"romfs/Common/res/TitleUpdate/res/mob/shulker/endergolem.png":[80047232,17332],"romfs/Common/res/TitleUpdate/res/mob/shulker/spark.png":[80064576,847],"romfs/Common/res/TitleUpdate/res/mob/skeleton.png":[80065424,1854],"romfs/Common/res/TitleUpdate/res/mob/skeleton/stray.png":[80067280,1445],"romfs/Common/res/TitleUpdate/res/mob/skeleton/stray_overlay.png":[80068736,1508],"romfs/Common/res/TitleUpdate/res/mob/skeleton_wither.png":[80070256,2113],"romfs/Common/res/TitleUpdate/res/mob/snowman.png":[80072384,1081],"romfs/Common/res/TitleUpdate/res/mob/steve.png":[80073472,1350],"romfs/Common/res/TitleUpdate/res/mob/villager/butcher.png":[80074832,1390],"romfs/Common/res/TitleUpdate/res/mob/villager/farmer.png":[80076224,1655],"romfs/Common/res/TitleUpdate/res/mob/villager/librarian.png":[80077888,1935],"romfs/Common/res/TitleUpdate/res/mob/villager/priest.png":[80079824,1933],"romfs/Common/res/TitleUpdate/res/mob/villager/smith.png":[80081760,1383],"romfs/Common/res/TitleUpdate/res/mob/villager/villager.png":[80083152,1947],"romfs/Common/res/TitleUpdate/res/mob/witch.png":[80085104,2228],"romfs/Common/res/TitleUpdate/res/mob/wither/wither.png":[80087344,2702],"romfs/Common/res/TitleUpdate/res/mob/wither/wither_armor.png":[80090048,3477],"romfs/Common/res/TitleUpdate/res/mob/wither/wither_invulnerable.png":[80093536,3045],"romfs/Common/res/TitleUpdate/res/mob/wolf_collar.png":[80096592,4327],"romfs/Common/res/TitleUpdate/res/mob/wolf_tame.png":[80100928,4379],"romfs/Common/res/TitleUpdate/res/mob/zombie.png":[80105312,1618],"romfs/Common/res/TitleUpdate/res/mob/zombie/husk.png":[80106944,1912],"romfs/Common/res/TitleUpdate/res/mob/zombie_villager.png":[80108864,2409],"romfs/Common/res/TitleUpdate/res/mob/zombie_villager/zombie_butcher.png":[80111280,2677],"romfs/Common/res/TitleUpdate/res/mob/zombie_villager/zombie_farmer.png":[80113968,2815],"romfs/Common/res/TitleUpdate/res/mob/zombie_villager/zombie_librarian.png":[80116784,3193],"romfs/Common/res/TitleUpdate/res/mob/zombie_villager/zombie_priest.png":[80119984,3134],"romfs/Common/res/TitleUpdate/res/mob/zombie_villager/zombie_smith.png":[80123120,2449],"romfs/Common/res/TitleUpdate/res/mob/zombie_villager/zombie_villager.png":[80125584,3197],"romfs/Common/res/TitleUpdate/res/particles.png":[80128784,15010],"romfs/Common/res/TitleUpdate/res/terrain.png":[80143808,205816],"romfs/Common/res/TitleUpdate/res/terrainMipMapLevel2.png":[80349632,64406],"romfs/Common/res/TitleUpdate/res/terrainMipMapLevel3.png":[80414048,17470],"romfs/Common/res/TitleUpdate/res/textures/blocks/fire_0.png":[80431520,16576],"romfs/Common/res/TitleUpdate/res/textures/blocks/fire_0.txt":[80448096,70],"romfs/Common/res/TitleUpdate/res/textures/blocks/fire_1.png":[80448176,16723],"romfs/Common/res/TitleUpdate/res/textures/blocks/fire_1.txt":[80464912,1],"romfs/Common/res/TitleUpdate/res/textures/blocks/lava.png":[80464928,10420],"romfs/Common/res/TitleUpdate/res/textures/blocks/lava.txt":[80475360,209],"romfs/Common/res/TitleUpdate/res/textures/blocks/lava_flow.png":[80475584,9931],"romfs/Common/res/TitleUpdate/res/textures/blocks/lava_flow.txt":[80485520,86],"romfs/Common/res/TitleUpdate/res/textures/blocks/magma.png":[80485616,1911],"romfs/Common/res/TitleUpdate/res/textures/blocks/portal.png":[80487536,14166],"romfs/Common/res/TitleUpdate/res/textures/blocks/portal.txt":[80501712,1],"romfs/Common/res/TitleUpdate/res/textures/blocks/prismarine_rough.png":[80501728,3378],"romfs/Common/res/TitleUpdate/res/textures/blocks/sea_lantern.png":[80505120,3033],"romfs/Common/res/TitleUpdate/res/textures/blocks/water.png":[80508160,14567],"romfs/Common/res/TitleUpdate/res/textures/blocks/water.txt":[80522736,182],"romfs/Common/res/TitleUpdate/res/textures/blocks/waterMipMapLevel2.png":[80522928,23685],"romfs/Common/res/TitleUpdate/res/textures/blocks/waterMipMapLevel3.png":[80546624,15899],"romfs/Common/res/TitleUpdate/res/textures/blocks/waterMipMapLevel4.png":[80562528,15019],"romfs/Common/res/TitleUpdate/res/textures/blocks/waterMipMapLevel5.png":[80577552,88],"romfs/Common/res/TitleUpdate/res/textures/blocks/water_flow.png":[80577648,10198],"romfs/Common/res/TitleUpdate/res/textures/blocks/water_flow.txt":[80587856,1],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_0.png":[80587872,102],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_1.png":[80587984,115],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_2.png":[80588112,123],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_3.png":[80588240,145],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_4.png":[80588400,155],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_5.png":[80588560,169],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_6.png":[80588736,179],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_7.png":[80588928,190],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_8.png":[80589120,211],"romfs/Common/res/TitleUpdate/res/textures/destroy_stage_9.png":[80589344,218],"romfs/Common/res/TitleUpdate/res/textures/items/clock.png":[80589568,3217],"romfs/Common/res/TitleUpdate/res/textures/items/clock.txt":[80592800,1],"romfs/Common/res/TitleUpdate/res/textures/items/compass.png":[80592816,1205],"romfs/Common/res/TitleUpdate/res/textures/items/compass.txt":[80594032,1],"romfs/Common/res/achievement/bg.png":[80594048,3636],"romfs/Common/res/achievement/icons.png":[80597696,1489],"romfs/Common/res/armor/chain_1.png":[80599200,964],"romfs/Common/res/armor/chain_2.png":[80600176,523],"romfs/Common/res/armor/cloth_1.png":[80600704,1139],"romfs/Common/res/armor/cloth_2.png":[80601856,710],"romfs/Common/res/armor/diamond_1.png":[80602576,1218],"romfs/Common/res/armor/diamond_2.png":[80603808,724],"romfs/Common/res/armor/gold_1.png":[80604544,1198],"romfs/Common/res/armor/gold_2.png":[80605744,708],"romfs/Common/res/armor/iron_1.png":[80606464,1133],"romfs/Common/res/armor/iron_2.png":[80607600,686],"romfs/Common/res/armor/power.png":[80608288,1800],"romfs/Common/res/art/kz.png":[80610096,78021],"romfs/Common/res/environment/clouds.png":[80688128,13711],"romfs/Common/res/environment/rain.png":[80701840,2540],"romfs/Common/res/environment/snow.png":[80704384,818],"romfs/Common/res/font/Mojangles_11.png":[80705216,4078],"romfs/Common/res/font/Mojangles_7.png":[80709296,3018],"romfs/Common/res/font/default.png":[80712320,2817],"romfs/Common/res/gui/background.png":[80715152,1011],"romfs/Common/res/gui/container.png":[80716176,2795],"romfs/Common/res/gui/crafting.png":[80718976,2756],"romfs/Common/res/gui/furnace.png":[80721744,3153],"romfs/Common/res/gui/gui.png":[80724912,14210],"romfs/Common/res/gui/icons.png":[80739136,2423],"romfs/Common/res/gui/inventory.png":[80741568,2761],"romfs/Common/res/gui/items.png":[80744336,21381],"romfs/Common/res/gui/logo.png":[80765728,12925],"romfs/Common/res/gui/particles.png":[80778656,1992],"romfs/Common/res/gui/slot.png":[80780656,1829],"romfs/Common/res/gui/trap.png":[80782496,2121],"romfs/Common/res/gui/unknown_pack.png":[80784624,13013],"romfs/Common/res/item/arrows.png":[80797648,322],"romfs/Common/res/item/boat.png":[80797984,2389],"romfs/Common/res/item/cart.png":[80800384,2254],"romfs/Common/res/item/door.png":[80802640,1029],"romfs/Common/res/item/sign.png":[80803680,1260],"romfs/Common/res/misc/dial.png":[80804944,231],"romfs/Common/res/misc/foliagecolor.png":[80805184,17693],"romfs/Common/res/misc/footprint.png":[80822880,946],"romfs/Common/res/misc/grasscolor.png":[80823840,25237],"romfs/Common/res/misc/mapbg.png":[80849088,597],"romfs/Common/res/misc/mapicons.png":[80849696,3170],"romfs/Common/res/misc/pumpkinblur.png":[80852880,42123],"romfs/Common/res/misc/shadow.png":[80895008,868],"romfs/Common/res/misc/vignette.png":[80895888,24157],"romfs/Common/res/misc/water.png":[80920048,306],"romfs/Common/res/misc/watercolor.png":[80920368,3474],"romfs/Common/res/mob/char.png":[80923856,1360],"romfs/Common/res/mob/char1.png":[80925216,1755],"romfs/Common/res/mob/char2.png":[80926976,4339],"romfs/Common/res/mob/char3.png":[80931328,4234],"romfs/Common/res/mob/char4.png":[80935568,4647],"romfs/Common/res/mob/char5.png":[80940224,4251],"romfs/Common/res/mob/char6.png":[80944480,16656],"romfs/Common/res/mob/char7.png":[80961136,2347],"romfs/Common/res/mob/chicken.png":[80963488,492],"romfs/Common/res/mob/cow.png":[80963984,1338],"romfs/Common/res/mob/creeper.png":[80965328,3000],"romfs/Common/res/mob/ghast.png":[80968336,896],"romfs/Common/res/mob/ghast_fire.png":[80969232,943],"romfs/Common/res/mob/pig.png":[80970176,3791],"romfs/Common/res/mob/pigman.png":[80973968,2662],"romfs/Common/res/mob/pigzombie.png":[80976640,3013],"romfs/Common/res/mob/saddle.png":[80979664,379],"romfs/Common/res/mob/sheep.png":[80980048,2434],"romfs/Common/res/mob/sheep_fur.png":[80982496,1661],"romfs/Common/res/mob/skeleton.png":[80984160,894],"romfs/Common/res/mob/slime.png":[80985056,633],"romfs/Common/res/mob/spider.png":[80985696,2554],"romfs/Common/res/mob/spider_eyes.png":[80988256,255],"romfs/Common/res/mob/squid.png":[80988512,918],"romfs/Common/res/mob/wolf.png":[80989440,4352],"romfs/Common/res/mob/wolf_angry.png":[80993792,3223],"romfs/Common/res/mob/wolf_tame.png":[80997024,4367],"romfs/Common/res/mob/zombie.png":[81001392,1343],"romfs/Common/res/terrain/moon.png":[81002736,910],"romfs/Common/res/terrain/sun.png":[81003648,799],"romfs/Common/res/title/black.png":[81004448,174],"romfs/Common/res/title/mclogo.png":[81004624,5410],"romfs/Common/res/title/mojang.png":[81010048,1905],"romfs/NX/DLC/Battle & Beasts 2/BattleAndBeasts2.pck":[81011968,85703],"romfs/NX/DLC/Battle & Beasts/BattleAndBeasts.pck":[81097680,82969],"romfs/NX/DLC/Battle Map Pack 0/Data/CavernLarge_MG01.mcs":[81180656,8185218],"romfs/NX/DLC/Battle Map Pack 0/Data/CavernSmall_MG01.mcs":[89365888,9431219],"romfs/NX/DLC/Battle Map Pack 0/Data/CoveLarge_MG01.mcs":[98797120,9028945],"romfs/NX/DLC/Battle Map Pack 0/Data/CoveSmall_MG01.mcs":[107826080,7420099],"romfs/NX/DLC/Battle Map Pack 0/Data/CrucibleLarge_MG01.mcs":[115246192,4834977],"romfs/NX/DLC/Battle Map Pack 0/Data/CrucibleSmall_MG01.mcs":[120081184,2659660],"romfs/NX/DLC/Battle Map Pack 0/WorldPack.pck":[122740848,552583],"romfs/NX/DLC/Biome Settlers Pack 1/SkinsBiomeSettlers1.pck":[123293440,126241],"romfs/NX/DLC/Candy Texture Pack/Data/media.arc":[123419696,2177053],"romfs/NX/DLC/Candy Texture Pack/Data/x16Data.pck":[125596752,1117235],"romfs/NX/DLC/Candy Texture Pack/TexturePack.pck":[126714000,98648],"romfs/NX/DLC/Cartoon Texture Pack/Data/media.arc":[126812656,2103810],"romfs/NX/DLC/Cartoon Texture Pack/Data/x32Data.pck":[128916480,1811360],"romfs/NX/DLC/Cartoon Texture Pack/TexturePack.pck":[130727840,92354],"romfs/NX/DLC/Chinese Mythology/Data/Changan.binka":[130820208,3448296],"romfs/NX/DLC/Chinese Mythology/Data/ChineseMythology.mcs":[134268512,13277484],"romfs/NX/DLC/Chinese Mythology/Data/Danxia Rainbow Mountains.binka":[147546000,2355028],"romfs/NX/DLC/Chinese Mythology/Data/Hanging Monastery.binka":[149901040,2838344],"romfs/NX/DLC/Chinese Mythology/Data/Hotan Ruins.binka":[152739392,2756978],"romfs/NX/DLC/Chinese Mythology/Data/Jinshan Temple.binka":[155496384,3013984],"romfs/NX/DLC/Chinese Mythology/Data/Kunlun Mountains.binka":[158510368,2743254],"romfs/NX/DLC/Chinese Mythology/Data/Maijishan Grotto.binka":[161253632,2345738],"romfs/NX/DLC/Chinese Mythology/Data/Mount Huaguo.binka":[163599376,2624044],"romfs/NX/DLC/Chinese Mythology/Data/Mountain of Infinite Longevity.binka":[166223424,3019192],"romfs/NX/DLC/Chinese Mythology/Data/Sha Wujing.binka":[169242624,3730568],"romfs/NX/DLC/Chinese Mythology/Data/Sun Wukong.binka":[172973200,3596104],"romfs/NX/DLC/Chinese Mythology/Data/Terracotta Army.binka":[176569312,3266818],"romfs/NX/DLC/Chinese Mythology/Data/Tianxi Mountains.binka":[179836144,3746306],"romfs/NX/DLC/Chinese Mythology/Data/Tsaparang.binka":[183582464,2654300],"romfs/NX/DLC/Chinese Mythology/Data/White Dragon Horse.binka":[186236768,2937324],"romfs/NX/DLC/Chinese Mythology/Data/Xuanzang.binka":[189174096,3816482],"romfs/NX/DLC/Chinese Mythology/Data/Zhu Baije.binka":[192990592,3763878],"romfs/NX/DLC/Chinese Mythology/Data/media.arc":[196754480,1995742],"romfs/NX/DLC/Chinese Mythology/Data/x16Data.pck":[198750224,1059835],"romfs/NX/DLC/Chinese Mythology/TexturePack.pck":[199810064,748497],"romfs/NX/DLC/City Texture Pack/Data/media.arc":[200558576,2055540],"romfs/NX/DLC/City Texture Pack/Data/x32Data.pck":[202614128,3674053],"romfs/NX/DLC/City Texture Pack/TexturePack.pck":[206288192,90724],"romfs/NX/DLC/Fantasy Texture Pack/Data/media.arc":[206378928,2095677],"romfs/NX/DLC/Fantasy Texture Pack/Data/x32Data.pck":[208474608,4283358],"romfs/NX/DLC/Fantasy Texture Pack/TexturePack.pck":[212757968,90573],"romfs/NX/DLC/Festive Skin Pack/SkinsFestive.pck":[212848544,245151],"romfs/NX/DLC/Festive/Data/Festive.mcs":[213093696,9426447],"romfs/NX/DLC/Festive/Data/GameRules.grf":[222520144,456],"romfs/NX/DLC/Festive/Data/flake.binka":[222520608,1926950],"romfs/NX/DLC/Festive/Data/kyoto.binka":[224447568,2340384],"romfs/NX/DLC/Festive/Data/media.arc":[226787952,2104279],"romfs/NX/DLC/Festive/Data/nether3xmas.binka":[228892240,2286470],"romfs/NX/DLC/Festive/Data/nether4xmas.binka":[231178720,1970240],"romfs/NX/DLC/Festive/Data/x16Data.pck":[233148960,1304570],"romfs/NX/DLC/Festive/Data/xmas_the end.binka":[234453536,7680086],"romfs/NX/DLC/Festive/TexturePack.pck":[242133632,302030],"romfs/NX/DLC/Greek Mythology/Data/Aphrodite.binka":[242435664,3039202],"romfs/NX/DLC/Greek Mythology/Data/Apollo.binka":[245474880,2139428],"romfs/NX/DLC/Greek Mythology/Data/Ares.binka":[247614320,2618254],"romfs/NX/DLC/Greek Mythology/Data/Artemis.binka":[250232576,2119804],"romfs/NX/DLC/Greek Mythology/Data/Athena.binka":[252352384,1588074],"romfs/NX/DLC/Greek Mythology/Data/Demeter.binka":[253940464,2394438],"romfs/NX/DLC/Greek Mythology/Data/GameRules.grf":[256334912,457],"romfs/NX/DLC/Greek Mythology/Data/Hades_Persephone.binka":[256335376,2064636],"romfs/NX/DLC/Greek Mythology/Data/Hephaestus.binka":[258400016,1888488],"romfs/NX/DLC/Greek Mythology/Data/Hermes.binka":[260288512,2660152],"romfs/NX/DLC/Greek Mythology/Data/Hestia.binka":[262948672,1987826],"romfs/NX/DLC/Greek Mythology/Data/Mythology.mcs":[264936512,9652166],"romfs/NX/DLC/Greek Mythology/Data/Poseidon.binka":[274588688,2019664],"romfs/NX/DLC/Greek Mythology/Data/SongOfSeikilos.binka":[276608352,2403364],"romfs/NX/DLC/Greek Mythology/Data/Zeus_Hera.binka":[279011728,1752500],"romfs/NX/DLC/Greek Mythology/Data/media.arc":[280764240,2229609],"romfs/NX/DLC/Greek Mythology/Data/x32Data.pck":[282993856,2798865],"romfs/NX/DLC/Greek Mythology/TexturePack.pck":[285792736,284157],"romfs/NX/DLC/Halloween 2015/Data/GameRules.grf":[286076896,462],"romfs/NX/DLC/Halloween 2015/Data/Halloween.mcs":[286077360,11181028],"romfs/NX/DLC/Halloween 2015/Data/h1.binka":[297258400,2890550],"romfs/NX/DLC/Halloween 2015/Data/h2.binka":[300148960,3042654],"romfs/NX/DLC/Halloween 2015/Data/h3.binka":[303191616,3650566],"romfs/NX/DLC/Halloween 2015/Data/hN1.binka":[306842192,2541852],"romfs/NX/DLC/Halloween 2015/Data/hN2.binka":[309384048,2902660],"romfs/NX/DLC/Halloween 2015/Data/hmenu.binka":[312286720,921982],"romfs/NX/DLC/Halloween 2015/Data/htheend.binka":[313208704,2977162],"romfs/NX/DLC/Halloween 2015/Data/media.arc":[316185872,1974654],"romfs/NX/DLC/Halloween 2015/Data/x16Data.pck":[318160528,1283785],"romfs/NX/DLC/Halloween 2015/TexturePack.pck":[319444320,246281],"romfs/NX/DLC/MG02 Map Pack 0/Data/BasicArena_MG02.mcs":[319690608,1691596],"romfs/NX/DLC/MG02 Map Pack 0/WorldPack.pck":[321382208,164679],"romfs/NX/DLC/Mario/Data/GameRules.grf":[321546896,465],"romfs/NX/DLC/Mario/Data/Mario64_Castle.binka":[321547376,1604696],"romfs/NX/DLC/Mario/Data/Mario64_CaveDungeon.binka":[323152080,2074786],"romfs/NX/DLC/Mario/Data/Mario64_FileSelect.binka":[325226880,910364],"romfs/NX/DLC/Mario/Data/Mario64_FireBubble.binka":[326137248,1576540],"romfs/NX/DLC/Mario/Data/Mario64_HauntedHouse.binka":[327713792,1959348],"romfs/NX/DLC/Mario/Data/Mario64_KoopaRoad.binka":[329673152,1947464],"romfs/NX/DLC/Mario/Data/Mario64_KoopaTheme.binka":[331620624,2568392],"romfs/NX/DLC/Mario/Data/Mario64_MainTheme.binka":[334189024,2266196],"romfs/NX/DLC/Mario/Data/Mario64_MerryGoRound.binka":[336455232,984132],"romfs/NX/DLC/Mario/Data/Mario64_MetallicMario.binka":[337439376,974156],"romfs/NX/DLC/Mario/Data/Mario64_PakkunFlowersLullaby.binka":[338413536,948544],"romfs/NX/DLC/Mario/Data/Mario64_PowerfulMario.binka":[339362080,936594],"romfs/NX/DLC/Mario/Data/Mario64_Slider.binka":[340298688,2356352],"romfs/NX/DLC/Mario/Data/Mario64_SnowMountain.binka":[342655040,1890300],"romfs/NX/DLC/Mario/Data/Mario64_StageBoss.binka":[344545344,1679540],"romfs/NX/DLC/Mario/Data/Mario64_Title.binka":[346224896,2136086],"romfs/NX/DLC/Mario/Data/Mario64_UltimateKoopa.binka":[348360992,1784992],"romfs/NX/DLC/Mario/Data/SuperMario.mcs":[350145984,13153138],"romfs/NX/DLC/Mario/Data/media.arc":[363299136,2081984],"romfs/NX/DLC/Mario/Data/x16Data.pck":[365381120,1503603],"romfs/NX/DLC/Mario/TexturePack.pck":[366884736,414735],"romfs/NX/DLC/Natural Texture Pack/Data/media.arc":[367299472,2370034],"romfs/NX/DLC/Natural Texture Pack/Data/x32Data.pck":[369669520,4576930],"romfs/NX/DLC/Natural Texture Pack/TexturePack.pck":[374246464,91526],"romfs/NX/DLC/Pattern Texture Pack/Data/media.arc":[374338000,2275339],"romfs/NX/DLC/Pattern Texture Pack/Data/x32Data.pck":[376613344,2374172],"romfs/NX/DLC/Pattern Texture Pack/TexturePack.pck":[378987520,100788],"romfs/NX/DLC/Plastic Texture Pack/Data/media.arc":[379088320,1824122],"romfs/NX/DLC/Plastic Texture Pack/Data/x16Data.pck":[380912448,865693],"romfs/NX/DLC/Plastic Texture Pack/TexturePack.pck":[381778144,87952],"romfs/NX/DLC/Redstone Specialists Skin Pack/SkinsRedstoneSpecialists.pck":[381866096,140800],"romfs/NX/DLC/Steampunk Texture Pack/Data/media.arc":[382006896,2610025],"romfs/NX/DLC/Steampunk Texture Pack/Data/x32Data.pck":[384616928,4964203],"romfs/NX/DLC/Steampunk Texture Pack/TexturePack.pck":[389581136,93729],"romfs/NX/DLCImages/BPBU.png":[389674880,88814],"romfs/NX/DLCImages/MPCM.png":[389763696,112228],"romfs/NX/DLCImages/MPGM.png":[389875936,86043],"romfs/NX/DLCImages/MPHW.png":[389961984,93414],"romfs/NX/DLCImages/SPB.png":[390055408,86154],"romfs/NX/DLCImages/SPBS1.png":[390141568,100281],"romfs/NX/DLCImages/SPC.png":[390241856,83567],"romfs/NX/DLCImages/SPCT.png":[390325424,105498],"romfs/NX/DLCImages/SPF.png":[390430928,101860],"romfs/NX/DLCImages/SPMC16.png":[390532800,101907],"romfs/NX/DLCImages/SPRS.png":[390634720,85078],"romfs/NX/DLCImages/SPSM.png":[390719808,90027],"romfs/NX/DLCImages/SPZ.png":[390809840,87725],"romfs/NX/DLCImages/TP01.png":[390897568,72667],"romfs/NX/DLCImages/TP02.png":[390970240,92869],"romfs/NX/DLCImages/TP03.png":[391063120,113513],"romfs/NX/DLCImages/TP05.png":[391176640,80271],"romfs/NX/DLCImages/TP06.png":[391256912,71436],"romfs/NX/DLCImages/TP07.png":[391328352,52631],"romfs/NX/DLCImages/TP08.png":[391380992,72160],"romfs/NX/DLCImages/TP09.png":[391453152,92289],"romfs/NX/Lobby/Lobby.mcs":[391545456,705465],"romfs/NX/Lobby/Lobby.pck":[392250928,908],"romfs/NX/NXProductCodes.bin":[392251840,915],"romfs/NX/Sound/Minecraft.msscmp":[392252768,11101130],"romfs/NX/Tutorial/Tutorial.mcs":[403353904,13535279],"romfs/NX/Tutorial/Tutorial.pck":[416889184,2376],"romfs/music/cds/11.binka":[416891568,565292],"romfs/music/cds/13.binka":[417456864,704668],"romfs/music/cds/blocks.binka":[418161536,2420602],"romfs/music/cds/cat.binka":[420582144,2551504],"romfs/music/cds/chirp.binka":[423133648,1354308],"romfs/music/cds/far.binka":[424487968,1060452],"romfs/music/cds/mall.binka":[425548432,1125814],"romfs/music/cds/mellohi.binka":[426674256,594454],"romfs/music/cds/stal.binka":[427268720,1025342],"romfs/music/cds/strad.binka":[428294064,1210434],"romfs/music/cds/ward.binka":[429504512,2163216],"romfs/music/cds/where_are_we_now.binka":[431667728,1470548],"romfs/music/music/MG01_01.binka":[433138288,5347802],"romfs/music/music/MG01_02.binka":[438486096,5352046],"romfs/music/music/MG01_03.binka":[443838144,5733964],"romfs/music/music/MG01_04.binka":[449572112,6151480],"romfs/music/music/MG02_01.binka":[455723600,1433340],"romfs/music/music/MG02_02.binka":[457156944,1544440],"romfs/music/music/MG02_03.binka":[458701392,1250132],"romfs/music/music/MG02_04.binka":[459951536,1431542],"romfs/music/music/MG02_05.binka":[461383088,1372800],"romfs/music/music/MG02_06.binka":[462755888,1203168],"romfs/music/music/MG02_07.binka":[463959056,1392514],"romfs/music/music/MG02_08.binka":[465351584,1335118],"romfs/music/music/MG02_09.binka":[466686704,1145498],"romfs/music/music/MG02_10.binka":[467832208,1372348],"romfs/music/music/calm1.binka":[469204560,1756530],"romfs/music/music/calm2.binka":[470961104,1524728],"romfs/music/music/calm3.binka":[472485840,1237544],"romfs/music/music/creative1.binka":[473723392,4107796],"romfs/music/music/creative2.binka":[477831200,3557606],"romfs/music/music/creative3.binka":[481388816,3792318],"romfs/music/music/creative4.binka":[485181136,5020152],"romfs/music/music/creative5.binka":[490201296,6689166],"romfs/music/music/creative6.binka":[496890464,5668790],"romfs/music/music/hal1.binka":[502559264,1201732],"romfs/music/music/hal2.binka":[503761008,1230612],"romfs/music/music/hal3.binka":[504991632,1322980],"romfs/music/music/hal4.binka":[506314624,1628720],"romfs/music/music/menu1.binka":[507943344,1588836],"romfs/music/music/menu2.binka":[509532192,1465918],"romfs/music/music/menu3.binka":[510998112,1357074],"romfs/music/music/menu4.binka":[512355200,1896532],"romfs/music/music/nether1.binka":[514251744,3079956],"romfs/music/music/nether2.binka":[517331712,2474174],"romfs/music/music/nether3.binka":[519805888,2451172],"romfs/music/music/nether4.binka":[522257072,2111956],"romfs/music/music/nuance1.binka":[524369040,248264],"romfs/music/music/nuance2.binka":[524617312,330608],"romfs/music/music/piano1.binka":[524947920,390386],"romfs/music/music/piano2.binka":[525338320,552446],"romfs/music/music/piano3.binka":[525890768,1737498],"romfs/music/music/the_end_dragon_alive.binka":[527628272,3931786],"romfs/music/music/the_end_end.binka":[531560064,2021786]}};
// Chunk layout of client.data (inlined by build_out.sh):
// { "size": N, "chunk_size": C, "count": K, "base": "assets/client.data." }
var MC_CLIENT_CHUNKS = {"size": 533581856, "chunk_size": 26214400, "count": 21, "base": "assets/client.data."};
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
