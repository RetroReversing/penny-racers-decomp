#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 menuArrowAlpha;
void updateColorCycle(s32);

/* Fades the menu arrow alpha by 8 and advances the colour cycle by 20. */ void func_80207014(void)
{
    u8 *alpha;

    alpha = &menuArrowAlpha;
    *alpha = *alpha - 8;
    updateColorCycle(0x14);
}

