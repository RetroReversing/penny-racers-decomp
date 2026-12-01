#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 n_alFxNew(s32);
extern void *D_80046DF4;
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 + arg1;
}

/* Allocates the effect entry for a synth FX index and returns the stored pointer for that slot. */
s32 n_alSynAllocFX(s32 fxIndex)
{
  s32 fxOffset;
  fxOffset = ((s32) (fxIndex << 0x10)) >> 0xE;
  n_alFxNew((*((s32 *) (((char *) D_80046DF4) + 0x40))) + inline_fn(fxOffset, 0x24));
  return *((s32 *) (((char *) inline_fn(fxOffset, *((s32 *) (((char *) D_80046DF4) + 0x40)))) + 0x24));
}
