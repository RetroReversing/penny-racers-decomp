#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 playerSlots[];
extern u8 D_802E3B10[];

/* Appends RDP texture, tile and tile-size commands to a display list, using the slot's tile id. Same as appendPlayerTileDl but with a different texture. */
void func_80150ED4(s32 **dlPtr, u16 slotIdx) {
    s32 *dl0, *dl1, *dl2, *dl3, *dl4, *dl5, *dl6, *dl7;
    dl0 = *dlPtr; *dlPtr = dl0 + 2; dl0[0] = 0xFD48000F; dl0[1] = (s32)D_802E3B10;
    dl1 = *dlPtr; *dlPtr = dl1 + 2; dl1[0] = 0xF5480400; dl1[1] = 0x07014050;
    dl2 = *dlPtr; *dlPtr = dl2 + 2; dl2[0] = 0xE6000000; dl2[1] = 0;
    dl3 = *dlPtr; *dlPtr = dl3 + 2; dl3[0] = 0xF4000000; dl3[1] = 0x0703E07C;
    dl4 = *dlPtr; *dlPtr = dl4 + 2; dl4[0] = 0xE7000000; dl4[1] = 0;
    dl5 = *dlPtr; *dlPtr = dl5 + 2; dl5[0] = 0xF5400400; dl5[1] = 0x14050;
    dl6 = *dlPtr; *dlPtr = dl6 + 2; dl6[0] = 0xF2000000; dl6[1] = 0x7C07C;
    dl7 = *dlPtr; *dlPtr = dl7 + 2;
    dl7[0] = ((*(u16 *)(playerSlots + slotIdx * 0x64) & 0xFFF) << 0xC) | 0xF2000000;
    dl7[1] = 0x7C07C;
}
