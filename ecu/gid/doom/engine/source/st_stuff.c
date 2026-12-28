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
 *      Status bar code.
 *      Does the face/direction indicator animatin.
 *      Does palette indicators as well (red pain/berserk, bright pickup)
 *
 *-----------------------------------------------------------------------------*/

#include "doomdef.h"
#include "m_random.h"
#include "w_wad.h"
#include "st_stuff.h"
#include "v_video.h"
#include "p_mobj.h"
#include "r_main.h"
#include "am_map.h"
#include "global_data.h"
#include "lprintf.h"

//
// STATUS BAR CODE
//

static void ST_Stop(void);

// Respond to keyboard input events,
//  intercept cheats.
bool ST_Responder(const event_t *ev)
{
    // Filter automap on/off.
    if (ev->type == ev_keyup && (ev->data1 & 0xffff0000) == AM_MSGHEADER)
    {
        switch(ev->data1)
        {
        case AM_MSGENTERED:
            break;

        case AM_MSGEXITED:
            break;
        }
    }

    return false;
}

static int ST_calcPainOffset(void)
{
    static int lastcalc;
    static int oldhealth = -1;
    int health = _g->player.health > 100 ? 100 : _g->player.health;

    if (health != oldhealth)
    {
        lastcalc = ST_FACESTRIDE * (((100 - health) * ST_NUMPAINFACES) / 101);
        oldhealth = health;
    }
    return lastcalc;
}

//
// This is a not-very-pretty routine which handles
//  the face states and their timing.
// the precedence of expressions is:
//  dead > evil grin > turned head > straight ahead
//

static void ST_updateFaceWidget(void)
{
    int         i;
    angle_t     badguyangle;
    angle_t     diffang;
    static int  lastattackdown = -1;
    static int  priority = 0;
    bool     doevilgrin;

    if (priority < 10)
    {
        // dead
        if (!_g->player.health)
        {
            priority = 9;
            _g->st_faceindex = ST_DEADFACE;
            _g->st_facecount = 1;
        }
    }

    if (priority < 9)
    {
        if (_g->player.bonuscount)
        {
            // picking up bonus
            doevilgrin = false;

            for (i=0;i<NUMWEAPONS;i++)
            {
                if (_g->oldweaponsowned[i] != _g->player.weaponowned[i])
                {
                    doevilgrin = true;
                    _g->oldweaponsowned[i] = _g->player.weaponowned[i];
                }
            }
            if (doevilgrin)
            {
                // evil grin if just picked up weapon
                priority = 8;
                _g->st_facecount = ST_EVILGRINCOUNT;
                _g->st_faceindex = ST_calcPainOffset() + ST_EVILGRINOFFSET;
            }
        }

    }

    //Restore the face looking at enemies direction in this SVN... Cause it's handy! ~Kippykip
    if (priority < 8)
    {
        if (_g->player.damagecount && _g->player.attacker && _g->player.attacker != _g->player.mo)
        {
            // being attacked
            priority = 7;

            // haleyjd 10/12/03: classic DOOM problem of missing OUCH face
            // was due to inversion of this test:
            // if(plyr->health - st_oldhealth > ST_MUCHPAIN)
            if(_g->st_oldhealth - _g->player.health > ST_MUCHPAIN)
            {
                _g->st_facecount = ST_TURNCOUNT;
                _g->st_faceindex = ST_calcPainOffset() + ST_OUCHOFFSET;
            }
            else
            {
                badguyangle = R_PointToAngle2(_g->player.mo->x,
                                              _g->player.mo->y,
                                              _g->player.attacker->x,
                                              _g->player.attacker->y);

                if (badguyangle > _g->player.mo->angle)
                {
                    // whether right or left
                    diffang = badguyangle - _g->player.mo->angle;
                    i = diffang > ANG180;
                }
                else
                {
                    // whether left or right
                    diffang = _g->player.mo->angle - badguyangle;
                    i = diffang <= ANG180;
                } // confusing, aint it?


                _g->st_facecount = ST_TURNCOUNT;
                _g->st_faceindex = ST_calcPainOffset();

                if (diffang < ANG45)
                {
                    // head-on
                    _g->st_faceindex += ST_RAMPAGEOFFSET;
                }
                else if (i)
                {
                    // turn face right
                    _g->st_faceindex += ST_TURNOFFSET;
                }
                else
                {
                    // turn face left
                    _g->st_faceindex += ST_TURNOFFSET+1;
                }
            }
        }
    }

    if (priority < 7)
    {
        if (_g->player.damagecount)
        {
            // haleyjd 10/12/03: classic DOOM problem of missing OUCH face
            // was due to inversion of this test:
            // if(plyr->health - st_oldhealth > ST_MUCHPAIN)
            if(_g->st_oldhealth - _g->player.health > ST_MUCHPAIN)
            {
                priority = 7;
                _g->st_facecount = ST_TURNCOUNT;
                _g->st_faceindex = ST_calcPainOffset() + ST_OUCHOFFSET;
            }
            else
            {
                priority = 6;
                _g->st_facecount = ST_TURNCOUNT;
                _g->st_faceindex = ST_calcPainOffset() + ST_RAMPAGEOFFSET;
            }

        }
    }

    if (priority < 6)
    {
        // rapid firing
        if (_g->player.attackdown)
        {
            if (lastattackdown==-1)
                lastattackdown = ST_RAMPAGEDELAY;
            else if (!--lastattackdown)
            {
                priority = 5;
                _g->st_faceindex = ST_calcPainOffset() + ST_RAMPAGEOFFSET;
                _g->st_facecount = 1;
                lastattackdown = 1;
            }
        }
        else
            lastattackdown = -1;

    }

    if (priority < 5)
    {
        // invulnerability
        if ((_g->player.cheats & CF_GODMODE)
                || _g->player.powers[pw_invulnerability])
        {
            priority = 4;

            _g->st_faceindex = ST_GODFACE;
            _g->st_facecount = 1;

        }

    }

    // look left or look right if the facecount has timed out
    if (!_g->st_facecount)
    {
        _g->st_faceindex = ST_calcPainOffset() + (_g->st_randomnumber % 3);
        _g->st_facecount = ST_STRAIGHTFACECOUNT;
        priority = 0;
    }

    _g->st_facecount--;

}

