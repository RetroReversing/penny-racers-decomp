#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to func_8008CFF0 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u32 osRomBase;
extern char D_8004A9C4[];
extern char D_8004A9C8[];
s32 midiNoopHandler(void *, void *, s32);

/* Reads one 32-bit word from the cartridge (ROM) at romOffset, relative to osRomBase,
 * through the uncached cart window, into *dst. Waits until the PI DMA/IO is idle first.
 * Asserts when dst is NULL. Always returns 0. */
/* Reads one 32-bit word from cartridge ROM at romOffset (relative to osRomBase) into *dst, waiting for the PI to be idle first. */ s32 func_8003CF70(s32 romAddrIn, s32 *dstIn)
{
  s32 *dstPtr;
  s32 romOffset;
  romOffset = romAddrIn;
  dstPtr = dstIn;
  if (dstPtr == NULL)
  {
    midiNoopHandler(D_8004A9C4, D_8004A9C8, 0x3D);
  }
  while ((*((vu32 *) 0xA4600010)) & 3)
  {
  }

  *dstPtr = *((s32 *) (((*((u32 *) &osRomBase)) | romOffset) | 0xA0000000));
  do { } while (0);
  return 0;
}

