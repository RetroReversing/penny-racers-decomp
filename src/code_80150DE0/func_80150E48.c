#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to bumpSlotCounter (matched), with its names changed by decompdecomp */
void liftCopyFlags(u16);
extern u8 playerSlots[];
/* Copies the lift flags for a player slot, then advances that slot's counter, wrapping it back into 1..0x7F once it reaches 0x80. */ void func_80150E48(s32 slotIndex)
{
  u16 slot;
  s32 slotOffset;
 do { slot = slotIndex; liftCopyFlags(slot); slotOffset = slot * 100; } while (0);
  *((volatile u16 *) (playerSlots + slotOffset)) += 1;
  if ((*((volatile u16 *) (playerSlots + slotOffset))) >= 0x80)
  {
    *((volatile u16 *) (playerSlots + slotOffset)) -= 0x7F;
  }
}