static const int* ST_readyAmmo(void)
{
    static const int  largeammo = 1994; // means "n/a"

    if(_g->fps_show)
        return (const int*)&_g->fps_framerate;
    else if (weaponinfo[_g->player.readyweapon].ammo == am_noammo)
        return &largeammo;
    else
        return &_g->player.ammo[weaponinfo[_g->player.readyweapon].ammo];
}

static void ST_updateWidgets(void)
{
    int         i;

    // update keycard multiple widgets
    for (i=0;i<3;i++)
    {
        _g->keyboxes[i] = _g->player.cards[i] ? i : -1;

        //jff 2/24/98 select double key
        //killough 2/28/98: preserve traditional keys by config option

        if (_g->player.cards[i+3])
            _g->keyboxes[i] = i+3;
    }

    // refresh everything if this is him coming back to life
    ST_updateFaceWidget();
}

void ST_Ticker(void)
{
    _g->st_randomnumber = M_Random();
    ST_updateWidgets();
    _g->st_oldhealth = _g->player.health;
}


static void ST_doPaletteStuff(void)
{
    int         palette;
    int cnt = _g->player.damagecount;

    if (_g->player.powers[pw_strength])
    {
        // slowly fade the berzerk out
        int bzc = 12 - (_g->player.powers[pw_strength]>>6);
        if (bzc > cnt)
            cnt = bzc;
    }

    if (cnt)
    {
        palette = (cnt+7)>>3;
        if (palette >= NUMREDPALS)
            palette = NUMREDPALS-1;

        /* cph 2006/08/06 - if in the menu, reduce the red tint - navigating to
       * load a game can be tricky if the screen is all red */
        if (_g->menuactive) palette >>=1;

        palette += STARTREDPALS;
    }
    else
        if (_g->player.bonuscount)
        {
            palette = (_g->player.bonuscount+7)>>3;
            if (palette >= NUMBONUSPALS)
                palette = NUMBONUSPALS-1;
            palette += STARTBONUSPALS;
        }
        else
            if (_g->player.powers[pw_ironfeet] > 4*32 || _g->player.powers[pw_ironfeet] & 8)
                palette = RADIATIONPAL;
            else
                palette = 0;

    if (palette != _g->st_palette) {
        V_SetPalette(_g->st_palette = palette); // CPhipps - use new palette function
    }
}

//
// GID: the bar is 208 x 16. Ammo, health, face, armor, keys and weapons, drawn every frame.
// wad.py scales the big digits (STTNUM) and the faces to its height.
//
static void ST_drawNum(int right, int num, int max)
{
    if (num < 0)
        num = 0;
    if (num > max)
        num = max;

    do
    {
        const patch_t* p = _g->tallnum[num % 10];

        right -= _g->tallnum[0]->width;
        V_DrawPatchNoScale(right + ((_g->tallnum[0]->width - p->width) >> 1), ST_Y + 2, p);
        num /= 10;
    } while (num);
}

