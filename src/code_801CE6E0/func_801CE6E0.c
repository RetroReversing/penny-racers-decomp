#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 d[16];
} Digits;

extern Digits hexDigitChars;
void drawText();

/* Draws the low digitCount hex digits of value (zero-padded, most significant first) starting at startX, startY. */
void func_801CE6E0(u32 *dlPos, u32 startX, u32 startY, u16 advance, u32 colour, u8 digitCount, u32 value) {
    Digits digits;
    u8 text[9];
    u32 dlState;
    s32 idx;
    u32 remaining;
    u8 digitsLeft;
    u32 posX;
    u32 col;
    col = colour;
    remaining = value;
    posX = startX;
    digitsLeft = digitCount;
    digits = hexDigitChars;
    dlState = *dlPos;
    idx = 8;
    text[8] = 0;
    do {
        idx--;
        text[idx] = digits.d[remaining & 0xF];
        remaining >>= 4;
        digitsLeft--;
    } while (digitsLeft != 0);
    drawText(&dlState, (u16)posX, (u16)startY, advance, col, &text[idx]);
    *dlPos = dlState;
}
