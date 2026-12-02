extern u8 sSaveDataBuffer[];
/* Computes a byte-sum checksum over the first 0x2C bytes of a save slot's 0x30-byte record and stores it in *checksumOut. */ void computeSaveSlotChecksum(s32 slot, s32 *checksumOut)
{
  s32 checksum = 0;
  u32 i = 0;
  u32 slotIdx = slot & 0xFFFF;
  do
  {
    u8 *saveData = sSaveDataBuffer;
    u32 slotBase = slotIdx * 0x30;
    checksum += saveData[slotBase + i];
    i++;
  }
  while (i < 0x2C);
  *checksumOut = checksum;
}

