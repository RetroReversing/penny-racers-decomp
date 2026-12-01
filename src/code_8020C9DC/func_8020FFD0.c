#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern u8 randomSequenceTable[];
u8 func_80149F40(s32, u32, s32);
s32 getTableEntry(s32, s32);

/* Returns the menu value for a slot: reads the random sequence entry for group/slot/field, steps it, and maps the result through getTableEntry. */ u8 func_8020FFD0(s32 group, s32 slot, s32 field) {
    u8 *table;
    u8 *groupRow;
    u8 *slotEntry;
    u32 slotIndex;
    s32 fieldValue;
    group &= 0xFF;
    table = randomSequenceTable;
    groupRow = table + group * 0x110;
    slotIndex = slot & 0xFF;
    slotEntry = (u8 *)(slotIndex * 0x22 + (u32)groupRow);
    fieldValue = *(s8 *)(slotEntry + (field & 0xFF) + 2);
    return getTableEntry(slotIndex, func_80149F40(0, slotIndex, fieldValue) & 0xFF) & 0xFF;
}

