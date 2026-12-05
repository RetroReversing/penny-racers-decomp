#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s8 trackCursorY;
extern u16 trackCellGrid[];
extern s8 finishPos[];
extern s8 trackCursorX;
extern u8 blockDirection;
extern u8 *trackInfo;

/* Returns 1 when the cursor's track cell is empty and a block may go there, applying finish-line rules for track type 5. */ s32 func_8019839C(void)
{
  s32 placeable = 0;
  if (trackCursorX != 0 && trackCellGrid[trackCursorY * 24 + trackCursorX] == 0xFFFF)
  {
    if (trackInfo[1] == 5)
    {
      if (finishPos[0] == trackCursorX && (finishPos[1] == trackCursorY + 1 || finishPos[1] == trackCursorY - 1))
      {
        if (blockDirection == 1 || blockDirection == 3)
          placeable = 1;
      }
      else if (finishPos[0] == trackCursorX + 1 && finishPos[1] == trackCursorY)
      {
        if (blockDirection == 0 || blockDirection == 2)
          placeable = 1;
      }
      else if (finishPos[0] != trackCursorX - 1 || finishPos[1] != trackCursorY || blockDirection == 1)
        placeable = 1;
    }
    else
      placeable = 1;
  }
  return placeable & 0xFF;
}

