#version 300 es
precision highp float;
precision highp int;
precision mediump sampler2D;
uniform sampler2D t0;
in vec2 vs_uv;
layout(location = 0) out vec4 SV_Target0;
void main() {
    SV_Target0 = texture(t0, vs_uv);
}
