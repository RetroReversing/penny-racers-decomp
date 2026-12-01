#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern u8 lastMaterial;
inline static int inline_fn(u8 arg0, int arg1, int arg2, u8 arg3)
{
  return (((u32) ((u8) (~arg0))) << arg1) | (arg2 | arg3);
}

/* Appends a primitive-colour RDP command for a smoke puff, using the racer's timer flag, and resets lastMaterial. */
void func_80141BC4(u32 **dlPtr, s32 racerIndex)
{
  u8 timerFlag;
  u32 *dl;
  dl = *dlPtr;
  *dlPtr = dl + 2;
  dl[0] = 0xFA000000;
  timerFlag = racerTimerFlags[(racerIndex & 0xFFFF) * 100];
  dl[1] = inline_fn(timerFlag, 16, 0xFF000000, timerFlag);
  lastMaterial = 0xFF;
}
