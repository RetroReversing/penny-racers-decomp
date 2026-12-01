#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 __sinf(f32);
void liftCopyFlags(s32);
extern u8 D_8011F320[];
extern u8 D_8011F324[];
extern u8 racerAngles[];
extern f64 D_80183798;
extern f64 D_801837A0;
extern f64 D_801837A8;
extern f64 D_801837B0;
extern f64 D_801837B8;
/* Advances the racer's angle for one slot, wraps it at pi, then sets the two wobble outputs from its sine. */ void func_80150FF8(s32 slot)
{
  f32 angle;
  f64 wobbleScale;
  f64 angleValue;
  s32 slotIdx;
  s32 angleOffset;
  s32 slotOffset;
  if (D_8011F324)
  {
    slotIdx = slot & 0xFFFF;
    liftCopyFlags(slotIdx);
    slotOffset = slotIdx * 0x64;
    do { angle = (f32) (((f64) (*((f32 *) (racerAngles + slotOffset)))) + D_80183798); } while (0);
    *((f32 *) (racerAngles + slotOffset)) = angle;
    angleValue = (f64) angle;
  }
  else
  {
    slotIdx = slot & 0xFFFF;
    liftCopyFlags(slotIdx);
    slotOffset = slotIdx * 0x64;
    do { angle = (f32) (((f64) (*((f32 *) (racerAngles + slotOffset)))) + D_80183798); } while (0);
    *((f32 *) (racerAngles + slotOffset)) = angle;
    angleValue = (f64) angle;
  }
  do { if (D_801837A0 <= angleValue)
  {
    *((f32 *) (racerAngles + slotOffset)) = (f32) (D_801837A0 - angleValue);
  } } while (0);
  angleOffset = ((u16) slot) * 0x64;
  angle = __sinf(*((f32 *) (racerAngles + angleOffset)));
  *((f32 *) (D_8011F320 + angleOffset)) = (f32) ((((f64) angle) * (wobbleScale = D_801837A8)) + D_801837B0);
 do { angle = __sinf(*((f32 *) (racerAngles + angleOffset))); *((f32 *) (D_8011F324 + angleOffset)) = (f32) ((((f64) angle) * wobbleScale) + D_801837B8); } while (0);
}

