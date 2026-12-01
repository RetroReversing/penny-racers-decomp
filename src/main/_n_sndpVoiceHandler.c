#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
s32 _n_handleEvent(void *);
s32 func_8002D0CC(void *, void *);
s32 alEvtqPostEvent(void *, s16 *, s32);
/* Sndp voice handler loop: dispatches the pending event, or posts a stop message if the state is 5, then repeats until the next event returns nonzero. */ s32 _n_sndpVoiceHandler(void *sndp)
{
  s16 eventMsg[8];
  unsigned long result;
  do
  {
    if ((*((s16 *) (((s8 *) sndp) + 0x28))) == 5)
    {
      eventMsg[0] = 5;
      alEvtqPostEvent(((s8 *) sndp) + 0x14, eventMsg, *((s32 *) (((s8 *) sndp) + 0x48)));
    }
    else
    {
      _n_handleEvent(((s8 *) sndp) + 0x28);
    }
    result = func_8002D0CC(((s8 *) sndp) + 0x14, ((s8 *) sndp) + 0x28);
    *((s32 *) (((s8 *) sndp) + 0x4C)) = result;
  }
  while (result == 0);
  *((s32 *) (((s8 *) sndp) + 0x50)) += result;
  return *((s32 *) (((s8 *) sndp) + 0x4C));
}


