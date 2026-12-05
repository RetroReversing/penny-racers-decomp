#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void playMenuSound(s32);
extern u8 D_801C6B20;
extern s8 D_801C6B21;
extern s8 trackStepX;
extern s8 trackStepY;
extern s8 D_801C6B24;
extern u8 D_801C6B25;
extern u8 D_801C6B26;
extern s8 trackCursorY;
extern u16 trackCellGrid[];
extern s8 finishPos[];
extern s8 trackCursorX;
extern u8 blockDirection;
extern u8 *trackInfo;
extern u8 D_801C7AB8;

/* Checks whether a track piece can be placed one cell to the left of the cursor; sets up the step preview or marks the selection invalid (4). */
void func_80194B98(u8 *selection)
{
  if (trackCursorX > 0) {
    if (trackInfo[1] == 5) {
      if (finishPos[0] == trackCursorX && (finishPos[1] == trackCursorY + 1 || finishPos[1] == trackCursorY - 1) && blockDirection != 1 && blockDirection != 3) {
        *selection = 4;
        return;
      }
      if (finishPos[0] == trackCursorX + 1 && finishPos[1] == trackCursorY && blockDirection != 0 && blockDirection != 2) {
        *selection = 4;
        return;
      }
      if (finishPos[0] == trackCursorX - 1 && finishPos[1] == trackCursorY && blockDirection != 1) {
        *selection = 4;
        return;
      }
      if (trackCellGrid[trackCursorX + trackCursorY * 0x18] != 0xFFFF) {
        *selection = 4;
        return;
      }
      if (D_801C6B25 == 3) {
        *selection = 4;
        return;
      }
      if (D_801C6B25 == *selection) {
        D_801C6B20 = 0;
      } else if (D_801C6B25 == 0) {
        D_801C6B20 = 0xA;
      } else if (D_801C6B25 == 2) {
        D_801C6B20 = 0x10;
      }
    } else {
      if (trackCellGrid[trackCursorX + trackCursorY * 0x18] != 0xFFFF) {
        *selection = 4;
        return;
      }
      if (D_801C6B25 == 3) {
        *selection = 4;
        return;
      }
      if (D_801C6B25 == *selection) {
        D_801C6B20 = 0;
      } else if (D_801C6B25 == 0) {
        D_801C6B20 = 0xA;
      } else if (D_801C6B25 == 2) {
        D_801C6B20 = 0x10;
      }
    }
    trackStepX = -1;
    trackStepY = 0;
    D_801C6B21 = 0;
    if (trackInfo[0] == 4) {
      D_801C6B20 += 0x2E;
      D_801C6B21 = 0x2E;
    }
    D_801C6B24 = 1;
    if (D_801C6B26 != 1) {
      playMenuSound(0x3B);
      D_801C6B26 = 1;
    }
  } else {
    *selection = D_801C7AB8;
  }
}

