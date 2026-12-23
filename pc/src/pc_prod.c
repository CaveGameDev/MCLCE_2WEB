// Single-file production support: reads the embedded encrypted container
// (built by tools/pc_make_prod.py) and extracts the ANGLE DLLs to a runtime
// folder so the shipped exe needs no files next to it.
#include <windows.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "pc_prod.h"

extern const unsigned char _binary_prod_blob_bin_start[];
extern const unsigned char _binary_prod_blob_bin_end[];

#define PROD_KEY   0x4D4350524F443031ULL
#define PROD_GAMMA 0x9E3779B97F4A7C15ULL

static int g_ok = 0;
static const unsigned char *g_blob = NULL;
static unsigned long long g_size = 0;
static unsigned long long g_archive_off = 0, g_archive_size = 0;
static unsigned long long g_index_off = 0, g_index_size = 0;
static int g_ndll = 0;

typedef struct ProdDll {
    char name[32];
    unsigned long long off, size;
} ProdDll;
static ProdDll g_dlls[16];

static unsigned long long rd64(const unsigned char *p) {
    unsigned long long v = 0;
    for (int i = 0; i < 8; i++) v |= (unsigned long long)p[i] << (8 * i);
    return v;
}
static unsigned int rd32(const unsigned char *p) {
    return (unsigned int)p[0] | ((unsigned int)p[1] << 8) |
           ((unsigned int)p[2] << 16) | ((unsigned int)p[3] << 24);
}

static unsigned long long ks_word(unsigned long long block) {
    unsigned long long x = PROD_KEY + block * PROD_GAMMA;
    x ^= x >> 30;
    x *= 0xBF58476D1CE4E5B9ULL;
    x ^= x >> 27;
    x *= 0x94D049BB133111EBULL;
    x ^= x >> 31;
    return x;
}

static void decrypt_range(unsigned char *dst, const unsigned char *src,
                          unsigned long long abs_off, unsigned long long len) {
    unsigned long long i = 0;
    while (i < len) {
        unsigned long long pos = abs_off + i;
        unsigned shift = (unsigned)(pos & 7);
        unsigned long long w = ks_word(pos >> 3);
        unsigned long long take = 8 - shift;
        if (take > len - i) take = len - i;
        for (unsigned long long j = 0; j < take; j++)
            dst[i + j] = (unsigned char)(src[i + j] ^ (unsigned char)(w >> (8 * (shift + j))));
        i += take;
    }
}

static int find_blob(const char *name, unsigned long long *off, unsigned long long *size) {
    if (!g_ok || !name) return 0;
    if (strcmp(name, "archive") == 0) { *off = g_archive_off; *size = g_archive_size; return 1; }
    if (strcmp(name, "index") == 0) { *off = g_index_off; *size = g_index_size; return 1; }
    for (int i = 0; i < g_ndll; i++) {
        if (strcmp(g_dlls[i].name, name) == 0) {
            *off = g_dlls[i].off; *size = g_dlls[i].size; return 1;
        }
    }
    return 0;
}

int pc_prod_init(void) {
    if (g_ok) return 1;
    g_blob = _binary_prod_blob_bin_start;
    g_size = (unsigned long long)(_binary_prod_blob_bin_end - _binary_prod_blob_bin_start);
    if (!g_blob || g_size < 48) return 0;
    if (memcmp(g_blob, "MCPROD01", 8) != 0) return 0;
    unsigned int ver = rd32(g_blob + 8);
    g_ndll = (int)rd32(g_blob + 12);
    if (ver != 1 || g_ndll <= 0 || g_ndll > 16) return 0;
    if ((unsigned long long)48 + (unsigned long long)g_ndll * 48 > g_size) return 0;
    g_archive_off = rd64(g_blob + 16); g_archive_size = rd64(g_blob + 24);
    g_index_off = rd64(g_blob + 32); g_index_size = rd64(g_blob + 40);
    if (g_archive_off > g_size || g_archive_size > g_size - g_archive_off) return 0;
    if (g_index_off > g_size || g_index_size > g_size - g_index_off) return 0;
    for (int i = 0; i < g_ndll; i++) {
        const unsigned char *p = g_blob + 48 + i * 48;
        size_t n = 0;
        while (n < 31 && p[n]) n++;
        memcpy(g_dlls[i].name, p, n);
        g_dlls[i].name[n] = 0;
        g_dlls[i].off = rd64(p + 32);
        g_dlls[i].size = rd64(p + 40);
        if (!g_dlls[i].name[0]) return 0;
        if (g_dlls[i].off > g_size || g_dlls[i].size > g_size - g_dlls[i].off) return 0;
    }
    g_ok = 1;
    return 1;
}

int pc_prod_archive_read(unsigned long long off, void *dst, unsigned long long len) {
    if (!g_ok && !pc_prod_init()) return 0;
    if (off > g_archive_size || len > g_archive_size - off) return 0;
    decrypt_range((unsigned char *)dst, g_blob + g_archive_off + off, g_archive_off + off, len);
    return 1;
}

int pc_prod_get(const char *name, const unsigned char **out, size_t *out_size) {
    if (!g_ok && !pc_prod_init()) return 0;
    unsigned long long off = 0, size = 0;
    if (!find_blob(name, &off, &size)) return 0;
    unsigned char *buf = (unsigned char *)malloc(size ? (size_t)size : 1);
    if (!buf) return 0;
    decrypt_range(buf, g_blob + off, off, size);
    *out = buf;
    if (out_size) *out_size = (size_t)size;
    return 1;
}

static int write_file_bytes(const char *path, const unsigned char *data, size_t len) {
    HANDLE h = CreateFileA(path, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE) return 0;
    size_t done = 0;
    int ok = 1;
    while (done < len) {
        DWORD chunk = (DWORD)((len - done > 0x40000000u) ? 0x40000000u : (len - done));
        DWORD wrote = 0;
        if (!WriteFile(h, data + done, chunk, &wrote, NULL) || wrote != chunk) {
            ok = 0;
            break;
        }
        done += wrote;
    }
    CloseHandle(h);
    return ok;
}

int pc_prod_extract_dlls(const char *dir, size_t cap) {
    if (!g_ok && !pc_prod_init()) return 0;
    if (!dir || !*dir || strlen(dir) + 64 >= cap) return 0;
    CreateDirectoryA(dir, NULL);
    for (int i = 0; i < g_ndll; i++) {
        const unsigned char *buf = NULL;
        size_t len = 0;
        if (!pc_prod_get(g_dlls[i].name, &buf, &len)) return 0;
        char path[1200];
        snprintf(path, sizeof path, "%s\\%s", dir, g_dlls[i].name);
        // Skip the write when the same file is already extracted.
        int same = 0;
        HANDLE rh = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, NULL,
                                OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
        if (rh != INVALID_HANDLE_VALUE) {
            LARGE_INTEGER fsz;
            if (GetFileSizeEx(rh, &fsz) && (unsigned long long)fsz.QuadPart == (unsigned long long)len) {
                unsigned char *old = (unsigned char *)malloc(len ? len : 1);
                if (old) {
                    DWORD got = 0;
                    if (ReadFile(rh, old, (DWORD)len, &got, NULL) && got == (DWORD)len &&
                        memcmp(old, buf, len) == 0) {
                        same = 1;
                    }
                    free(old);
                }
            }
            CloseHandle(rh);
        }
        int ok = same || write_file_bytes(path, buf, len);
        free((void *)buf);
        if (!ok) return 0;
    }
    return 1;
}
