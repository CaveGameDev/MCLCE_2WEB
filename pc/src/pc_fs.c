// Native PC filesystem layer (see pc_fs_compat.h).
//
// /romfs and /exefs are served read-only from the chunked client.data archive
// (<exe_dir>/assets/client.data.NNN + assets/index.txt, written by build_pc.sh).
// /save and every other path map onto real files under <exe_dir>/.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <errno.h>
#include <sys/stat.h>
#include <dirent.h>

#include "pc_fs_compat.h"
#ifdef MC_PROD_SINGLE
#include "pc_prod.h"
#endif

static char s_root[1024] = ".";
static int  s_ready = 0;
static int  s_disabled = 0;   // archive not found: behave like plain libc

// ---- archive index ---------------------------------------------------------
typedef struct PcEntry {
    char *name;
    unsigned long long off, size;
} PcEntry;
static PcEntry *s_entries = NULL;
static int s_nentries = 0;
static int s_ecap = 0;
static unsigned long long s_chunk_size = 0;
static int s_chunk_count = 0;
#define PCFS_MAX_CHUNKS 512
static FILE *s_chunks[PCFS_MAX_CHUNKS];
static unsigned long long s_chunks_size[PCFS_MAX_CHUNKS];

static const char *exe_name(const char *p) {
    const char *s = strrchr(p, '/');
    return s ? s + 1 : p;
}

static int entry_cmp(const void *a, const void *b) {
    return strcmp(((const PcEntry *)a)->name, ((const PcEntry *)b)->name);
}

static void index_add(const char *name, unsigned long long off, unsigned long long size) {
    // Grow the table by doubling, not one entry per line.
    if (s_nentries >= s_ecap) {
        int ncap = s_ecap ? s_ecap * 2 : 256;
        PcEntry *ne = (PcEntry *)realloc(s_entries, (size_t)ncap * sizeof *ne);
        if (!ne) return;
        s_entries = ne;
        s_ecap = ncap;
    }
    s_entries[s_nentries].name = strdup(name);
    s_entries[s_nentries].off = off;
    s_entries[s_nentries].size = size;
    s_nentries++;
}

