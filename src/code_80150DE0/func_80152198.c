#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern char racerTimerFlags[];
extern char playerSlots[];
extern char D_802E0268[];
/* Variant of appendTimerDisplayList: appends the same timer display-list commands to *dlPtr, with the flag byte inverted. */
void func_80152198(void **dlPtr, s32 timerNum)
{
  s32 timerIdx;
  void *cmd1;
  void *cmd2;
  void *cmd3;
  void *cmd4;
  void *cmd5;
  void *cmd6;
  void *cmd7;
  void *cmd8;
  void *cmd9;
  void *cmd10;

  cmd1 = *dlPtr;
  *dlPtr = cmd1 + 8;
  ((s32 *) cmd1)[0] = 0xB6000000;
  ((s32 *) cmd1)[1] = 0x2000;
  cmd2 = *dlPtr;
  *dlPtr = cmd2 + 8;
  ((s32 *) cmd2)[0] = 0xFA000000;
  timerIdx = (timerNum & 0xFFFF) * 0x64;
  ((s32 *) cmd2)[1] = (s32) (*(u8 *) (racerTimerFlags + timerIdx) | ~0xFF);
  cmd3 = *dlPtr;
  *dlPtr = cmd3 + 8;
  ((s32 *) cmd3)[0] = 0xFD88001F;
  ((s32 *) cmd3)[1] = (s32) D_802E0268;
  cmd4 = *dlPtr;
  *dlPtr = cmd4 + 8;
  ((s32 *) cmd4)[0] = 0xF5880800;
  ((s32 *) cmd4)[1] = 0x07018050;
  cmd5 = *dlPtr;
  *dlPtr = cmd5 + 8;
  ((s32 *) cmd5)[0] = 0xE6000000;
  ((s32 *) cmd5)[1] = 0;
  cmd6 = *dlPtr;
  *dlPtr = cmd6 + 8;
  ((s32 *) cmd6)[0] = 0xF4000000;
  ((s32 *) cmd6)[1] = 0x0707C0FC;
  cmd7 = *dlPtr;
  *dlPtr = cmd7 + 8;
  ((s32 *) cmd7)[0] = 0xE7000000;
  ((s32 *) cmd7)[1] = 0;
  cmd8 = *dlPtr;
  *dlPtr = cmd8 + 8;
  ((s32 *) cmd8)[0] = 0xF5880800;
  ((s32 *) cmd8)[1] = 0x18050;
  cmd9 = *dlPtr;
  *dlPtr = cmd9 + 8;
  ((s32 *) cmd9)[0] = 0xF2000000;
  ((s32 *) cmd9)[1] = 0x7C0FC;
  cmd10 = *dlPtr;
  *dlPtr = cmd10 + 8;
  ((s32 *) cmd10)[0] = (s32) ((*(u16 *) (playerSlots + timerIdx) & 0xFFF) | 0xF2000000);
  ((s32 *) cmd10)[1] = 0x7C0FC;
}
