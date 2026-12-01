#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 courseNibbleMasks[];
extern u8 playerPlaceRecords[];

/* Returns the 4-bit finishing place stored for one course in a player's place record. */
s32 func_801E435C(s32 playerIndex, s32 courseIndex)
{
    s32 recordOffset;
    s32 courseOffset;
    s32 placeBits;

    recordOffset = (playerIndex & 0xFF) * 0x30;
    courseIndex = courseIndex & 0xFF;
    courseOffset = courseIndex * 2;
    placeBits = *(u16 *)(playerPlaceRecords + recordOffset);
    return ((*(u16 *)(courseNibbleMasks + courseOffset) & placeBits) >> (courseIndex * 4)) & 0xFF;
}

