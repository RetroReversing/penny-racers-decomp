#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
u32 getCursorGridCell();
extern s8 trackCursorY;
inline static int inline_fn(int arg0)
{
  return arg0;
}

/* Returns bit 1 of the current cursor grid cell (right half of the grid), or 0 when trackCursorY is at the edge (0x17 or more). */ /* Returns bit 1 of the current cursor grid cell, or 0 when the cursor is on the bottom row. */ s32 func_801987E0(void)
{
  s32 flag;
  flag = 0;
  if (trackCursorY < 0x17)
  {
    flag = inline_fn((getCursorGridCell() >> 1) & 1);
  }
  return flag & 0xFF;
}