int pc_fs_init(const char *exe_dir) {
    if (s_ready) return 1;
    s_ready = 1;
    snprintf(s_root, sizeof s_root, "%s", exe_dir ? exe_dir : ".");
    for (int i = 0; i < PCFS_MAX_CHUNKS; i++) { s_chunks[i] = NULL; s_chunks_size[i] = 0; }

    char path[1200];
#ifdef MC_PROD_SINGLE
    // Production build: file index and archive come from the embedded, lightly
    // encrypted container; nothing is read from an assets folder.
    const unsigned char *ibuf = NULL;
    size_t ilen = 0;
    if (pc_prod_get("index", &ibuf, &ilen)) {
        size_t pos = 0;
        while (pos < ilen) {
            size_t e = pos;
            while (e < ilen && ibuf[e] != '\n') e++;
            char line[1024];
            size_t ln = e - pos;
            if (ln >= sizeof line) ln = sizeof line - 1;
            memcpy(line, ibuf + pos, ln); line[ln] = 0;
            unsigned long long off = 0, size = 0;
            if (sscanf(line, "%llu %llu", &off, &size) == 2) {
                const char *p = line;
                for (int k = 0; k < 2; k++) { while (*p && *p != ' ') p++; while (*p == ' ') p++; }
                size_t n = strlen(p);
                while (n > 0 && (p[n - 1] == '\n' || p[n - 1] == '\r')) n--;
                if (n > 0) {
                    char nm[900];
                    if (n >= sizeof nm) n = sizeof nm - 1;
                    memcpy(nm, p, n); nm[n] = 0;
                    index_add(nm, off, size);
                }
            }
            pos = (e < ilen) ? e + 1 : e;
        }
        free((void *)ibuf);
        qsort(s_entries, (size_t)s_nentries, sizeof *s_entries, entry_cmp);
        s_disabled = (s_nentries == 0);
    } else {
        s_disabled = 1;
    }
    s_chunk_size = 25ull * 1024ull * 1024ull;
    s_chunk_count = 1;
#else
    snprintf(path, sizeof path, "%s/assets/index.txt", s_root);
    FILE *f = (fopen)(path, "r");
    if (f) {
        char line[1024];
        while (fgets(line, sizeof line, f)) {
            unsigned long long off = 0, size = 0;
            if (sscanf(line, "%llu %llu", &off, &size) == 2) {
                const char *p = line;
                for (int k = 0; k < 2; k++) { while (*p && *p != ' ') p++; while (*p == ' ') p++; }
                size_t n = strlen(p);
                while (n > 0 && (p[n - 1] == '\n' || p[n - 1] == '\r')) n--;
                if (n > 0) {
                    char nm[900];
                    if (n >= sizeof nm) n = sizeof nm - 1;
                    memcpy(nm, p, n); nm[n] = 0;
                    index_add(nm, off, size);
                }
            }
        }
        (fclose)(f);
        qsort(s_entries, (size_t)s_nentries, sizeof *s_entries, entry_cmp);
        s_disabled = (s_nentries == 0);
    } else {
        s_disabled = 1;
    }

    // chunk layout from assets/client.data.json
    snprintf(path, sizeof path, "%s/assets/client.data.json", s_root);
    f = (fopen)(path, "r");
    if (f) {
        char buf[1024];
        size_t n = (fread)(buf, 1, sizeof buf - 1, f);
        (fclose)(f);
        buf[n] = 0;
        const char *p = strstr(buf, "\"chunk_size\"");
        if (p) s_chunk_size = strtoull(p + 12 + strcspn(p + 12, "0123456789"), NULL, 10);
        p = strstr(buf, "\"count\"");
        if (p) s_chunk_count = (int)strtol(p + 7 + strcspn(p + 7, "0123456789"), NULL, 10);
    }
    if (s_chunk_size == 0) s_chunk_size = 25ull * 1024ull * 1024ull;
    if (s_chunk_count <= 0) s_chunk_count = 1;
    if (s_chunk_count > PCFS_MAX_CHUNKS) s_chunk_count = PCFS_MAX_CHUNKS;
#endif

    char save[1200];
    snprintf(save, sizeof save, "%s/save", s_root);
    (mkdir)(save);
    PC_DBG_LOG("[pcfs] root=%s archive=%d files=%d chunks=%d chunk_size=%llu\n",
            s_root, s_disabled ? 0 : 1, s_nentries, s_chunk_count, s_chunk_size);
    return 1;
}

static const PcEntry *find_entry(const char *key) {
    if (s_disabled || !key || !*key) return NULL;
    PcEntry k;
    k.name = (char *)key;
    return (const PcEntry *)bsearch(&k, s_entries, (size_t)s_nentries, sizeof *s_entries, entry_cmp);
}

static int is_virtual_dir(const char *key) {
    if (s_disabled || !key) return 0;
    size_t kl = strlen(key);
    if (kl == 0) return 0;
    if (strcmp(key, "romfs") == 0 || strcmp(key, "exefs") == 0) return 1;
    for (int i = 0; i < s_nentries; i++) {
        if (strncmp(s_entries[i].name, key, kl) == 0 && s_entries[i].name[kl] == '/') return 1;
    }
    return 0;
}

static FILE *chunk_file(int ci) {
    if (ci < 0 || ci >= s_chunk_count) return NULL;
    if (s_chunks[ci]) return s_chunks[ci];
    char path[1200];
    snprintf(path, sizeof path, "%s/assets/client.data.%03d", s_root, ci);
    FILE *f = (fopen)(path, "rb");
    if (!f) return NULL;
    s_chunks[ci] = f;
    (fseek)(f, 0, SEEK_END);
    s_chunks_size[ci] = (unsigned long long)(ftell)(f);
    (fseek)(f, 0, SEEK_SET);
    return f;
}

