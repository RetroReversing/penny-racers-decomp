u32 getCursorGridCell();
extern s8 cursorX;
inline static int inline_fn()
{
  return (getCursorGridCell() >> 2) & 1;
}

/* Returns bit 2 of the cursor grid cell, or 0 when the cursor is off the grid. */ s32 getCursorCellLeftHalf(void)
{
  s32 leftHalf;
  leftHalf = 0;
  if (cursorX != 0)
  {
    leftHalf = inline_fn();
  }
  return leftHalf & 0xFF;
}

