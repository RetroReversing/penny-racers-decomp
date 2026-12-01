#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 swapInterruptEnable(s32);
extern s32 D_8006F9D4;

void nuContDataLock(void) {
    s32 temp_v0;

    temp_v0 = swapInterruptEnable(1);
    D_8006F9D4 = 1;
    swapInterruptEnable(temp_v0);
}

