void updateCarouselEntry(s32);
extern u32 sPathNodes;
/* Per-object callback: runs updateCarouselEntry for entryIdx only while its flag byte (the record's +0x50 pointer target) is zero. */ void updateCarouselEntryIfIdle(s32 entryIdx)
{
  s32 index;
 do { index = entryIdx & 0xFFFF; } while (0);
  if ((*(*((u8 **) (((u8 *) (&sPathNodes)) + (index * 0x64))))) == 0)
  {
    updateCarouselEntry(index);
  }
}
