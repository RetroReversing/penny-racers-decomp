#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern char playerSlots[];
extern char D_802EFB00[];
inline static int inline_fn(u32 arg0, u32 arg1, int arg2)
{
  return (arg0 << 12) | (arg1 | arg2);
}

/* Appends RDP texture, tile and tile-size commands to a display list, using the slot's tile id. */
void func_8014D18C(u32 **dlPtr, s32 slotIdx)
{
  u32 *dl;
  u32 *dlTail;
  u32 tileId;
  dl = *dlPtr;
  *dlPtr = dl + 2; dl[0] = 0xFD48000F; dl[1] = (u32) D_802EFB00;
  dl = *dlPtr;
  *dlPtr = dl + 2; dl[0] = 0xF5480400; dl[1] = 0x07014050;
  dl = *dlPtr;
  *dlPtr = dl + 2; dl[0] = 0xE6000000; dl[1] = 0;
  dl = *dlPtr;
  *dlPtr = dl + 2; dl[0] = 0xF4000000; dl[1] = 0x0703E07C;
  dl = *dlPtr;
  *dlPtr = dl + 2; dl[0] = 0xE7000000; dl[1] = 0;
  dl = *dlPtr;
  *dlPtr = dl + 2; dl[0] = 0xF5400400; dl[1] = 0x14050;
  dl = *dlPtr;
  *dlPtr = dl + 2; dl[0] = 0xF2000000; dl[1] = 0x7C07C;
  dlTail = *dlPtr;
  *dlPtr = dlTail + 2;
  tileId = (*((u16 *) (playerSlots + ((slotIdx & 0xFFFF) * 0x64)))) & 0xFFF;
  dlTail[0] = inline_fn(tileId, tileId, 0xF2000000); dlTail[1] = 0x7C07C;
}
