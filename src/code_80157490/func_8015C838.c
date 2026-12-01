#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern u8 D_8011F2FD[];
/* Counts a skid mark's fade timer down by 2; when it runs out, sets the object's state byte to 2. */ void func_8015C838(s32 objIdx)
{
  s32 objOff;
  s32 timer;
  objOff = (objIdx & 0xFFFF) * 0x64;
 timer = racerTimerFlags[objOff]; timer -= 2; if (timer <= 0) { D_8011F2FD[objOff] = 2; } else { racerTimerFlags[((u16) objIdx) * 0x64] = timer; }
}

