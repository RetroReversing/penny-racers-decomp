#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void drawSpriteCell(s32 *, u16, u16, u16, s32, s32, u8, s32, s32, s32, s32);
/* Draws a run of sprite cells left to right from a 0xFFFF-terminated cell list, advancing by step pixels per cell. */ void func_801CABF4(s32 *gfxp, s32 x, s32 y, u16 step, s32 tlut, u16 *cells, u8 mode, s32 timg, s32 w, s32 h, s32 tw, s32 extra)
{
    s32 gfx;
    u16 idx;
    u16 cx;
    s32 cy;
    gfx = *gfxp;
    idx = 0;
    cx = x;
    cy = y;
    for (; cells[idx] != 0xFFFF; idx++) {
        drawSpriteCell(&gfx, cx, cy, cells[idx], timg, tlut, mode, w, h, tw, extra);
        cx = step + cx;
    }
    *gfxp = gfx;
}

