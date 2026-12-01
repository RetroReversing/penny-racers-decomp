#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern char playerSlots[];

inline static int racerRecordOffset(s32 racerIndex)
{
  return (racerIndex & 0xFFFF) * 0x64;
}

/* Marks a racer as active (state 1) when its state field is still idle (0). */
void func_801FC978(unsigned int racerIndex)
{
  if ((*((unsigned short *) (playerSlots + racerRecordOffset((unsigned short) racerIndex)))) == 0)
  {
    *((unsigned short *) (playerSlots + racerRecordOffset(racerIndex))) = 1;
  }
}
