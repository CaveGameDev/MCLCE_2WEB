#version 300 es
precision highp float;
precision highp int;
layout(location = 0) in vec4 in_pos;
layout(location = 1) in vec4 in_uv;
out vec2 vs_uv;
void main() {
    vs_uv = in_uv.xy;
    gl_Position = vec4(in_pos.xyz, 1.0);
}
