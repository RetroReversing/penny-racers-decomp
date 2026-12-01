#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 func_80033A90(s32 *, s32 *, s32);
s32 osCreateThread(s32 *, s32, s32 *, s32, s32 *, s32);
s32 func_80034090(s32, s32 *, s32);
s32 osStartThread(s32 *);
s32 osContInit(s32 *, u8 *, s32 *);
extern s32 D_80063DA0;
extern s32 D_80063DC0;
extern s32 gfxMesgBuf;
extern s32 nuSiClientList;
extern s32 D_80092BFC;
extern s32 contStartMesgQ;
extern s32 nuSiMgrThread;
/* Starts the serial-interface manager: sets up its message queue, initialises the controllers and returns the bit mask of connected pads. */ u8 nuSiMgrInit(void)
{
  s32 statusData[4];
  u8 connectedBits;
  nuSiClientList = 0;
  D_80092BFC = 0;
  func_80033A90(&contStartMesgQ, &D_80063DA0, 8);
  func_80034090(5, &contStartMesgQ, 0);
  osContInit(&contStartMesgQ, &connectedBits, statusData);
  osCreateThread(&D_80063DC0, 5, &nuSiMgrThread, 0, &gfxMesgBuf, 0x73);
  osStartThread(&D_80063DC0);
  return connectedBits;
}

