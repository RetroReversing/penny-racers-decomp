#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern f32 sSineTable[];

/* Returns the sine of a 256-step angle from the sine table. */ f32 func_801F9990(s32 angle)
{
  return sSineTable[angle & 0xFF];
}

