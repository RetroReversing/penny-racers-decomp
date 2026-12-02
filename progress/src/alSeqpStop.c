s32 alEvtqPostEvent(s32, s16 *, s32);

/* Stops a sequence player by posting a stop event to its event queue. */ void alSeqpStop(s32 seqp)
{
  s16 event;
  event = 17;
  alEvtqPostEvent(seqp + 0x48, &event, 0);
  if (1)
  {
    char __repair_stack_padding[8];
  }
}
