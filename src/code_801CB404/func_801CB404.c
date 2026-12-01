#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 drawAtlasCell(s32 *, s32, s32, u16, s32 *, s32); /* extern */
extern s32 D_802D6898;

/* Draws a row of atlas cells. cellIds is 0xFFFF-terminated; each cell is drawn at x, then x grows by stepX. */
void func_801CB404(s32 *gfxPtr, s32 startX, u16 y, s32 stepX, s32 colorArg, u16 *cellIds) {
    s32 sp18;
    u16 i;
    s32 pos;
    s32 next_pos;
    u16 w;
    s32 step;

    step = stepX;
    sp18 = *gfxPtr;
    i = 0;
    pos = startX;
    w = y;
    if (cellIds[0] != 0xFFFF) {
        do {
            drawAtlasCell(&sp18, pos & 0xFFFF, w, cellIds[i], &D_802D6898, colorArg);
            i++;
            next_pos = step + pos; pos = next_pos;
        } while (cellIds[i] != 0xFFFF);
    }
    *gfxPtr = sp18;
}
