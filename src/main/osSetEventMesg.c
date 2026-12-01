#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osSetEventMesg in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 osRestoreIntMask();
extern char D_800D5D66[];
/* Stores the message queue and message for an event in its __osEventStateTab entry (8 bytes each), with interrupts masked. */ void osSetEventMesg(s32 event, s32 mq, s32 msg)
{
  s32 savedMask;
  void *entry;
  savedMask = __osDisableInt();
  entry = (event * 8) + (D_800D5D66 + 0x75FA);
  *((s32 *) (((char *) entry) + 0)) = mq;
  *((s32 *) (((char *) entry) + 4)) = msg;
  osRestoreIntMask(savedMask);
}

