#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern u8 unlockAllFlag;
extern u16 cupUnlockTier;
s32 getEntryPlace(s32, s32);

/* Recomputes cupUnlockTier (0-3) from the best places: each cup fully qualified adds one tier, and unlockAllFlag forces the top tier. */
void func_80207DC8(void)
{
    u16 *tierPtr;
    u8 entry;
    u8 cup;
    u8 qualifiedCount;
    s32 entriesPerCup;

    cupUnlockTier = 0;
    cup = 0;
    entriesPerCup = 9;
    tierPtr = &cupUnlockTier;
    qualifiedCount = 0;
    do {
        entry = 0;
        do {
            if ((u8)getEntryPlace(entry, cup) < 4) {
                qualifiedCount++;
            }
            entry++;
        } while (entry < 9);
        cup++;
        if (qualifiedCount == entriesPerCup) {
            (*tierPtr)++;
        }
        qualifiedCount = 0;
    } while (cup < 4);
    {
        u16 *q = &cupUnlockTier;
        if ((s16)*q >= 4) {
            *q = 3;
        }
    }
    if (unlockAllFlag == 1) {
        cupUnlockTier = 3;
    }
}
