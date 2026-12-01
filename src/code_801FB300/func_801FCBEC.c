#include "decompdecomp_sync_4d310da3fa4d67d72681.h"
#line 1 "func.c"
/* Draws the path-node tile overlay for the current view: a display-list call when the node is flagged, then a 124-unit tile at the view's position. */
void func_801FCBEC(Gfx **dl, u16 n)
{
    if (sPathNodes[n * 25][0] == 1) {
        Gfx *g = (*dl)++;
        g->w0 = 0x06000000;
        g->w1 = (u32)sPathNodeDl;
        {
            Gfx *g = (*dl)++;
            s32 i = viewIndex;
            u32 base = (u32)D_8011F060;
            u8 *c = (u8 *)(i * 48 + base);
            g->w0 = 0xF2000000 | ((*(s32 *)(c + 0x798) & 0xFFF) << 12) | (*(s32 *)(c + 0x79C) & 0xFFF);
            g->w1 = 0x01000000 | (((*(s32 *)(c + 0x798) + 124) & 0xFFF) << 12) | ((*(s32 *)(c + 0x79C) + 124) & 0xFFF);
        }
    }
}

