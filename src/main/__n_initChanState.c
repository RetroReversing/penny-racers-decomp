#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void __resetPerfChanState(void *, s32);

/* Zeroes the first word of each channel-state entry (stride 0x10, from the table at +0x60) and resets its per-channel perf state, for every channel count stored at +0x34. */ void __n_initChanState(void *player)
{
    s32 chanIndex;

    for (chanIndex = 0; chanIndex < *(u8 *)((u8 *)player + 0x34); chanIndex++) {
        *(s32 *)(*(u8 **)((u8 *)player + 0x60) + chanIndex * 0x10) = 0;
        __resetPerfChanState(player, chanIndex);
    }
}

