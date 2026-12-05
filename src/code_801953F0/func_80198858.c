#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s8 blockPos[];
extern s8 blockPosY;
extern s8 trackCursorY;
extern s8 trackCursorX;
extern u8 blockDirection;
/* Returns 1 when the cursor is not in the cell next to the current block in its direction (always 0 when trackCursorY is 0). */ /* Returns 1 when the cursor is not in the cell next to the current block in its direction (always 0 when trackCursorY is 0). */ u8 func_80198858(void) { s32 notNext = 0; s32 cursorRow = trackCursorY; s8 *anchor; s8 *anchor2;
 if (cursorRow != 0) {
  if (blockDirection == 0) { anchor = blockPos; if (anchor[0] != trackCursorX) { notNext = 1; } else do { if (anchor[1] != cursorRow - 1) { notNext = 1; } } while (0); }
  else if (blockDirection == 1) { if (blockPos[0] != trackCursorX && blockPos[0] - 1 != trackCursorX) { notNext = 1; } else if (blockPosY != trackCursorY - 1) { notNext = 1; } }
  else if (blockDirection == 2) { anchor2 = blockPos; if (anchor2[0] != trackCursorX) { notNext = 1; } else if (anchor2[1] != trackCursorY - 1 && trackCursorY - 1 != anchor2[1] + 1) { notNext = 1; } }
  else if (blockDirection == 3) { if (blockPos[0] != trackCursorX && blockPos[0] + 1 != trackCursorX) { notNext = 1; } else if (blockPosY != trackCursorY - 1) { notNext = 1; } }
 }
 return notNext; }

