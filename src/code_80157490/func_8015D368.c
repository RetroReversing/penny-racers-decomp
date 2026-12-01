#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern u8 D_8011F350[];

/* Appends a set-primitive-color display list command for a racer; if its one-shot skip flag is set, clears it and emits nothing. */ void func_8015D368(void **dlPtr, s32 racerIndex) {
    u8 *cmd;
    u8 *colorBlock;

    colorBlock = *(u8 **)(D_8011F350 + ((racerIndex & 0xFFFF) * 0x64));
    if (colorBlock[0x16] != 0) {
        colorBlock[0x16] = 0;
        return;
    }
    cmd = *dlPtr;
    *dlPtr = cmd + 8;
    *(s32 *)cmd = 0xFA000000;
    *(s32 *)(cmd + 4) = (colorBlock[0x17] << 0x18) | (colorBlock[0x18] << 0x10) | (colorBlock[0x19] << 8) | racerTimerFlags[(racerIndex & 0xFFFF) * 0x64];
}

