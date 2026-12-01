#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osSpTaskYielded in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
u32 spGetStatus();
/* Returns the SP yield-signal bit (sig0); when status bit 0x80 is set, ORs that bit into the task's flags and clears flag 0x2. */ /* Returns the SP yield-signal bit (sig0); when status bit 0x80 is set, copies that bit into the task's flags and clears flag 0x2. */ /* Returns the SP yield-signal bit; if the status register reports a yield, sets the task's yielded flag (bit 1) and clears it otherwise. */ s32 osSpTaskYielded(void *task)
{
  s32 yielded;
  u32 status;
  status = spGetStatus();
  yielded = status >> 8;
  yielded = yielded & 1;
  if (status & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | yielded) & (~2));
  }
  return yielded;
}

