extern char D_8011F2FD[];
extern u8 playerSlots[];
extern u8 D_80190CB2[];
extern u16 boardSlideRecord;

void func_8014AFD8(s32 arg0) {
    if (*(u16 *)(playerSlots + (boardSlideRecord * 0x64)) == 0x30) {
        *(D_8011F2FD + ((arg0 & 0xFFFF) * 0x64)) = 2;
    }
    D_80190CB2[0] += 1;
}
