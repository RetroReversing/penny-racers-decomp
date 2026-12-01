#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 seqReadVarLen();
/* If the track has more events before its end, reads the next delta into delta, advances the read position, and returns 1; otherwise returns 0. */ s32 __alSeqNextDelta(void *track, s32 *delta)
{
  u32 readPos;
  readPos = *((u32 *) (((char *) track) + 8));
  if (readPos < ((u32) ((*((s32 *) (((char *) track) + 0))) + (*((s32 *) (((char *) track) + 0x10))))))
  {
    *delta = seqReadVarLen();
    *((u32 *) (((char *) track) + 8)) = readPos;
    return 1;
  }
  if (delta)
  {
    return 0;
  }
  else
  {
    return 0;
  }
}