#ifdef MC_PROD_SINGLE
static int archive_read(unsigned long long off, void *dst, unsigned long long len) {
    return pc_prod_archive_read(off, dst, len);
}
#else
static int archive_read(unsigned long long off, void *dst, unsigned long long len) {
    unsigned char *out = (unsigned char *)dst;
    while (len > 0) {
        int ci = (int)(off / s_chunk_size);
        unsigned long long rel = off - (unsigned long long)ci * s_chunk_size;
        FILE *f = chunk_file(ci);
        if (!f) return 0;
        if (rel >= s_chunks_size[ci]) return 0;
        unsigned long long n = len;
        if (n > s_chunks_size[ci] - rel) n = s_chunks_size[ci] - rel;
        if ((fseek)(f, (long)rel, SEEK_SET) != 0) return 0;
        size_t got = (fread)(out, 1, (size_t)n, f);
        if (got == 0) return 0;
        out += got;
        off += got;
        len -= got;
    }
    return 1;
}
#endif

// ---- path mapping ----------------------------------------------------------
// Returns 1 when the path is a virtual archive path (key filled), 0 for a real
// path (out filled with <root>/<normalized path>).
static int map_path(const char *path, char *out, size_t outcap, char *vkey, size_t vcap) {
    char norm[1200];
    size_t o = 0;
    if (!path) path = "";
    if (path[0] != '/') {
        norm[o++] = '/';
    }
    for (const char *p = path; *p && o < sizeof norm - 2; p++) {
        char c = (*p == '\\') ? '/' : *p;
        if (c == '.' && p == path && p[1] == '/') { p++; continue; }
        norm[o++] = c;
    }
    norm[o] = 0;
    if (o > 1 && norm[o - 1] == '/') norm[--o] = 0;
    if (!s_disabled) {
        if (strncmp(norm, "/romfs", 6) == 0 && (norm[6] == 0 || norm[6] == '/')) {
            snprintf(vkey, vcap, "romfs%s", norm + 6);
            return 1;
        }
        if (strncmp(norm, "/exefs", 6) == 0 && (norm[6] == 0 || norm[6] == '/')) {
            snprintf(vkey, vcap, "exefs%s", norm + 6);
            return 1;
        }
    }
    snprintf(out, outcap, "%s%s", s_root, norm);
    return 0;
}

// ---- virtual FILE streams --------------------------------------------------
typedef struct PcFile {
    int used;
    int err;
    unsigned char *data;
    unsigned long long size;
    unsigned long long pos;
} PcFile;
#define PCFS_MAX_FILES 256
static PcFile s_files[PCFS_MAX_FILES];

static PcFile *as_vfile(FILE *f) {
    uintptr_t p = (uintptr_t)f;
    uintptr_t lo = (uintptr_t)&s_files[0];
    uintptr_t hi = (uintptr_t)&s_files[PCFS_MAX_FILES];
    if (p < lo || p >= hi) return NULL;
    if (((p - lo) % sizeof(PcFile)) != 0) return NULL;
    PcFile *v = (PcFile *)f;
    return v->used ? v : NULL;
}

FILE *pc_fopen(const char *path, const char *mode) {
    char real[1400], vkey[1200];
    if (!map_path(path, real, sizeof real, vkey, sizeof vkey)) {
        return (fopen)(real, mode);
    }
    // virtual path: read-only
    const char *m = mode ? mode : "r";
    for (const char *c = m; *c; c++) {
        if (*c == 'w' || *c == 'a' || *c == '+') { errno = EROFS; return NULL; }
    }
    const PcEntry *e = find_entry(vkey);
    if (!e) { errno = ENOENT; return NULL; }
    unsigned char *buf = (unsigned char *)malloc(e->size ? (size_t)e->size : 1);
    if (!buf) { errno = ENOMEM; return NULL; }
    if (e->size && !archive_read(e->off, buf, e->size)) { free(buf); errno = EIO; return NULL; }
    for (int i = 0; i < PCFS_MAX_FILES; i++) {
        if (!s_files[i].used) {
            s_files[i].used = 1; s_files[i].err = 0; s_files[i].data = buf;
            s_files[i].size = e->size; s_files[i].pos = 0;
            return (FILE *)&s_files[i];
        }
    }
    free(buf);
    errno = EMFILE;
    return NULL;
}

