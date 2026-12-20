// web_target/web/mc_gl.js
// Dependency-free WebGL2 layer for the Minecraft Switch -> Web port.
//
// Public API: window.MCGL (also globalThis.MCGL and module.exports in Node).
// C bridge:    global functions mcgl_* (see bottom of file) for EM_JS-style calls.
// Helpers:     window.MCGLHelpers (gl_helpers.js) must be loaded before this file.
//
// No network access, no eval, no external dependencies. Safe to load in Node
// (init() returns false without a WebGL2 context; all functions no-op safely).
(function (root) {
  'use strict';

  var H = root.MCGLHelpers;
  if (!H && typeof require === 'function') {
    try { H = require('./gl_helpers.js'); } catch (e) { H = null; }
  }
  var GL = H ? H.GL : null;

  // ---- internal state -------------------------------------------------------
  var S = {
    gl: null,
    canvas: null,
    initialized: false,
    contextLost: false,
    width: 0,
    height: 0,
    attrs: null,
    ext: {},          // name -> extension object (or null)
    nextId: 1,
    activeUnit: 0,
    currentProgram: 0,
    boundFbo: 0,
    programs: new Map(),
    shaders: new Map(),
    textures: new Map(),
    buffers: new Map(),
    vaos: new Map(),
    samplers: new Map(),
    fbos: new Map(),
    renderbuffers: new Map(),
    programCache: new Map(),
    locHandles: [null], // index 0 = null location
    uniformBlockCache: new Map(),
    overlayEl: null,
    overlayEnabled: false,
    overlayLast: 0,
    onFrame: null,
    frameT0: 0,
    fps: 0,
    stats: newStats(),
    errorLog: [],
    maxErrors: 64
  };

  function newStats() {
    return {
      frames: 0, draws: 0, drawsThisFrame: 0, lastFrameDraws: 0,
      instances: 0, vertices: 0, programs: 0, programsCompiled: 0,
      shadersCompiled: 0, textures: 0, buffers: 0, fbos: 0,
      uploads: 0, textureBytes: 0, errors: 0, lastError: ''
    };
  }

  function gl() { return S.gl; }
  function ready() { return !!(S.gl && S.initialized && !S.contextLost); }
  function nextId() { return S.nextId++; }

  function warn(msg) {
    if (typeof console !== 'undefined' && console.warn) console.warn('[MCGL] ' + msg);
  }
  function recordError(tag, msg) {
    S.stats.errors++;
    S.stats.lastError = tag + ': ' + msg;
    if (S.errorLog.length < S.maxErrors) S.errorLog.push(S.stats.lastError);
    if (typeof console !== 'undefined' && console.error) console.error('[MCGL] ' + tag + ': ' + msg);
  }
  function checkError(tag) {
    if (!S.gl) return 0;
    var e = S.gl.getError();
    if (e) recordError(tag || 'gl', 'GL error 0x' + e.toString(16));
    return e;
  }
  function hex(v) { return '0x' + (v >>> 0).toString(16); }

  // ---- WebAssembly memory helpers (for the C bridge) ------------------------
  function heapU8() {
    if (root.HEAPU8 && root.HEAPU8.buffer) return root.HEAPU8;
    if (root.Module && root.Module.HEAPU8 && root.Module.HEAPU8.buffer) return root.Module.HEAPU8;
    return null;
  }
  function memBytes(ptr, len) {
    var h = heapU8();
    if (!h || ptr < 0 || len < 0 || ptr + len > h.byteLength) return null;
    return h.subarray(ptr, ptr + len);
  }
  function memCopy(ptr, len) {
    var v = memBytes(ptr, len);
    return v ? v.slice() : null;
  }
  function memTyped(ptr, count, Ctor, bpe) {
    var h = heapU8();
    if (!h) return new Ctor(count);
    var bytes = count * bpe;
    if (ptr < 0 || ptr + bytes > h.byteLength) return new Ctor(count);
    var abs = h.byteOffset + ptr;
    if (abs % bpe === 0) return new Ctor(h.buffer, abs, count);
    var out = new Ctor(count);
    new Uint8Array(out.buffer).set(h.subarray(ptr, ptr + bytes));
    return out;
  }
  function memF32(ptr, count) { return memTyped(ptr, count, Float32Array, 4); }
  function memI32(ptr, count) { return memTyped(ptr, count, Int32Array, 4); }
  function memU32(ptr, count) { return memTyped(ptr, count, Uint32Array, 4); }
  function cstr(ptr) {
    if (!ptr) return '';
    if (typeof root.UTF8ToString === 'function') {
      try { return root.UTF8ToString(ptr); } catch (e) { /* fall through */ }
    }
    var h = heapU8();
    if (!h || ptr < 0 || ptr >= h.byteLength) return '';
    var e = ptr;
    while (e < h.byteLength && h[e] !== 0) e++;
    var sub = h.subarray(ptr, e);
    if (typeof TextDecoder !== 'undefined') {
      try { return new TextDecoder('utf-8').decode(sub); } catch (err) { /* fall through */ }
    }
    var s = '';
    for (var i = 0; i < sub.length; i++) s += String.fromCharCode(sub[i]);
    return s;
  }
  function writeBytes(ptr, bytes) {
    var h = heapU8();
    if (!h || !bytes || ptr < 0 || ptr + bytes.length > h.byteLength) return false;
    h.set(bytes, ptr);
    return true;
  }

  // ---- small conversion helpers --------------------------------------------
  function isTypedArray(v) {
    return !!(v && typeof v === 'object' && ArrayBuffer.isView(v));
  }
  function toBytes(data) {
    if (data === null || data === undefined) return null;
    if (isTypedArray(data)) return data;
    if (data instanceof ArrayBuffer) return new Uint8Array(data);
    if (Array.isArray(data)) return new Uint8Array(data);
    return data;
  }
  function toF32(data) {
    if (data === null || data === undefined) return null;
    if (data instanceof Float32Array) return data;
    if (isTypedArray(data)) return new Float32Array(data.buffer, data.byteOffset, data.byteLength / 4);
    if (data instanceof ArrayBuffer) return new Float32Array(data);
    if (Array.isArray(data)) return new Float32Array(data);
    return new Float32Array([data]);
  }
  function toI32(data) {
    if (data === null || data === undefined) return null;
    if (data instanceof Int32Array) return data;
    if (isTypedArray(data)) return new Int32Array(data.buffer, data.byteOffset, data.byteLength / 4);
    if (data instanceof ArrayBuffer) return new Int32Array(data);
    if (Array.isArray(data)) return new Int32Array(data);
    return new Int32Array([data | 0]);
  }

  function glEnumFromName(name) {
    if (!name) return 0;
    var k = String(name).toUpperCase().replace(/^GL_/, '');
    if (GL && GL[k] !== undefined) return GL[k];
    if (S.gl && S.gl[k] !== undefined) return S.gl[k];
    return 0;
  }

  function normTarget(t) {
    if (t === undefined || t === null || t === 0) return GL ? GL.TEXTURE_2D : 0x0DE1;
    if (typeof t === 'number') return t;
    switch (String(t).toLowerCase()) {
      case '2d': case 'texture_2d': return GL.TEXTURE_2D;
      case '3d': case 'texture_3d': return GL.TEXTURE_3D;
      case '2d_array': case 'array': case 'texture_2d_array': return GL.TEXTURE_2D_ARRAY;
      case 'cube': case 'cube_map': case 'texture_cube_map': return GL.TEXTURE_CUBE_MAP;
      case 'array_buffer': return GL.ARRAY_BUFFER;
      case 'element_array_buffer': case 'index_buffer': return GL.ELEMENT_ARRAY_BUFFER;
      case 'uniform_buffer': return GL.UNIFORM_BUFFER;
      case 'copy_read_buffer': return GL.COPY_READ_BUFFER;
      case 'copy_write_buffer': return GL.COPY_WRITE_BUFFER;
      case 'pixel_pack_buffer': return GL.PIXEL_PACK_BUFFER;
      case 'pixel_unpack_buffer': return GL.PIXEL_UNPACK_BUFFER;
      default: return GL.TEXTURE_2D;
    }
  }
  function normShaderType(t) {
    if (typeof t === 'number') return t;
    switch (String(t || '').toLowerCase()) {
      case 'vs': case 'vert': case 'vertex': case 'vertex_shader': return GL.VERTEX_SHADER;
      case 'fs': case 'frag': case 'fragment': case 'fragment_shader': case 'pixel': return GL.FRAGMENT_SHADER;
      default: return GL.VERTEX_SHADER;
    }
  }
  function normCap(c) {
    if (typeof c === 'number') return c;
    var s = String(c || '').toUpperCase().replace(/^GL_/, '');
    if (GL && GL[s] !== undefined) return GL[s];
    return 0;
  }

  function normUsage(u) {
    if (typeof u === 'number' && u) return u;
    switch (String(u || '').toLowerCase()) {
      case 'static_draw': return GL.STATIC_DRAW;
      case 'dynamic_draw': return GL.DYNAMIC_DRAW;
      case 'stream_draw': return GL.STREAM_DRAW;
      case 'static_read': return GL.STATIC_READ;
      case 'dynamic_read': return GL.DYNAMIC_READ;
      case 'stream_read': return GL.STREAM_READ;
      case 'static_copy': return GL.STATIC_COPY;
      case 'dynamic_copy': return GL.DYNAMIC_COPY;
      case 'stream_copy': return GL.STREAM_COPY;
      default: return GL.STATIC_DRAW;
    }
  }

  function bufferBindingEnum(c, target) {
    if (target === c.ELEMENT_ARRAY_BUFFER) return c.ELEMENT_ARRAY_BUFFER_BINDING;
    if (target === c.UNIFORM_BUFFER) return c.UNIFORM_BUFFER_BINDING;
    if (target === c.PIXEL_PACK_BUFFER) return c.PIXEL_PACK_BUFFER_BINDING;
    if (target === c.PIXEL_UNPACK_BUFFER) return c.PIXEL_UNPACK_BUFFER_BINDING;
    if (target === c.COPY_READ_BUFFER) return c.COPY_READ_BUFFER_BINDING;
    if (target === c.COPY_WRITE_BUFFER) return c.COPY_WRITE_BUFFER_BINDING;
    if (target === c.TRANSFORM_FEEDBACK_BUFFER) return c.TRANSFORM_FEEDBACK_BUFFER_BINDING;
    return c.ARRAY_BUFFER_BINDING;
  }

  function extFlags() {
    return {
      s3tc: !!S.ext.s3tc, s3tc_srgb: !!S.ext.s3tc_srgb, bptc: !!S.ext.bptc,
      astc: !!S.ext.astc, rgtc: !!S.ext.rgtc, bgra: !!S.ext.bgra
    };
  }
  function hasExt(name) {
    if (!S.gl) return false;
    var key = String(name || '').toLowerCase();
    if (key === 's3tc') key = 'WEBGL_compressed_texture_s3tc';
    if (key === 's3tc_srgb') key = 'WEBGL_compressed_texture_s3tc_srgb';
    if (key === 'bptc') key = 'EXT_texture_compression_bptc';
    if (key === 'astc') key = 'WEBGL_compressed_texture_astc';
    if (key === 'rgtc') key = 'EXT_texture_compression_rgtc';
    if (key === 'bgra') key = 'EXT_texture_format_BGRA8888';
    if (key === 'aniso') key = 'EXT_texture_filter_anisotropic';
    if (key === 'float_blend') key = 'EXT_float_blend';
    if (Object.prototype.hasOwnProperty.call(S.ext, key)) return !!S.ext[key];
    var e = null;
    try { e = S.gl.getExtension(key); } catch (err) { e = null; }
    S.ext[key] = e;
    return !!e;
  }

  // ---- format helpers -------------------------------------------------------
  function isCompressedInternal(internal) {
    if (!internal) return false;
    if (internal >= 0x83F0 && internal <= 0x83F3) return true; // S3TC DXT
    if (internal >= 0x8C4C && internal <= 0x8C4F) return true; // S3TC sRGB
    if (internal >= 0x8DBB && internal <= 0x8DBE) return true; // RGTC
    if (internal === 0x8E8C || internal === 0x8E8D || internal === 0x8E8E || internal === 0x8E8F) return true; // BPTC
    if (internal >= 0x9270 && internal <= 0x9279) return true; // ETC2/EAC
    if (internal >= 0x93B0 && internal <= 0x93DD) return true; // ASTC
    return false;
  }

  function inferPixelFormat(internal) {
    switch (internal) {
      case GL.R8: case GL.R8I: case GL.R8UI: case GL.R8_SNORM: return [GL.RED, GL.UNSIGNED_BYTE];
      case GL.R16: return [GL.RED, GL.UNSIGNED_SHORT];
      case GL.R16F: return [GL.RED, GL.HALF_FLOAT];
      case GL.R16I: return [GL.RED_INTEGER, GL.SHORT];
      case GL.R16UI: return [GL.RED_INTEGER, GL.UNSIGNED_SHORT];
      case GL.R32F: return [GL.RED, GL.FLOAT];
      case GL.R32I: return [GL.RED_INTEGER, GL.INT];
      case GL.R32UI: return [GL.RED_INTEGER, GL.UNSIGNED_INT];
      case GL.RG8: case GL.RG8I: case GL.RG8UI: return [GL.RG, GL.UNSIGNED_BYTE];
      case GL.RG16: return [GL.RG, GL.UNSIGNED_SHORT];
      case GL.RG16F: return [GL.RG, GL.HALF_FLOAT];
      case GL.RG16I: return [GL.RG_INTEGER, GL.SHORT];
      case GL.RG16UI: return [GL.RG_INTEGER, GL.UNSIGNED_SHORT];
      case GL.RG32F: return [GL.RG, GL.FLOAT];
      case GL.RG32I: return [GL.RG_INTEGER, GL.INT];
      case GL.RG32UI: return [GL.RG_INTEGER, GL.UNSIGNED_INT];
      case GL.RGB8: return [GL.RGB, GL.UNSIGNED_BYTE];
      case GL.SRGB8: return [GL.RGB, GL.UNSIGNED_BYTE];
      case GL.RGB8_SNORM: return [GL.RGB, GL.BYTE];
      case GL.RGB565: return [GL.RGB, GL.UNSIGNED_SHORT_5_6_5];
      case GL.RGB16: return [GL.RGB, GL.UNSIGNED_SHORT];
      case GL.RGB16F: return [GL.RGB, GL.HALF_FLOAT];
      case GL.RGB32F: return [GL.RGB, GL.FLOAT];
      case GL.R11F_G11F_B10F: return [GL.RGB, GL.UNSIGNED_INT_10F_11F_11F_REV];
      case GL.RGB9_E5: return [GL.RGB, GL.UNSIGNED_INT_5_9_9_9_REV];
      case GL.RGBA8: case GL.RGBA8I: case GL.RGBA8UI: return [GL.RGBA, GL.UNSIGNED_BYTE];
      case GL.SRGB8_ALPHA8: return [GL.RGBA, GL.UNSIGNED_BYTE];
      case GL.RGBA4: return [GL.RGBA, GL.UNSIGNED_SHORT_4_4_4_4];
      case GL.RGB5_A1: return [GL.RGBA, GL.UNSIGNED_SHORT_5_5_5_1];
      case GL.RGB10_A2: return [GL.RGBA, GL.UNSIGNED_INT_2_10_10_10_REV];
      case GL.RGB10_A2UI: return [GL.RGBA_INTEGER, GL.UNSIGNED_INT_2_10_10_10_REV];
      case GL.RGBA16: return [GL.RGBA, GL.UNSIGNED_SHORT];
      case GL.RGBA16F: return [GL.RGBA, GL.HALF_FLOAT];
      case GL.RGBA16I: return [GL.RGBA_INTEGER, GL.SHORT];
      case GL.RGBA16UI: return [GL.RGBA_INTEGER, GL.UNSIGNED_SHORT];
      case GL.RGBA32F: return [GL.RGBA, GL.FLOAT];
      case GL.RGBA32I: return [GL.RGBA_INTEGER, GL.INT];
      case GL.RGBA32UI: return [GL.RGBA_INTEGER, GL.UNSIGNED_INT];
      case GL.DEPTH_COMPONENT16: return [GL.DEPTH_COMPONENT, GL.UNSIGNED_SHORT];
      case GL.DEPTH_COMPONENT24: return [GL.DEPTH_COMPONENT, GL.UNSIGNED_INT];
      case GL.DEPTH_COMPONENT32F: return [GL.DEPTH_COMPONENT, GL.FLOAT];
      case GL.DEPTH24_STENCIL8: return [GL.DEPTH_STENCIL, GL.UNSIGNED_INT_24_8];
      case GL.DEPTH32F_STENCIL8: return [GL.DEPTH_STENCIL, GL.FLOAT_32_UNSIGNED_INT_24_8_REV];
      default: return [GL.RGBA, GL.UNSIGNED_BYTE];
    }
  }

  // Resolve format specs from an options object or texture record.
  function resolveFormat(o) {
    o = o || {};
    var out = { internal: 0, format: 0, type: 0, compressed: false, nvnFormat: null };
    var nvn = null;
    if (o.nvnFormat !== undefined && o.nvnFormat !== null) nvn = o.nvnFormat | 0;
    else if (o.nvn_format !== undefined && o.nvn_format !== null) nvn = o.nvn_format | 0;
    else if (typeof o.format === 'number' && o.format >= 0 && o.format <= 0xFF &&
             o.internalformat === undefined && o.internal === undefined && o.glFormat === undefined) {
      nvn = o.format | 0;
    }
    if (nvn !== null) {
      var m = H.mapNvnFormat(nvn, extFlags());
      out.nvnFormat = nvn;
      out.internal = o.internalformat !== undefined ? o.internalformat : (o.internal !== undefined ? o.internal : m.internal);
      out.compressed = o.compressed !== undefined ? !!o.compressed : m.compressed;
      if (out.compressed) { out.format = out.internal; out.type = GL.UNSIGNED_BYTE; }
      else {
        out.format = (o.glFormat !== undefined ? o.glFormat : (o.format !== undefined && o.format > 0xFF ? o.format : (o.pixelFormat !== undefined ? o.pixelFormat : m.format)));
        out.type = (o.glType !== undefined ? o.glType : (o.type !== undefined && o.type > 0xFF ? o.type : (o.pixelType !== undefined ? o.pixelType : m.type)));
      }
      return out;
    }
    var internal = o.internalformat !== undefined ? o.internalformat : o.internal;
    var format = o.glFormat !== undefined ? o.glFormat : o.pixelFormat;
    var type = o.glType !== undefined ? o.glType : o.pixelType;
    if (typeof o.format === 'string') {
      var f = glEnumFromName(o.format);
      if (internal === undefined) internal = f; else if (format === undefined) format = f;
      if (internal === undefined) internal = GL.RGBA8;
    } else if (typeof o.format === 'number') {
      if (internal === undefined) {
        // If it looks like a sized internal format, use it as internal; otherwise pixel format.
        var infer = inferPixelFormat(o.format);
        if (infer[0] !== GL.RGBA || o.format === GL.RGBA || o.format === GL.RGBA8 || o.format > 0x1000) {
          internal = o.format;
        } else {
          format = o.format;
        }
      } else if (format === undefined) {
        format = o.format;
      }
    }
    if (internal === undefined || internal === null) internal = GL.RGBA8;
    if (typeof o.type === 'string') type = glEnumFromName(o.type);
    if (o.type !== undefined && typeof o.type === 'number') type = o.type;
    var comp = o.compressed !== undefined ? !!o.compressed : isCompressedInternal(internal);
    if (comp) {
      out.internal = internal; out.compressed = true; out.format = internal; out.type = GL.UNSIGNED_BYTE;
      return out;
    }
    var inf = inferPixelFormat(internal);
    out.internal = internal;
    out.format = format !== undefined ? format : inf[0];
    out.type = type !== undefined ? type : inf[1];
    out.compressed = false;
    return out;
  }

  // ---- init / shutdown / resize --------------------------------------------
  function init(opts) {
    opts = opts || {};
    if (S.initialized && S.gl && !S.contextLost) return true;
    if (!H) {
      if (typeof console !== 'undefined' && console.error) console.error('[MCGL] gl_helpers.js is not loaded');
      return false;
    }
    var doc = root.document;
    var canvas = opts.canvas || null;
    if (!canvas && doc && typeof doc.querySelector === 'function') {
      if (opts.canvasId) canvas = doc.getElementById(opts.canvasId);
      if (!canvas) canvas = doc.querySelector('#mc-canvas');
      if (!canvas) canvas = doc.querySelector('#canvas');
    }
    if (!canvas && doc) {
      canvas = doc.createElement('canvas');
      canvas.id = opts.canvasId || 'mc-canvas';
      if ((opts.width || 1280) && canvas.width === 300) canvas.width = opts.width || 1280;
      if ((opts.height || 720) && canvas.height === 150) canvas.height = opts.height || 720;
      if (doc.body) doc.body.appendChild(canvas);
      else if (doc.documentElement) doc.documentElement.appendChild(canvas);
    }
    if (!canvas) {
      // OffscreenCanvas support for workers.
      if (typeof OffscreenCanvas !== 'undefined' && opts.offscreen !== false) {
        try { canvas = new OffscreenCanvas(opts.width || 1280, opts.height || 720); } catch (e) { canvas = null; }
      }
    }
    if (!canvas || typeof canvas.getContext !== 'function') return false;

    var attrs = Object.assign({
      alpha: false, depth: true, stencil: true, antialias: false,
      premultipliedAlpha: false, preserveDrawingBuffer: false,
      powerPreference: 'high-performance', desynchronized: false
    }, opts.attributes || {});
    var context = null;
    try { context = canvas.getContext('webgl2', attrs); } catch (e) { context = null; }
    if (!context) { try { context = canvas.getContext('webgl2'); } catch (e2) { context = null; } }
    if (!context) {
      S.stats.lastError = 'WebGL2 context unavailable';
      if (typeof console !== 'undefined' && console.error) console.error('[MCGL] WebGL2 unavailable on canvas');
      return false;
    }

    resetState();
    S.gl = context;
    S.canvas = canvas;
    S.attrs = attrs;
    S.initialized = true;
    S.contextLost = false;
    S.width = canvas.width || opts.width || 1280;
    S.height = canvas.height || opts.height || 720;
    if (!canvas.width) canvas.width = S.width;
    if (!canvas.height) canvas.height = S.height;

    // Extensions (cache the objects/flags).
    var extNames = {
      'WEBGL_compressed_texture_s3tc': 's3tc',
      'WEBGL_compressed_texture_s3tc_srgb': 's3tc_srgb',
      'EXT_texture_compression_bptc': 'bptc',
      'WEBGL_compressed_texture_astc': 'astc',
      'EXT_texture_compression_rgtc': 'rgtc',
      'EXT_texture_format_BGRA8888': 'bgra',
      'EXT_texture_filter_anisotropic': 'aniso',
      'EXT_float_blend': 'float_blend',
      'EXT_color_buffer_float': 'color_buffer_float',
      'OES_texture_float_linear': 'float_linear'
    };
    Object.keys(extNames).forEach(function (n) {
      try { S.ext[n] = context.getExtension(n); } catch (e) { S.ext[n] = null; }
    });
    S.ext.s3tc = S.ext['WEBGL_compressed_texture_s3tc'];
    S.ext.s3tc_srgb = S.ext['WEBGL_compressed_texture_s3tc_srgb'];
    S.ext.bptc = S.ext['EXT_texture_compression_bptc'];
    S.ext.astc = S.ext['WEBGL_compressed_texture_astc'];
    S.ext.rgtc = S.ext['EXT_texture_compression_rgtc'];
    S.ext.bgra = S.ext['EXT_texture_format_BGRA8888'];

    // Row alignment 1 so RGB8 rows (3 bytes/texel) work; also safe for RGBA.
    context.pixelStorei(context.UNPACK_ALIGNMENT, 1);
    context.pixelStorei(context.PACK_ALIGNMENT, 1);
    context.disable(context.DEPTH_TEST);
    context.disable(context.CULL_FACE);
    context.disable(context.BLEND);
    // Keep color/depth masks default; clear to opaque black once.
    context.clearColor(0.0, 0.0, 0.0, 1.0);
    context.clearDepth(1.0);
    context.clear(context.COLOR_BUFFER_BIT | context.DEPTH_BUFFER_BIT | context.STENCIL_BUFFER_BIT);

    if (typeof canvas.addEventListener === 'function') {
      canvas.addEventListener('webglcontextlost', function (ev) {
        if (ev && ev.preventDefault) ev.preventDefault();
        S.contextLost = true;
        recordError('context', 'WebGL context lost');
      }, false);
      canvas.addEventListener('webglcontextrestored', function () {
        S.contextLost = false;
        warn('WebGL context restored: GL objects must be recreated by caller');
      }, false);
    }
    S.frameT0 = nowMs();
    S.overlayLast = 0;
    S.onFrame = typeof opts.onFrame === 'function' ? opts.onFrame : null;
    return true;
  }

  function resetState() {
    S.programs = new Map();
    S.shaders = new Map();
    S.textures = new Map();
    S.buffers = new Map();
    S.vaos = new Map();
    S.samplers = new Map();
    S.fbos = new Map();
    S.renderbuffers = new Map();
    S.programCache = new Map();
    S.locHandles = [null];
    S.uniformBlockCache = new Map();
    S.nextId = 1;
    S.activeUnit = 0;
    S.currentProgram = 0;
    S.boundFbo = 0;
    S.stats = newStats();
    S.errorLog = [];
  }

  function shutdown() {
    var c = S.gl;
    if (c) {
      try { c.useProgram(null); c.bindVertexArray(null); c.bindBuffer(c.ARRAY_BUFFER, null); c.bindTexture(c.TEXTURE_2D, null); } catch (e) { /* ignore */ }
    }
    if (S.overlayEl && S.overlayEl.parentNode) S.overlayEl.parentNode.removeChild(S.overlayEl);
    S.overlayEl = null;
    S.overlayEnabled = false;
    S.gl = null;
    S.canvas = null;
    S.initialized = false;
    S.contextLost = false;
    resetState();
    return true;
  }

  function resize(w, h, dpr) {
    if (!S.canvas) return { width: 0, height: 0 };
    var scale = (dpr === undefined || dpr === null) ? 1 : dpr;
    if (!(scale > 0)) scale = 1;
    var pw = Math.max(1, Math.round((w || S.width || 1280) * scale));
    var ph = Math.max(1, Math.round((h || S.height || 720) * scale));
    S.canvas.width = pw;
    S.canvas.height = ph;
    if (scale !== 1 && S.canvas.style) {
      S.canvas.style.width = (w || S.width) + 'px';
      S.canvas.style.height = (h || S.height) + 'px';
    }
    S.width = pw;
    S.height = ph;
    if (S.gl) S.gl.viewport(0, 0, pw, ph);
    return { width: pw, height: ph };
  }

  function nowMs() {
    if (root.performance && typeof root.performance.now === 'function') return root.performance.now();
    return Date.now();
  }

  // ---- shaders and programs -------------------------------------------------
  function compileShaderInternal(type, src, label) {
    var c = S.gl;
    var sh = c.createShader(normShaderType(type));
    if (!sh) return { shader: null, log: 'createShader failed' };
    c.shaderSource(sh, src);
    c.compileShader(sh);
    var ok = c.getShaderParameter(sh, c.COMPILE_STATUS);
    if (!ok) {
      var log = c.getShaderInfoLog(sh) || '(no log)';
      c.deleteShader(sh);
      return { shader: null, log: log };
    }
    return { shader: sh, log: c.getShaderInfoLog(sh) || '' };
  }

  function compileShader(type, src, label) {
    if (!ready()) return 0;
    var r = compileShaderInternal(type, src || '', label);
    S.stats.shadersCompiled++;
    if (!r.shader) {
      recordError('shader:' + (label || '?'), r.log);
      return 0;
    }
    if (r.log) warn('shader ' + (label || '?') + ': ' + r.log);
    var id = nextId();
    S.shaders.set(id, { id: id, shader: r.shader, type: normShaderType(type), label: label || '' });
    return id;
  }

  function deleteShader(id) {
    var s = S.shaders.get(id);
    if (!s) return false;
    if (S.gl) S.gl.deleteShader(s.shader);
    S.shaders.delete(id);
    return true;
  }

  function createProgramFromSources(vsSrc, fsSrc, label, opts) {
    if (!ready()) return 0;
    var c = S.gl;
    opts = opts || {};
    var key = null;
    if (opts.cache !== false) {
      key = H.fnv1a32(String(vsSrc)) + ':' + H.fnv1a32(String(fsSrc));
      var hit = S.programCache.get(key);
      if (hit && S.programs.has(hit)) return hit;
    }
    var vs = compileShaderInternal(GL.VERTEX_SHADER, String(vsSrc), (label || 'program') + '.vs');
    S.stats.shadersCompiled++;
    if (!vs.shader) { recordError('shader:' + (label || 'program') + '.vs', vs.log); return 0; }
    var fs = compileShaderInternal(GL.FRAGMENT_SHADER, String(fsSrc), (label || 'program') + '.fs');
    S.stats.shadersCompiled++;
    if (!fs.shader) {
      c.deleteShader(vs.shader);
      recordError('shader:' + (label || 'program') + '.fs', fs.log);
      return 0;
    }
    var prog = c.createProgram();
    c.attachShader(prog, vs.shader);
    c.attachShader(prog, fs.shader);
    if (opts.attribs) {
      if (Array.isArray(opts.attribs)) {
        for (var i = 0; i < opts.attribs.length; i++) {
          var a = opts.attribs[i];
          if (a && a.length >= 2) c.bindAttribLocation(prog, a[0] | 0, String(a[1]));
        }
      } else {
        Object.keys(opts.attribs).forEach(function (name) {
          c.bindAttribLocation(prog, opts.attribs[name] | 0, name);
        });
      }
    }
    if (opts.fragDataLocations && opts.fragDataLocations.length) {
      try { c.bindFragDataLocation(prog, opts.fragDataLocations[0] | 0, String(opts.fragDataLocations[1] || 'o_color')); } catch (e) { /* ignore */ }
    }
    c.linkProgram(prog);
    c.detachShader(prog, vs.shader);
    c.detachShader(prog, fs.shader);
    c.deleteShader(vs.shader);
    c.deleteShader(fs.shader);
    var ok = c.getProgramParameter(prog, c.LINK_STATUS);
    if (!ok) {
      var log = c.getProgramInfoLog(prog) || '(no log)';
      c.deleteProgram(prog);
      recordError('program:' + (label || '?'), log);
      return 0;
    }
    var id = nextId();
    var rec = {
      id: id, prog: prog, label: label || ('program#' + id), vsSrc: vsSrc, fsSrc: fsSrc,
      uniforms: new Map(), attribs: new Map(), locs: new Map(), blocks: new Map(), key: key
    };
    // Reflect active uniforms / attributes.
    var nu = c.getProgramParameter(prog, c.ACTIVE_UNIFORMS) | 0;
    for (var ui = 0; ui < nu; ui++) {
      var info = c.getActiveUniform(prog, ui);
      if (!info) continue;
      var base = String(info.name).replace(/\[0\]$/, '');
      rec.uniforms.set(info.name, info);
      rec.uniforms.set(base, info);
    }
    var na = c.getProgramParameter(prog, c.ACTIVE_ATTRIBUTES) | 0;
    for (var ai = 0; ai < na; ai++) {
      var ainfo = c.getActiveAttrib(prog, ai);
      if (ainfo) rec.attribs.set(ainfo.name, { type: ainfo.type, size: ainfo.size, location: c.getAttribLocation(prog, ainfo.name) });
    }
    var nb = 0;
    try { nb = c.getProgramParameter(prog, c.ACTIVE_UNIFORM_BLOCKS) | 0; } catch (e) { nb = 0; }
    for (var bi = 0; bi < nb; bi++) {
      var bname = c.getActiveUniformBlockName(prog, bi);
      if (bname !== null) rec.blocks.set(bname, bi);
    }
    S.programs.set(id, rec);
    if (key) S.programCache.set(key, id);
    S.stats.programs = S.programs.size;
    S.stats.programsCompiled++;
    checkError('createProgram');
    return id;
  }

  function createProgram(vsSrc, fsSrc, label, opts) {
    if (!ready()) return 0;
    if (typeof vsSrc === 'number' || typeof fsSrc === 'number') {
      return linkProgramHandles(vsSrc | 0, fsSrc | 0, label, opts);
    }
    return createProgramFromSources(vsSrc, fsSrc, label, opts);
  }

  function linkProgramHandles(vsId, fsId, label, opts) {
    if (!ready()) return 0;
    var c = S.gl;
    var vs = S.shaders.get(vsId), fs = S.shaders.get(fsId);
    if (!vs || !fs) { recordError('createProgram', 'invalid shader handles'); return 0; }
    var prog = c.createProgram();
    c.attachShader(prog, vs.shader);
    c.attachShader(prog, fs.shader);
    c.linkProgram(prog);
    if (!c.getProgramParameter(prog, c.LINK_STATUS)) {
      var log = c.getProgramInfoLog(prog) || '(no log)';
      c.deleteProgram(prog);
      recordError('program:' + (label || '?'), log);
      return 0;
    }
    var id = nextId();
    var rec = { id: id, prog: prog, label: label || ('program#' + id), uniforms: new Map(), attribs: new Map(), locs: new Map(), blocks: new Map(), key: null };
    var nu = c.getProgramParameter(prog, c.ACTIVE_UNIFORMS) | 0;
    for (var ui = 0; ui < nu; ui++) {
      var info = c.getActiveUniform(prog, ui);
      if (info) { rec.uniforms.set(info.name, info); rec.uniforms.set(String(info.name).replace(/\[0\]$/, ''), info); }
    }
    var na = c.getProgramParameter(prog, c.ACTIVE_ATTRIBUTES) | 0;
    for (var ai = 0; ai < na; ai++) {
      var ainfo = c.getActiveAttrib(prog, ai);
      if (ainfo) rec.attribs.set(ainfo.name, { type: ainfo.type, size: ainfo.size, location: c.getAttribLocation(prog, ainfo.name) });
    }
    S.programs.set(id, rec);
    S.stats.programs = S.programs.size;
    S.stats.programsCompiled++;
    return id;
  }

  function deleteProgram(id) {
    var p = S.programs.get(id);
    if (!p) return false;
    if (S.currentProgram === id && S.gl) { S.gl.useProgram(null); S.currentProgram = 0; }
    if (S.gl) S.gl.deleteProgram(p.prog);
    if (p.key && S.programCache.get(p.key) === id) S.programCache.delete(p.key);
    S.programs.delete(id);
    S.stats.programs = S.programs.size;
    return true;
  }

  function useProgram(id) {
    if (!S.gl) return false;
    var p = id ? S.programs.get(id) : null;
    S.gl.useProgram(p ? p.prog : null);
    S.currentProgram = p ? id : 0;
    return true;
  }

  function programInfo(id) {
    var p = S.programs.get(id);
    if (!p) return null;
    var u = [], a = [], b = [];
    p.uniforms.forEach(function (info, name) { if (name.indexOf('[0]') < 0) u.push({ name: name, type: info.type, size: info.size }); });
    p.attribs.forEach(function (info, name) { a.push({ name: name, type: info.type, size: info.size, location: info.location }); });
    p.blocks.forEach(function (idx, name) { b.push({ name: name, index: idx }); });
    return { id: id, label: p.label, uniforms: u, attribs: a, blocks: b };
  }

  function uniformLocation(progId, name) {
    var p = S.programs.get(progId);
    if (!p || !S.gl) return 0;
    if (p.locs.has(name)) return p.locs.get(name);
    var loc = null;
    try { loc = S.gl.getUniformLocation(p.prog, String(name)); } catch (e) { loc = null; }
    var handle = 0;
    if (loc !== null) {
      handle = S.locHandles.length;
      S.locHandles.push({ prog: progId, loc: loc, name: String(name) });
    }
    p.locs.set(name, handle);
    return handle;
  }

  function getLoc(handle) {
    var h = S.locHandles[handle | 0];
    return h || null;
  }

  function useLoc(handle) {
    var h = getLoc(handle);
    if (!h || !S.gl) return null;
    var p = S.programs.get(h.prog);
    if (!p) return null;
    if (S.currentProgram !== h.prog) { S.gl.useProgram(p.prog); S.currentProgram = h.prog; }
    return h.loc;
  }

  function uniformBlockBinding(progId, blockName, binding) {
    var p = S.programs.get(progId);
    if (!p || !S.gl) return false;
    var idx = p.blocks.get(blockName);
    if (idx === undefined) {
      try { idx = S.gl.getUniformBlockIndex(p.prog, String(blockName)); } catch (e) { idx = 0xFFFFFFFF; }
      if (idx === 0xFFFFFFFF) return false;
      p.blocks.set(blockName, idx);
    }
    S.gl.uniformBlockBinding(p.prog, idx, binding | 0);
    return true;
  }

  // Uniform handle setters (handle from uniformLocation()).
  function setU1i(h, v) { var l = useLoc(h); if (l) S.gl.uniform1i(l, v | 0); }
  function setU2i(h, a, b) { var l = useLoc(h); if (l) S.gl.uniform2i(l, a | 0, b | 0); }
  function setU3i(h, a, b, c) { var l = useLoc(h); if (l) S.gl.uniform3i(l, a | 0, b | 0, c | 0); }
  function setU4i(h, a, b, c, d) { var l = useLoc(h); if (l) S.gl.uniform4i(l, a | 0, b | 0, c | 0, d | 0); }
  function setU1ui(h, v) { var l = useLoc(h); if (l) S.gl.uniform1ui(l, v >>> 0); }
  function setU2ui(h, a, b) { var l = useLoc(h); if (l) S.gl.uniform2ui(l, a >>> 0, b >>> 0); }
  function setU3ui(h, a, b, c) { var l = useLoc(h); if (l) S.gl.uniform3ui(l, a >>> 0, b >>> 0, c >>> 0); }
  function setU4ui(h, a, b, c, d) { var l = useLoc(h); if (l) S.gl.uniform4ui(l, a >>> 0, b >>> 0, c >>> 0, d >>> 0); }
  function setU1f(h, a) { var l = useLoc(h); if (l) S.gl.uniform1f(l, +a); }
  function setU2f(h, a, b) { var l = useLoc(h); if (l) S.gl.uniform2f(l, +a, +b); }
  function setU3f(h, a, b, c) { var l = useLoc(h); if (l) S.gl.uniform3f(l, +a, +b, +c); }
  function setU4f(h, a, b, c, d) { var l = useLoc(h); if (l) S.gl.uniform4f(l, +a, +b, +c, +d); }
  function setU1iv(h, v) { var l = useLoc(h); var d = toI32(v); if (l && d) S.gl.uniform1iv(l, d); }
  function setU2iv(h, v) { var l = useLoc(h); var d = toI32(v); if (l && d) S.gl.uniform2iv(l, d); }
  function setU3iv(h, v) { var l = useLoc(h); var d = toI32(v); if (l && d) S.gl.uniform3iv(l, d); }
  function setU4iv(h, v) { var l = useLoc(h); var d = toI32(v); if (l && d) S.gl.uniform4iv(l, d); }
  function setU1fv(h, v) { var l = useLoc(h); var d = toF32(v); if (l && d) S.gl.uniform1fv(l, d); }
  function setU2fv(h, v) { var l = useLoc(h); var d = toF32(v); if (l && d) S.gl.uniform2fv(l, d); }
  function setU3fv(h, v) { var l = useLoc(h); var d = toF32(v); if (l && d) S.gl.uniform3fv(l, d); }
  function setU4fv(h, v) { var l = useLoc(h); var d = toF32(v); if (l && d) S.gl.uniform4fv(l, d); }
  function setUM2fv(h, transpose, v) { var l = useLoc(h); var d = toF32(v); if (l && d) S.gl.uniformMatrix2fv(l, !!transpose, d); }
  function setUM3fv(h, transpose, v) { var l = useLoc(h); var d = toF32(v); if (l && d) S.gl.uniformMatrix3fv(l, !!transpose, d); }
  function setUM4fv(h, transpose, v) { var l = useLoc(h); var d = toF32(v); if (l && d) S.gl.uniformMatrix4fv(l, !!transpose, d); }

  // Program+name convenience wrappers.
  function makeNamedSetter(handleSetter, kind) {
    return function (progId, name) {
      var h = uniformLocation(progId, name);
      var args = Array.prototype.slice.call(arguments, 2);
      if (!h) return;
      handleSetter.apply(null, [h].concat(args));
    };
  }

  // ---- textures -------------------------------------------------------------
  function getTex(id) { return S.textures.get(id | 0) || null; }

  function bindTextureToUnit(unit, target, texObj) {
    var c = S.gl;
    c.activeTexture(c.TEXTURE0 + (unit | 0));
    S.activeUnit = unit | 0;
    c.bindTexture(target, texObj || null);
  }

  function activeTexture(unit) {
    if (!S.gl) return;
    S.activeUnit = unit | 0;
    S.gl.activeTexture(S.gl.TEXTURE0 + S.activeUnit);
  }

  function applyTextureParams(c, target, params) {
    if (!params) return;
    Object.keys(params).forEach(function (key) {
      var pn = key;
      switch (key) {
        case 'minFilter': case 'min_filter': pn = c.TEXTURE_MIN_FILTER; break;
        case 'magFilter': case 'mag_filter': pn = c.TEXTURE_MAG_FILTER; break;
        case 'wrapS': case 'wrap_s': case 'wrap': pn = c.TEXTURE_WRAP_S; break;
        case 'wrapT': case 'wrap_t': pn = c.TEXTURE_WRAP_T; break;
        case 'wrapR': case 'wrap_r': pn = c.TEXTURE_WRAP_R; break;
        case 'baseLevel': case 'base_level': pn = c.TEXTURE_BASE_LEVEL; break;
        case 'maxLevel': case 'max_level': pn = c.TEXTURE_MAX_LEVEL; break;
        case 'lodBias': case 'lod_bias': pn = c.TEXTURE_LOD_BIAS; break;
        case 'minLod': case 'min_lod': pn = c.TEXTURE_MIN_LOD; break;
        case 'maxLod': case 'max_lod': pn = c.TEXTURE_MAX_LOD; break;
        case 'compareMode': case 'compare_mode': pn = c.TEXTURE_COMPARE_MODE; break;
        case 'compareFunc': case 'compare_func': pn = c.TEXTURE_COMPARE_FUNC; break;
        case 'maxAnisotropy': case 'max_anisotropy': pn = c.TEXTURE_MAX_ANISOTROPY_EXT; break;
        case 'borderColor': case 'border_color': pn = c.TEXTURE_BORDER_COLOR; break;
        default: if (typeof pn === 'string') pn = glEnumFromName(pn) || parseInt(pn, 10) || 0;
      }
      var v = params[key];
      if (v === undefined || v === null) return;
      if (pn === c.TEXTURE_MIN_FILTER || pn === c.TEXTURE_MAG_FILTER) {
        v = (typeof v === 'string' || (typeof v === 'number' && v <= 5)) ? H.mapFilter(v) : v;
        c.texParameteri(target, pn, v);
      } else if (pn === c.TEXTURE_WRAP_S || pn === c.TEXTURE_WRAP_T || pn === c.TEXTURE_WRAP_R) {
        v = (typeof v === 'string' || (typeof v === 'number' && v <= 3)) ? H.mapWrap(v) : v;
        c.texParameteri(target, pn, v);
      } else if (pn === c.TEXTURE_COMPARE_FUNC) {
        v = (typeof v === 'string' || (typeof v === 'number' && v <= 7)) ? H.mapCompare(v) : v;
        c.texParameteri(target, pn, v);
      } else if (pn === c.TEXTURE_COMPARE_MODE) {
        if (typeof v === 'boolean') v = v ? c.COMPARE_REF_TO_TEXTURE : c.NONE;
        c.texParameteri(target, pn, v);
      } else if (pn === c.TEXTURE_BORDER_COLOR) {
        c.texParameterfv(target, pn, toF32(v));
      } else if (pn === c.TEXTURE_LOD_BIAS || pn === c.TEXTURE_MIN_LOD || pn === c.TEXTURE_MAX_LOD || pn === c.TEXTURE_MAX_ANISOTROPY_EXT) {
        c.texParameterf(target, pn, +v);
      } else {
        c.texParameteri(target, pn, +v);
      }
    });
  }

  function allocLevel0(t, width, height, depth, layers, levels, data, o) {
    var c = S.gl;
    var target = t.target;
    var internal = t.internal, format = t.format, type = t.type, compressed = t.compressed;
    var d = depth > 0 ? depth : 1;
    if (target === GL.TEXTURE_2D) {
      if (compressed) c.compressedTexImage2D(target, 0, internal, width, height, 0, data || null);
      else c.texImage2D(target, 0, internal, width, height, 0, format, type, data || null);
    } else if (target === GL.TEXTURE_CUBE_MAP) {
      var faces = Array.isArray(data) ? data : null;
      if (data && !faces && !isTypedArray(data) && !(data instanceof ArrayBuffer)) faces = null;
      for (var f = 0; f < 6; f++) {
        var faceData = null;
        if (faces) faceData = faces[f] ? toBytes(faces[f]) : null;
        else if (data && isTypedArray(data) && data.length >= 0) faceData = null; // single buffer: cannot split without face size
        else if (data && faces === null && f === 0 && false) faceData = data;
        var ft = c.TEXTURE_CUBE_MAP_POSITIVE_X + f;
        if (compressed) c.compressedTexImage2D(ft, 0, internal, width, height, 0, (f === 0 && !faces) ? (data || null) : faceData);
        else c.texImage2D(ft, 0, internal, width, height, 0, format, type, (f === 0 && !faces) ? (data || null) : faceData);
      }
    } else {
      var z = target === GL.TEXTURE_3D ? d : (layers > 0 ? layers : d);
      if (compressed) c.compressedTexImage3D(target, 0, internal, width, height, z, 0, data || null);
      else c.texImage3D(target, 0, internal, width, height, z, 0, format, type, data || null);
    }
  }

  function createTexture(opts) {
    if (!ready()) return 0;
    opts = opts || {};
    var c = S.gl;
    var target = normTarget(opts.target !== undefined ? opts.target : (opts.layers > 1 ? '2d_array' : (opts.depth > 1 ? '3d' : GL.TEXTURE_2D)));
    var fmt = resolveFormat(opts);
    var tex = c.createTexture();
    if (!tex) { recordError('createTexture', 'createTexture failed'); return 0; }
    var id = nextId();
    var t = {
      id: id, tex: tex, target: target,
      width: opts.width | 0, height: opts.height | 0,
      depth: opts.depth | 0, layers: opts.layers | 0, levels: opts.levels | 0 || 1,
      internal: fmt.internal, format: fmt.format, type: fmt.type,
      compressed: fmt.compressed, nvnFormat: fmt.nvnFormat, label: opts.label || ''
    };
    S.textures.set(id, t);
    S.stats.textures = S.textures.size;
    bindTextureToUnit(opts.unit !== undefined ? opts.unit : S.activeUnit, target, tex);
    var defaults = {
      minFilter: (t.levels > 1) ? GL.LINEAR : GL.LINEAR,
      magFilter: GL.LINEAR,
      wrapS: GL.CLAMP_TO_EDGE, wrapT: GL.CLAMP_TO_EDGE, wrapR: GL.CLAMP_TO_EDGE
    };
    if (opts.params) Object.assign(defaults, opts.params);
    applyTextureParams(c, target, defaults);
    if (opts.minFilter !== undefined) applyTextureParams(c, target, { minFilter: opts.minFilter });
    if (opts.magFilter !== undefined) applyTextureParams(c, target, { magFilter: opts.magFilter });
    if (opts.wrapS !== undefined || opts.wrapT !== undefined || opts.wrapR !== undefined) {
      applyTextureParams(c, target, { wrapS: opts.wrapS, wrapT: opts.wrapT, wrapR: opts.wrapR });
    }
    if (t.width > 0 && t.height > 0) {
      var data = toBytes(opts.data);
      if (t.levels > 1 && opts.storage) {
        if (target === GL.TEXTURE_CUBE_MAP) {
          try { c.texStorage2D(target, t.levels, t.internal, t.width, t.height); } catch (e) { warn('texStorage2D: ' + e); }
        } else if (target === GL.TEXTURE_2D) {
          try { c.texStorage2D(target, t.levels, t.internal, t.width, t.height); } catch (e) { warn('texStorage2D: ' + e); }
        } else {
          var zz = target === GL.TEXTURE_3D ? Math.max(1, t.depth) : Math.max(1, t.layers || t.depth);
          try { c.texStorage3D(target, t.levels, t.internal, t.width, t.height, zz); } catch (e) { warn('texStorage3D: ' + e); }
        }
        if (data) texImageAPI(id, { level: 0, width: t.width, height: t.height, depth: t.depth, layers: t.layers, data: data });
      } else {
        allocLevel0(t, t.width, t.height, t.depth, t.layers, t.levels, data, opts);
        if (data) S.stats.textureBytes += (data.byteLength || data.length || 0);
        S.stats.uploads++;
      }
    }
    checkError('createTexture');
    return id;
  }

  function resolveUploadFormat(t, o) {
    if (o && (o.internalformat !== undefined || o.internal !== undefined || o.glFormat !== undefined || o.nvnFormat !== undefined ||
        (o.compressed !== undefined))) {
      var f = resolveFormat(o);
      return f;
    }
    // Explicit pixel format/type override allowed when compatible.
    var fmt = { internal: t.internal, format: t.format, type: t.type, compressed: t.compressed };
    if (o) {
      if (o.glFormat !== undefined) fmt.format = o.glFormat;
      else if (o.format !== undefined && typeof o.format === 'number' && o.format > 0xFF) fmt.format = o.format;
      if (o.glType !== undefined) fmt.type = o.glType;
      else if (o.type !== undefined && typeof o.type === 'number' && o.type > 0xFF) fmt.type = o.type;
    }
    return fmt;
  }

  function texImageAPI(id, o) {
    var t = getTex(id);
    if (!t || !ready()) return false;
    var c = S.gl;
    o = o || {};
    var level = o.level | 0;
    var fmt = resolveUploadFormat(t, o);
    var w = o.width | 0, h = o.height | 0;
    var data = toBytes(o.data);
    var target = t.target;
    bindTextureToUnit(S.activeUnit, target, t.tex);
    try {
      if (target === GL.TEXTURE_2D || target === GL.TEXTURE_CUBE_MAP) {
        var tt = target;
        if (target === GL.TEXTURE_CUBE_MAP) {
          var face = o.face !== undefined ? (o.face | 0) : (o.cubeFace !== undefined ? (o.cubeFace | 0) : 0);
          tt = c.TEXTURE_CUBE_MAP_POSITIVE_X + face;
        }
        if (fmt.compressed) c.compressedTexImage2D(tt, level, fmt.internal, w, h, 0, data);
        else c.texImage2D(tt, level, fmt.internal, w, h, 0, fmt.format, fmt.type, data);
      } else {
        var z = target === GL.TEXTURE_3D ? (o.depth | 0 || 1) : (o.layers | 0 || o.depth | 0 || 1);
        if (fmt.compressed) c.compressedTexImage3D(target, level, fmt.internal, w, h, z, 0, data);
        else c.texImage3D(target, level, fmt.internal, w, h, z, 0, fmt.format, fmt.type, data);
      }
    } catch (e) {
      recordError('texImage', String(e));
      return false;
    }
    if (level === 0) {
      if (w > 0) t.width = w;
      if (h > 0) t.height = h;
      if (o.depth) t.depth = o.depth | 0;
      if (o.layers) t.layers = o.layers | 0;
      if (fmt.nvnFormat !== null && fmt.nvnFormat !== undefined) t.nvnFormat = fmt.nvnFormat;
    }
    if (data) {
      S.stats.textureBytes += data.byteLength || data.length || 0;
      S.stats.uploads++;
    }
    checkError('texImage');
    return true;
  }

  function texSubImageAPI(id, o) {
    var t = getTex(id);
    if (!t || !ready()) return false;
    var c = S.gl;
    o = o || {};
    var level = o.level | 0;
    var fmt = resolveUploadFormat(t, o);
    var w = o.width | 0, h = o.height | 0;
    var x = o.xoffset | 0, y = o.yoffset | 0, z = o.zoffset | 0;
    var data = toBytes(o.data);
    bindTextureToUnit(S.activeUnit, t.target, t.tex);
    try {
      if (t.target === GL.TEXTURE_2D || t.target === GL.TEXTURE_CUBE_MAP) {
        var tt = t.target;
        if (t.target === GL.TEXTURE_CUBE_MAP) {
          var face = o.face !== undefined ? (o.face | 0) : (o.cubeFace !== undefined ? (o.cubeFace | 0) : 0);
          tt = c.TEXTURE_CUBE_MAP_POSITIVE_X + face;
        }
        if (fmt.compressed) c.compressedTexSubImage2D(tt, level, x, y, w, h, fmt.internal, data);
        else c.texSubImage2D(tt, level, x, y, w, h, fmt.format, fmt.type, data);
      } else {
        var d = o.depth | 0 || 1;
        if (fmt.compressed) c.compressedTexSubImage3D(t.target, level, x, y, z, w, h, d, fmt.internal, data);
        else c.texSubImage3D(t.target, level, x, y, z, w, h, d, fmt.format, fmt.type, data);
      }
    } catch (e2) {
      recordError('texSubImage', String(e2));
      return false;
    }
    if (data) S.stats.textureBytes += data.byteLength || data.length || 0;
    S.stats.uploads++;
    checkError('texSubImage');
    return true;
  }

  function texParameter(id, pname, value) {
    var t = getTex(id);
    if (!t || !ready()) return false;
    var c = S.gl;
    var pn = pname;
    if (typeof pname === 'string') {
      var obj = {}; obj[pname] = value;
      applyTextureParams(c, t.target, obj);
      return true;
    }
    if (typeof pname === 'number' && (value === undefined)) return false;
    bindTextureToUnit(S.activeUnit, t.target, t.tex);
    var obj2 = {};
    obj2[pname] = value;
    // applyTextureParams handles string keys only via switch; use direct.
    if (pn === c.TEXTURE_MIN_FILTER || pn === c.TEXTURE_MAG_FILTER) {
      var v = (typeof value === 'string' || value <= 5) ? H.mapFilter(value) : value;
      c.texParameteri(t.target, pn, v);
    } else if (pn === c.TEXTURE_WRAP_S || pn === c.TEXTURE_WRAP_T || pn === c.TEXTURE_WRAP_R) {
      var wv = (typeof value === 'string' || value <= 3) ? H.mapWrap(value) : value;
      c.texParameteri(t.target, pn, wv);
    } else if (pn === c.TEXTURE_COMPARE_FUNC) {
      c.texParameteri(t.target, pn, (typeof value === 'string' || value <= 7) ? H.mapCompare(value) : value);
    } else if (pn === c.TEXTURE_BORDER_COLOR) {
      c.texParameterfv(t.target, pn, toF32(value));
    } else if (pn === c.TEXTURE_LOD_BIAS || pn === c.TEXTURE_MIN_LOD || pn === c.TEXTURE_MAX_LOD || pn === c.TEXTURE_MAX_ANISOTROPY_EXT) {
      c.texParameterf(t.target, pn, +value);
    } else if (Array.isArray(value) || isTypedArray(value)) {
      c.texParameterfv(t.target, pn, toF32(value));
    } else {
      c.texParameteri(t.target, pn, +value);
    }
    return true;
  }

  function generateMipmap(id) {
    var t = getTex(id);
    if (!t || !ready()) return false;
    var c = S.gl;
    bindTextureToUnit(S.activeUnit, t.target, t.tex);
    try { c.generateMipmap(t.target); } catch (e) { recordError('generateMipmap', String(e)); return false; }
    return true;
  }

  function deleteTexture(id) {
    var t = getTex(id);
    if (!t) return false;
    if (S.gl) S.gl.deleteTexture(t.tex);
    S.textures.delete(id | 0);
    S.stats.textures = S.textures.size;
    return true;
  }

  // bindTexture(target, id, unit) or bindTexture(id)
  function bindTexture(a, b, cUnit) {
    if (!S.gl) return false;
    var target, id, unit = S.activeUnit;
    if (b === undefined && (typeof a === 'number' || a === 0)) {
      id = a | 0; target = id ? (getTex(id) ? getTex(id).target : GL.TEXTURE_2D) : GL.TEXTURE_2D;
    } else {
      target = normTarget(a); id = b | 0;
      if (cUnit !== undefined) unit = cUnit | 0;
    }
    var t = id ? getTex(id) : null;
    if (t) target = t.target;
    bindTextureToUnit(unit, target, t ? t.tex : null);
    return true;
  }

  // ---- buffers --------------------------------------------------------------
  function getBuf(id) { return S.buffers.get(id | 0) || null; }

  function withBufferBound(buf, target, fn) {
    var c = S.gl;
    var prev = c.getParameter(bufferBindingEnum(c, target));
    c.bindBuffer(target, buf);
    try { fn(c); } finally { c.bindBuffer(target, prev); }
  }

  function createBuffer(opts) {
    if (!ready()) return 0;
    if (typeof opts === 'number') opts = { size: opts };
    opts = opts || {};
    var c = S.gl;
    var target = normTarget(opts.target || 'array_buffer');
    var buf = c.createBuffer();
    if (!buf) return 0;
    var id = nextId();
    var usage = normUsage(opts.usage);
    var b = { id: id, buf: buf, target: target, size: 0, usage: usage };
    S.buffers.set(id, b);
    S.stats.buffers = S.buffers.size;
    var data = opts.data !== undefined ? opts.data : null;
    var prev = c.getParameter(bufferBindingEnum(c, target));
    c.bindBuffer(target, buf);
    if (data !== null && data !== undefined) {
      var d = isTypedArray(data) ? data : toBytes(data);
      c.bufferData(target, d, usage);
      b.size = d.byteLength !== undefined ? d.byteLength : (d.length || 0);
    } else if (opts.size > 0) {
      c.bufferData(target, opts.size | 0, usage);
      b.size = opts.size | 0;
    }
    c.bindBuffer(target, prev);
    checkError('createBuffer');
    return id;
  }

  function bufferData(id, data, usage) {
    var b = getBuf(id);
    if (!b || !ready()) return false;
    var c = S.gl;
    var target = b.target;
    var prev = c.getParameter(bufferBindingEnum(c, target));
    c.bindBuffer(target, b.buf);
    var d = data;
    var use = normUsage(usage || b.usage || GL.DYNAMIC_DRAW);
    if (typeof data === 'number') {
      c.bufferData(target, data | 0, use);
      b.size = data | 0;
    } else {
      var bytes = isTypedArray(data) ? data : toBytes(data);
      if (!bytes) { c.bindBuffer(target, prev); return false; }
      c.bufferData(target, bytes, use);
      b.size = bytes.byteLength !== undefined ? bytes.byteLength : bytes.length;
    }
    c.bindBuffer(target, prev);
    checkError('bufferData');
    return true;
  }

  function bufferSubData(id, offset, data) {
    var b = getBuf(id);
    if (!b || !ready()) return false;
    var c = S.gl;
    var target = b.target;
    var prev = c.getParameter(bufferBindingEnum(c, target));
    c.bindBuffer(target, b.buf);
    var bytes = isTypedArray(data) ? data : toBytes(data);
    if (!bytes) { c.bindBuffer(target, prev); return false; }
    c.bufferSubData(target, offset | 0, bytes);
    c.bindBuffer(target, prev);
    if (offset + bytes.byteLength > b.size) b.size = offset + bytes.byteLength;
    return true;
  }

  function bindBuffer(target, id) {
    if (!S.gl) return false;
    var t = normTarget(target);
    var b = id ? getBuf(id) : null;
    S.gl.bindBuffer(t, b ? b.buf : null);
    return true;
  }

  function bindBufferBase(target, index, id) {
    if (!S.gl) return false;
    var t = normTarget(target), b = id ? getBuf(id) : null;
    S.gl.bindBufferBase(t, index | 0, b ? b.buf : null);
    return true;
  }

  function bindBufferRange(target, index, id, offset, size) {
    if (!S.gl) return false;
    var t = normTarget(target), b = id ? getBuf(id) : null;
    S.gl.bindBufferRange(t, index | 0, b ? b.buf : null, offset | 0, size | 0);
    return true;
  }

  function deleteBuffer(id) {
    var b = getBuf(id);
    if (!b) return false;
    if (S.gl) S.gl.deleteBuffer(b.buf);
    S.buffers.delete(id | 0);
    S.stats.buffers = S.buffers.size;
    return true;
  }

  // ---- vertex arrays --------------------------------------------------------
  function createVertexArray() {
    if (!ready()) return 0;
    var vao = S.gl.createVertexArray();
    if (!vao) return 0;
    var id = nextId();
    S.vaos.set(id, { id: id, vao: vao });
    return id;
  }
  function bindVertexArray(id) {
    if (!S.gl) return false;
    var v = id ? S.vaos.get(id | 0) : null;
    S.gl.bindVertexArray(v ? v.vao : null);
    return true;
  }
  function deleteVertexArray(id) {
    var v = S.vaos.get(id | 0);
    if (!v) return false;
    if (S.gl) S.gl.deleteVertexArray(v.vao);
    S.vaos.delete(id | 0);
    return true;
  }
  function vertexAttribPointer(location, size, type, normalized, stride, offset) {
    if (!S.gl) return false;
    var t = (typeof type === 'string') ? H.mapVertexAttribType(type) : (type === undefined ? GL.FLOAT : type);
    S.gl.vertexAttribPointer(location | 0, size | 0, t, !!normalized, stride | 0, offset | 0);
    return true;
  }
  function vertexAttribIPointer(location, size, type, stride, offset) {
    if (!S.gl) return false;
    var t = (typeof type === 'string') ? H.mapVertexAttribType(type) : (type === undefined ? GL.UNSIGNED_INT : type);
    S.gl.vertexAttribIPointer(location | 0, size | 0, t, stride | 0, offset | 0);
    return true;
  }
  function enableVertexAttribArray(location) { if (S.gl) S.gl.enableVertexAttribArray(location | 0); return !!S.gl; }
  function disableVertexAttribArray(location) { if (S.gl) S.gl.disableVertexAttribArray(location | 0); return !!S.gl; }
  function vertexAttribDivisor(location, divisor) { if (S.gl) S.gl.vertexAttribDivisor(location | 0, divisor | 0); return !!S.gl; }

  // setupVertexArray({ attributes: [{ location, buffer, size, type, normalized, stride, offset, divisor, integer }] })
  function setupVertexArray(spec) {
    if (!ready() || !spec) return 0;
    var c = S.gl;
    var id = spec.vao || createVertexArray();
    bindVertexArray(id);
    var attrs = spec.attributes || [];
    for (var i = 0; i < attrs.length; i++) {
      var a = attrs[i];
      if (a.buffer !== undefined) {
        var b = getBuf(a.buffer);
        c.bindBuffer(GL.ARRAY_BUFFER, b ? b.buf : null);
      }
      var loc = a.location | 0;
      var type = (typeof a.type === 'string') ? H.mapVertexAttribType(a.type) : (a.type === undefined ? GL.FLOAT : a.type);
      if (a.integer) c.vertexAttribIPointer(loc, a.size || 1, type, a.stride || 0, a.offset || 0);
      else c.vertexAttribPointer(loc, a.size || 1, type, !!a.normalized, a.stride || 0, a.offset || 0);
      c.enableVertexAttribArray(loc);
      if (a.divisor) c.vertexAttribDivisor(loc, a.divisor | 0);
    }
    if (spec.indexBuffer !== undefined) {
      var ib = getBuf(spec.indexBuffer);
      c.bindBuffer(GL.ELEMENT_ARRAY_BUFFER, ib ? ib.buf : null);
    }
    if (!spec.vao && spec.keepBound === false) bindVertexArray(0);
    return id;
  }

  // ---- samplers -------------------------------------------------------------
  function getSampler(id) { return S.samplers.get(id | 0) || null; }
  function applySamplerParams(s, params) {
    var c = S.gl;
    if (!params) return;
    Object.keys(params).forEach(function (key) {
      var pn = key;
      switch (key) {
        case 'minFilter': case 'min_filter': pn = c.TEXTURE_MIN_FILTER; break;
        case 'magFilter': case 'mag_filter': pn = c.TEXTURE_MAG_FILTER; break;
        case 'wrapS': case 'wrap_s': case 'wrap': pn = c.TEXTURE_WRAP_S; break;
        case 'wrapT': case 'wrap_t': pn = c.TEXTURE_WRAP_T; break;
        case 'wrapR': case 'wrap_r': pn = c.TEXTURE_WRAP_R; break;
        case 'compareMode': case 'compare_mode': pn = c.TEXTURE_COMPARE_MODE; break;
        case 'compareFunc': case 'compare_func': pn = c.TEXTURE_COMPARE_FUNC; break;
        case 'lodBias': case 'lod_bias': pn = c.TEXTURE_LOD_BIAS; break;
        case 'minLod': case 'min_lod': pn = c.TEXTURE_MIN_LOD; break;
        case 'maxLod': case 'max_lod': pn = c.TEXTURE_MAX_LOD; break;
        case 'maxAnisotropy': case 'max_anisotropy': pn = c.TEXTURE_MAX_ANISOTROPY_EXT; break;
        default: if (typeof pn === 'string') pn = glEnumFromName(pn) || 0;
      }
      var v = params[key];
      if (v === undefined || v === null) return;
      if (pn === c.TEXTURE_MIN_FILTER || pn === c.TEXTURE_MAG_FILTER) {
        v = (typeof v === 'string' || v <= 5) ? H.mapFilter(v) : v;
        c.samplerParameteri(s.sampler, pn, v);
      } else if (pn === c.TEXTURE_WRAP_S || pn === c.TEXTURE_WRAP_T || pn === c.TEXTURE_WRAP_R) {
        v = (typeof v === 'string' || v <= 3) ? H.mapWrap(v) : v;
        c.samplerParameteri(s.sampler, pn, v);
      } else if (pn === c.TEXTURE_COMPARE_FUNC) {
        v = (typeof v === 'string' || v <= 7) ? H.mapCompare(v) : v;
        c.samplerParameteri(s.sampler, pn, v);
      } else if (pn === c.TEXTURE_COMPARE_MODE) {
        if (typeof v === 'boolean') v = v ? c.COMPARE_REF_TO_TEXTURE : c.NONE;
        c.samplerParameteri(s.sampler, pn, v);
      } else if (pn === c.TEXTURE_BORDER_COLOR) {
        c.samplerParameterfv(s.sampler, pn, toF32(v));
      } else if (pn === c.TEXTURE_LOD_BIAS || pn === c.TEXTURE_MIN_LOD || pn === c.TEXTURE_MAX_LOD || pn === c.TEXTURE_MAX_ANISOTROPY_EXT) {
        c.samplerParameterf(s.sampler, pn, +v);
      } else {
        c.samplerParameteri(s.sampler, pn, +v);
      }
    });
  }
  function createSampler(opts) {
    if (!ready()) return 0;
    opts = opts || {};
    var c = S.gl;
    var sampler = c.createSampler();
    if (!sampler) return 0;
    var id = nextId();
    var s = { id: id, sampler: sampler };
    S.samplers.set(id, s);
    applySamplerParams(s, {
      minFilter: opts.minFilter !== undefined ? opts.minFilter : 1,
      magFilter: opts.magFilter !== undefined ? opts.magFilter : 1,
      wrapS: opts.wrapS !== undefined ? opts.wrapS : 0,
      wrapT: opts.wrapT !== undefined ? opts.wrapT : 0,
      wrapR: opts.wrapR !== undefined ? opts.wrapR : 0,
      compareMode: opts.compareMode, compareFunc: opts.compareFunc,
      maxAnisotropy: opts.maxAnisotropy, lodBias: opts.lodBias,
      minLod: opts.minLod, maxLod: opts.maxLod
    });
    return id;
  }
  function samplerParameter(id, pname, value) {
    var s = getSampler(id);
    if (!s || !ready()) return false;
    var c = S.gl;
    var pn = typeof pname === 'string' ? (glEnumFromName(pname) || pname) : pname;
    if (typeof pn === 'string') {
      var o = {}; o[pname] = value; applySamplerParams(s, o); return true;
    }
    if (pn === c.TEXTURE_MIN_FILTER || pn === c.TEXTURE_MAG_FILTER) c.samplerParameteri(s.sampler, pn, (typeof value === 'string' || value <= 5) ? H.mapFilter(value) : value);
    else if (pn === c.TEXTURE_WRAP_S || pn === c.TEXTURE_WRAP_T || pn === c.TEXTURE_WRAP_R) c.samplerParameteri(s.sampler, pn, (typeof value === 'string' || value <= 3) ? H.mapWrap(value) : value);
    else if (pn === c.TEXTURE_COMPARE_FUNC) c.samplerParameteri(s.sampler, pn, (typeof value === 'string' || value <= 7) ? H.mapCompare(value) : value);
    else if (pn === c.TEXTURE_BORDER_COLOR) c.samplerParameterfv(s.sampler, pn, toF32(value));
    else if (pn === c.TEXTURE_LOD_BIAS || pn === c.TEXTURE_MIN_LOD || pn === c.TEXTURE_MAX_LOD || pn === c.TEXTURE_MAX_ANISOTROPY_EXT) c.samplerParameterf(s.sampler, pn, +value);
    else c.samplerParameteri(s.sampler, pn, +value);
    return true;
  }
  function bindSampler(unit, id) {
    if (!S.gl) return false;
    var s = id ? getSampler(id) : null;
    S.gl.bindSampler(unit | 0, s ? s.sampler : null);
    return true;
  }
  function deleteSampler(id) {
    var s = getSampler(id);
    if (!s) return false;
    if (S.gl) S.gl.deleteSampler(s.sampler);
    S.samplers.delete(id | 0);
    return true;
  }

  // ---- framebuffers / renderbuffers ----------------------------------------
  function getFbo(id) { return S.fbos.get(id | 0) || null; }
  function getRb(id) { return S.renderbuffers.get(id | 0) || null; }

  function withFboBound(f, fn) {
    var c = S.gl;
    var prev = c.getParameter(c.FRAMEBUFFER_BINDING);
    c.bindFramebuffer(c.FRAMEBUFFER, f ? f.fbo : null);
    try { fn(c); } finally { c.bindFramebuffer(c.FRAMEBUFFER, prev); }
  }

  function attachFboTexture(f, attachment, texId, level, layer, face) {
    var c = S.gl;
    var t = getTex(texId);
    if (!t) return false;
    var target = t.target;
    if (target === GL.TEXTURE_CUBE_MAP) {
      target = c.TEXTURE_CUBE_MAP_POSITIVE_X + (face | 0);
    }
    if (target === GL.TEXTURE_3D || target === GL.TEXTURE_2D_ARRAY) {
      c.framebufferTextureLayer(c.FRAMEBUFFER, attachment, t.tex, level | 0, (layer | 0));
    } else {
      c.framebufferTexture2D(c.FRAMEBUFFER, attachment, target, t.tex, level | 0);
    }
    return true;
  }

  function createFramebuffer(opts) {
    if (!ready()) return 0;
    opts = opts || {};
    var c = S.gl;
    var fbo = c.createFramebuffer();
    if (!fbo) return 0;
    var id = nextId();
    var f = { id: id, fbo: fbo, colors: [], depth: 0, stencil: 0, label: opts.label || '' };
    S.fbos.set(id, f);
    S.stats.fbos = S.fbos.size;
    var colors = opts.colors || (opts.color !== undefined ? [opts.color] : []);
    withFboBound(f, function (cc) {
      for (var i = 0; i < colors.length; i++) {
        var ci = colors[i];
        if (ci === null || ci === undefined || ci === 0) continue;
        var att = cc.COLOR_ATTACHMENT0 + i;
        attachFboTexture(f, att, ci, (opts.colorLevel || 0), 0, Array.isArray(opts.colorFaces) ? opts.colorFaces[i] : 0);
        f.colors.push(ci);
      }
      if (opts.depthStencil) {
        attachFboTexture(f, cc.DEPTH_STENCIL_ATTACHMENT, opts.depthStencil, (opts.depthLevel || 0), opts.depthLayer || 0, opts.depthFace || 0);
        f.depth = opts.depthStencil; f.stencil = opts.depthStencil;
      } else {
        if (opts.depth) {
          attachFboTexture(f, cc.DEPTH_ATTACHMENT, opts.depth, (opts.depthLevel || 0), opts.depthLayer || 0, opts.depthFace || 0);
          f.depth = opts.depth;
        }
        if (opts.stencil) {
          attachFboTexture(f, cc.STENCIL_ATTACHMENT, opts.stencil, (opts.stencilLevel || 0), opts.stencilLayer || 0, opts.stencilFace || 0);
          f.stencil = opts.stencil;
        }
      }
      if (opts.drawBuffers) {
        var db = opts.drawBuffers.map(function (d) {
          if (typeof d === 'number') return d;
          if (d === null || d === undefined) return cc.NONE;
          return cc['COLOR_ATTACHMENT' + (d | 0)];
        });
        cc.drawBuffers(db);
      } else if (f.colors.length > 1) {
        var list = [];
        for (var k = 0; k < f.colors.length; k++) list.push(cc.COLOR_ATTACHMENT0 + k);
        cc.drawBuffers(list);
      } else if (f.colors.length === 0) {
        cc.drawBuffers([cc.NONE]);
      }
    });
    if (opts.checkStatus !== false && opts.colors !== undefined) checkFramebufferStatus(id);
    return id;
  }

  function checkFramebufferStatus(id) {
    var f = getFbo(id);
    if (!f || !ready()) return { status: 0, complete: false, name: 'invalid', hex: '0x0' };
    var c = S.gl;
    var st = 0;
    withFboBound(f, function (cc) { st = cc.checkFramebufferStatus(cc.FRAMEBUFFER); });
    var names = {};
    names[c.FRAMEBUFFER_COMPLETE] = 'FRAMEBUFFER_COMPLETE';
    names[c.FRAMEBUFFER_INCOMPLETE_ATTACHMENT] = 'FRAMEBUFFER_INCOMPLETE_ATTACHMENT';
    names[c.FRAMEBUFFER_INCOMPLETE_MISSING_ATTACHMENT] = 'FRAMEBUFFER_INCOMPLETE_MISSING_ATTACHMENT';
    names[c.FRAMEBUFFER_INCOMPLETE_DIMENSIONS] = 'FRAMEBUFFER_INCOMPLETE_DIMENSIONS';
    names[c.FRAMEBUFFER_UNSUPPORTED] = 'FRAMEBUFFER_UNSUPPORTED';
    names[c.FRAMEBUFFER_INCOMPLETE_MULTISAMPLE] = 'FRAMEBUFFER_INCOMPLETE_MULTISAMPLE';
    names[c.FRAMEBUFFER_INCOMPLETE_LAYER_TARGETS] = 'FRAMEBUFFER_INCOMPLETE_LAYER_TARGETS';
    var res = { status: st, complete: st === c.FRAMEBUFFER_COMPLETE, name: names[st] || 'UNKNOWN', hex: hex(st) };
    if (!res.complete) warn('framebuffer ' + id + ' incomplete: ' + res.name + ' (' + res.hex + ')');
    return res;
  }

  function bindFramebuffer(id, target) {
    if (!S.gl) return false;
    var c = S.gl;
    var t = target === undefined ? c.FRAMEBUFFER : (typeof target === 'string' ? (target.toLowerCase() === 'read' ? c.READ_FRAMEBUFFER : (target.toLowerCase() === 'draw' ? c.DRAW_FRAMEBUFFER : c.FRAMEBUFFER)) : target);
    var f = id ? getFbo(id) : null;
    c.bindFramebuffer(t, f ? f.fbo : null);
    if (t === c.FRAMEBUFFER || t === c.DRAW_FRAMEBUFFER) S.boundFbo = f ? id | 0 : 0;
    return true;
  }

  function framebufferTexture2D(fboId, attachment, texId, level, face) {
    var f = getFbo(fboId);
    if (!f || !ready()) return false;
    var c = S.gl;
    var att = typeof attachment === 'number' ? attachment : (glEnumFromName(attachment) || c.COLOR_ATTACHMENT0);
    withFboBound(f, function (cc) {
      if (texId) attachFboTexture(f, att, texId, level || 0, 0, face || 0);
      else cc.framebufferTexture2D(cc.FRAMEBUFFER, att, cc.TEXTURE_2D, null, 0);
    });
    return true;
  }

  function framebufferTextureLayer(fboId, attachment, texId, level, layer) {
    var f = getFbo(fboId);
    if (!f || !ready()) return false;
    var c = S.gl;
    var att = typeof attachment === 'number' ? attachment : (glEnumFromName(attachment) || c.COLOR_ATTACHMENT0);
    var t = getTex(texId);
    if (!t) return false;
    withFboBound(f, function (cc) {
      cc.framebufferTextureLayer(cc.FRAMEBUFFER, att, t.tex, level | 0, layer | 0);
    });
    return true;
  }

  function framebufferRenderbuffer(fboId, attachment, rbId) {
    var f = getFbo(fboId);
    if (!f || !ready()) return false;
    var c = S.gl;
    var att = typeof attachment === 'number' ? attachment : (glEnumFromName(attachment) || c.COLOR_ATTACHMENT0);
    var rb = rbId ? getRb(rbId) : null;
    withFboBound(f, function (cc) {
      cc.framebufferRenderbuffer(cc.FRAMEBUFFER, att, cc.RENDERBUFFER, rb ? rb.rb : null);
    });
    return true;
  }

  function drawBuffers(fboId, list) {
    var f = getFbo(fboId);
    if (!f || !ready()) return false;
    var c = S.gl;
    var arr;
    if (list === null || list === undefined) arr = [c.NONE];
    else if (Array.isArray(list)) arr = list.map(function (d) { return (typeof d === 'number' && d >= 0x8CE0) ? d : (d === null ? c.NONE : c.COLOR_ATTACHMENT0 + (d | 0)); });
    else if (typeof list === 'number') arr = (list < 0 ? [c.NONE] : [c.COLOR_ATTACHMENT0 + list]);
    if (isTypedArray(list)) arr = Array.prototype.slice.call(list);
    withFboBound(f, function (cc) { cc.drawBuffers(arr); });
    return true;
  }

  function deleteFramebuffer(id) {
    var f = getFbo(id);
    if (!f) return false;
    if (S.gl) S.gl.deleteFramebuffer(f.fbo);
    S.fbos.delete(id | 0);
    S.stats.fbos = S.fbos.size;
    if (S.boundFbo === (id | 0)) S.boundFbo = 0;
    return true;
  }

  function createRenderbuffer(opts) {
    if (!ready()) return 0;
    if (typeof opts === 'number') opts = { width: opts, height: arguments[1], internalformat: arguments[2], samples: arguments[3] };
    opts = opts || {};
    var c = S.gl;
    var rb = c.createRenderbuffer();
    if (!rb) return 0;
    var id = nextId();
    var r = { id: id, rb: rb, width: opts.width | 0, height: opts.height | 0 };
    S.renderbuffers.set(id, r);
    var prev = c.getParameter(c.RENDERBUFFER_BINDING);
    c.bindRenderbuffer(c.RENDERBUFFER, rb);
    var internal = opts.internalformat !== undefined ? opts.internalformat : (opts.format !== undefined ? opts.format : c.DEPTH24_STENCIL8);
    var samples = opts.samples | 0;
    if (opts.width > 0 && opts.height > 0) {
      try {
        if (samples > 1) c.renderbufferStorageMultisample(c.RENDERBUFFER, samples, internal, r.width, r.height);
        else c.renderbufferStorage(c.RENDERBUFFER, internal, r.width, r.height);
      } catch (e) { recordError('renderbuffer', String(e)); }
    }
    c.bindRenderbuffer(c.RENDERBUFFER, prev);
    return id;
  }
  function bindRenderbuffer(id) {
    if (!S.gl) return false;
    var r = id ? getRb(id) : null;
    S.gl.bindRenderbuffer(S.gl.RENDERBUFFER, r ? r.rb : null);
    return true;
  }
  function deleteRenderbuffer(id) {
    var r = getRb(id);
    if (!r) return false;
    if (S.gl) S.gl.deleteRenderbuffer(r.rb);
    S.renderbuffers.delete(id | 0);
    return true;
  }

  // ---- GL state -------------------------------------------------------------
  function enable(cap) { if (S.gl) { var c = normCap(cap); if (c) S.gl.enable(c); } return !!S.gl; }
  function disable(cap) { if (S.gl) { var c = normCap(cap); if (c) S.gl.disable(c); } return !!S.gl; }
  function viewport(x, y, w, h) {
    if (!S.gl) return;
    if (Array.isArray(x)) { var a = x; x = a[0]; y = a[1]; w = a[2]; h = a[3]; }
    else if (x && typeof x === 'object') { var o = x; x = o.x; y = o.y; w = o.w !== undefined ? o.w : o.width; h = o.h !== undefined ? o.h : o.height; }
    S.gl.viewport(x | 0, y | 0, w | 0, h | 0);
  }
  function scissor(x, y, w, h) {
    if (!S.gl) return;
    if (Array.isArray(x)) { var a = x; x = a[0]; y = a[1]; w = a[2]; h = a[3]; }
    else if (x && typeof x === 'object') { var o = x; x = o.x; y = o.y; w = o.w !== undefined ? o.w : o.width; h = o.h !== undefined ? o.h : o.height; }
    S.gl.scissor(x | 0, y | 0, w | 0, h | 0);
  }
  function clearColor(r, g, b, a) {
    if (!S.gl) return;
    if (Array.isArray(r)) { var c = r; r = c[0]; g = c[1]; b = c[2]; a = c[3] === undefined ? 1 : c[3]; }
    S.gl.clearColor(+r, +g, +b, +a);
  }
  function clearDepth(d) { if (S.gl) S.gl.clearDepth(+d); }
  function clear(mask) {
    if (!S.gl) return;
    var m = 0;
    if (Array.isArray(mask)) {
      for (var i = 0; i < mask.length; i++) {
        var s = String(mask[i]).toLowerCase();
        if (s === 'color' || s === 'colour') m |= S.gl.COLOR_BUFFER_BIT;
        else if (s === 'depth') m |= S.gl.DEPTH_BUFFER_BIT;
        else if (s === 'stencil') m |= S.gl.STENCIL_BUFFER_BIT;
      }
    } else if (typeof mask === 'string') {
      var parts = mask.toLowerCase().split(/[|,\s]+/);
      m = clear(parts);
      return;
    } else m = mask | 0;
    if (m) S.gl.clear(m);
  }
  function colorMask(r, g, b, a) {
    if (!S.gl) return;
    if (Array.isArray(r)) { var c = r; r = c[0]; g = c[1]; b = c[2]; a = c[3]; }
    S.gl.colorMask(!!r, !!g, !!b, !!a);
  }
  function depthMask(flag) { if (S.gl) S.gl.depthMask(!!flag); }
  function depthFunc(fn) { if (S.gl) S.gl.depthFunc(H.mapCompare(fn)); }
  function cullFace(mode) { if (S.gl) S.gl.cullFace(H.mapCullFace(mode)); }
  function frontFace(mode) { if (S.gl) S.gl.frontFace(H.mapFrontFace(mode)); }
  function blendFunc(src, dst) { if (S.gl) S.gl.blendFunc(H.mapBlendFactor(src), H.mapBlendFactor(dst)); }
  function blendFuncSeparate(sr, dr, sb, db) {
    if (S.gl) S.gl.blendFuncSeparate(H.mapBlendFactor(sr), H.mapBlendFactor(dr), H.mapBlendFactor(sb), H.mapBlendFactor(db));
  }
  function blendEquation(mode) { if (S.gl) S.gl.blendEquation(H.mapBlendEquation(mode)); }
  function blendEquationSeparate(rgb, alpha) { if (S.gl) S.gl.blendEquationSeparate(H.mapBlendEquation(rgb), H.mapBlendEquation(alpha === undefined ? rgb : alpha)); }
  function blendColor(r, g, b, a) {
    if (!S.gl) return;
    if (Array.isArray(r)) { var c = r; r = c[0]; g = c[1]; b = c[2]; a = c[3]; }
    S.gl.blendColor(+r, +g, +b, +a);
  }
  function stencilMask(mask) { if (S.gl) S.gl.stencilMask(mask | 0); }
  function stencilFunc(fn, ref, mask) { if (S.gl) S.gl.stencilFunc(H.mapCompare(fn), ref | 0, mask === undefined ? 0xFFFFFFFF : (mask | 0)); }
  function stencilOp(sfail, dpfail, dppass) {
    if (!S.gl) return;
    function mapOp(v) {
      if (typeof v === 'string') {
        var up = v.toUpperCase();
        if (S.gl['KEEP'] !== undefined && up === 'KEEP') return S.gl.KEEP;
        var k = S.gl[up];
        return k !== undefined ? k : S.gl.KEEP;
      }
      if (v >= 0x1E00 && v <= 0x1E06) return v;
      switch (v) {
        case 0: return S.gl.KEEP; case 1: return S.gl.ZERO; case 2: return S.gl.REPLACE;
        case 3: return S.gl.INCR; case 4: return S.gl.DECR; case 5: return S.gl.INVERT;
        case 6: return S.gl.INCR_WRAP; case 7: return S.gl.DECR_WRAP;
        default: return S.gl.KEEP;
      }
    }
    var c = S.gl;
    c.stencilOp(mapOp(sfail), mapOp(dppass === undefined ? sfail : dpfail), mapOp(dppass === undefined ? sfail : dppass));
  }
  function polygonOffset(factor, units) { if (S.gl) S.gl.polygonOffset(+factor, +units); }
  function lineWidth(w) { if (S.gl) S.gl.lineWidth(+w); }
  function pixelStorei(pname, value) {
    if (!S.gl) return;
    if (typeof pname === 'string') pname = glEnumFromName(pname) || 0;
    S.gl.pixelStorei(pname, value | 0);
  }

  // Bulk setState({...}) with friendly names.
  function setState(o) {
    if (!o || !S.gl) return false;
    var c = S.gl;
    Object.keys(o).forEach(function (k) {
      var v = o[k];
      switch (k) {
        case 'blend': if (v) c.enable(c.BLEND); else c.disable(c.BLEND); break;
        case 'blendFunc': if (Array.isArray(v)) blendFunc(v[0], v[1]); break;
        case 'blendFuncSeparate': if (Array.isArray(v)) blendFuncSeparate(v[0], v[1], v[2], v[3]); break;
        case 'blendEquation': blendEquation(v); break;
        case 'blendEquationSeparate': if (Array.isArray(v)) blendEquationSeparate(v[0], v[1]); break;
        case 'blendColor': if (Array.isArray(v)) blendColor(v); break;
        case 'depthTest': if (v) c.enable(c.DEPTH_TEST); else c.disable(c.DEPTH_TEST); break;
        case 'depthFunc': depthFunc(v); break;
        case 'depthMask': depthMask(v); break;
        case 'cullFace': if (v) c.enable(c.CULL_FACE); else c.disable(c.CULL_FACE); break;
        case 'cullFaceMode': case 'cullMode': cullFace(v); break;
        case 'frontFace': case 'winding': frontFace(v); break;
        case 'colorMask': colorMask(v); break;
        case 'viewport': viewport(v); break;
        case 'scissor': scissor(v); break;
        case 'scissorTest': if (v) c.enable(c.SCISSOR_TEST); else c.disable(c.SCISSOR_TEST); break;
        case 'clearColor': clearColor(v); break;
        case 'clearDepth': clearDepth(v); break;
        case 'stencilTest': if (v) c.enable(c.STENCIL_TEST); else c.disable(c.STENCIL_TEST); break;
        case 'stencilMask': stencilMask(v); break;
        case 'stencilFunc': if (Array.isArray(v)) stencilFunc(v[0], v[1], v[2]); break;
        case 'stencilOp': if (Array.isArray(v)) stencilOp(v[0], v[1], v[2]); break;
        case 'polygonOffset': if (v) c.enable(c.POLYGON_OFFSET_FILL); else c.disable(c.POLYGON_OFFSET_FILL); break;
        case 'polygonOffsetValues': if (Array.isArray(v)) polygonOffset(v[0], v[1]); break;
        case 'lineWidth': lineWidth(v); break;
        case 'cull': if (v) c.enable(c.CULL_FACE); else c.disable(c.CULL_FACE); break;
        default: warn('setState: unknown key ' + k);
      }
    });
    return true;
  }

  // ---- draw -----------------------------------------------------------------
  function drawArrays(mode, first, count, instanceCount) {
    if (!ready()) return false;
    var c = S.gl;
    var glMode = H.mapNvnPrimitive(mode);
    var cnt = count | 0, fst = first | 0;
    if (cnt <= 0) return false;
    var inst = (instanceCount === undefined || instanceCount === null) ? 1 : (instanceCount | 0);
    if (inst < 1) inst = 1;
    try {
      if (inst > 1) c.drawArraysInstanced(glMode, fst, cnt, inst);
      else c.drawArrays(glMode, fst, cnt);
    } catch (e) { recordError('drawArrays', String(e)); return false; }
    S.stats.draws++; S.stats.drawsThisFrame++; S.stats.instances += inst;
    S.stats.vertices += cnt * inst;
    if (S.overlayEnabled) updateOverlayThrottled();
    return true;
  }

  function drawElements(mode, count, type, offset, instanceCount) {
    if (!ready()) return false;
    var c = S.gl;
    var glMode = H.mapNvnPrimitive(mode);
    var cnt = count | 0;
    if (cnt <= 0) return false;
    var glType = (typeof type === 'number' && type >= 0x1400) ? type : H.mapNvnIndexType(type === undefined ? 1 : type);
    var off = offset | 0;
    var inst = (instanceCount === undefined || instanceCount === null) ? 1 : (instanceCount | 0);
    if (inst < 1) inst = 1;
    try {
      if (inst > 1) c.drawElementsInstanced(glMode, cnt, glType, off, inst);
      else c.drawElements(glMode, cnt, glType, off);
    } catch (e) { recordError('drawElements', String(e)); return false; }
    S.stats.draws++; S.stats.drawsThisFrame++; S.stats.instances += inst;
    S.stats.vertices += cnt * inst;
    if (S.overlayEnabled) updateOverlayThrottled();
    return true;
  }

  // ---- readPixels / present -------------------------------------------------
  function channelsOf(format) {
    var c = S.gl;
    switch (format) {
      case c.RED: case c.RED_INTEGER: case c.DEPTH_COMPONENT: case c.STENCIL_INDEX: case c.DEPTH_STENCIL: return 1;
      case c.RG: case c.RG_INTEGER: return 2;
      case c.RGB: case c.RGB_INTEGER: return 3;
      default: return 4;
    }
  }
  function typeBytes(type) {
    var c = S.gl;
    switch (type) {
      case c.UNSIGNED_BYTE: case c.BYTE: return 1;
      case c.UNSIGNED_SHORT: case c.SHORT: case c.HALF_FLOAT: case c.UNSIGNED_SHORT_5_6_5:
      case c.UNSIGNED_SHORT_4_4_4_4: case c.UNSIGNED_SHORT_5_5_5_1: return 2;
      case c.UNSIGNED_INT: case c.INT: case c.FLOAT: case c.UNSIGNED_INT_24_8:
      case c.UNSIGNED_INT_2_10_10_10_REV: case c.UNSIGNED_INT_10F_11F_11F_REV:
      case c.UNSIGNED_INT_5_9_9_9_REV: return 4;
      default: return 1;
    }
  }
  // readPixels(x, y, w, h, format, type, dst) where dst = undefined | TypedArray | ptr(number) | {ptr,len}
  function readPixels(x, y, w, h, format, type, dst) {
    if (!ready()) return null;
    var c = S.gl;
    format = format === undefined ? c.RGBA : (typeof format === 'string' ? (glEnumFromName(format) || c.RGBA) : format);
    type = type === undefined ? c.UNSIGNED_BYTE : (typeof type === 'string' ? (glEnumFromName(type) || c.UNSIGNED_BYTE) : type);
    var n = w * h * channelsOf(format) * typeBytes(type);
    var out = null;
    if (dst === undefined || dst === null) {
      out = (type === c.FLOAT) ? new Float32Array(w * h * channelsOf(format)) :
            (type === c.UNSIGNED_INT && format !== c.DEPTH_STENCIL ? new Uint32Array(w * h * channelsOf(format)) : new Uint8Array(n));
      c.readPixels(x | 0, y | 0, w | 0, h | 0, format, type, out);
      checkError('readPixels');
      return out;
    }
    if (isTypedArray(dst)) {
      c.readPixels(x | 0, y | 0, w | 0, h | 0, format, type, dst);
      checkError('readPixels');
      return dst;
    }
    var ptr = (typeof dst === 'number') ? dst : (dst && dst.ptr);
    var len = (typeof dst === 'number') ? n : (dst && dst.len) || n;
    var tmp = new Uint8Array(len);
    c.readPixels(x | 0, y | 0, w | 0, h | 0, format, type, tmp);
    writeBytes(ptr, tmp);
    checkError('readPixels');
    return tmp;
  }

  function present() {
    if (!S.gl) return false;
    try { S.gl.flush(); } catch (e) { /* ignore */ }
    var c = S.gl;
    S.stats.lastFrameDraws = S.stats.drawsThisFrame;
    S.stats.frames++;
    S.stats.drawsThisFrame = 0;
    if (S.overlayEnabled) updateOverlayThrottled();
    if (typeof S.onFrame === 'function') {
      try { S.onFrame(S.stats.frames, S.stats.lastFrameDraws, S.stats); } catch (e2) { /* ignore */ }
    }
    // NOTE: WebGL presents automatically at the end of the rAF callback; no swap call exists.
    return true;
  }

  // ---- debug overlay / stats ------------------------------------------------
  function statsText() {
    var st = S.stats;
    var txt = 'frame ' + st.frames + ' | draws/frame ' + st.lastFrameDraws + ' | total draws ' + st.draws +
      ' | verts ' + st.vertices + ' | progs ' + st.programs + ' | tex ' + st.textures +
      ' | bufs ' + st.buffers + ' | errors ' + st.errors;
    if (st.lastError) txt += ' | last: ' + st.lastError;
    return txt;
  }
  function createOverlay() {
    var doc = root.document;
    if (!doc || !doc.body) return null;
    var el = doc.getElementById('mcgl-overlay');
    if (el) return el;
    el = doc.createElement('div');
    el.id = 'mcgl-overlay';
    el.style.cssText = 'position:fixed;left:8px;bottom:8px;z-index:99999;padding:4px 8px;' +
      'background:rgba(0,0,0,.6);color:#9fe;border-radius:4px;font:11px/1.4 monospace;pointer-events:none;white-space:pre';
    el.textContent = statsText();
    doc.body.appendChild(el);
    return el;
  }
  function updateOverlayThrottled() {
    if (!S.overlayEnabled) return;
    var now = nowMs();
    if (now - S.overlayLast < 200) return;
    S.overlayLast = now;
    if (!S.overlayEl) S.overlayEl = createOverlay();
    if (S.overlayEl) S.overlayEl.textContent = statsText();
  }
  function overlay(enable) {
    S.overlayEnabled = !!enable;
    if (S.overlayEnabled) { S.overlayEl = createOverlay(); updateOverlayThrottled(); }
    else if (S.overlayEl && S.overlayEl.parentNode) { S.overlayEl.parentNode.removeChild(S.overlayEl); S.overlayEl = null; }
    return S.overlayEnabled;
  }
  function getStats() {
    return Object.assign({}, S.stats, { initialized: S.initialized, contextLost: S.contextLost, width: S.width, height: S.height });
  }
  function getExtensions() {
    var out = {};
    Object.keys(S.ext).forEach(function (k) { if (S.ext[k]) out[k] = true; });
    return out;
  }
  function glInfo() {
    if (!ready()) return null;
    var c = S.gl;
    return {
      version: c.getParameter(c.VERSION),
      glsl: c.getParameter(c.SHADING_LANGUAGE_VERSION),
      vendor: c.getParameter(c.VENDOR),
      renderer: c.getParameter(c.RENDERER),
      maxTextureSize: c.getParameter(c.MAX_TEXTURE_SIZE),
      maxColorAttachments: c.getParameter(c.MAX_COLOR_ATTACHMENTS),
      maxSamples: c.getParameter(c.MAX_SAMPLES),
      extensions: getExtensions()
    };
  }

  // ---- public MCGL object ---------------------------------------------------
  var MCGL = {
    init: init,
    shutdown: shutdown,
    resize: resize,
    getContext: gl,
    isReady: ready,
    isContextLost: function () { return S.contextLost; },
    hasExtension: hasExt,
    getExtensions: getExtensions,
    glInfo: glInfo,
    checkError: checkError,
    getErrorLog: function () { return S.errorLog.slice(); },
    nowMs: nowMs,

    // shaders / programs
    compileShader: compileShader,
    deleteShader: deleteShader,
    createProgram: createProgram,
    createProgramFromSources: createProgramFromSources,
    linkProgram: createProgram,
    useProgram: useProgram,
    deleteProgram: deleteProgram,
    programInfo: programInfo,
    uniformLocation: uniformLocation,
    loc: uniformLocation,
    uniformBlockBinding: uniformBlockBinding,

    // uniform setters by handle (handle from uniformLocation)
    uniform1i: setU1i, uniform2i: setU2i, uniform3i: setU3i, uniform4i: setU4i,
    uniform1ui: setU1ui, uniform2ui: setU2ui, uniform3ui: setU3ui, uniform4ui: setU4ui,
    uniform1f: setU1f, uniform2f: setU2f, uniform3f: setU3f, uniform4f: setU4f,
    uniform1iv: setU1iv, uniform2iv: setU2iv, uniform3iv: setU3iv, uniform4iv: setU4iv,
    uniform1fv: setU1fv, uniform2fv: setU2fv, uniform3fv: setU3fv, uniform4fv: setU4fv,
    uniformMatrix2fv: setUM2fv, uniformMatrix3fv: setUM3fv, uniformMatrix4fv: setUM4fv,

    // uniform setters by (program, name)
    setUniform1i: makeNamedSetter(setU1i, '1i'),
    setUniform2i: makeNamedSetter(setU2i, '2i'),
    setUniform3i: makeNamedSetter(setU3i, '3i'),
    setUniform4i: makeNamedSetter(setU4i, '4i'),
    setUniform1ui: makeNamedSetter(setU1ui, '1ui'),
    setUniform1f: makeNamedSetter(setU1f, '1f'),
    setUniform2f: makeNamedSetter(setU2f, '2f'),
    setUniform3f: makeNamedSetter(setU3f, '3f'),
    setUniform4f: makeNamedSetter(setU4f, '4f'),
    setUniform1iv: makeNamedSetter(setU1iv, '1iv'),
    setUniform1fv: makeNamedSetter(setU1fv, '1fv'),
    setUniform2fv: makeNamedSetter(setU2fv, '2fv'),
    setUniform3fv: makeNamedSetter(setU3fv, '3fv'),
    setUniform4fv: makeNamedSetter(setU4fv, '4fv'),
    setUniformMatrix3fv: makeNamedSetter(setUM3fv, 'm3'),
    setUniformMatrix4fv: makeNamedSetter(setUM4fv, 'm4'),
    setUniform: function (progId, name, value) {
      var h = uniformLocation(progId, name);
      if (!h) return;
      if (typeof value === 'number') setU1f(h, value);
      else if (Array.isArray(value) || isTypedArray(value)) {
        if (value.length === 16) setUM4fv(h, false, value);
        else if (value.length === 9) setUM3fv(h, false, value);
        else if (value.length === 2) setU2fv(h, value);
        else if (value.length === 3) setU3fv(h, value);
        else if (value.length === 4) setU4fv(h, value);
        else setU1fv(h, value);
      }
    },

    // textures
    createTexture: createTexture,
    deleteTexture: deleteTexture,
    bindTexture: bindTexture,
    activeTexture: activeTexture,
    texImage: texImageAPI,
    texSubImage: texSubImageAPI,
    texParameter: texParameter,
    setTextureParams: function (id, params) {
      var t = getTex(id);
      if (!t || !S.gl) return false;
      bindTextureToUnit(S.activeUnit, t.target, t.tex);
      applyTextureParams(S.gl, t.target, params);
      return true;
    },
    generateMipmap: generateMipmap,
    mapNvnFormat: function (f) { return H.mapNvnFormat(f, extFlags()); },

    // buffers
    createBuffer: createBuffer,
    deleteBuffer: deleteBuffer,
    bufferData: bufferData,
    bufferSubData: bufferSubData,
    bindBuffer: bindBuffer,
    bindBufferBase: bindBufferBase,
    bindBufferRange: bindBufferRange,

    // vertex arrays / attributes
    createVertexArray: createVertexArray,
    bindVertexArray: bindVertexArray,
    deleteVertexArray: deleteVertexArray,
    vertexAttribPointer: vertexAttribPointer,
    vertexAttribIPointer: vertexAttribIPointer,
    enableVertexAttribArray: enableVertexAttribArray,
    disableVertexAttribArray: disableVertexAttribArray,
    vertexAttribDivisor: vertexAttribDivisor,
    setupVertexArray: setupVertexArray,

    // samplers
    createSampler: createSampler,
    deleteSampler: deleteSampler,
    samplerParameter: samplerParameter,
    bindSampler: bindSampler,

    // framebuffers / renderbuffers
    createFramebuffer: createFramebuffer,
    deleteFramebuffer: deleteFramebuffer,
    bindFramebuffer: bindFramebuffer,
    framebufferTexture2D: framebufferTexture2D,
    framebufferTextureLayer: framebufferTextureLayer,
    framebufferRenderbuffer: framebufferRenderbuffer,
    drawBuffers: drawBuffers,
    checkFramebufferStatus: checkFramebufferStatus,
    createRenderbuffer: createRenderbuffer,
    bindRenderbuffer: bindRenderbuffer,
    deleteRenderbuffer: deleteRenderbuffer,

    // state
    setState: setState,
    enable: enable,
    disable: disable,
    viewport: viewport,
    scissor: scissor,
    clearColor: clearColor,
    clearDepth: clearDepth,
    clear: clear,
    colorMask: colorMask,
    depthMask: depthMask,
    depthFunc: depthFunc,
    cullFace: cullFace,
    frontFace: frontFace,
    blendFunc: blendFunc,
    blendFuncSeparate: blendFuncSeparate,
    blendEquation: blendEquation,
    blendEquationSeparate: blendEquationSeparate,
    blendColor: blendColor,
    stencilMask: stencilMask,
    stencilFunc: stencilFunc,
    stencilOp: stencilOp,
    polygonOffset: polygonOffset,
    lineWidth: lineWidth,
    pixelStorei: pixelStorei,

    // draw / readback / present
    drawArrays: drawArrays,
    drawElements: drawElements,
    drawArraysInstanced: function (m, f, c, n) { return drawArrays(m, f, c, n); },
    drawElementsInstanced: function (m, c, t, o, n) { return drawElements(m, c, t, o, n); },
    readPixels: readPixels,
    present: present,

    // stats / overlay
    stats: S.stats,
    getStats: getStats,
    statsText: statsText,
    overlay: overlay,
    toggleOverlay: function () { return overlay(!S.overlayEnabled); }
  };

  root.MCGL = MCGL;
  if (typeof module !== 'undefined' && module.exports) module.exports = MCGL;

  // ===========================================================================
  // C bridge functions (global). Pointers are wasm HEAPU8 byte offsets;
  // strings are NUL-terminated UTF-8 in wasm memory; lens are byte counts.
  // GL enums are passed as raw WebGL2 enum values; NVN filter/wrap/primitive
  // indices are accepted where noted.
  // ===========================================================================
  function expose(name, fn) { root[name] = fn; }

  expose('mcgl_init', function () { return init() ? 1 : 0; });
  expose('mcgl_shutdown', function () { shutdown(); });
  expose('mcgl_resize', function (w, h, dpr) { resize(w, h, dpr); });
  expose('mcgl_present', function () { present(); });
  expose('mcgl_is_initialized', function () { return ready() ? 1 : 0; });
  expose('mcgl_is_context_lost', function () { return S.contextLost ? 1 : 0; });
  expose('mcgl_check_error', function (tagPtr) { var e = checkError(tagPtr ? cstr(tagPtr) : 'gl'); return e | 0; });
  expose('mcgl_overlay', function (flag) { return overlay(!!flag) ? 1 : 0; });
  expose('mcgl_has_extension', function (namePtr) { return hasExt(cstr(namePtr)) ? 1 : 0; });
  expose('mcgl_get_stat', function (namePtr) {
    var k = cstr(namePtr);
    return Object.prototype.hasOwnProperty.call(S.stats, k) ? S.stats[k] : 0;
  });
  expose('mcgl_stats_text', function () { return statsText(); });

  // programs
  expose('mcgl_create_program', function (vsPtr, fsPtr, labelPtr) {
    return createProgramFromSources(cstr(vsPtr), cstr(fsPtr), labelPtr ? cstr(labelPtr) : 'c_program') | 0;
  });
  expose('mcgl_create_program_len', function (vsPtr, vsLen, fsPtr, fsLen, labelPtr) {
    var a = memBytes(vsPtr, vsLen), b = memBytes(fsPtr, fsLen);
    if (!a || !b || !root.TextDecoder) return 0;
    var dec = new root.TextDecoder('utf-8');
    return createProgramFromSources(dec.decode(a), dec.decode(b), labelPtr ? cstr(labelPtr) : 'c_program') | 0;
  });
  expose('mcgl_delete_program', function (id) { deleteProgram(id); });
  expose('mcgl_use_program', function (id) { useProgram(id); });
  expose('mcgl_program_info', function (id) { return programInfo(id); });
  expose('mcgl_uniform_location', function (progId, namePtr) { return uniformLocation(progId, cstr(namePtr)) | 0; });
  expose('mcgl_uniform_block_binding', function (progId, namePtr, binding) { return uniformBlockBinding(progId, cstr(namePtr), binding) ? 1 : 0; });

  // uniform handle setters (C-friendly)
  expose('mcgl_uniform_1i', function (h, a) { setU1i(h, a); });
  expose('mcgl_uniform_2i', function (h, a, b) { setU2i(h, a, b); });
  expose('mcgl_uniform_3i', function (h, a, b, c) { setU3i(h, a, b, c); });
  expose('mcgl_uniform_4i', function (h, a, b, c, d) { setU4i(h, a, b, c, d); });
  expose('mcgl_uniform_1ui', function (h, a) { setU1ui(h, a); });
  expose('mcgl_uniform_2ui', function (h, a, b) { setU2ui(h, a, b); });
  expose('mcgl_uniform_3ui', function (h, a, b, c) { setU3ui(h, a, b, c); });
  expose('mcgl_uniform_4ui', function (h, a, b, c, d) { setU4ui(h, a, b, c, d); });
  expose('mcgl_uniform_1f', function (h, a) { setU1f(h, a); });
  expose('mcgl_uniform_2f', function (h, a, b) { setU2f(h, a, b); });
  expose('mcgl_uniform_3f', function (h, a, b, c) { setU3f(h, a, b, c); });
  expose('mcgl_uniform_4f', function (h, a, b, c, d) { setU4f(h, a, b, c, d); });
  expose('mcgl_uniform_1iv', function (h, ptr, count) { setU1iv(h, memI32(ptr, count)); });
  expose('mcgl_uniform_2iv', function (h, ptr, count) { setU2iv(h, memI32(ptr, count * 2)); });
  expose('mcgl_uniform_3iv', function (h, ptr, count) { setU3iv(h, memI32(ptr, count * 3)); });
  expose('mcgl_uniform_4iv', function (h, ptr, count) { setU4iv(h, memI32(ptr, count * 4)); });
  expose('mcgl_uniform_1fv', function (h, ptr, count) { setU1fv(h, memF32(ptr, count)); });
  expose('mcgl_uniform_2fv', function (h, ptr, count) { setU2fv(h, memF32(ptr, count * 2)); });
  expose('mcgl_uniform_3fv', function (h, ptr, count) { setU3fv(h, memF32(ptr, count * 3)); });
  expose('mcgl_uniform_4fv', function (h, ptr, count) { setU4fv(h, memF32(ptr, count * 4)); });
  expose('mcgl_uniform_matrix2fv', function (h, transpose, ptr, count) { setUM2fv(h, transpose, memF32(ptr, count * 4)); });
  expose('mcgl_uniform_matrix3fv', function (h, transpose, ptr, count) { setUM3fv(h, transpose, memF32(ptr, count * 9)); });
  expose('mcgl_uniform_matrix4fv', function (h, transpose, ptr, count) { setUM4fv(h, transpose, memF32(ptr, count * 16)); });

  // textures
  expose('mcgl_create_texture', function (target, nvnFormat, w, h, depth, layers, levels) {
    return createTexture({
      target: target, nvnFormat: nvnFormat, width: w, height: h,
      depth: depth, layers: layers, levels: levels || 1
    });
  });
  expose('mcgl_create_texture_gl', function (target, internalFmt, glFmt, glType, w, h, depth, layers, levels) {
    return createTexture({
      target: target, internalformat: internalFmt, glFormat: glFmt, glType: glType,
      width: w, height: h, depth: depth, layers: layers, levels: levels || 1
    });
  });
  expose('mcgl_delete_texture', function (id) { deleteTexture(id); });
  expose('mcgl_bind_texture', function (unit, target, id) { bindTexture(target === 0 ? (getTex(id) ? getTex(id).target : 0x0DE1) : target, id, unit); });
  function texOpts(base, internalFmt, fmt, type) {
    if (internalFmt) base.internalformat = internalFmt;
    if (fmt) base.glFormat = fmt;
    if (type) base.glType = type;
    return base;
  }
  expose('mcgl_tex_image_2d', function (id, level, internalFmt, w, h, fmt, type, ptr, len) {
    var data = ptr && len ? memBytes(ptr, len) : null;
    return texImageAPI(id, texOpts({ level: level, width: w, height: h, data: data }, internalFmt, fmt, type)) ? 1 : 0;
  });
  expose('mcgl_tex_sub_image_2d', function (id, level, x, y, w, h, fmt, type, ptr, len) {
    var data = ptr && len ? memBytes(ptr, len) : null;
    return texSubImageAPI(id, texOpts({ level: level, xoffset: x, yoffset: y, width: w, height: h, data: data }, 0, fmt, type)) ? 1 : 0;
  });
  expose('mcgl_tex_image_3d', function (id, level, internalFmt, w, h, d, fmt, type, ptr, len) {
    var data = ptr && len ? memBytes(ptr, len) : null;
    return texImageAPI(id, texOpts({ level: level, width: w, height: h, depth: d, data: data }, internalFmt, fmt, type)) ? 1 : 0;
  });
  expose('mcgl_tex_sub_image_3d', function (id, level, x, y, z, w, h, d, fmt, type, ptr, len) {
    var data = ptr && len ? memBytes(ptr, len) : null;
    return texSubImageAPI(id, texOpts({ level: level, xoffset: x, yoffset: y, zoffset: z, width: w, height: h, depth: d, data: data }, 0, fmt, type)) ? 1 : 0;
  });
  expose('mcgl_tex_image_cube', function (id, face, level, internalFmt, w, h, fmt, type, ptr, len) {
    var data = ptr && len ? memBytes(ptr, len) : null;
    return texImageAPI(id, texOpts({ face: face, level: level, width: w, height: h, data: data }, internalFmt, fmt, type)) ? 1 : 0;
  });
  // Upload using the texture's own stored format (NVN format resolved at create).
  expose('mcgl_tex_upload_level', function (id, level, w, h, d, ptr, len) {
    var t = getTex(id);
    if (!t) return 0;
    var data = ptr && len ? memBytes(ptr, len) : null;
    return texImageAPI(id, { level: level, width: w, height: h, depth: d, data: data }) ? 1 : 0;
  });
  expose('mcgl_tex_sub_upload', function (id, level, x, y, z, w, h, d, ptr, len) {
    var data = ptr && len ? memBytes(ptr, len) : null;
    return texSubImageAPI(id, { level: level, xoffset: x, yoffset: y, zoffset: z, width: w, height: h, depth: d, data: data }) ? 1 : 0;
  });
  expose('mcgl_tex_parameter_i', function (id, pname, value) { texParameter(id, pname, value); });
  expose('mcgl_tex_parameter_f', function (id, pname, value) { texParameter(id, pname, value); });
  expose('mcgl_tex_parameter_4f', function (id, pname, a, b, c, d) { texParameter(id, pname, [a, b, c, d]); });
  expose('mcgl_set_texture_params', function (id, minF, magF, wrapS, wrapT, wrapR) {
    var t = getTex(id);
    if (!t) return 0;
    bindTextureToUnit(S.activeUnit, t.target, t.tex);
    applyTextureParams(S.gl, t.target, { minFilter: minF, magFilter: magF, wrapS: wrapS, wrapT: wrapT, wrapR: wrapR });
    return 1;
  });
  expose('mcgl_generate_mipmap', function (id) { return generateMipmap(id) ? 1 : 0; });
  expose('mcgl_active_texture', function (unit) { activeTexture(unit); });
  expose('mcgl_tex_image_host', function (id, level, internalFmt, w, h, fmt, type, hostU8) {
    return texImageAPI(id, { level: level, internalformat: internalFmt, width: w, height: h, glFormat: fmt, glType: type, data: hostU8 }) ? 1 : 0;
  });
  expose('mcgl_tex_upload_host', function (id, level, w, h, d, hostU8) {
    return texImageAPI(id, { level: level, width: w, height: h, depth: d, data: hostU8 }) ? 1 : 0;
  });

  // buffers
  expose('mcgl_create_buffer', function (target, size, usage) {
    return createBuffer({ target: target || 0x8892, size: size || 0, usage: usage || 0x88E4 }) | 0;
  });
  expose('mcgl_buffer_data', function (id, ptr, len, usage) {
    var data = ptr && len ? memBytes(ptr, len) : null;
    return bufferData(id, data, usage) ? 1 : 0;
  });
  expose('mcgl_buffer_subdata', function (id, offset, ptr, len) {
    var data = ptr && len ? memBytes(ptr, len) : null;
    return bufferSubData(id, offset, data) ? 1 : 0;
  });
  expose('mcgl_bind_buffer', function (target, id) { bindBuffer(target, id); });
  expose('mcgl_bind_buffer_base', function (target, index, id) { bindBufferBase(target, index, id); });
  expose('mcgl_bind_buffer_range', function (target, index, id, off, size) { bindBufferRange(target, index, id, off, size); });
  expose('mcgl_delete_buffer', function (id) { deleteBuffer(id); });

  // vertex arrays
  expose('mcgl_create_vao', function () { return createVertexArray() | 0; });
  expose('mcgl_bind_vao', function (id) { bindVertexArray(id); });
  expose('mcgl_delete_vao', function (id) { deleteVertexArray(id); });
  expose('mcgl_enable_attrib', function (loc) { enableVertexAttribArray(loc); });
  expose('mcgl_disable_attrib', function (loc) { disableVertexAttribArray(loc); });
  expose('mcgl_vertex_attrib_ptr', function (loc, size, type, norm, stride, off) { vertexAttribPointer(loc, size, type, norm, stride, off); });
  expose('mcgl_vertex_attrib_iptr', function (loc, size, type, stride, off) { vertexAttribIPointer(loc, size, type, stride, off); });
  expose('mcgl_attrib_divisor', function (loc, d) { vertexAttribDivisor(loc, d); });

  // samplers
  expose('mcgl_create_sampler', function (minF, magF, wrapS, wrapT, wrapR, compareMode, compareFunc) {
    return createSampler({ minFilter: minF, magFilter: magF, wrapS: wrapS, wrapT: wrapT, wrapR: wrapR, compareMode: compareMode, compareFunc: compareFunc }) | 0;
  });
  expose('mcgl_sampler_param_i', function (id, pname, value) { samplerParameter(id, pname, value); });
  expose('mcgl_sampler_param_f', function (id, pname, value) { samplerParameter(id, pname, value); });
  expose('mcgl_bind_sampler', function (unit, id) { bindSampler(unit, id); });
  expose('mcgl_delete_sampler', function (id) { deleteSampler(id); });

  // framebuffers
  expose('mcgl_create_framebuffer', function () { return createFramebuffer({}) | 0; });
  expose('mcgl_delete_framebuffer', function (id) { deleteFramebuffer(id); });
  expose('mcgl_bind_framebuffer', function (id) { bindFramebuffer(id); });
  expose('mcgl_fbo_texture_2d', function (fbo, attachment, texId, level) { framebufferTexture2D(fbo, attachment, texId, level, 0); });
  expose('mcgl_fbo_texture_layer', function (fbo, attachment, texId, level, layer) { framebufferTextureLayer(fbo, attachment, texId, level, layer); });
  expose('mcgl_fbo_renderbuffer', function (fbo, attachment, rbId) { framebufferRenderbuffer(fbo, attachment, rbId); });
  expose('mcgl_fbo_draw_buffers', function (fbo, ptr, count) {
    var list = [];
    if (ptr && count > 0) {
      var arr = memI32(ptr, count);
      for (var i = 0; i < count; i++) list.push(arr[i]);
    }
    drawBuffers(fbo, count > 0 ? list : null);
  });
  expose('mcgl_fbo_status', function (fbo) { return checkFramebufferStatus(fbo).status | 0; });
  expose('mcgl_create_renderbuffer', function (w, h, internalFmt, samples) {
    return createRenderbuffer({ width: w, height: h, internalformat: internalFmt, samples: samples }) | 0;
  });
  expose('mcgl_bind_renderbuffer', function (id) { bindRenderbuffer(id); });
  expose('mcgl_delete_renderbuffer', function (id) { deleteRenderbuffer(id); });

  // state
  expose('mcgl_set_viewport', function (x, y, w, h) { viewport(x, y, w, h); });
  expose('mcgl_set_scissor', function (x, y, w, h) { scissor(x, y, w, h); });
  expose('mcgl_set_scissor_test', function (flag) { if (flag) enable('scissor_test'); else disable('scissor_test'); });
  expose('mcgl_set_clear_color', function (r, g, b, a) { clearColor(r, g, b, a); });
  expose('mcgl_set_clear_depth', function (d) { clearDepth(d); });
  expose('mcgl_clear', function (mask) { clear(mask); });
  expose('mcgl_enable', function (cap) { enable(cap); });
  expose('mcgl_disable', function (cap) { disable(cap); });
  expose('mcgl_set_blend', function (en, src, dst, eq) {
    if (en) enable('blend'); else disable('blend');
    if (src !== undefined && dst !== undefined) blendFunc(src, dst);
    if (eq !== undefined) blendEquation(eq);
  });
  expose('mcgl_set_blend_func', function (src, dst) { blendFunc(src, dst); });
  expose('mcgl_set_blend_func_separate', function (sr, dr, sb, db) { blendFuncSeparate(sr, dr, sb, db); });
  expose('mcgl_set_blend_equation', function (eq) { blendEquation(eq); });
  expose('mcgl_set_blend_color', function (r, g, b, a) { blendColor(r, g, b, a); });
  expose('mcgl_set_depth', function (en, func, mask) {
    if (en) enable('depth_test'); else disable('depth_test');
    if (func !== undefined) depthFunc(func);
    if (mask !== undefined) depthMask(mask);
  });
  expose('mcgl_set_depth_func', function (func) { depthFunc(func); });
  expose('mcgl_set_depth_mask', function (m) { depthMask(m); });
  expose('mcgl_set_cull', function (en, mode, winding) {
    if (en) enable('cull_face'); else disable('cull_face');
    if (mode !== undefined) cullFace(mode);
    if (winding !== undefined) frontFace(winding);
  });
  expose('mcgl_set_cull_face', function (mode) { cullFace(mode); });
  expose('mcgl_set_front_face', function (winding) { frontFace(winding); });
  expose('mcgl_set_color_mask', function (r, g, b, a) { colorMask(r, g, b, a); });
  expose('mcgl_set_stencil_test', function (en) { if (en) enable('stencil_test'); else disable('stencil_test'); });
  expose('mcgl_set_stencil_mask', function (m) { stencilMask(m); });
  expose('mcgl_set_stencil_func', function (fn, ref, m) { stencilFunc(fn, ref, m); });
  expose('mcgl_set_stencil_op', function (a, b, c) { stencilOp(a, b, c); });

  // draws / readback
  expose('mcgl_draw_arrays', function (mode, first, count, instances) { return drawArrays(mode, first, count, instances) ? 1 : 0; });
  expose('mcgl_draw_elements', function (mode, count, indexType, offset, instances) { return drawElements(mode, count, indexType, offset, instances) ? 1 : 0; });
  expose('mcgl_read_pixels', function (x, y, w, h, fmt, type, ptr, len) {
    if (!ptr || !len) return 0;
    var tmp = new Uint8Array(len);
    S.gl.readPixels(x | 0, y | 0, w | 0, h | 0, fmt, type, tmp);
    writeBytes(ptr, tmp);
    checkError('readPixels');
    return len | 0;
  });
  expose('mcgl_gl_info', function () { return glInfo(); });
})(typeof globalThis !== 'undefined' ? globalThis : (typeof window !== 'undefined' ? window : this));
