// EGL entry points for the native PC build (loaded from ANGLE's libEGL.dll).
#ifndef PC_EGL_H
#define PC_EGL_H

#include <EGL/egl.h>
#include <EGL/eglext.h>

typedef EGLDisplay (EGLAPIENTRY *PFN_eglGetDisplay)(EGLNativeDisplayType);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglInitialize)(EGLDisplay, EGLint *, EGLint *);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglTerminate)(EGLDisplay);
typedef EGLint (EGLAPIENTRY *PFN_eglGetError)(void);
typedef const char *(EGLAPIENTRY *PFN_eglQueryString)(EGLDisplay, EGLint);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglChooseConfig)(EGLDisplay, const EGLint *, EGLConfig *, EGLint, EGLint *);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglGetConfigAttrib)(EGLDisplay, EGLConfig, EGLint, EGLint *);
typedef EGLSurface (EGLAPIENTRY *PFN_eglCreateWindowSurface)(EGLDisplay, EGLConfig, EGLNativeWindowType, const EGLint *);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglDestroySurface)(EGLDisplay, EGLSurface);
typedef EGLContext (EGLAPIENTRY *PFN_eglCreateContext)(EGLDisplay, EGLConfig, EGLContext, const EGLint *);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglDestroyContext)(EGLDisplay, EGLContext);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglMakeCurrent)(EGLDisplay, EGLSurface, EGLSurface, EGLContext);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglSwapBuffers)(EGLDisplay, EGLSurface);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglSwapInterval)(EGLDisplay, EGLint);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglBindAPI)(EGLenum);
typedef EGLBoolean (EGLAPIENTRY *PFN_eglReleaseThread)(void);
typedef void *(EGLAPIENTRY *PFN_eglGetProcAddress)(const char *);
typedef EGLDisplay (EGLAPIENTRY *PFN_eglGetPlatformDisplayEXT)(EGLenum, void *, const EGLint *);
typedef EGLSurface (EGLAPIENTRY *PFN_eglCreatePlatformWindowSurfaceEXT)(EGLDisplay, EGLConfig, void *, const EGLint *);

extern PFN_eglGetDisplay p_eglGetDisplay;
extern PFN_eglInitialize p_eglInitialize;
extern PFN_eglTerminate p_eglTerminate;
extern PFN_eglGetError p_eglGetError;
extern PFN_eglQueryString p_eglQueryString;
extern PFN_eglChooseConfig p_eglChooseConfig;
extern PFN_eglGetConfigAttrib p_eglGetConfigAttrib;
extern PFN_eglCreateWindowSurface p_eglCreateWindowSurface;
extern PFN_eglDestroySurface p_eglDestroySurface;
extern PFN_eglCreateContext p_eglCreateContext;
extern PFN_eglDestroyContext p_eglDestroyContext;
extern PFN_eglMakeCurrent p_eglMakeCurrent;
extern PFN_eglSwapBuffers p_eglSwapBuffers;
extern PFN_eglSwapInterval p_eglSwapInterval;
extern PFN_eglBindAPI p_eglBindAPI;
extern PFN_eglReleaseThread p_eglReleaseThread;
extern PFN_eglGetProcAddress p_eglGetProcAddress;
extern PFN_eglGetPlatformDisplayEXT p_eglGetPlatformDisplayEXT;
extern PFN_eglCreatePlatformWindowSurfaceEXT p_eglCreatePlatformWindowSurfaceEXT;

#endif