size_t pc_fread(void *ptr, size_t size, size_t nmemb, FILE *stream) {
    PcFile *v = as_vfile(stream);
    if (!v) return (fread)(ptr, size, nmemb, stream);
    if (size == 0 || nmemb == 0) return 0;
    unsigned long long want = (unsigned long long)size * nmemb;
    unsigned long long avail = (v->pos >= v->size) ? 0 : (v->size - v->pos);
    if (want > avail) { want = avail; v->err = 1; }
    size_t n = (size_t)(want / size);
    if (n) {
        memcpy(ptr, v->data + v->pos, n * size);
        v->pos += (unsigned long long)n * size;
    }
    return n;
}

size_t pc_fwrite(const void *ptr, size_t size, size_t nmemb, FILE *stream) {
    PcFile *v = as_vfile(stream);
    if (!v) return (fwrite)(ptr, size, nmemb, stream);
    (void)ptr; (void)size; (void)nmemb;
    v->err = 1; errno = EROFS;
    return 0;
}

int pc_fseek(FILE *stream, long offset, int whence) {
    PcFile *v = as_vfile(stream);
    if (!v) return (fseek)(stream, offset, whence);
    long long np = 0;
    if (whence == SEEK_SET) np = offset;
    else if (whence == SEEK_CUR) np = (long long)v->pos + offset;
    else if (whence == SEEK_END) np = (long long)v->size + offset;
    else { errno = EINVAL; return -1; }
    if (np < 0) { errno = EINVAL; return -1; }
    v->pos = (unsigned long long)np;
    v->err = 0;
    return 0;
}

long pc_ftell(FILE *stream) {
    PcFile *v = as_vfile(stream);
    if (!v) return (ftell)(stream);
    return (long)v->pos;
}

int pc_fclose(FILE *stream) {
    PcFile *v = as_vfile(stream);
    if (!v) return (fclose)(stream);
    free(v->data);
    memset(v, 0, sizeof *v);
    return 0;
}

int pc_feof(FILE *stream) {
    PcFile *v = as_vfile(stream);
    if (!v) return (feof)(stream);
    return v->pos >= v->size;
}

int pc_ferror(FILE *stream) {
    PcFile *v = as_vfile(stream);
    if (!v) return (ferror)(stream);
    return v->err;
}

int pc_fflush(FILE *stream) {
    PcFile *v = as_vfile(stream);
    if (!v) return (fflush)(stream);
    return 0;
}

// ---- stat / dirs -----------------------------------------------------------
int pc_stat(const char *path, struct stat *st) {
    char real[1400], vkey[1200];
    if (!map_path(path, real, sizeof real, vkey, sizeof vkey)) {
        return (stat)(real, st);
    }
    if (!st) { errno = EINVAL; return -1; }
    memset(st, 0, sizeof *st);
    const PcEntry *e = find_entry(vkey);
    if (e) {
        st->st_mode = S_IFREG | 0444;
        st->st_size = (off_t)e->size;
        return 0;
    }
    if (is_virtual_dir(vkey)) {
        st->st_mode = S_IFDIR | 0555;
        return 0;
    }
    errno = ENOENT;
    return -1;
}

int pc_mkdir(const char *path, int mode) {
    char real[1400], vkey[1200];
    if (!map_path(path, real, sizeof real, vkey, sizeof vkey)) {
        return (mkdir)(real);
    }
    (void)mode;
    errno = EROFS;
    return -1;
}

