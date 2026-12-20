#version 300 es
precision highp float;
precision highp int;
// Fullscreen triangle VS matching gx2_fetch_shader_get_fs_tri() (loc0=pos.xy, loc1=uv.xy)
layout(location = 0) in vec2 in_pos;
layout(location = 1) in vec2 in_uv;
out vec2 vs_TEXCOORD0;
void main() {
    vs_TEXCOORD0 = in_uv;
    gl_Position = vec4(in_pos, 0.0, 1.0);
}
