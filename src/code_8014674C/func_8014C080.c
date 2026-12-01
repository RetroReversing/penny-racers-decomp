#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
void liftCopyFlags(s32);
extern char playerSlots[];

/* Calls liftCopyFlags for the slot, then advances its 16-bit phase by 8 and wraps it at 0x100. */ void func_8014C080(u16 slot)
{
    u16 prevPhase;
    s32 slotOffset;

    liftCopyFlags(slot);
    slotOffset = slot * 100;
    prevPhase = *(u16 *)(playerSlots + slotOffset);
    *(u16 *)(playerSlots + slotOffset) = prevPhase + 8;
    if (*(u16 *)(playerSlots + slotOffset) >= 0x100) {
        *(u16 *)(playerSlots + slotOffset) = prevPhase - 0xF7;
    }
}

