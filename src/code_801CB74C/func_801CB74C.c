#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 drawGlyph(s32 *, s32, s32, s32, s32 *, s32); /* extern */
extern s32 fontTexture;

/* Draws a null-terminated ASCII string with the font texture, advancing penX by spacing per character. */ void func_801CB74C(s32 *dl, s32 x, u16 y, s32 spacing, s32 colour, u8 *text) {
    s32 cursor;
    u16 index;
    s32 penX;
    s32 nextX;
    u16 lineY;
    s32 advance;

    advance = spacing;
    cursor = *dl;
    index = 0;
    penX = x;
    lineY = y;
    if (text[0] != 0) {
        do {
            drawGlyph(&cursor, penX & 0xFFFF, lineY, (text[index] - 0x20) & 0xFFFF, &fontTexture, colour);
            index++;
            nextX = advance + penX; penX = nextX;
        } while (text[index] != 0);
    }
    *dl = cursor;
}

