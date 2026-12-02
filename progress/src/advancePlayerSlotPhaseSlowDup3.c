void liftCopyFlags(u16);
extern volatile u8 playerSlots[];
/* Calls liftCopyFlags for the slot, then advances its 16-bit phase by 7 and wraps it at 0x100; same as advancePlayerSlotPhaseSlow. */ void advancePlayerSlotPhaseSlowDup3(s32 slotIndex)
{
  u16 slot;
  s32 slotOffset;
  u16 prevPhase;
  if (slotOffset)
  {
    slot = slotIndex;
    liftCopyFlags(slot);
    slotOffset = slot * 100;
    prevPhase = *((volatile u16 *) (playerSlots + slotOffset));
    *((volatile u16 *) (playerSlots + slotOffset)) = prevPhase + 7;
  }
  else
  {
    slot = slotIndex;
    liftCopyFlags(slot);
    slotOffset = slot * 100;
    prevPhase = *((volatile u16 *) (playerSlots + slotOffset));
    *((volatile u16 *) (playerSlots + slotOffset)) = prevPhase + 7;
  }
  if ((*((volatile u16 *) (playerSlots + slotOffset))) >= 0x100)
  {
    *((volatile u16 *) (playerSlots + slotOffset)) = prevPhase - 0xF8;
  }
}

