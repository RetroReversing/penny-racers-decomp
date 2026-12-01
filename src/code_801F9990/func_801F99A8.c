#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern f32 sSineTable[];

/* Returns sin of a 256-step angle from sSineTable, wrapping negative angles into range. */ f32 func_801F99A8(s32 angle)
{
  s32 index = angle;

  while (index < 0)
  {
    index += 0x100;
  }
  return sSineTable[index & 0xFF];
}

