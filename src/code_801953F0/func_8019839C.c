#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s8 cursorY;
extern u16 trackCellGrid[];
extern s8 finishPos[];
extern s8 cursorX;
extern u8 blockDirection;
extern u8 *trackInfo;

/* Returns 1 when the cursor's track cell is empty and a block may go there, applying finish-line rules for track type 5. */ s32 func_8019839C(void)
{
  s32 placeable = 0;
  if (cursorX != 0 && trackCellGrid[cursorY * 24 + cursorX] == 0xFFFF)
  {
    if (trackInfo[1] == 5)
    {
      if (finishPos[0] == cursorX && (finishPos[1] == cursorY + 1 || finishPos[1] == cursorY - 1))
      {
        if (blockDirection == 1 || blockDirection == 3)
          placeable = 1;
      }
      else if (finishPos[0] == cursorX + 1 && finishPos[1] == cursorY)
      {
        if (blockDirection == 0 || blockDirection == 2)
          placeable = 1;
      }
      else if (finishPos[0] != cursorX - 1 || finishPos[1] != cursorY || blockDirection == 1)
        placeable = 1;
    }
    else
      placeable = 1;
  }
  return placeable & 0xFF;
}

