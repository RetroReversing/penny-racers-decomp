#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 angleFromDelta(s32, s32);

/* Sets the yaw (0..0x167) from one point to another in the XZ plane. When withPitch is set, also sets the pitch from the vertical offset, using the quadrant that the yaw falls in. */
void func_800DF2AC(u8 withPitch, f32 fromX, f32 fromY, f32 fromZ, f32 toX, f32 toY, f32 toZ, f32 *pitchOut, f32 *yawOut)
{
  s16 sectorAngle;

  *yawOut = angleFromDelta((s32) (fromZ - toZ), (s32) (fromX - toX)) & 0xFFFF;
  if (withPitch)
  {
    sectorAngle = *yawOut + 45.0f;
    if ((s16) sectorAngle >= 0x168)
      sectorAngle -= 0x168;
    if ((u16) sectorAngle < 0x5A)
    {
      *pitchOut = angleFromDelta((s32) (fromZ - toZ), (s32) (toY - fromY)) & 0xFFFF;
    }
    else if ((u16) (sectorAngle - 0x5A) < 0x5A)
    {
      *pitchOut = angleFromDelta((s32) (fromX - toX), (s32) (toY - fromY)) & 0xFFFF;
    }
    else if ((u16) (sectorAngle - 0xB4) < 0x5A)
    {
      *pitchOut = angleFromDelta((s32) (toZ - fromZ), (s32) (toY - fromY)) & 0xFFFF;
    }
    else if ((u16) (sectorAngle - 0x10E) < 0x5A)
    {
      *pitchOut = angleFromDelta((s32) (toX - fromX), (s32) (toY - fromY)) & 0xFFFF;
    }
  }
}
