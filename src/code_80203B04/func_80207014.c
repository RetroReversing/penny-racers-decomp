#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 menuArrowAlpha;
void updateColorCycle(s32);

void func_80207014(void)
{
    u8 *p;

    p = &menuArrowAlpha;
    *p = *p - 8;
    updateColorCycle(0x14);
}

