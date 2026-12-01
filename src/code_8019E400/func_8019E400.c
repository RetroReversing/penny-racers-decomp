#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 viewIndex;
extern s32 viewportFull;
extern s32 viewportSplit;

/* Appends RDP commands that set the viewport and scissor for the current view: the full-screen one, or the split-screen one when viewIndex is not 0. */ void func_8019E400(void **dlPtr)
{
  s32 *vpCmd;
  s32 *scissorCmd;

  vpCmd = *dlPtr;
  *dlPtr = (char *) vpCmd + 8;
  vpCmd[0] = 0xE7000000;
  vpCmd[1] = 0;
  if (viewIndex == 0) {
    vpCmd = *dlPtr;
    *dlPtr = (char *) vpCmd + 8;
    vpCmd[0] = 0x03800010;
    vpCmd[1] = (s32) &viewportFull;
    scissorCmd = *dlPtr;
    *dlPtr = (char *) scissorCmd + 8;
    scissorCmd[0] = 0xED000000;
    scissorCmd[1] = 0x3BC3BC;
  } else {
    vpCmd = *dlPtr;
    *dlPtr = (char *) vpCmd + 8;
    vpCmd[0] = 0x03800010;
    vpCmd[1] = (s32) &viewportSplit;
    scissorCmd = *dlPtr;
    *dlPtr = (char *) scissorCmd + 8;
    scissorCmd[0] = 0xED0F012C;
    scissorCmd[1] = 0x2CC290;
  }
}


