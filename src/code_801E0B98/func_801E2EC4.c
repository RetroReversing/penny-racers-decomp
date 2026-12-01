#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 sSaveDataBuffer[];

void func_801E2EC4(s32 *arg0) {
    s32 sum;
    u32 i;

    sum = 0;
    i = 0;
    do {
        sum += sSaveDataBuffer[i];
        i += 1;
    } while (i < 0x1B0U);
    *arg0 = sum;
}

