# MCGL WebGL2 layer — C bridge contract

Files: `web_target/web/gl_helpers.js` (load first), `web_target/web/mc_gl.js`, `web_target/shell/gltest.html`.

The layer shares the WebGL2 context on the canvas: if Emscripten GL already created a context on
`#canvas`, `MCGL.init()` reuses it (`getContext('webgl2')` returns the existing context).
`MCGL.init()` picks `opts.canvas`, then `#mc-canvas`, then `#canvas`, then creates a `#mc-canvas`.

## JS API
See the `MCGL` object in `mc_gl.js`: `init/shutdown/resize`, `createProgram/compileShader/useProgram/deleteProgram`,
`uniformLocation` + `uniform*`/`uniformMatrix*` (handle-based and program+name `setUniform*`),
`createTexture/texImage/texSubImage/texParameter/setTextureParams/generateMipmap/bindTexture/deleteTexture`,
`createBuffer/bufferData/bufferSubData/bindBuffer/bindBufferBase/bindBufferRange/deleteBuffer`,
`createVertexArray/bindVertexArray/setupVertexArray/vertexAttribPointer/enableVertexAttribArray/vertexAttribDivisor`,
`createSampler/bindSampler/samplerParameter`, `createFramebuffer/checkFramebufferStatus/bindFramebuffer/framebufferTexture2D/
framebufferTextureLayer/framebufferRenderbuffer/drawBuffers`, `createRenderbuffer`,
`setState/enable/disable/viewport/scissor/clearColor/clear/colorMask/depthMask/blend*/cullFace/frontFace`,
`drawArrays/drawElements`, `readPixels`, `present`, `statsText()/overlay()/getStats()/glInfo()`.

Texture `nvnFormat` codes (e.g. `0x25` RGBA8, `0x29` RGBA16F, `0x2E` RGBA32F, `0x32..0x38` depth/sRGB,
`0x41..0x4E` S3TC/RGTC/BPTC, `0x79..0x94` ASTC) are mapped by `MCGLHelpers.mapNvnFormat(code, ext)`.

## C bridge (global functions, EM_JS-friendly)
Pointers are wasm `HEAPU8` byte offsets; strings are NUL-terminated UTF-8; `len`/`count` are byte/element counts.
GL enums are raw WebGL2 numbers. Where noted, NVN indices are accepted (filter 0..5, wrap 0..3,
primitive 0..6, index type 0..3, blend factor/equation 0..14 / 0..4, compare 0..7).

- Init/state: `mcgl_init()`, `mcgl_shutdown()`, `mcgl_resize(w,h,dpr)`, `mcgl_is_initialized()`,
  `mcgl_is_context_lost()`, `mcgl_check_error(tagPtr)`, `mcgl_has_extension(namePtr)`,
  `mcgl_overlay(flag)`, `mcgl_get_stat(namePtr)`, `mcgl_stats_text()`, `mcgl_present()`.
- Programs: `mcgl_create_program(vsPtr, fsPtr, labelPtr)`, `mcgl_create_program_len(vsPtr,vsLen,fsPtr,fsLen,labelPtr)`,
  `mcgl_delete_program(id)`, `mcgl_use_program(id)`, `mcgl_program_info(id)`,
  `mcgl_uniform_location(progId, namePtr)`, `mcgl_uniform_block_binding(progId, namePtr, binding)`.
- Uniforms (handle from `mcgl_uniform_location`): `mcgl_uniform_{1,2,3,4}{i,ui,f}(h,...)`,
  `mcgl_uniform_{1,2,3,4}{iv,fv}(h, ptr, count)` (count = number of vectors/values as documented:
  `1iv` = ints, `2iv` = vec2 count, etc.), `mcgl_uniform_matrix{2,3,4}fv(h, transpose, ptr, count)`.
