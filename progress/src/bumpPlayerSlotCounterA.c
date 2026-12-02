void liftCopyFlags(u16);
extern volatile u8 playerSlots[];
/* Calls liftCopyFlags for the slot, then advances its 16-bit counter by 4 and wraps it at 0x80. */ void bumpPlayerSlotCounterA(s32 slotIndex)
{
  u16 slot;
  s32 slotOffset;
  u16 prevCounter;
  if (slotOffset)
  {
    slot = slotIndex;
    liftCopyFlags(slot);
    slotOffset = slot * 100;
    prevCounter = *((volatile u16 *) (playerSlots + slotOffset));
    *((volatile u16 *) (playerSlots + slotOffset)) = prevCounter + 4;
  }
  else
  {
    slot = slotIndex;
    liftCopyFlags(slot);
    slotOffset = slot * 100;
    prevCounter = *((volatile u16 *) (playerSlots + slotOffset));
    *((volatile u16 *) (playerSlots + slotOffset)) = prevCounter + 4;
  }
  if ((*((volatile u16 *) (playerSlots + slotOffset))) >= 0x80)
  {
    *((volatile u16 *) (playerSlots + slotOffset)) = prevCounter - 0x7B;
  }
}
