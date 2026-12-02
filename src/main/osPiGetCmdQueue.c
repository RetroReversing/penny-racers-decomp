#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osPiGetCmdQueue in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 piInitialized;
extern s32 piCmdQueue;

/* Returns the PI command queue once the PI manager is initialised, or 0 before that. */ s32 osPiGetCmdQueue(void)
{
  s32 initialized;

  initialized = piInitialized;
  if (initialized == 0)
  {
    return 0;
  }
  return piCmdQueue;
}

