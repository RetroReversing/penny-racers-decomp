#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];
extern u8 racerTimerFlags[];

/* Steps a menu object's 60-frame bob cycle: its vertical offset moves down for the first half and back up for the second, and the frame counter wraps. */ void func_801B3E18(u16 objIndex)
{
    int base;
    int bobBase;
    int frameBase;

    base = (objIndex & 0xFFFF) * 100;
    if (D_8011F2F0[base] < 0x1E)
    {
        racerTimerFlags[base] -= 7;
    }
    else
    {
        bobBase = (objIndex & 0xFFFF) * 100;
        if ((u8) (D_8011F2F0[bobBase] - 0x1E) < 0x1E)
        {
            racerTimerFlags[bobBase] += 7;
        }
    }
    frameBase = (objIndex & 0xFFFF) * 100;
    D_8011F2F0[frameBase] += 1;
    if (D_8011F2F0[frameBase] == 0x3C)
    {
        D_8011F2F0[frameBase] = 0;
    }
}

