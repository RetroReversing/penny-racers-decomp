#include "decompdecomp_sync_dbfce2cfb84848ee14ea.h"
#line 1 "func.c"
/* Appends a set-cycle-type, fill-colour and fill-rectangle command group to the display list. */
void func_801CAB1C(Gfx **dl, s32 ulx, s32 uly, s32 lrx, s32 lry, u32 red, u32 green, u32 blue)
{
    Gfx *g;
    u32 color;
    u32 colorPair;

    g = (*dl)++;
    g->w0 = 0xBA001402;
    g->w1 = 0x300000;

    g = (*dl)++;
    g->w0 = 0xF7000000;
    color = ((red << 8) & 0xF800) | ((green << 3) & 0x7C0) | ((blue >> 2) & 0x3E);
    colorPair = color | 1;
    colorPair = colorPair << 16;
    colorPair = colorPair | 1;
    g->w1 = colorPair | color;

    g = (*dl)++;
    g->w0 = 0xF6000000 | ((lrx & 0x3FF) << 14) | ((lry & 0x3FF) << 2);
    g->w1 = ((ulx & 0x3FF) << 14) | ((uly & 0x3FF) << 2);

    g = (*dl)++;
    g->w0 = 0xE7000000;
    g->w1 = 0;
}

