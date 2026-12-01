#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern u8 playerSlots[];
extern u8 D_802D9CD8[];

/* Object draw callback: appends RDP commands for one racer's timer, using the racer's entry in racerTimerFlags and playerSlots. */
void func_80154128(void **dlPtr, s32 racerId)
{
    s32 racerOffset;

    {
        s32 *gfx = *dlPtr;
        *dlPtr = gfx + 2;
        gfx[0] = 0xFA000000;
        racerOffset = (racerId & 0xFFFF) * 100;
        gfx[1] = racerTimerFlags[racerOffset] | 0xFFFFFF00;
    }
    {
        s32 *gfx = *dlPtr;
        *dlPtr = gfx + 2;
        gfx[0] = 0xFD88003F;
        gfx[1] = (s32) D_802D9CD8;
    }
    {
        s32 *gfx = *dlPtr;
        *dlPtr = gfx + 2;
        gfx[0] = 0xF5881000;
        gfx[1] = 0x07014060;
    }
    {
        s32 *gfx = *dlPtr;
        *dlPtr = gfx + 2;
        gfx[0] = 0xE6000000;
        gfx[1] = 0;
    }
    {
        s32 *gfx = *dlPtr;
        *dlPtr = gfx + 2;
        gfx[0] = 0xF4000000;
        gfx[1] = 0x070FC07C;
    }
    {
        s32 *gfx = *dlPtr;
        *dlPtr = gfx + 2;
        gfx[0] = 0xE7000000;
        gfx[1] = 0;
    }
    {
        s32 *gfx = *dlPtr;
        *dlPtr = gfx + 2;
        gfx[0] = 0xF5881000;
        gfx[1] = 0x00014060;
    }
    {
        s32 *gfx = *dlPtr;
        *dlPtr = gfx + 2;
        gfx[0] = 0xF2000000;
        gfx[1] = 0x000FC07C;
    }
    {
        s32 *gfx = *dlPtr;
        *dlPtr = gfx + 2;
        gfx[0] = (*(u16 *) (playerSlots + racerOffset) & 0xFFF) | 0xF2000000;
        gfx[1] = 0x000FC07C;
    }
}
