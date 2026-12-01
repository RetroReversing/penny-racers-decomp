#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 playerSlots[];
extern u8 D_802DF378[];

/* Appends RDP texture, tile and tile-size commands to a display list, using the slot's tile size. */
void func_80153F74(s32 **dlPtr, u16 slotIdx)
{
    {
        s32 *dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = 0xFD48000F;
        dl[1] = (s32) D_802DF378;
    }
    {
        s32 *dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = 0xF5480400;
        dl[1] = 0x07014050;
    }
    {
        s32 *dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = 0xE6000000;
        dl[1] = 0;
    }
    {
        s32 *dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = 0xF4000000;
        dl[1] = 0x0703E07C;
    }
    {
        s32 *dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = 0xE7000000;
        dl[1] = 0;
    }
    {
        s32 *dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = 0xF5400400;
        dl[1] = 0x00014050;
    }
    {
        s32 *dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = 0xF2000000;
        dl[1] = 0x0007C07C;
    }
    {
        s32 *dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = ((0x7C - *(u16 *)(playerSlots + (slotIdx & 0xFFFF) * 100)) & 0xFFF) | 0xF2000000;
        dl[1] = 0x0007C07C;
    }
}
