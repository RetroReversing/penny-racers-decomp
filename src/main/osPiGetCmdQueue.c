#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osPiGetCmdQueue in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 piInitialized;
extern s32 D_80048138;

s32 osPiGetCmdQueue(void)
{
  s32 temp_v1;

  temp_v1 = piInitialized;
  if (temp_v1 == 0)
  {
    return 0;
  }
  return D_80048138;
}

