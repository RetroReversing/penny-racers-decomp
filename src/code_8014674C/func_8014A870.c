#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u32 D_801E9980;
extern u32 D_801E9984;
extern u32 D_801E9988;
extern u32 D_801E998C;
extern u32 btnPlayPressed;
extern u32 btnStopPressed;
extern u32 btnRightPressed;
extern u32 btnLeftPressed;

#define ITEM_FIELD(base) (*(u32 *)((u8 *)&(base) + itemIndex * 0x70))

/* Builds the 8-bit input mask for menu item itemIndex: bits 0-3 are navigation flags allowed by the item's gate words, bits 4-7 are set for pressed play, stop, right and left buttons. */
s32 func_8014A870(u32 tick, s32 lockMask, s32 itemIndex)
{
    s32 flags = 0;
    u32 gate;

    if (itemIndex < 4) {
        gate = ITEM_FIELD(D_801E9988);
        if (gate == 1 || (tick < gate && !(gate & lockMask))) {
            flags |= 0x1;
        }
        gate = ITEM_FIELD(D_801E998C);
        if (gate == 1 || (tick < gate && !(gate & lockMask))) {
            flags |= 0x2;
        }
        gate = ITEM_FIELD(D_801E9980);
        if (gate == 1 || (tick < gate && !(gate & lockMask))) {
            flags |= 0x8;
        }
        gate = ITEM_FIELD(D_801E9984);
        if (gate == 1 || (tick < gate && !(gate & lockMask))) {
            flags |= 0x4;
        }
        if (ITEM_FIELD(btnPlayPressed) == 1) {
            flags |= 0x10;
        }
        if (ITEM_FIELD(btnStopPressed) == 1) {
            flags |= 0x20;
        }
        if (ITEM_FIELD(btnRightPressed) == 1) {
            flags |= 0x40;
        }
        if (ITEM_FIELD(btnLeftPressed) == 1) {
            flags |= 0x80;
        }
    }
    return flags & 0xFF;
}

