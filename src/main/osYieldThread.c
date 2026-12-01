#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 func_8003E734();
s32 __osDisableInt();
s32 osRestoreIntMask();
extern char __osRunQueue[];
extern void *runningThread;
static inline char *inline_fn()
{
  return ((char *) runningThread) + 0x10;
}

void osYieldThread(void)
{
  int new_var;
  s32 temp_s0;
  temp_s0 = __osDisableInt();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  func_8003E734(&__osRunQueue, 2);
  osRestoreIntMask(temp_s0);
}

