#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
u32 getCursorGridCell();
extern s8 trackCursorX;
inline static int inline_fn(int arg0)
{
  return arg0;
}

/* Returns bit 3 of the current cursor grid cell (lower half of the grid), or 0 when trackCursorX is at the edge (0x17 or more). */ /* Returns bit 3 of the current cursor grid cell (lower half of the grid), or 0 when the cursor is in the rightmost column. */ s32 func_8019881C(void)
{
  s32 flag;
  flag = 0;
  if (trackCursorX < 0x17)
  {
    flag = inline_fn((getCursorGridCell() >> 3) & 1);
  }
  return flag & 0xFF;
}


