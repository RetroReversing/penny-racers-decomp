#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
u32 getCursorGridCell();
extern s8 trackCursorX;
inline static int inline_fn()
{
  return (getCursorGridCell() >> 2) & 1;
}

/* Returns bit 2 of the cursor grid cell, or 0 when the cursor is off the grid. */ s32 func_801987A8(void)
{
  s32 leftHalf;
  leftHalf = 0;
  if (trackCursorX != 0)
  {
    leftHalf = inline_fn();
  }
  return leftHalf & 0xFF;
}


