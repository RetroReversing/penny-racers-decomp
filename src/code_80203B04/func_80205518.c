#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Counts the entries in a 0xFFFF-terminated list of 12-pixel-wide names and returns the x offset that centres the row in a 320-pixel screen. */
s32 func_80205518(u16 *names) {
    volatile u16 tmp;
    s32 count;

    count = 0;
    if ((u16) *names <= 0xFFFEU) {
        do {
            count += 1;
        } while ((u16) names[count & 0xFF] <= 0xFFFEU);
    }
    return (s32) (0x140 - (((count & 0xFF) + 1) * 0xC)) >> 1;
}
