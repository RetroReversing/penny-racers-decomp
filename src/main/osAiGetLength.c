#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Returns the length register of the AI DMA engine (AI_LEN at 0xA4500004). */ s32 osAiGetLength(void)
{
    return *(vu32 *)0xA4500004;
}

