extern u8 noticeSlotBytes[];
/* Zeroes the 14-byte record for notice slot 'slot' in noticeSlotBytes. */ void clearNoticeSlotBytes(s32 slot)
{
  s32 i;
  u8 *slotBase;
  i = 0;
  slot &= 0xFF;
 do { slotBase = noticeSlotBytes; slotBase += slot * 14; } while (0);
  do
  {
    slotBase[i & 0xFF] = 0;
    i++;
  }
  while (((u32) (i & 0xFF)) < 14U);
}
