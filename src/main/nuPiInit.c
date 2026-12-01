#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 osCreatePiManager(s32 pri, void *cmdQueue, void *cmdBuf, s32 cmdMsgCnt);
extern u8 D_80063CC0[];
extern u8 D_80063CD8[];

/* Starts the PI (cartridge DMA) manager with priority 150 and 50 command messages. */
void nuPiInit(void) {
    osCreatePiManager(0x96, D_80063CC0, D_80063CD8, 0x32);
}
