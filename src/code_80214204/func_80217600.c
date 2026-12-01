#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 menuSlotCount;
extern u8 menuSlotMap;

/* Fills menuSlotMap for the 16 grid slots: slots below menuSlotCount map to their own index, the rest to 0xFF (empty). */ /* Fills menuSlotMap for the 16 grid slots: slots below menuSlotCount map to their own index, the rest to 0xFF (empty). */ void func_80217600(void)
{
    s32 slot;
    u8 *countPtr;

    slot = 0;
    countPtr = &menuSlotCount;
    do {
        if (slot < (s32) *countPtr) {
            *(&menuSlotMap + slot) = slot;
            slot += 1;
        } else {
            *(&menuSlotMap + slot) = 0xFF;
            slot += 1;
        }
    } while (slot < 0x10);
}

