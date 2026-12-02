extern u8 sSaveDataBuffer[], D_801E9018[], D_801E97CC[];
void computeSaveSlotChecksum(s32, void *);
/* Copies the default 0x30-byte save data for a slot into sSaveDataBuffer, then recomputes its checksum. */ void resetSaveSlot(s32 slot) {
 s32 i=0;
 s32 slotIndex=slot & 0xFFFF;
 u8 *saveData=sSaveDataBuffer;
 s32 slotOffset=slotIndex*0x30;
 do {
 *(u8 *)((slotOffset+i)+(u32)saveData)=D_801E9018[slotOffset+i];
 i++;
 } while(i<0x30);
 computeSaveSlotChecksum(slot & 0xFFFF, D_801E97CC+(slot & 0xFFFF)*0x30);
}
