#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern u8 playerSlots[];
extern u8 D_802E6320[];
/* Appends the RDP display-list commands that draw one racer's timer to the list at *dlPtr. */
void func_8015601C(void **dlPtr, s32 timerNum)
{
    s32 timerIdx;

    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = 0xB6000000;
        g[1] = 0x2000;
    }
    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = 0xFA000000;
        timerIdx = (timerNum & 0xFFFF) * 100;
        g[1] = racerTimerFlags[timerIdx] | 0x5CC7BF00;
    }
    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = 0xFD88001F;
        g[1] = (s32) D_802E6320;
    }
    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = 0xF5880800;
        g[1] = 0x07018050;
    }
    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = 0xE6000000;
        g[1] = 0;
    }
    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = 0xF4000000;
        g[1] = 0x0707C0FC;
    }
    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = 0xE7000000;
        g[1] = 0;
    }
    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = 0xF5880800;
        g[1] = 0x00018050;
    }
    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = 0xF2000000;
        g[1] = 0x0007C0FC;
    }
    {
        s32 *g = *dlPtr;
        *dlPtr = g + 2;
        g[0] = (*(u16 *) (playerSlots + timerIdx) & 0xFFF) | 0xF2000000;
        g[1] = 0x0007C0FC;
    }
}
