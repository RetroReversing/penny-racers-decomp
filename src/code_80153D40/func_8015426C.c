#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to bumpSlotCounter (matched), with its names changed by decompdecomp */
void liftCopyFlags(u16);
extern u8 playerSlots[];
/* Copies the racer's source flags, then bumps its slot counter and wraps it into 1..0x7F. */ /* Locks the slot's flags from its source record, then bumps its counter and wraps it into 1..0x7F. */ void func_8015426C(s32 playerIndex)
{
  u16 slotIndex;
  s32 slotOffset;
 do { slotIndex = playerIndex; liftCopyFlags(slotIndex); slotOffset = slotIndex * 100; } while (0);
  *((volatile u16 *) (playerSlots + slotOffset)) += 1;
  if ((*((volatile u16 *) (playerSlots + slotOffset))) >= 0x80)
  {
    *((volatile u16 *) (playerSlots + slotOffset)) -= 0x7F;
  }
}

