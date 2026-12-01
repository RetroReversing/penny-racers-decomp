#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 evalPiecewiseCurve(void *, u8, s32);

/* Sets a car's target speed from its speed curve (or a cap when off-track or idle), then the speed delta from its current speed, with a 400 floor for the player-style cars. */ void func_80224410(void *car)
{
    if (*(s32 *) ((u8 *) car + 0x890) != 0 && *(s32 *) ((u8 *) car + 0x894) == 0) {
        *(f32 *) ((u8 *) car + 0x77C) = evalPiecewiseCurve(car, *((u8 *) car + 0x74C), *(s32 *) ((u8 *) car + 0x770));
        if (*((u8 *) car + 0x860) == 0 && *((u8 *) car + 0x8A1) != 3) {
            *(f32 *) ((u8 *) car + 0x77C) = 2000.0f;
        }
    } else {
        *(f32 *) ((u8 *) car + 0x77C) = -500.0f;
        *(f32 *) ((u8 *) car + 0x748) = *(f32 *) ((u8 *) car + 0x748) * 0.9998f;
    }
    *(f32 *) ((u8 *) car + 0x744) = *(f32 *) ((u8 *) car + 0x77C) - *(f32 *) ((u8 *) car + 0x780);
    if ((*((u8 *) car + 0x74C) == 0 || *((u8 *) car + 0x74C) == 5) && *(s32 *) ((u8 *) car + 0x890) != 0) {
        if (*(f32 *) ((u8 *) car + 0x744) < 400.0f) {
            *(f32 *) ((u8 *) car + 0x744) = 400.0f;
        }
    }
}

