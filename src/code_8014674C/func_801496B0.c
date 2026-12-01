#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern u16 pickListMatches[];
extern u16 pickLists[][150];

/* Fills pickListMatches with the entries of pickLists[listIdx] (first count) whose category bits match and that are not flagged 0x1000; returns the last match index, or -1 if none. */ s32 func_801496B0(u8 listIdx, u16 category, u8 count) {
    s32 j;
    s32 matchCount;
    u16 entry;

    for (j = 0; j < 32; j++) {
        pickListMatches[j] = 0xFFFF;
    }
    category = (category << 8) & 0x700;
    matchCount = 0;
    for (j = 0; j < count; j++) {
        entry = pickLists[listIdx][j];
        if (((entry & 0x700) == category) && !(entry & 0x1000)) {
            pickListMatches[matchCount] = entry;
            matchCount++;
        }
    }
    return matchCount - 1;
}

