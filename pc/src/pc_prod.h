// Embedded single-file production container (pc_prod.c).
#ifndef PC_PROD_H
#define PC_PROD_H

#include <stddef.h>

int pc_prod_init(void);
int pc_prod_archive_read(unsigned long long off, void *dst, unsigned long long len);
// Returns 1 and a malloc'd plaintext buffer in *out (caller frees), else 0.
int pc_prod_get(const char *name, const unsigned char **out, size_t *out_size);
int pc_prod_extract_dlls(const char *dir, size_t cap);

#endif
