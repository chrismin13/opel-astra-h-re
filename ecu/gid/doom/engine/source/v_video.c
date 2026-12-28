/* Emacs style mode select   -*- C++ -*-
 *-----------------------------------------------------------------------------
 *
 *
 *  PrBoom: a Doom port merged with LxDoom and LSDLDoom
 *  based on BOOM, a modified and improved DOOM engine
 *  Copyright (C) 1999 by
 *  id Software, Chi Hoang, Lee Killough, Jim Flynn, Rand Phares, Ty Halderman
 *  Copyright (C) 1999-2000 by
 *  Jess Haas, Nicolas Kalkhof, Colin Phipps, Florian Schulze
 *  Copyright 2005, 2006 by
 *  Florian Schulze, Colin Phipps, Neil Stevens, Andrey Budko
 *
 *  This program is free software; you can redistribute it and/or
 *  modify it under the terms of the GNU General Public License
 *  as published by the Free Software Foundation; either version 2
 *  of the License, or (at your option) any later version.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with this program; if not, write to the Free Software
 *  Foundation, Inc., 59 Temple Place - Suite 330, Boston, MA
 *  02111-1307, USA.
 *
 * DESCRIPTION:
 *  Gamma correction LUT stuff.
 *  Color range translation support
 *  Functions to draw patches (by post) directly to screen.
 *  Functions to blit a block to the screen.
 *
 *-----------------------------------------------------------------------------
 */

#include "doomdef.h"
#include "w_wad.h"   /* needed for color translation lump lookup */
#include <stdint.h>
#include "v_video.h"
#include "i_video.h"
#include "lprintf.h"
#include "r_main.h"
#include "i_system_e32.h"

#include "global_data.h"
#include "gba_functions.h"
#include "doom_iwad.h"

/*
 * V_DrawBackground tiles a 64x64 patch over the entire screen, providing the
 * background for the Help and Setup screens, and plot text betwen levels.
 * cphipps - used to have M_DrawBackground, but that was used the framebuffer
 * directly, so this is my code from the equivalent function in f_finale.c
 */
void V_DrawBackground(const char* flatname)
{
    const byte* src = W_CacheLumpNum(_g->firstflat + R_FlatNumForName(flatname));
    byte* dest = (byte*)_g->screens[0].data;

    for (unsigned int y = 0; y < SCREENHEIGHT; y++)
        for (unsigned int x = 0; x < SCREENWIDTH*2; x++)
            *dest++ = colormaps[src[((y & 31) << 5) | (x & 31)]] >> 1;
}



/*
 * V_DrawPatch - x and y are places on Doom's 320 x 200 screen. The patches drawn
 * with it are already scaled to 208 x 128 by wad.py, so the pixels are copied.
 */
void V_DrawPatch(int x, int y, int scrn, const patch_t* patch)
{
    (void)scrn;

    V_DrawPatchNoScale((x * (SCREENWIDTH*2) + 160) / 320, (y * SCREENHEIGHT + 100) / 200, patch);
}


// CPhipps - some simple, useful wrappers for that function, for drawing patches from wads

// CPhipps - GNU C only suppresses generating a copy of a function if it is
// static inline; other compilers have different behaviour.
// This inline is _only_ for the function below

void V_DrawNumPatch(int x, int y, int scrn, int lump)
{
    V_DrawPatch(x, y, scrn, W_CacheLumpNum(lump));
}

//
// Full-screen pictures: 1 bit per dot, dithered by wad.py, bit 7 = left.
//
void V_DrawRawStrip(const byte* pic, int width, int x)
{
    byte* dest = (byte*)_g->screens[0].data;

    for (int y = 0; y < RAWPAGE_HEIGHT; y++, pic += width >> 3)
        for (int i = x; i < x + RAWPAGE_WIDTH; i++)
            *dest++ = (pic[i >> 3] << (i & 7)) & 0x80 ? 127 : 0;
}

void V_DrawRawPage(int lump)
{
    if (W_LumpLength(lump) != RAWPAGE_WIDTH / 8 * RAWPAGE_HEIGHT)
        I_Error("V_DrawRawPage: %.8s is not a wad.py page", W_GetNameForNum(lump));

    V_DrawRawStrip(W_CacheLumpNum(lump), RAWPAGE_WIDTH, 0);
}

void V_Dim(void)
{
    unsigned int* p = (unsigned int*)_g->screens[0].data;

    for (int i = 0; i < SCREENWIDTH*2*SCREENHEIGHT/4; i++)
        p[i] = (p[i] >> 3) & 0x0f0f0f0f;
}

//
// V_SetPalette
//
// CPhipps - New function to set the palette to palette number pal.
// Calls I_SetPalette with a palette of the current gamma level's GBAPAL

void V_SetPalette(int pal)
{
	I_SetPalette(pal);
}

//Brightness setting 0..4, used by the dithering (port/gid.c).
void V_SetPalLump(int index)
{
    extern int gid_gamma;

    gid_gamma = index < 0 ? 0 : index > 4 ? 4 : index;
}

//
// V_FillRect
//
// CPhipps - New function to fill a rectangle with a given colour
void V_FillRect(int x, int y, int width, int height, byte colour)
{
    byte* dest = (byte*)_g->screens[0].data + (ScreenYToOffset(y) << 1) + x;

    for (; height > 0; height--, dest += SCREENPITCH << 1)
        memset(dest, colour, width);
}

static inline void V_PlotPixel(byte* p, unsigned int color)
{
    *p = color;
}

//
// V_DrawLine()
//
// Draw a line in the frame buffer.
// Bresenham, stepping a pointer, with one loop for lines that are mostly
// horizontal and one for mostly vertical. Draws the same pixels as the
// general form (err = dx - dy, step x if 2err >= -dy, y if 2err <= dx),
// in which the major axis steps every pixel.
//
// Passed the frame coordinates of line, and the color to be drawn
// Returns nothing
//
void V_DrawLine(fline_t* fl, int color)
{
    const int dx = D_abs(fl->b.x - fl->a.x);
    const int dy = D_abs(fl->b.y - fl->a.y);

    const int sx = fl->a.x < fl->b.x ? 1 : -1;
    const int sy = fl->a.y < fl->b.y ? (SCREENPITCH*2) : -(SCREENPITCH*2);

    byte* p = (byte*)_g->screens[0].data + (ScreenYToOffset(fl->a.y) << 1) + fl->a.x;

    int err = dx - dy;

    color &= 0xff;

    if (dx >= dy)
    {
        // Two pixels in one halfword on the same row are one write with no
        // read: the first of a pair is even going right, odd going left.
        const unsigned int pair = color | (color << 8);
        const uintptr_t first = sx < 0;

        int n = dx;

        for (;;)
        {
            int e2 = 2*err;

            if (n && e2 > dx && ((uintptr_t)p & 1) == first)
            {
                *(volatile unsigned short*)((uintptr_t)p & ~1) = pair;

                p += sx;
                err -= dy;
                n--;

                e2 = 2*err;
            }
            else
                V_PlotPixel(p, color);

            if (!n)
                break;

            p += sx;
            err -= dy;
            n--;

            if (e2 <= dx)
            {
                err += dx;
                p += sy;
            }
        }
    }
    else
    {
        int n = dy;

        for (;;)
        {
            V_PlotPixel(p, color);

            if (!n)
                break;

            const int e2 = 2*err;

            p += sy;
            err += dx;
            n--;

            if (e2 >= -dy)
            {
                err -= dy;
                p += sx;
            }
        }
    }
}
