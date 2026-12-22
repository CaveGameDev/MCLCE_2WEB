// Native PC GL/EGL loader interface (see tools/gen_pc_gl.py).
#ifndef PC_GL_API_H
#define PC_GL_API_H

// Load libEGL.dll + libGLESv2.dll (ANGLE, next to the exe) and resolve every
// GLES3/EGL entry point. Returns 1 when all functions are available.
int pc_gl_load(void);

#endif