int pc_remove(const char *path) {
    char real[1400], vkey[1200];
    if (!map_path(path, real, sizeof real, vkey, sizeof vkey)) return (remove)(real);
    errno = EROFS;
    return -1;
}

int pc_rename(const char *oldpath, const char *newpath) {
    char r1[1400], r2[1400], k1[1200], k2[1200];
    if (!map_path(oldpath, r1, sizeof r1, k1, sizeof k1) &&
        !map_path(newpath, r2, sizeof r2, k2, sizeof k2)) {
        return (rename)(r1, r2);
    }
    errno = EROFS;
    return -1;
}

int pc_rmdir(const char *path) {
    char real[1400], vkey[1200];
    if (!map_path(path, real, sizeof real, vkey, sizeof vkey)) return (rmdir)(real);
    errno = EROFS;
    return -1;
}

typedef struct PcDir {
    int kind;          // 0 virtual, 1 real
    DIR *real;
    int n, cur;
    char **names;
    struct dirent de;
} PcDir;

static void pc_dir_add(PcDir *pd, const char *name) {
    for (int i = 0; i < pd->n; i++) {
        if (strcmp(pd->names[i], name) == 0) return;
    }
    pd->names = (char **)realloc(pd->names, (size_t)(pd->n + 1) * sizeof *pd->names);
    if (!pd->names) return;
    pd->names[pd->n++] = strdup(name);
}

DIR *pc_opendir(const char *path) {
    char real[1400], vkey[1200];
    if (!map_path(path, real, sizeof real, vkey, sizeof vkey)) {
        DIR *d = (opendir)(real);
        if (!d) return NULL;
        PcDir *pd = (PcDir *)calloc(1, sizeof *pd);
        if (!pd) { (closedir)(d); return NULL; }
        pd->kind = 1; pd->real = d;
        return (DIR *)pd;
    }
    if (!is_virtual_dir(vkey)) { errno = ENOENT; return NULL; }
    PcDir *pd = (PcDir *)calloc(1, sizeof *pd);
    if (!pd) return NULL;
    pd->kind = 0;
    pc_dir_add(pd, ".");
    pc_dir_add(pd, "..");
    size_t kl = strlen(vkey);
    for (int i = 0; i < s_nentries; i++) {
        const char *nm = s_entries[i].name;
        if (strncmp(nm, vkey, kl) != 0 || nm[kl] != '/') continue;
        const char *rest = nm + kl + 1;
        const char *slash = strchr(rest, '/');
        size_t n = slash ? (size_t)(slash - rest) : strlen(rest);
        if (n == 0 || n >= sizeof pd->de.d_name) continue;
        char seg[256];
        memcpy(seg, rest, n);
        seg[n] = 0;
        pc_dir_add(pd, seg);
    }
    return (DIR *)pd;
}

struct dirent *pc_readdir(DIR *dir) {
    if (!dir) return NULL;
    PcDir *pd = (PcDir *)dir;
    if (pd->kind == 1) return (readdir)(pd->real);
    if (pd->cur >= pd->n) return NULL;
    memset(&pd->de, 0, sizeof pd->de);
    strncpy(pd->de.d_name, pd->names[pd->cur], sizeof pd->de.d_name - 1);
    pd->cur++;
    return &pd->de;
}

int pc_closedir(DIR *dir) {
    if (!dir) return -1;
    PcDir *pd = (PcDir *)dir;
    if (pd->kind == 1) {
        int r = (closedir)(pd->real);
        free(pd);
        return r;
    }
    for (int i = 0; i < pd->n; i++) free(pd->names[i]);
    free(pd->names);
    free(pd);
    return 0;
}

// MinGW/UCRT has no pread(); emulate it for the pak-cache reader in fs_wiiu.c.
#include <io.h>
long long pc_pread(int fd, void *buf, size_t n, long long off) {
    if (_lseeki64(fd, off, SEEK_SET) < 0) return -1;
    int r = _read(fd, buf, (unsigned)n);
    return (long long)r;
}
