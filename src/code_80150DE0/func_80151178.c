#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void liftCopyFlags(s32 arg0);
extern s32 racerAngles;
extern s32 racerBaseHeights;

/* Advances one racer's timer; every 5 ticks it steps the animation frame, wrapping at 9. */
void func_80151178(s32 racerIndex)
{
    s32 timerOffset;
    s32 animOffset;
    f32 counter;
    s32 index;

    index = racerIndex & 0xFFFF;
    liftCopyFlags(index);
    timerOffset = index * 100;
    counter = *(f32 *)((s8 *)&racerAngles + timerOffset);
    *(f32 *)((s8 *)&racerAngles + timerOffset) = (f32)(u16)((u32)counter + 1);
    if ((u16)(u32)*(f32 *)((s8 *)&racerAngles + (racerIndex & 0xFFFF) * 100) < 5)
    {
        return;
    }
    animOffset = (racerIndex & 0xFFFF) * 100;
    *(s32 *)((s8 *)&racerAngles + animOffset) = 0;
    timerOffset = animOffset;
    counter = *(f32 *)((s8 *)&racerBaseHeights + timerOffset);
    *(f32 *)((s8 *)&racerBaseHeights + timerOffset) = (f32)(u16)((u32)counter + 1);
    if ((u16)(u32)*(f32 *)((s8 *)&racerBaseHeights + (racerIndex & 0xFFFF) * 100) >= 9)
    {
        *(s32 *)((s8 *)&racerBaseHeights + (racerIndex & 0xFFFF) * 100) = 0;
    }
}
