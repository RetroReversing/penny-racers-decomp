#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
void liftCopyFlags(u16);
extern u8 playerSlots[];
/* Copies the lift flags for a slot, then advances that slot's counter, wrapping it back into 1..0x7F once it reaches 0x80. */ void func_8014F3B0(s32 slotIndex)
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

