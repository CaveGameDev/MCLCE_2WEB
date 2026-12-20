#version 300 es
precision highp float;
precision highp int;
layout(location = 0) in vec4 in_pos;
void main() {
    gl_Position = vec4(-2.0, -2.0, 0.0, 1.0);
}
