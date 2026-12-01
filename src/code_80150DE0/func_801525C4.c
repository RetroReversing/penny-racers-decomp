#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 __sinf(f32);
void liftCopyFlags(s32);
extern u8 D_8011F320[];
extern u8 D_8011F324[];
extern u8 racerAngles[];
extern f64 D_801837E0;
extern f64 D_801837E8;
extern f64 D_801837F0;
extern f64 D_801837F8;
extern f64 D_80183800;

/* Advances the racer's angle for one slot, wraps it at pi, then sets the two wobble outputs from its sine. */ void func_801525C4(s32 slot)
{
    s32 slotIdx;
    s32 angleOffset;
    s32 slotOffset;
    f32 angle;
    f64 wobbleScale;
    f64 angleValue;

    slotIdx = slot & 0xFFFF;
    liftCopyFlags(slotIdx);
    slotOffset = slotIdx * 100;
    angle = (f32) (*(f32 *) (racerAngles + slotOffset) + D_801837E0);
    *(f32 *) (racerAngles + slotOffset) = angle;
    if (D_801837E8 <= (f64) angle)
    {
        *(f32 *) (racerAngles + slotOffset) = (f32) (D_801837E8 - (f64) angle);
    }
    angleOffset = (slot & 0xFFFF) * 100;
    angle = __sinf(*(f32 *) (racerAngles + angleOffset));
    angleValue = (f64) angle;
    wobbleScale = D_801837F0;
    *(f32 *) (D_8011F320 + angleOffset) = (f32) (angleValue * wobbleScale + D_801837F8);
    angle = __sinf(*(f32 *) (racerAngles + angleOffset));
    *(f32 *) (D_8011F324 + angleOffset) = (f32) ((f64) angle * wobbleScale + D_80183800);
}