static void ST_drawBar(void)
{
    V_FillRect(0, ST_Y, SCREENWIDTH*2, ST_HEIGHT, 0);
    V_FillRect(0, ST_Y, SCREENWIDTH*2, 1, 127);

    const int ammo = *ST_readyAmmo();

    if (ammo != 1994)
        ST_drawNum(33, ammo, 999);

    ST_drawNum(78, _g->player.health, 999);
    V_DrawPatchNoScale(79, ST_Y + 2, _g->tallpercent);

    V_DrawPatchNoScale(97, ST_Y + 1, _g->faces[_g->st_faceindex]);

    ST_drawNum(148, _g->player.armorpoints, 999);
    V_DrawPatchNoScale(149, ST_Y + 2, _g->tallpercent);

    //Weapons 2-7: a mark for each one carried.
    for (int i = 0; i < 6; i++)
    {
        const int x = 168 + (i % 3) * 7, y = ST_Y + 3 + (i / 3) * 7;

        if (_g->player.weaponowned[i + 1])
            V_DrawPatchNoScale(x, y, _g->shortnum[i + 2]);
        else
            V_FillRect(x + 1, y + 2, 2, 1, 127);
    }

    for (int i = 0; i < 3; i++)
    {
        if (_g->keyboxes[i] != -1)
            V_DrawPatchNoScale(191 + 6*i, ST_Y + 4, _g->keys[_g->keyboxes[i]]);
    }
}

void ST_Drawer(bool statusbaron, bool refresh)
{
    (void)refresh;

    ST_doPaletteStuff();  // Do red-/gold-shifts from damage/items

    if (statusbaron)
        ST_drawBar();
}

//
// ST_loadGraphics
//
static void ST_loadGraphics()
{
    int  i, facenum;
    char namebuf[9];

    for (i=0;i<10;i++)
    {
        lsnprintf(namebuf, sizeof(namebuf), "STTNUM%d", i);
        _g->tallnum[i] = (const patch_t *) W_CacheLumpName(namebuf);

        lsnprintf(namebuf, sizeof(namebuf), "STYSNUM%d", i);
        _g->shortnum[i] = (const patch_t *) W_CacheLumpName(namebuf);
    }

    _g->tallpercent = (const patch_t *) W_CacheLumpName("STTPRCNT");

    for (i=0;i<NUMCARDS;i++)
    {
        lsnprintf(namebuf, sizeof(namebuf), "STKEYS%d", i);
        _g->keys[i] = (const patch_t *) W_CacheLumpName(namebuf);
    }

    // face states
    facenum = 0;

    for (i=0;i<ST_NUMPAINFACES;i++)
    {
        for (int j=0;j<ST_NUMSTRAIGHTFACES;j++)
        {
            lsnprintf(namebuf, sizeof(namebuf), "STFST%d%d", i, j);
            _g->faces[facenum++] = W_CacheLumpName(namebuf);
        }
        lsnprintf(namebuf, sizeof(namebuf), "STFTR%d0", i);	// turn right
        _g->faces[facenum++] = W_CacheLumpName(namebuf);
        lsnprintf(namebuf, sizeof(namebuf), "STFTL%d0", i);	// turn left
        _g->faces[facenum++] = W_CacheLumpName(namebuf);
        lsnprintf(namebuf, sizeof(namebuf), "STFOUCH%d", i);	// ouch!
        _g->faces[facenum++] = W_CacheLumpName(namebuf);
        lsnprintf(namebuf, sizeof(namebuf), "STFEVL%d", i);	// evil grin ;)
        _g->faces[facenum++] = W_CacheLumpName(namebuf);
        lsnprintf(namebuf, sizeof(namebuf), "STFKILL%d", i);	// pissed off
        _g->faces[facenum++] = W_CacheLumpName(namebuf);
    }
    _g->faces[facenum++] = W_CacheLumpName("STFGOD0");
    _g->faces[facenum++] = W_CacheLumpName("STFDEAD0");
}

static void ST_loadData(void)
{
    ST_loadGraphics();
}

static void ST_initData(void)
{
    int i;

    _g->st_statusbaron = true;

    _g->st_faceindex = 0;
    _g->st_palette = -1;

    _g->st_oldhealth = -1;

    for (i=0;i<NUMWEAPONS;i++)
        _g->oldweaponsowned[i] = _g->player.weaponowned[i];

    for (i=0;i<3;i++)
        _g->keyboxes[i] = -1;

    // draw the whole status bar on the first frame
    _g->st_needrefresh = 2;
}

static bool st_stopped = true;

void ST_Start(void)
{
    if (!st_stopped)
        ST_Stop();
    ST_initData();
    st_stopped = false;
}

static void ST_Stop(void)
{
    if (st_stopped)
        return;
    V_SetPalette(0);
    st_stopped = true;
}

void ST_Init(void)
{
    ST_loadData();
}
