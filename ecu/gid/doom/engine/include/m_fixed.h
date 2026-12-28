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
 *      Fixed point arithemtics, implementation.
 *
 *-----------------------------------------------------------------------------*/

#ifndef __M_FIXED__
#define __M_FIXED__

#include "config.h"
#include "doomtype.h"
#include <limits.h>


/*
 * Fixed point, 32bit as 16.16.
 */

#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)


typedef int fixed_t;

/*
 * Absolute Value
 *
 * killough 5/10/98: In djgpp, use inlined assembly for performance
 * killough 9/05/98: better code seems to be gotten from using inlined C
 */

inline static int CONSTFUNC D_abs(const fixed_t x)
{
    return (x < 0) ? -x : x;
}


/*
 * Fixed Point Multiplication
 */

/* CPhipps - made __inline__ to inline, as specified in the gcc docs
 * Also made const */

//Signed 32 x 32 -> 64 bit. GCC's V850 back end never uses this form of mul.
#define SMUL64(a, b, lo, hi) __asm__("mul %2, %0, %1" : "=&r"(lo), "=r"(hi) : "r"(a), "0"(b))

inline static __attribute__((always_inline)) CONSTFUNC fixed_t FixedMul(fixed_t a, fixed_t b)
{
    unsigned int lo, hi;

    SMUL64(a, b, lo, hi);
    return (hi << 16) | (lo >> 16);
}

//Bits 32..63 of the product.
inline static __attribute__((always_inline)) CONSTFUNC int MulHigh(int a, int b)
{
    unsigned int lo, hi;

    SMUL64(a, b, lo, hi);
    return hi;
}

inline static __attribute__((always_inline)) CONSTFUNC unsigned int MulHighU(unsigned int a, unsigned int b)
{
    unsigned int lo, hi;

    __asm__("mulu %2, %0, %1" : "=&r"(lo), "=r"(hi) : "r"(a), "0"(b));
    return hi;
}

/*
 * Fixed Point Division
 */

/* CPhipps - made __inline__ to inline, as specified in the gcc docs
 * Also made const */

inline static fixed_t CONSTFUNC FixedDiv(fixed_t a, fixed_t b)
{
    unsigned int udiv64 (unsigned int hi, unsigned int lo, unsigned int d);

    const unsigned int ua = D_abs(a), ub = D_abs(b);

    if ((ua >> 14) >= ub)
        return ((a^b)>>31) ^ INT_MAX;

    unsigned int q;

    if (!(ua >> 16))
        q = (ua << 16) / ub;                    //divu, 34 clocks.
    else
        q = udiv64(ua >> 16, ua << 16, ub);     //port/util.c

    return ((a^b) < 0) ? -(fixed_t)q : (fixed_t)q;
}

/* CPhipps -
 * FixedMod - returns a % b, guaranteeing 0<=a<b
 * (notice that the C standard for % does not guarantee this)
 */

inline static fixed_t CONSTFUNC FixedMod(const fixed_t a, const fixed_t b)
{
    if(!a)
        return 0;

    if (b & (b-1))
    {
        fixed_t r = a % b;
        return ((r<0) ? r+b : r);
    }
    else
        return (a & (b-1));
}

//Reciprocal of v: 2^32 / v. The GBA reads it from a 1.2 MB table.
inline static CONSTFUNC fixed_t FixedReciprocal(const fixed_t v)
{
    const unsigned int val = v < 0 ? -v : v;
    const fixed_t result = val > 1 ? 0xffffffffu / val : INT_MAX;

    return v < 0 ? -result : result;
}


//Approx fixed point divide of a/b using reciprocal. -> a * (1/b).
inline static CONSTFUNC fixed_t FixedApproxDiv(const fixed_t a, const fixed_t b)
{
    return FixedMul(a, FixedReciprocal(b));
}




#endif
