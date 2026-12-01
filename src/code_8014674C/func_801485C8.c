#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern u8 D_80189B34;
extern u8 D_80189CB6;
extern u8 menuRowLast[];

static inline s32 isZero(s32 x) { return x == 0; }

/* Marks menu rows 1..3 as ready (flag 0x10) when the row's low nibble matches the
 * current selection, or all of them when D_80189B34 is 1. Returns how many rows are
 * not ready yet. */
s32 func_801485C8(void)
{
    s32 row;
    s32 notReady;
    u8 value;
    u8 *selection;

    if (D_80189B34 == 1) {
        row = 1;
        menuRowLast[1] |= 0x10;
        menuRowLast[2] |= 0x10;
        menuRowLast[3] |= 0x10;
    } else {
        row = 1;
        selection = &D_80189CB6;
        do {
            value = menuRowLast[row];
            if ((value & 0xF) == *selection) {
                menuRowLast[row] = value | 0x10;
            }
            row++;
        } while (row < 4);
        row = 1;
    }
    notReady = 0;
    do {
        notReady += isZero(menuRowLast[row] & 0x10);
        row++;
    } while (row < 4);
    return notReady;
}
