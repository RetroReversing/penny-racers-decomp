#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 eepromWriteBlock(u8, void *, s32);
s32 computeSaveSlotChecksum(s32, void *);
extern u8 saveSlotBlocks[];
extern u8 D_801E97CC[];
/* Writes one save slot: recomputes its checksum, then stores its 0x30-byte record at the slot's EEPROM offset. */ void func_801E2F38(s32 slot)
{
  s32 temp_s1;
  s32 slotIdx;
  if (temp_s1 || slot)
  {
s32 __repair_branch_temp_s1_0;

    slotIdx = slot & 0xFFFF;
    __repair_branch_temp_s1_0 = slotIdx * 0x30;
    computeSaveSlotChecksum(slotIdx, __repair_branch_temp_s1_0 + (D_801E97CC));
    eepromWriteBlock(*((saveSlotBlocks) + slotIdx), __repair_branch_temp_s1_0 + ((D_801E97CC) - 0x2C), 0x30);
  }
  else
  {
s32 __repair_branch_temp_s1_1;

    slotIdx = slot & 0xFFFF;
    __repair_branch_temp_s1_1 = slotIdx * 0x30;
    computeSaveSlotChecksum(slotIdx, __repair_branch_temp_s1_1 + (D_801E97CC));
    eepromWriteBlock(*((saveSlotBlocks) + slotIdx), __repair_branch_temp_s1_1 + ((D_801E97CC) - 0x2C), 0x30);
  }
}


