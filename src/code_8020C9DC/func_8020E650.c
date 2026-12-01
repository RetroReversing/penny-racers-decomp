#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 cursorExtendFlag;

typedef struct {
    s16 cur;
    u8 pad2;
    s8 max;
    s8 min;
    u8 pad5[0x16 - 5];
    s16 timer;
} MenuCursorState;
extern MenuCursorState menuCursorState;

/* Sets the menu cursor's min/max range from a random table byte and the timer,
 * then wraps the current index back into that range. */
void func_8020E650(void)
{
    if (menuCursorState.timer < 2 && (u8) randomTableByte() == 2) {
        menuCursorState.min = 0;
        menuCursorState.max = 8;
    } else if (menuCursorState.timer < 2 && ((u8) randomTableByte() == 1 || (u8) randomTableByte() == 0)) {
        menuCursorState.min = 0;
        menuCursorState.max = 0x10;
        if (cursorExtendFlag == 1) {
            menuCursorState.max = 0x11;
        }
    } else if (menuCursorState.timer >= 2) {
        menuCursorState.min = 9;
        menuCursorState.max = 0x10;
        if (cursorExtendFlag == 1) {
            menuCursorState.max = 0x11;
        }
    }
    if (menuCursorState.cur > menuCursorState.max) {
        menuCursorState.cur = menuCursorState.min;
    } else if (menuCursorState.cur < menuCursorState.min) {
        menuCursorState.cur = menuCursorState.max;
    }
}

