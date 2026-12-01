#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in alSeqpStop in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);
/* Starts a sequence player by posting a play event to its event queue. */ void alSeqpPlay(s32 seqp)
{
  s16 event;
  event = 15;
  alEvtqPostEvent(seqp + 0x48, &event, 0);
  if (1)
  {
    char __repair_stack_padding[8];
  }
}


