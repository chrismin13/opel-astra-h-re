/* Runtime translation lookup for all 13 stock GID Delta 8.0.0 languages. */
#ifndef TR_H
#define TR_H
#include <stdint.h>
#include "stock.h"
#include "translations_data.h"

uint32_t current_lang(void);
const Char *tr(int id);
const Char *tr_indent(int id);                 /* prepends "\x1B[tl30m " for Settings 0x16 explanation lines */
#endif
