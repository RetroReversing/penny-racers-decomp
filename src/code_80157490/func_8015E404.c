#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];

/* Appends two display list commands that set the color for the racer's timer flag, if it is set (not 0xFF). */ void func_8015E404(s32 **gfxPtr, s32 racer) {
    s32 *gfx0;
    s32 *gfx1;
    s32 offset;

    offset = (racer & 0xFFFF) * 0x64;
    if (*(racerTimerFlags + offset) != 0xFF) {
        gfx0 = *gfxPtr;
        *gfxPtr = gfx0 + 2;
        gfx0[0] = 0xB6000000;
        gfx0[1] = 0x3000;
        gfx1 = *gfxPtr;
        *gfxPtr = gfx1 + 2;
        gfx1[0] = 0xFA000000;
        gfx1[1] = *(racerTimerFlags + offset) | ~0xFF;
    }
}

