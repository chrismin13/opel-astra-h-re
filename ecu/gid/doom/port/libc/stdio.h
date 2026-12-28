#pragma once
#include <stddef.h>
#define stdout ((void *)1)
size_t fwrite(const void *p, size_t size, size_t n, void *f);
