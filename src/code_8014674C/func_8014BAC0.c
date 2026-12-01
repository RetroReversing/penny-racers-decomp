#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 getMenuNavMask(s32, s32, s32);
extern s16 skipFirstRowFlag;
/* ORs the menu navigation mask of every row from 0 to skipFirstRowFlag and returns the low byte. */ s32 func_8014BAC0(void)
{
  s32 row;
  volatile short pad;
  s32 mask;
  mask = 0;
  row = 0;
  if ((skipFirstRowFlag + 1) > 0)
  {
    do
    {
      mask |= getMenuNavMask(0x14, 3, row);
      row += 1;
    }
    while (row < (skipFirstRowFlag + 1));
  }
  return mask & 0xFF;
}


