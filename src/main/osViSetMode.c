#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osViSetMode in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8008F260 in V-RALLY (matched), with its names changed by decompdecomp */

s32 __osDisableInt();
s32 osRestoreIntMask();
extern void *viNext;
/* Queues a new VI mode on the pending retrace message with interrupts disabled, sets its ready flag, then restores the interrupt mask. */ void osViSetMode(void *mode)
{
  void *modeObj;
  void **modeSlot;
  char *viMsg;
  s32 savedMask;
  void *temp_a1;
  savedMask = __osDisableInt();
  viMsg = (char *) viNext;
  *((void **) (((char *) viNext) + 8)) = mode;
  ;
  modeSlot = (void **) (((char *) viNext) + 8);
  *((s16 *) (viMsg + 0)) = 1;
  modeObj = *modeSlot;
  *((s32 *) (viMsg + 0xC)) = (s32) (*((s32 *) (((char *) (*modeSlot)) + 4)));
  osRestoreIntMask(savedMask, modeObj);
}

