// web_target/web/gl_helpers.js
// Dependency-free helpers shared by the browser WebGL2 layer (mc_gl.js) and tests.
// Works in a browser (attaches window.MCGLHelpers) and in Node (module.exports).
// No network access, no eval, no external files.
(function (root) {
  'use strict';

  // ---------------------------------------------------------------------------
  // Raw WebGL2 constants (numeric, so this file needs no GL context to load).
  // ---------------------------------------------------------------------------
  var GLC = {
    // targets
    TEXTURE_2D: 0x0DE1,
    TEXTURE_3D: 0x806F,
    TEXTURE_2D_ARRAY: 0x8C1A,
    TEXTURE_CUBE_MAP: 0x8513,
    TEXTURE_CUBE_MAP_POSITIVE_X: 0x8515,
    TEXTURE_CUBE_MAP_NEGATIVE_X: 0x8516,
    TEXTURE_CUBE_MAP_POSITIVE_Y: 0x8517,
    TEXTURE_CUBE_MAP_NEGATIVE_Y: 0x8518,
    TEXTURE_CUBE_MAP_POSITIVE_Z: 0x8519,
    TEXTURE_CUBE_MAP_NEGATIVE_Z: 0x851A,
    ARRAY_BUFFER: 0x8892,
    ELEMENT_ARRAY_BUFFER: 0x8893,
    UNIFORM_BUFFER: 0x8A11,
    COPY_READ_BUFFER: 0x8F36,
    COPY_WRITE_BUFFER: 0x8F37,
    PIXEL_PACK_BUFFER: 0x88EB,
    PIXEL_UNPACK_BUFFER: 0x88EC,
    TRANSFORM_FEEDBACK_BUFFER: 0x8C8E,
    DRAW_FRAMEBUFFER: 0x8CA9,
    READ_FRAMEBUFFER: 0x8CA8,
    FRAMEBUFFER: 0x8D40,
    RENDERBUFFER: 0x8D41,
    // usage
    STATIC_DRAW: 0x88E4,
    DYNAMIC_DRAW: 0x88E8,
    STREAM_DRAW: 0x88E0,
    STATIC_READ: 0x88E5,
    DYNAMIC_READ: 0x88E9,
    STREAM_READ: 0x88E1,
    STATIC_COPY: 0x88E6,
    DYNAMIC_COPY: 0x88EA,
    STREAM_COPY: 0x88E2,
    // data types
    VERTEX_SHADER: 0x8B31,
    FRAGMENT_SHADER: 0x8B30,
    BYTE: 0x1400,
    UNSIGNED_BYTE: 0x1401,
    SHORT: 0x1402,
    UNSIGNED_SHORT: 0x1403,
    INT: 0x1404,
    UNSIGNED_INT: 0x1405,
    FLOAT: 0x1406,
    HALF_FLOAT: 0x140B,
    INT_2_10_10_10_REV: 0x8D9F,
    UNSIGNED_INT_2_10_10_10_REV: 0x8368,
    UNSIGNED_SHORT_5_6_5: 0x8363,
    UNSIGNED_SHORT_4_4_4_4: 0x8033,
    UNSIGNED_SHORT_5_5_5_1: 0x8034,
    UNSIGNED_INT_24_8: 0x84FA,
    FLOAT_32_UNSIGNED_INT_24_8_REV: 0x8DAD,
    // internal formats
    R8: 0x8229,
    R8_SNORM: 0x8F94,
    R8UI: 0x8232,
    R8I: 0x8231,
    R16F: 0x822D,
    R16UI: 0x8234,
    R16I: 0x8233,
    R32F: 0x822E,
    R32UI: 0x8236,
    R32I: 0x8235,
    RG8: 0x822B,
    RG8UI: 0x8238,
    RG8I: 0x8237,
    RG16F: 0x822F,
    RG16UI: 0x823A,
    RG16I: 0x8239,
    RG32F: 0x8230,
    RG32UI: 0x823C,
    RG32I: 0x823B,
    R11F_G11F_B10F: 0x8C3A,
    UNSIGNED_INT_10F_11F_11F_REV: 0x8C3B,
    UNSIGNED_INT_5_9_9_9_REV: 0x8C3E,
    RGB8: 0x8051,
    RGB8_SNORM: 0x8F96,
    SRGB8: 0x8C41,
    RGB565: 0x8D62,
    RGBA8: 0x8058,
    SRGB8_ALPHA8: 0x8C43,
    RGB5_A1: 0x8057,
    RGBA4: 0x8056,
    RGBA8UI: 0x8D7C,
    RGBA8I: 0x8D8E,
    RGB10_A2: 0x8059,
    RGB10_A2UI: 0x906F,
    RGBA16F: 0x881A,
    RGBA16: 0x805B,
    RGBA16UI: 0x8D76,
    RGBA16I: 0x8D88,
    RGBA32F: 0x8814,
    RGBA32UI: 0x8D70,
    RGBA32I: 0x8D82,
    R16: 0x822A,
    RG16: 0x822C,
    RGB16F: 0x881B,
    RGBA16_SNORM: 0x8F9B,
    RGB9_E5: 0x8C3D,
    RGB16UI: 0x8D77,
    RGB16I: 0x8D89,
    RGB32F: 0x8815,
    RGB32UI: 0x8D71,
    RGB32I: 0x8D83,
    DEPTH_COMPONENT16: 0x81A5,
    DEPTH_COMPONENT24: 0x81A6,
    DEPTH_COMPONENT32F: 0x8CAC,
    DEPTH24_STENCIL8: 0x88F0,
    DEPTH32F_STENCIL8: 0x8CAD,
    // pixel formats
    RED: 0x1903,
    RG: 0x8227,
    RGB: 0x1907,
    BGR: 0x80E0,
    RGBA: 0x1908,
    BGRA: 0x80E1,
    RED_INTEGER: 0x8D94,
    RG_INTEGER: 0x8228,
    RGB_INTEGER: 0x8D98,
    RGBA_INTEGER: 0x8D99,
    DEPTH_COMPONENT: 0x1902,
    DEPTH_STENCIL: 0x84F9,
    STENCIL_INDEX: 0x1901,
    // compressed
    COMPRESSED_RGB_S3TC_DXT1_EXT: 0x83F0,
    COMPRESSED_RGBA_S3TC_DXT1_EXT: 0x83F1,
    COMPRESSED_RGBA_S3TC_DXT3_EXT: 0x83F2,
    COMPRESSED_RGBA_S3TC_DXT5_EXT: 0x83F3,
    COMPRESSED_SRGB_S3TC_DXT1_EXT: 0x8C4C,
    COMPRESSED_SRGB_ALPHA_S3TC_DXT1_EXT: 0x8C4D,
    COMPRESSED_SRGB_ALPHA_S3TC_DXT3_EXT: 0x8C4E,
    COMPRESSED_SRGB_ALPHA_S3TC_DXT5_EXT: 0x8C4F,
    COMPRESSED_RED_RGTC1: 0x8DBB,
    COMPRESSED_SIGNED_RED_RGTC1: 0x8DBC,
    COMPRESSED_RG_RGTC2: 0x8DBD,
    COMPRESSED_SIGNED_RG_RGTC2: 0x8DBE,
    COMPRESSED_RED_GREEN_RGTC2_EXT: 0x8DBD,
    COMPRESSED_RGBA_BPTC_UNORM_EXT: 0x8E8C,
    COMPRESSED_SRGB_ALPHA_BPTC_UNORM_EXT: 0x8E8D,
    COMPRESSED_R11_EAC: 0x9270,
    COMPRESSED_SIGNED_R11_EAC: 0x9271,
    COMPRESSED_RG11_EAC: 0x9272,
    COMPRESSED_SIGNED_RG11_EAC: 0x9273,
    COMPRESSED_RGB8_ETC2: 0x9274,
    COMPRESSED_SRGB8_ETC2: 0x9275,
    COMPRESSED_RGB8_PUNCHTHROUGH_ALPHA1_ETC2: 0x9276,
    COMPRESSED_SRGB8_PUNCHTHROUGH_ALPHA1_ETC2: 0x9277,
    COMPRESSED_RGBA8_ETC2_EAC: 0x9278,
    COMPRESSED_SRGB8_ALPHA8_ETC2_EAC: 0x9279,
    COMPRESSED_RGBA_ASTC_4x4_KHR: 0x93B0,
    COMPRESSED_SRGB8_ALPHA8_ASTC_4x4_KHR: 0x93D0,
    // filters
    NEAREST: 0x2600,
    LINEAR: 0x2601,
    NEAREST_MIPMAP_NEAREST: 0x2700,
    LINEAR_MIPMAP_NEAREST: 0x2701,
    NEAREST_MIPMAP_LINEAR: 0x2702,
    LINEAR_MIPMAP_LINEAR: 0x2703,
    // wrap
    REPEAT: 0x2901,
    CLAMP_TO_EDGE: 0x812F,
    MIRRORED_REPEAT: 0x8370,
    CLAMP_TO_BORDER: 0x812D,
    // compare funcs
    NEVER: 0x0200,
    LESS: 0x0201,
    EQUAL: 0x0202,
    LEQUAL: 0x0203,
    GREATER: 0x0204,
    NOTEQUAL: 0x0205,
    GEQUAL: 0x0206,
    ALWAYS: 0x0207,
    // texture params
    TEXTURE_MAG_FILTER: 0x2800,
    TEXTURE_MIN_FILTER: 0x2801,
    TEXTURE_WRAP_S: 0x2802,
    TEXTURE_WRAP_T: 0x2803,
    TEXTURE_WRAP_R: 0x8072,
    TEXTURE_MIN_LOD: 0x813A,
    TEXTURE_MAX_LOD: 0x813B,
    TEXTURE_BASE_LEVEL: 0x813C,
    TEXTURE_MAX_LEVEL: 0x813D,
    TEXTURE_LOD_BIAS: 0x8501,
    TEXTURE_COMPARE_MODE: 0x884C,
    TEXTURE_COMPARE_FUNC: 0x884D,
    COMPARE_REF_TO_TEXTURE: 0x884E,
    TEXTURE_MAX_ANISOTROPY_EXT: 0x84FE,
    TEXTURE_SWIZZLE_R: 0x8E42,
    TEXTURE_SWIZZLE_G: 0x8E43,
    TEXTURE_SWIZZLE_B: 0x8E44,
    TEXTURE_SWIZZLE_A: 0x8E45,
    TEXTURE_BORDER_COLOR: 0x1004,
    // blend factors
    ZERO: 0,
    ONE: 1,
    SRC_COLOR: 0x0300,
    ONE_MINUS_SRC_COLOR: 0x0301,
    SRC_ALPHA: 0x0302,
    ONE_MINUS_SRC_ALPHA: 0x0303,
    DST_ALPHA: 0x0304,
    ONE_MINUS_DST_ALPHA: 0x0305,
    DST_COLOR: 0x0306,
    ONE_MINUS_DST_COLOR: 0x0307,
    SRC_ALPHA_SATURATE: 0x0308,
    CONSTANT_COLOR: 0x8001,
    ONE_MINUS_CONSTANT_COLOR: 0x8002,
    CONSTANT_ALPHA: 0x8003,
    ONE_MINUS_CONSTANT_ALPHA: 0x8004,
    // blend equations
    FUNC_ADD: 0x8006,
    MIN: 0x8007,
    MAX: 0x8008,
    FUNC_SUBTRACT: 0x800A,
    FUNC_REVERSE_SUBTRACT: 0x800B,
    // draw modes (GL values = NVN values for 0..6)
    POINTS: 0x0000,
    LINES: 0x0001,
    LINE_LOOP: 0x0002,
    LINE_STRIP: 0x0003,
    TRIANGLES: 0x0004,
    TRIANGLE_STRIP: 0x0005,
    TRIANGLE_FAN: 0x0006,
    // caps
    BLEND: 0x0BE2,
    DEPTH_TEST: 0x0B71,
    CULL_FACE: 0x0B44,
    SCISSOR_TEST: 0x0C11,
    STENCIL_TEST: 0x0B90,
    POLYGON_OFFSET_FILL: 0x8037,
    RASTERIZER_DISCARD: 0x8C89,
    SAMPLE_ALPHA_TO_COVERAGE: 0x809E,
    SAMPLE_COVERAGE: 0x80A0,
    DITHER: 0x0BD0,
    // cull / front
    FRONT: 0x0404,
    BACK: 0x0405,
    FRONT_AND_BACK: 0x0408,
    CW: 0x0900,
    CCW: 0x0901,
    // masks
    COLOR_BUFFER_BIT: 0x00004000,
    DEPTH_BUFFER_BIT: 0x00000100,
    STENCIL_BUFFER_BIT: 0x00000400,
    // framebuffer status
    FRAMEBUFFER_COMPLETE: 0x8CD5,
    // misc
    NONE: 0,
    UNPACK_ALIGNMENT: 0x0CF5,
    PACK_ALIGNMENT: 0x0D05,
    UNPACK_FLIP_Y_WEBGL: 0x9240,
    UNPACK_PREMULTIPLY_ALPHA_WEBGL: 0x9241,
    UNPACK_ROW_LENGTH: 0x0CF2,
    UNPACK_SKIP_ROWS: 0x0CF3,
    UNPACK_SKIP_PIXELS: 0x0CF4,
    PACK_ROW_LENGTH: 0x0D02,
    MAX_TEXTURE_SIZE: 0x0D33,
    MAX_SAMPLES: 0x8D57,
    MAX_COLOR_ATTACHMENTS: 0x8CDF
  };

  // ---------------------------------------------------------------------------
  // NVN -> WebGL2 mappings.
  // ---------------------------------------------------------------------------

  // NVN index type (from CmdDrawElemRec flags[5:4]): 0/3 = U8, 1 = U16, 2 = U32.
  function mapNvnIndexType(nvnIndexType) {
    if (nvnIndexType === 1 || nvnIndexType === 'u16' || nvnIndexType === 'uint16') return GLC.UNSIGNED_SHORT;
    if (nvnIndexType === 2 || nvnIndexType === 'u32' || nvnIndexType === 'uint32') return GLC.UNSIGNED_INT;
    return GLC.UNSIGNED_BYTE;
  }

  // NVN primitive: 0 POINTS, 1 LINES, 2 LINE_LOOP, 3 LINE_STRIP, 4 TRIANGLES,
  // 5 TRIANGLE_STRIP, 6 TRIANGLE_FAN, 7 QUADS, 8 QUAD_STRIP.
  // 0..6 are numerically equal to the WebGL draw modes.
  function mapNvnPrimitive(mode) {
    if (typeof mode === 'string') {
      var s = mode.toLowerCase();
      if (s === 'points') return GLC.POINTS;
      if (s === 'lines') return GLC.LINES;
      if (s === 'line_loop') return GLC.LINE_LOOP;
      if (s === 'line_strip') return GLC.LINE_STRIP;
      if (s === 'triangles') return GLC.TRIANGLES;
      if (s === 'triangle_strip') return GLC.TRIANGLE_STRIP;
      if (s === 'triangle_fan') return GLC.TRIANGLE_FAN;
      return GLC.TRIANGLES;
    }
    if (mode >= 0 && mode <= 6) return mode;
    return GLC.TRIANGLES; // QUADS/QUAD_STRIP: caller should expand geometry; fallback.
  }

  function mapFilter(v) {
    if (typeof v === 'string') {
      switch (v.toLowerCase()) {
        case 'nearest': return GLC.NEAREST;
        case 'linear': return GLC.LINEAR;
        case 'nearest_mipmap_nearest': return GLC.NEAREST_MIPMAP_NEAREST;
        case 'linear_mipmap_nearest': return GLC.LINEAR_MIPMAP_NEAREST;
        case 'nearest_mipmap_linear': return GLC.NEAREST_MIPMAP_LINEAR;
        case 'linear_mipmap_linear': return GLC.LINEAR_MIPMAP_LINEAR;
        default: return GLC.LINEAR;
      }
    }
    switch (v) {
      case 0: return GLC.NEAREST;
      case 1: return GLC.LINEAR;
      case 2: return GLC.NEAREST_MIPMAP_NEAREST;
      case 3: return GLC.LINEAR_MIPMAP_NEAREST;
      case 4: return GLC.NEAREST_MIPMAP_LINEAR;
      case 5: return GLC.LINEAR_MIPMAP_LINEAR;
      default: return (v >= 0x2600 && v <= 0x2703) ? v : GLC.LINEAR;
    }
  }

  function mapWrap(v) {
    if (typeof v === 'string') {
      switch (v.toLowerCase()) {
        case 'clamp_to_edge': return GLC.CLAMP_TO_EDGE;
        case 'repeat': return GLC.REPEAT;
        case 'mirrored_repeat': return GLC.MIRRORED_REPEAT;
        case 'clamp_to_border': return GLC.CLAMP_TO_BORDER;
        default: return GLC.CLAMP_TO_EDGE;
      }
    }
    switch (v) {
      case 0: return GLC.CLAMP_TO_EDGE;
      case 1: return GLC.REPEAT;
      case 2: return GLC.MIRRORED_REPEAT;
      case 3: return GLC.CLAMP_TO_BORDER;
      default: return (v >= 0x2900 && v <= 0x8370) || v === GLC.CLAMP_TO_BORDER ? v : GLC.CLAMP_TO_EDGE;
    }
  }

  function mapCompare(v) {
    if (typeof v === 'string') {
      switch (v.toLowerCase()) {
        case 'never': return GLC.NEVER;
        case 'less': return GLC.LESS;
        case 'equal': return GLC.EQUAL;
        case 'lequal': return GLC.LEQUAL;
        case 'greater': return GLC.GREATER;
        case 'notequal': return GLC.NOTEQUAL;
        case 'gequal': return GLC.GEQUAL;
        case 'always': return GLC.ALWAYS;
        default: return GLC.LEQUAL;
      }
    }
    if (v >= 0x0200 && v <= 0x0207) return v;
    switch (v) {
      case 0: return GLC.NEVER;
      case 1: return GLC.LESS;
      case 2: return GLC.EQUAL;
      case 3: return GLC.LEQUAL;
      case 4: return GLC.GREATER;
      case 5: return GLC.NOTEQUAL;
      case 6: return GLC.GEQUAL;
      case 7: return GLC.ALWAYS;
      default: return GLC.LEQUAL;
    }
  }

  function mapBlendFactor(v) {
    if (typeof v === 'string') {
      var k = 'ONE_MINUS_' + v.toUpperCase();
      if (GLC[v.toUpperCase()] !== undefined) return GLC[v.toUpperCase()];
      if (GLC[k] !== undefined) return GLC[k];
      return GLC.ONE;
    }
    if (v === 0 || v === 1) return v;
    if (v >= 0x0300 && v <= 0x0308) return v;
    if (v >= 0x8001 && v <= 0x8004) return v;
    switch (v) {
      case 0: return GLC.ZERO;
      case 1: return GLC.ONE;
      case 2: return GLC.SRC_COLOR;
      case 3: return GLC.ONE_MINUS_SRC_COLOR;
      case 4: return GLC.SRC_ALPHA;
      case 5: return GLC.ONE_MINUS_SRC_ALPHA;
      case 6: return GLC.DST_ALPHA;
      case 7: return GLC.ONE_MINUS_DST_ALPHA;
      case 8: return GLC.DST_COLOR;
      case 9: return GLC.ONE_MINUS_DST_COLOR;
      case 10: return GLC.SRC_ALPHA_SATURATE;
      case 11: return GLC.CONSTANT_COLOR;
      case 12: return GLC.ONE_MINUS_CONSTANT_COLOR;
      case 13: return GLC.CONSTANT_ALPHA;
      case 14: return GLC.ONE_MINUS_CONSTANT_ALPHA;
      default: return GLC.ONE;
    }
  }

  function mapBlendEquation(v) {
    if (typeof v === 'string') {
      switch (v.toLowerCase()) {
        case 'add': case 'func_add': return GLC.FUNC_ADD;
        case 'subtract': case 'func_subtract': return GLC.FUNC_SUBTRACT;
        case 'reverse_subtract': case 'func_reverse_subtract': return GLC.FUNC_REVERSE_SUBTRACT;
        case 'min': return GLC.MIN;
        case 'max': return GLC.MAX;
        default: return GLC.FUNC_ADD;
      }
    }
    switch (v) {
      case 0: return GLC.FUNC_ADD;
      case 1: return GLC.FUNC_SUBTRACT;
      case 2: return GLC.FUNC_REVERSE_SUBTRACT;
      case 3: return GLC.MIN;
      case 4: return GLC.MAX;
      default: return (v >= 0x8006 && v <= 0x800B) ? v : GLC.FUNC_ADD;
    }
  }

  function mapCullFace(v) {
    if (typeof v === 'string') {
      switch (v.toLowerCase()) {
        case 'front': return GLC.FRONT;
        case 'back': return GLC.BACK;
        case 'front_and_back': return GLC.FRONT_AND_BACK;
        default: return GLC.BACK;
      }
    }
    if (v === GLC.FRONT || v === GLC.BACK || v === GLC.FRONT_AND_BACK) return v;
    switch (v) {
      case 0: return GLC.FRONT;
      case 1: return GLC.BACK;
      case 2: return GLC.FRONT_AND_BACK;
      default: return GLC.BACK;
    }
  }

  function mapFrontFace(v) {
    if (typeof v === 'string') return v.toLowerCase() === 'cw' ? GLC.CW : GLC.CCW;
    if (v === GLC.CW || v === GLC.CCW) return v;
    return v ? GLC.CW : GLC.CCW;
  }

  function mapVertexAttribType(v) {
    if (typeof v === 'string') {
      switch (v.toLowerCase()) {
        case 'byte': return GLC.BYTE;
        case 'unsigned_byte': return GLC.UNSIGNED_BYTE;
        case 'short': return GLC.SHORT;
        case 'unsigned_short': return GLC.UNSIGNED_SHORT;
        case 'int': return GLC.INT;
        case 'unsigned_int': return GLC.UNSIGNED_INT;
        case 'float': return GLC.FLOAT;
        case 'half_float': return GLC.HALF_FLOAT;
        default: return GLC.FLOAT;
      }
    }
    return v;
  }

  // ---------------------------------------------------------------------------
  // NVN format -> WebGL2 format mapping.
  // ext: { s3tc, s3tc_srgb, bptc, astc, rgtc, bgra } (booleans, optional).
  // Missing extensions fall back to RGBA8 with compressed=false so rendering
  // still works (texture appears with wrong colors instead of failing).
  // ---------------------------------------------------------------------------
  function mapNvnFormat(nvnFormat, ext) {
    ext = ext || {};
    var o = { internal: GLC.RGBA8, format: GLC.RGBA, type: GLC.UNSIGNED_BYTE, compressed: false };
    var f = nvnFormat | 0;

    function set(internal, format, type) {
      o.internal = internal; o.format = format; o.type = type; o.compressed = false;
      return o;
    }
    function comp(internal, ok) {
      if (!ok) return o; // fallback RGBA8/uncompressed
      o.internal = internal; o.format = internal; o.type = GLC.UNSIGNED_BYTE; o.compressed = true;
      return o;
    }

    // Uncompressed color formats (common ones; mirrors runtime/nvn/formats.c).
    switch (f) {
      case 0x01: case 0x02: case 0x03: case 0x04: return set(GLC.R8, GLC.RED, GLC.UNSIGNED_BYTE);
      case 0x05: case 0x06: case 0x07: case 0x08: case 0x09: return set(GLC.R16F, GLC.RED, GLC.HALF_FLOAT);
      case 0x0A: case 0x0B: case 0x0C: return set(GLC.R32F, GLC.RED, GLC.FLOAT);
      case 0x0D: case 0x0E: case 0x0F: case 0x10: return set(GLC.RG8, GLC.RG, GLC.UNSIGNED_BYTE);
      case 0x11: case 0x12: case 0x13: case 0x14: case 0x15: return set(GLC.RG16F, GLC.RG, GLC.HALF_FLOAT);
      case 0x16: case 0x17: case 0x18: return set(GLC.RG32F, GLC.RG, GLC.FLOAT);
      case 0x19: case 0x1A: case 0x1B: case 0x1C: return set(GLC.RGB8, GLC.RGB, GLC.UNSIGNED_BYTE);
      case 0x1D: case 0x1E: case 0x1F: case 0x20: case 0x21: return set(GLC.RGB16F, GLC.RGB, GLC.HALF_FLOAT);
      case 0x22: case 0x23: case 0x24: return set(GLC.RGB32F, GLC.RGB, GLC.FLOAT);
      case 0x25: return set(GLC.RGBA8, GLC.RGBA, GLC.UNSIGNED_BYTE);
      case 0x26: return set(GLC.RGBA8, GLC.RGBA, GLC.UNSIGNED_BYTE);
      case 0x27: case 0x28: return set(GLC.RGBA8, GLC.RGBA, GLC.UNSIGNED_BYTE);
      case 0x29: case 0x2A: case 0x2B: case 0x2C: case 0x2D: return set(GLC.RGBA16F, GLC.RGBA, GLC.HALF_FLOAT);
      case 0x2E: case 0x2F: case 0x30: return set(GLC.RGBA32F, GLC.RGBA, GLC.FLOAT);
      case 0x31: return set(GLC.STENCIL_INDEX, GLC.STENCIL_INDEX, GLC.UNSIGNED_BYTE);
      case 0x32: return set(GLC.DEPTH_COMPONENT16, GLC.DEPTH_COMPONENT, GLC.UNSIGNED_SHORT);
      case 0x33: return set(GLC.DEPTH_COMPONENT24, GLC.DEPTH_COMPONENT, GLC.UNSIGNED_INT);
      case 0x34: return set(GLC.DEPTH_COMPONENT32F, GLC.DEPTH_COMPONENT, GLC.FLOAT);
      case 0x35: return set(GLC.DEPTH24_STENCIL8, GLC.DEPTH_STENCIL, GLC.UNSIGNED_INT_24_8);
      case 0x36: return set(GLC.DEPTH32F_STENCIL8, GLC.DEPTH_STENCIL, GLC.FLOAT_32_UNSIGNED_INT_24_8_REV);
      case 0x37: case 0x38: return set(GLC.SRGB8_ALPHA8, GLC.RGBA, GLC.UNSIGNED_BYTE);
      case 0x39: return set(GLC.RGBA4, GLC.RGBA, GLC.UNSIGNED_SHORT_4_4_4_4);
      case 0x3A: return set(GLC.RGB5_A1, GLC.RGBA, GLC.UNSIGNED_SHORT_5_5_5_1);
      case 0x3B: return set(GLC.RGB5_A1, GLC.RGBA, GLC.UNSIGNED_SHORT_5_5_5_1);
      case 0x3C: return set(GLC.RGB565, GLC.RGB, GLC.UNSIGNED_SHORT_5_6_5);
      case 0x3D: return set(GLC.RGB10_A2, GLC.RGBA, GLC.UNSIGNED_INT_2_10_10_10_REV);
      case 0x3E: return set(GLC.RGB10_A2, GLC.RGBA, GLC.UNSIGNED_INT_2_10_10_10_REV);
      case 0x3F: return set(GLC.R11F_G11F_B10F, GLC.RGB, GLC.UNSIGNED_INT_10F_11F_11F_REV);
      case 0x40: return set(GLC.RGB9_E5, GLC.RGB, GLC.UNSIGNED_INT_5_9_9_9_REV);
      // Compressed families.
      case 0x41: return comp(GLC.COMPRESSED_RGB_S3TC_DXT1_EXT, ext.s3tc);
      case 0x42: return comp(GLC.COMPRESSED_RGBA_S3TC_DXT1_EXT, ext.s3tc);
      case 0x43: return comp(GLC.COMPRESSED_RGBA_S3TC_DXT3_EXT, ext.s3tc);
      case 0x44: return comp(GLC.COMPRESSED_RGBA_S3TC_DXT5_EXT, ext.s3tc);
      case 0x45: return comp(GLC.COMPRESSED_SRGB_S3TC_DXT1_EXT, ext.s3tc_srgb);
      case 0x46: return comp(GLC.COMPRESSED_SRGB_ALPHA_S3TC_DXT1_EXT, ext.s3tc_srgb);
      case 0x47: return comp(GLC.COMPRESSED_SRGB_ALPHA_S3TC_DXT3_EXT, ext.s3tc_srgb);
      case 0x48: return comp(GLC.COMPRESSED_SRGB_ALPHA_S3TC_DXT5_EXT, ext.s3tc_srgb);
      case 0x49: return comp(GLC.COMPRESSED_RED_RGTC1, ext.rgtc);
      case 0x4A: return comp(GLC.COMPRESSED_SIGNED_RED_RGTC1, ext.rgtc);
      case 0x4B: return comp(GLC.COMPRESSED_RG_RGTC2, ext.rgtc);
      case 0x4C: return comp(GLC.COMPRESSED_SIGNED_RG_RGTC2, ext.rgtc);
      case 0x4D: return comp(GLC.COMPRESSED_RGBA_BPTC_UNORM_EXT, ext.bptc);
      case 0x4E: return comp(GLC.COMPRESSED_SRGB_ALPHA_BPTC_UNORM_EXT, ext.bptc);
      case 0x4F: case 0x50: return comp(GLC.COMPRESSED_RGBA_BPTC_UNORM_EXT, ext.bptc);
      case 0x79: case 0x7A: case 0x7B: case 0x7C: case 0x7D: case 0x7E: case 0x7F:
      case 0x80: case 0x81: case 0x82: case 0x83: case 0x84: case 0x85: case 0x86:
        return comp(GLC.COMPRESSED_RGBA_ASTC_4x4_KHR + (f - 0x79), ext.astc);
      case 0x87: case 0x88: case 0x89: case 0x8A: case 0x8B: case 0x8C: case 0x8D:
      case 0x8E: case 0x8F: case 0x90: case 0x91: case 0x92: case 0x93: case 0x94:
        return comp(GLC.COMPRESSED_SRGB8_ALPHA8_ASTC_4x4_KHR + (f - 0x87), ext.astc);
      // BGR formats: BGRA8 via EXT_texture_format_BGRA8888 when present.
      case 0x95: case 0x96: case 0x97: return set(GLC.RGB565, GLC.RGB, GLC.UNSIGNED_SHORT_5_6_5);
      case 0x98: case 0x99: return set(ext.bgra ? GLC.RGBA8 : GLC.RGBA8, ext.bgra ? GLC.BGRA : GLC.RGBA, GLC.UNSIGNED_BYTE);
      case 0x9A: case 0x9B: return set(GLC.SRGB8_ALPHA8, ext.bgra ? GLC.BGRA : GLC.RGBA, GLC.UNSIGNED_BYTE);
      default: return o;
    }
  }

  function isNvnFormatCode(v) {
    return typeof v === 'number' && v >= 0 && v <= 0xFF;
  }

  // ---------------------------------------------------------------------------
  // Small hash helpers (for shader/program caches; not cryptographic).
  // ---------------------------------------------------------------------------
  function fnv1a32(str, seed) {
    var h = (seed === undefined ? 0x811c9dc5 : seed) >>> 0;
    for (var i = 0; i < str.length; i++) {
      h ^= str.charCodeAt(i) & 0xFF;
      h = Math.imul(h, 0x01000193) >>> 0;
      h ^= (str.charCodeAt(i) >> 8) & 0xFF;
      h = Math.imul(h, 0x01000193) >>> 0;
    }
    return h >>> 0;
  }

  function fnv1aBytes(u8, seed) {
    var h = (seed === undefined ? 0x811c9dc5 : seed) >>> 0;
    for (var i = 0; i < u8.length; i++) {
      h ^= u8[i];
      h = Math.imul(h, 0x01000193) >>> 0;
    }
    return h >>> 0;
  }

  function hex32(v) {
    return ('00000000' + (v >>> 0).toString(16)).slice(-8);
  }

  // Emulated depth range helper: NVN depth mode 0 = -1..1, 1 = 0..1.
  function clamp01(x) { return x < 0 ? 0 : (x > 1 ? 1 : x); }

  var H = {
    GL: GLC,
    mapNvnFormat: mapNvnFormat,
    isNvnFormatCode: isNvnFormatCode,
    mapNvnPrimitive: mapNvnPrimitive,
    mapNvnIndexType: mapNvnIndexType,
    mapFilter: mapFilter,
    mapWrap: mapWrap,
    mapCompare: mapCompare,
    mapBlendFactor: mapBlendFactor,
    mapBlendEquation: mapBlendEquation,
    mapCullFace: mapCullFace,
    mapFrontFace: mapFrontFace,
    mapVertexAttribType: mapVertexAttribType,
    fnv1a32: fnv1a32,
    fnv1aBytes: fnv1aBytes,
    hex32: hex32,
    clamp01: clamp01
  };

  root.MCGLHelpers = H;
  if (typeof module !== 'undefined' && module.exports) module.exports = H;
})(typeof globalThis !== 'undefined' ? globalThis : (typeof window !== 'undefined' ? window : this));
