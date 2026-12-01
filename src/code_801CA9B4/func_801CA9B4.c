#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 drawGlyphCell(s32 *, s32, s32, u8, s32 *, s32); /* extern */
extern s32 glyphSheetImage;

/* Draws a 0xFF-terminated string of glyph cell indices from glyphSheetImage, starting at (x, y) and advancing x by xStep per glyph; writes the updated display list pointer back through displayList. */
void func_801CA9B4(s32 *displayList, s32 x, s32 y, s32 xStep, s32 palette, u8 *text) {
    s32 dl;
    u16 i;
    s32 pos;
    s32 step;
    s32 nextPos;
    u16 w;

    step = xStep;
    dl = *displayList;
    i = 0;
    pos = x;
    w = y;
    if (text[0] != 0xFF) {
        do {
            drawGlyphCell(&dl, pos & 0xFFFF, w, text[i], &glyphSheetImage, palette);
            i++;
            nextPos = step + pos;
            pos = nextPos;
        } while (text[i] != 0xFF);
    }
    *displayList = dl;
}
