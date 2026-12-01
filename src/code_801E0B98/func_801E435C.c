#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 courseNibbleMasks[];
extern u8 playerPlaceRecords[];

s32 func_801E435C(s32 arg0, s32 arg1)
{
    s32 temp_a3;
    s32 temp_a1;
    s32 temp_v1;

    temp_a3 = (arg0 & 0xFF) * 0x30;
    temp_a1 = arg1 & 0xFF;
    temp_v1 = temp_a1 * 2;
    temp_a3 = *(u16 *)(playerPlaceRecords + temp_a3);
    return ((*(u16 *)(courseNibbleMasks + temp_v1) & temp_a3) >> (temp_a1 * 4)) & 0xFF;
}

