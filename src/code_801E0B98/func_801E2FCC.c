#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 eepromReadBlock(u8, void *, s32);
extern u8 saveSlotBlocks[];
extern volatile unsigned char sSaveDataBuffer;
/* Reads one save slot's 0x30-byte record back from the save chip into sSaveDataBuffer. Returns the chip status (nonzero on failure). */
s32 func_801E2FCC(u16 slot)
{
    s32 slotIdx;
    slotIdx = slot & 0xFFFF;
    return eepromReadBlock(saveSlotBlocks[slotIdx], &sSaveDataBuffer + slotIdx * 0x30, 0x30);
}

