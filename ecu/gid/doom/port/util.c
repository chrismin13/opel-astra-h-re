/* The few library functions the engine needs, for a CPU with a 16-bit bus and no C library. */
#include <stdint.h>
#include <string.h>
#include <stdlib.h>

void *memcpy(void *d, const void *s, size_t n)
{
    uint8_t *a = d;
    const uint8_t *b = s;

    if (!(((uintptr_t)a | (uintptr_t)b) & 3)) {
        uint32_t *x = d;
        const uint32_t *y = s;
        for (; n >= 16; n -= 16, x += 4, y += 4) { x[0] = y[0]; x[1] = y[1]; x[2] = y[2]; x[3] = y[3]; }
        for (; n >= 4; n -= 4) *x++ = *y++;
        a = (uint8_t *)x; b = (const uint8_t *)y;
    }
    while (n--) *a++ = *b++;
    return d;
}

void *memmove(void *d, const void *s, size_t n)
{
    uint8_t *a = d;
    const uint8_t *b = s;
    if (a <= b || a >= b + n) return memcpy(d, s, n);
    while (n--) a[n] = b[n];
    return d;
}

void *memset(void *d, int c, size_t n)
{
    uint8_t *a = d;
    const uint32_t w = (uint8_t)c * 0x01010101u;

    for (; n && ((uintptr_t)a & 3); n--) *a++ = (uint8_t)c;
    uint32_t *x = (uint32_t *)a;
    for (; n >= 16; n -= 16, x += 4) { x[0] = w; x[1] = w; x[2] = w; x[3] = w; }
    for (; n >= 4; n -= 4) *x++ = w;
    a = (uint8_t *)x;
    while (n--) *a++ = (uint8_t)c;
    return d;
}

int memcmp(const void *a, const void *b, size_t n)
{
    const uint8_t *x = a, *y = b;
    for (; n; n--, x++, y++) if (*x != *y) return *x - *y;
    return 0;
}

size_t strlen(const char *s) { const char *p = s; while (*p) p++; return p - s; }
char *strcpy(char *d, const char *s) { char *r = d; while ((*d++ = *s++)); return r; }
char *strcat(char *d, const char *s) { strcpy(d + strlen(d), s); return d; }
char *strncpy(char *d, const char *s, size_t n) { char *r = d; while (n && (*d = *s)) { d++; s++; n--; } while (n--) *d++ = 0; return r; }
int strncmp(const char *a, const char *b, size_t n)
{
    for (; n; n--, a++, b++) if (*a != *b || !*a) return (uint8_t)*a - (uint8_t)*b;
    return 0;
}
int strcmp(const char *a, const char *b) { return strncmp(a, b, (size_t)-1); }
static int up(int c) { return c >= 'a' && c <= 'z' ? c - 32 : c; }
int strncasecmp(const char *a, const char *b, size_t n)
{
    for (; n; n--, a++, b++) if (up(*a) != up(*b) || !*a) return up((uint8_t)*a) - up((uint8_t)*b);
    return 0;
}
int strcasecmp(const char *a, const char *b) { return strncasecmp(a, b, (size_t)-1); }
char *strchr(const char *s, int c) { for (; *s; s++) if (*s == (char)c) return (char *)s; return c ? 0 : (char *)s; }
int atoi(const char *s) { int v = 0, n = *s == '-'; for (s += n; *s >= '0' && *s <= '9'; s++) v = v * 10 + *s - '0'; return n ? -v : v; }

char *strupr(char *s) { for (char *p = s; *p; p++) *p = up(*p); return s; }
char *itoa(int v, char *buf, int base)
{
    char t[12], *p = buf;
    int n = 0;
    unsigned int u = v < 0 ? -v : v;
    do t[n++] = '0' + u % base; while (u /= base);
    if (v < 0) *p++ = '-';
    while (n) *p++ = t[--n];
    *p = 0;
    return buf;
}
void I_Error(const char *error, ...);
_Noreturn void exit(int code) { (void)code; for (;;); }
_Noreturn void abort(void) { I_Error("abort"); for (;;); }

/* The heap has one user: z_zone.c, which takes one block and manages it itself. */
extern char _heap_start[], _heap_end[];
void *malloc(size_t n)
{
    static char *next;
    if (!next) next = _heap_start;
    if (n > (size_t)(_heap_end - next)) return 0;
    char *p = next;
    next += (n + 3) & ~3u;
    return p;
}
void free(void *p) { (void)p; }

/* Shell sort. */
void qsort(void *base, size_t n, size_t size, int (*cmp)(const void *, const void *))
{
    char *b = base;
    for (size_t gap = n / 2; gap; gap /= 2)
        for (size_t i = gap; i < n; i++)
            for (size_t j = i; j >= gap && cmp(b + (j - gap) * size, b + j * size) > 0; j -= gap)
                for (size_t k = 0; k < size; k++) {
                    char t = b[j * size + k]; b[j * size + k] = b[(j - gap) * size + k]; b[(j - gap) * size + k] = t;
                }
}

/* (hi:lo) / d for hi < d: two 32 / 16 steps with the hardware divider (Knuth's algorithm D). */
unsigned int udiv64(unsigned int hi, unsigned int lo, unsigned int d)
{
    if (hi >= d) return 0xffffffffu;
    int s = 0;
    while (!(d >> 31)) { d <<= 1; s++; }
    if (s) { hi = hi << s | lo >> (32 - s); lo <<= s; }
    const uint32_t d1 = d >> 16, d0 = d & 0xffff, l1 = lo >> 16, l0 = lo & 0xffff;
    uint32_t q1 = hi / d1, r = hi - q1 * d1;
    while (q1 >> 16 || q1 * d0 > (r << 16 | l1)) { q1--; r += d1; if (r >> 16) break; }
    hi = (hi << 16) + l1 - q1 * d;
    uint32_t q0 = hi / d1;
    r = hi - q0 * d1;
    while (q0 >> 16 || q0 * d0 > (r << 16 | l0)) { q0--; r += d1; if (r >> 16) break; }
    return (q1 << 16) + q0;
}
