/* Our main page and our BC 1 / BC 2 pages: what the files here share. Places and pictures: ../pages.py. */
#ifndef PAGES_H
#define PAGES_H
#include "sections.h"
#include "pages_art.h"                          /* CH_...: our pictures, as characters; written by pages.py */

/* history.c. Consumption is in 0.1 l/100 km, at most 25.5. */
enum { MINUTES = 30, BARS = 24 };

typedef struct {                                /* the way since the last reset of BC 1 or BC 2, in up to 24 equal parts */
    uint32_t fuel, distance;                    /* of the part that runs now: 1/32768 l, 1/64 m */
    uint8_t size, count;                        /* a part is 500 m x 2^size long; this many are finished */
    uint8_t bar[BARS];
} Trip;

extern Trip trips[2];
int trip_running(int bc);                       /* the part that runs now; -1 before 100 m */
int trip_average(int bc);                       /* -1 = nothing yet */
void trip_reset(int bc);
enum { LOAD_STEPS = 13 };
int engine_load(void);                          /* 0 .. LOAD_STEPS */
extern volatile uint8_t oil_life, oil_hundreds;  /* 255 = 100 %; 100 km */
int minute(int i);                              /* 0 = oldest, 29 = the one that runs now. 0 where the car stood */
#endif
