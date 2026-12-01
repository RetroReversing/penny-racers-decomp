#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u16 freeHitSlotCount;
extern u16 freeHitSlotTail;
extern u16 freeHitSlotHead;
extern char nodePool[];
extern char D_8018D73A[];

/* Takes count nodes off the front of the free hit-slot list and returns the first one's id, or 0xFFFF if there are not enough. Each node is 124 bytes. */
s32 func_8013E27C(s32 count)
{
    u32 wanted;
    u16 firstSlot;
    u16 i;
    u16 nextHead;
    u16 detachedId;
    u32 nextIdx;
    u32 off;

    wanted = count & 0xFFFF;
    if ((u32) freeHitSlotCount < wanted)
    {
        return 0xFFFF;
    }
    firstSlot = nextHead = freeHitSlotHead;
    for (i = 0; i < ((u16)count); i++) {
        off = (nextHead & 0xFFFF) * 124;
        nextHead = *((u16 *) (D_8018D73A + off));
    }
    nextIdx = (nextHead & 0xFFFF) * 124;
    detachedId = *((u16 *) (nodePool + nextIdx));
    *((u16 *) (D_8018D73A + detachedId * 124)) = 0xFFFF;
    *((u16 *) (nodePool + nextIdx)) = 0xFFFF;
    freeHitSlotHead = nextHead;
    freeHitSlotCount -= count;
    if (freeHitSlotCount == 0)
    {
        freeHitSlotTail = 0xFFFF;
    }
    return firstSlot & 0xFFFF;
}
