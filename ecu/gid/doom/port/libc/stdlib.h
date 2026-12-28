#pragma once
#include <stddef.h>
void *malloc(size_t n);
void free(void *p);
int atoi(const char *s);
static inline int abs(int v) { return v < 0 ? -v : v; }
void qsort(void *base, size_t n, size_t size, int (*cmp)(const void *, const void *));
char *itoa(int v, char *buf, int base);
_Noreturn void exit(int code);
