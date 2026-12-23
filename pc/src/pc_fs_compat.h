// Force-included for every native PC translation unit: routes file I/O through
// the PC filesystem layer (pc_fs.c) so /romfs and /exefs come from the chunked
// client.data archive in <exe_dir>/assets/ and /save lives in <exe_dir>/save/.
#ifndef PC_FS_COMPAT_H
#define PC_FS_COMPAT_H

#include <stdio.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <dirent.h>
#include <unistd.h>
#include <errno.h>

int pc_fs_init(const char *exe_dir);

#ifdef MC_DEV_BUILD
#define PC_DBG_LOG(...) do { fprintf(stderr, __VA_ARGS__); } while (0)
#else
#define PC_DBG_LOG(...) ((void)0)
#endif

FILE *pc_fopen(const char *path, const char *mode);
size_t pc_fread(void *ptr, size_t size, size_t nmemb, FILE *stream);
size_t pc_fwrite(const void *ptr, size_t size, size_t nmemb, FILE *stream);
int pc_fseek(FILE *stream, long offset, int whence);
long pc_ftell(FILE *stream);
int pc_fclose(FILE *stream);
int pc_feof(FILE *stream);
int pc_ferror(FILE *stream);
int pc_fflush(FILE *stream);
int pc_stat(const char *path, struct stat *st);
int pc_mkdir(const char *path, int mode);
int pc_remove(const char *path);
int pc_rename(const char *oldpath, const char *newpath);
int pc_rmdir(const char *path);
DIR *pc_opendir(const char *path);
struct dirent *pc_readdir(DIR *dir);
int pc_closedir(DIR *dir);
long long pc_pread(int fd, void *buf, size_t n, long long off);

/* Function-like macros only: `struct stat`, `struct dirent` etc. stay intact. */
#define fopen(p, m) pc_fopen((p), (m))
#define fread(p, s, n, f) pc_fread((p), (s), (n), (f))
#define fwrite(p, s, n, f) pc_fwrite((p), (s), (n), (f))
#define fseek(f, o, w) pc_fseek((f), (o), (w))
#define ftell(f) pc_ftell((f))
#define fclose(f) pc_fclose((f))
#define feof(f) pc_feof((f))
#define ferror(f) pc_ferror((f))
#define fflush(f) pc_fflush((f))
#define stat(p, s) pc_stat((p), (s))
#define mkdir(p, m) pc_mkdir((p), (m))
#define remove(p) pc_remove((p))
#define rename(a, b) pc_rename((a), (b))
#define rmdir(p) pc_rmdir((p))
#define opendir(p) pc_opendir((p))
#define readdir(d) pc_readdir((d))
#define closedir(d) pc_closedir((d))
#define pread(fd, b, n, o) pc_pread((fd), (b), (n), (o))

#endif
