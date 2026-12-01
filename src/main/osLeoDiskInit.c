#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_800DA1EC[];
extern s32 D_800DA1F4;
extern s32 D_800DA1F8;
extern s32 D_8006FB28;
extern s32 D_8004814C;
s32 clearMemory(void *, s32);
s32 __osDisableInt(void);
void osRestoreIntMask(s32);

/* Initialises the Leo disk drive registers and buffer, then links the new handle into the global list. */ void *osLeoDiskInit(void) {
    u8 *disk = D_800DA1EC;
    s32 prevHead;
    s32 intMask;

    disk[0] = 2;
    D_800DA1F4 = 0xA5000000;
    disk[1] = 3;
    disk[4] = 6;
    disk[2] = 6;
    disk[5] = 1;
    disk[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_800DA1F8 = 0;
    clearMemory(disk + 0x10, 0x60);
    intMask = __osDisableInt();
    prevHead = D_8004814C;
    D_8004814C = (s32)(disk - 4);
    D_8006FB28 = (s32)(disk - 4);
    *(s32 *)(disk - 4) = prevHead;
    osRestoreIntMask(intMask);
    return disk - 4;
}

