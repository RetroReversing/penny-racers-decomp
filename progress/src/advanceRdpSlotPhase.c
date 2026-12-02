void liftCopyFlags(u16);
extern volatile u8 playerSlots[];
/* Advances this slot's u16 phase counter by 2 and wraps it back when it reaches 0x80. */ void advanceRdpSlotPhase(s32 slotIndex)
{
  u16 slot;
  s32 slotOffset;
  u16 phase;
  if (slotOffset)
  {
    slot = slotIndex;
    liftCopyFlags(slot);
    slotOffset = slot * 100;
    phase = *((volatile u16 *) (playerSlots + slotOffset));
    *((volatile u16 *) (playerSlots + slotOffset)) = phase + 2;
  }
  else
  {
    slot = slotIndex;
    liftCopyFlags(slot);
    slotOffset = slot * 100;
    phase = *((volatile u16 *) (playerSlots + slotOffset));
    *((volatile u16 *) (playerSlots + slotOffset)) = phase + 2;
  }
  if ((*((volatile u16 *) (playerSlots + slotOffset))) >= 0x80)
  {
    *((volatile u16 *) (playerSlots + slotOffset)) = phase - 0x7D;
  }
}