- Textures: `mcgl_create_texture(target, nvnFormat, w,h,depth,layers,levels)`,
  `mcgl_create_texture_gl(target, internalFmt, glFmt, glType, w,h,depth,layers,levels)`,
  `mcgl_delete_texture(id)`, `mcgl_bind_texture(unit, target, id)`, `mcgl_active_texture(unit)`,
  `mcgl_tex_image_2d(id, level, internalFmt, w,h, glFmt, glType, ptr, len)`,
  `mcgl_tex_sub_image_2d(id, level, x,y, w,h, glFmt, glType, ptr, len)`,
  `mcgl_tex_image_3d(id, level, internalFmt, w,h,d, glFmt, glType, ptr, len)`,
  `mcgl_tex_sub_image_3d(id, level, x,y,z, w,h,d, glFmt, glType, ptr, len)`,
  `mcgl_tex_image_cube(id, face, level, internalFmt, w,h, glFmt, glType, ptr, len)`,
  `mcgl_tex_upload_level(id, level, w,h,d, ptr, len)` (uses texture's stored format),
  `mcgl_tex_sub_upload(id, level, x,y,z, w,h,d, ptr, len)`,
  `mcgl_tex_parameter_i/f(id, pname, value)`, `mcgl_tex_parameter_4f(id, pname, r,g,b,a)`,
  `mcgl_set_texture_params(id, minF, magF, wrapS, wrapT, wrapR)`, `mcgl_generate_mipmap(id)`.
  `internalFmt == 0` (or glFmt/glType == 0) keeps the format stored at texture creation.
- Buffers: `mcgl_create_buffer(target, size, usage)`, `mcgl_buffer_data(id, ptr, len, usage)`,
  `mcgl_buffer_subdata(id, offset, ptr, len)`, `mcgl_bind_buffer(target, id)`,
  `mcgl_bind_buffer_base(target, index, id)`, `mcgl_bind_buffer_range(target, index, id, off, size)`,
  `mcgl_delete_buffer(id)`. Usage accepts GL enum or string/int.
- Vertex arrays: `mcgl_create_vao()`, `mcgl_bind_vao(id)`, `mcgl_delete_vao(id)`,
  `mcgl_enable_attrib(loc)`, `mcgl_disable_attrib(loc)`,
  `mcgl_vertex_attrib_ptr(loc, size, type, norm, stride, off)`,
  `mcgl_vertex_attrib_iptr(loc, size, type, stride, off)`, `mcgl_attrib_divisor(loc, d)`.
- Samplers: `mcgl_create_sampler(minF, magF, wrapS, wrapT, wrapR, compareMode, compareFunc)`,
  `mcgl_sampler_param_i/f(id, pname, value)`, `mcgl_bind_sampler(unit, id)`, `mcgl_delete_sampler(id)`.
- Framebuffers: `mcgl_create_framebuffer()`, `mcgl_bind_framebuffer(id)`, `mcgl_delete_framebuffer(id)`,
  `mcgl_fbo_texture_2d(fbo, attachment, texId, level)`,
  `mcgl_fbo_texture_layer(fbo, attachment, texId, level, layer)`,
  `mcgl_fbo_renderbuffer(fbo, attachment, rbId)`,
  `mcgl_fbo_draw_buffers(fbo, ptr, count)` (ptr = int32 attachment enum array),
  `mcgl_fbo_status(fbo)` (0x8CD5 = complete), `mcgl_create_renderbuffer(w,h,internalFmt,samples)`,
  `mcgl_bind_renderbuffer(id)`, `mcgl_delete_renderbuffer(id)`.
- State: `mcgl_set_viewport(x,y,w,h)`, `mcgl_set_scissor(x,y,w,h)`, `mcgl_set_scissor_test(flag)`,
  `mcgl_set_clear_color(r,g,b,a)`, `mcgl_set_clear_depth(d)`, `mcgl_clear(mask)`,
  `mcgl_enable(cap)`, `mcgl_disable(cap)`, `mcgl_set_blend(en, src, dst, eq)`,
  `mcgl_set_blend_func(src,dst)`, `mcgl_set_blend_func_separate(sr,dr,sb,db)`,
  `mcgl_set_blend_equation(eq)`, `mcgl_set_blend_color(r,g,b,a)`,
  `mcgl_set_depth(en, func, mask)`, `mcgl_set_depth_func(func)`, `mcgl_set_depth_mask(m)`,
  `mcgl_set_cull(en, mode, winding)`, `mcgl_set_cull_face(mode)`, `mcgl_set_front_face(winding)`,
  `mcgl_set_color_mask(r,g,b,a)`, `mcgl_set_stencil_test(en)`, `mcgl_set_stencil_mask(m)`,
  `mcgl_set_stencil_func(fn, ref, m)`, `mcgl_set_stencil_op(s,fail,pass)`.
- Draw/readback: `mcgl_draw_arrays(mode, first, count, instances)`,
  `mcgl_draw_elements(mode, count, indexType, offsetBytes, instances)` (indexType: NVN 0..3 or GL enum 0x1401/0x1403/0x1405),
  `mcgl_read_pixels(x,y,w,h,fmt,type,ptr,len)`.

## Test page
Serve the repo (or open via `file://`): `web_target/shell/gltest.html`.
Verified in headless Chrome (SwiftShader WebGL2): 32/32 tests pass.
