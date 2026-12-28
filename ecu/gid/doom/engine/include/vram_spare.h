#ifndef VRAM_SPARE_H
#define VRAM_SPARE_H

//*****************************************
//Video memory not used by Mode 4.
//
//Mode 4 uses 240x160 bytes per page, so each
//page has a 2560 byte gap before the next
//0xA000 boundary. OBJs are disabled, so OBJ
//VRAM and OAM are free too. Tables live here
//to save IWRAM.
//
//The compiler lays out each region and the
//static_asserts below fail the build if one
//overflows. Free space is REGION_SIZE - sizeof.
//
//VRAM and OAM need 16 or 32 bit writes
//(8 bit writes are duplicated or ignored), so
//only use short/int/fixed_t/pointer members,
//or byte arrays that are only written with
//16/32 bit copies.
//
//See IWRAM_BUDGET.md.
//*****************************************

#include "doomdef.h"

//The 16 KB of RAM inside the processor (no bus cycles).
#define IRAM __attribute__((section(".iram")))
#include "m_fixed.h"
#include "tables.h"
#include "r_defs.h"
#include "r_main.h"

#define VRAM_PAGE_SPARE_SIZE (0xA000 - 0x9600)
#define VRAM_TAIL_SIZE (0x18000 - 0x13600)
#define OAM_SPARE_SIZE 1024

#define FLAT_SIZE 1024 //GID: 32 x 32
#define FLAT_CACHE_SLOTS 4

//Gap after page 1: 0x06009600.
typedef struct vram1_spare_s
{
    //VRAM copies of ROM tables (VRAM is faster than ROM).
    //Sized from the ROM tables so the copies always match.
    fixed_t yslope[sizeof(yslope) / sizeof(yslope[0])];
    fixed_t distscale[sizeof(distscale) / sizeof(distscale[0])];
    angle_t xtoviewangle[sizeof(xtoviewangle) / sizeof(xtoviewangle[0])];

    short wipe_y_lookup[SCREENWIDTH];
    vissprite_t* vissprite_ptrs[MAXVISSPRITES];

    //Per frame drawseg summary (see vram_tail_t): the index into
    //_g->drawsegs, with DSCLIP_MASKED set if it has a masked mid
    //texture.
    short dsclipInfo[MAXDRAWSEGS];
} vram1_spare_t;

#define DSCLIP_MASKED 0x8000

//Gap after page 2 plus all of OBJ VRAM: 0x06013600 - 0x06018000.
//These are contiguous, so keep the free space in one block and
//the flat cache at the end.
typedef struct vram_tail_s
{
    //Per frame summary of the drawsegs that can clip sprites, so
    //R_DrawSprite can reject most drawsegs without reading them
    //from EWRAM. Filled by R_DrawMasked each frame. Separate arrays
    //(plus vram1_spare->dsclipInfo) so an entry indexes by a shift.
    unsigned int dsclipXkey[MAXDRAWSEGS];   //x2 << 16 | (255 - x1). See R_DrawSprite.
    fixed_t dsclipLowscale[MAXDRAWSEGS];    //min of scale1, scale2.
    fixed_t dsclipScale[MAXDRAWSEGS];       //max of scale1, scale2.

} vram_tail_t;

//OAM: 0x07000000.
typedef struct oam_spare_s
{
    short screenheightarray[SCREENWIDTH];
    short negonearray[SCREENWIDTH];
    short floorclip[SCREENWIDTH];
    short ceilingclip[SCREENWIDTH];
    fixed_t tmpbbox[4];
} oam_spare_t;

//OBJ palette: 0x05000200. Unused as OBJs are disabled (the game
//palette is the BG half). The powerup colormap is kept here rather
//than read from ROM.
#define OBJPAL_SPARE_SIZE 512

typedef struct objpal_spare_s
{
    //The powerup fixedcolormap (invulnerability or light amp).
    //Filled by R_RenderPlayerView when fixedcolormap changes.
    lighttable_t fixedColormap[BRIGHTNESSES];
} objpal_spare_t;

static_assert(sizeof(distscale) / sizeof(distscale[0]) >= SCREENWIDTH, "distscale must cover every column");
static_assert(sizeof(xtoviewangle) / sizeof(xtoviewangle[0]) >= SCREENWIDTH + 1, "xtoviewangle must cover every column edge");

    //Flats are read from here: internal RAM is faster than flash.
    extern byte flatCache[FLAT_CACHE_SLOTS][FLAT_SIZE];

    extern vram1_spare_t vram1_spare_storage;
    extern vram_tail_t vram_tail_storage;
    extern oam_spare_t oam_spare_storage;
    extern objpal_spare_t objpal_spare_storage;

    #define vram1_spare (&vram1_spare_storage)
    #define vram_tail (&vram_tail_storage)
    #define oam_spare (&oam_spare_storage)
    #define objpal_spare (&objpal_spare_storage)

    //Every light level: brightness 0..63 of the art -> brightness on the screen 0..127 (wad.py). Filled once by R_InitBuffer.
    extern lighttable_t light_colormaps[NUMCOLORMAPS][BRIGHTNESSES];

#endif
