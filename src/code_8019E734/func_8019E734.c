#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void playMenuSound(s32);
unsigned long getCursorDirection(s32);
extern s8 trackCursorY;
extern s8 trackCursorX;

/* Moves the board cursor one cell in the pressed direction (0 up, 1 left, 2 down, 3 right) within the 24x24 board and plays the cursor sound. */ void func_8019E734(s32 buttons)
{
    s32 direction;

    direction = getCursorDirection(buttons & 0xFFFF);
    if ((u8)direction == 0 && trackCursorY > 0) {
        trackCursorY = trackCursorY - 1;
        playMenuSound(0x3B);
    } else if ((u8)direction == 2 && trackCursorY < 0x17) {
        trackCursorY = trackCursorY + 1;
        playMenuSound(0x3B);
    } else if ((u8)direction == 1 && trackCursorX > 0) {
        trackCursorX = trackCursorX - 1;
        playMenuSound(0x3B);
    } else if ((u8)direction == 3 && trackCursorX < 0x17) {
        trackCursorX = trackCursorX + 1;
        playMenuSound(0x3B);
    }
}

