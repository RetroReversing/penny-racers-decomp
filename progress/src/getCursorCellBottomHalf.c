u32 getCursorGridCell();
extern s8 cursorX;
inline static int inline_fn(int arg0)
{
  return arg0;
}

/* Returns bit 3 of the current cursor grid cell (lower half of the grid), or 0 when cursorX is at the edge (0x17 or more). */ /* Returns bit 3 of the current cursor grid cell (lower half of the grid), or 0 when the cursor is in the rightmost column. */ s32 getCursorCellBottomHalf(void)
{
  s32 flag;
  flag = 0;
  if (cursorX < 0x17)
  {
    flag = inline_fn((getCursorGridCell() >> 3) & 1);
  }
  return flag & 0xFF;
}

