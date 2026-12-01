#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 func_800297E8(u8, void *, s32);
extern s32 D_801E91C8;
extern volatile unsigned char sSaveData;
inline static int inline_fn(s32 arg0)
{
  return arg0 * 0x30;
}

void func_801E2FCC(s32 arg0)
{
  s32 temp_a0;
  temp_a0 = arg0 & 0xFFFF;
  func_800297E8(*((u8 *)&D_801E91C8 + temp_a0), inline_fn(temp_a0) + (&sSaveData), 0x30);
}

