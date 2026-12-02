#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 func_8003E734();
s32 __osDisableInt();
s32 osRestoreIntMask();
extern char __osRunQueue[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

/* Yields the running thread: marks its state as runnable (2) and saves its context into the run queue, with interrupts masked. */ void osYieldThread(void)
{
  int yieldState;
  s32 savedMask;
  savedMask = __osDisableInt();
  yieldState = 2;
  *((s16 *) inline_fn()) = yieldState;
  func_8003E734(&__osRunQueue, 2);
  osRestoreIntMask(savedMask);
}

