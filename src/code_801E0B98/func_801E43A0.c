#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 courseNibbleMasks[];
extern u8 playerPlaceRecords[];

/* Stores a 4-bit place for one course in the player's save record, replacing that course's nibble in the 16-bit field. */ void func_801E43A0(s32 player, s32 course, s32 place) {
    s32 courseIdx;
    s32 recordOffset;

    recordOffset = (player & 0xFF) * 0x30;
    courseIdx = course & 0xFF;
    *(u16 *)(playerPlaceRecords + recordOffset) = (*(u16 *)(playerPlaceRecords + recordOffset) & ~*(u16 *)(courseNibbleMasks + (courseIdx * 2))) | ((place & 0xFF) << (courseIdx * 4));
}

