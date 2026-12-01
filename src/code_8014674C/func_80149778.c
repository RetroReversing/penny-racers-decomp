#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_80189B34;
extern s16 skipFirstRowFlag;
inline static int flagIsSet(s16 flag)
{
  return flag != 0;
}

/* Returns 1 normally; in race mode 2 it returns whether skipFirstRowFlag is at least the slot number. */
s32 func_80149778(s32 slot)
{
  s32 result;
  result = 1;
  if (D_80189B34 == 2)
  {
    result = flagIsSet(skipFirstRowFlag) >= (slot & 0xFF);
  }
  return result & 0xFF;
}

