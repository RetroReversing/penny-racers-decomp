#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 swapInterruptEnable(s32);
extern s32 nuContDataLocked;

/* Sets nuContDataLocked with interrupts disabled, then restores the previous interrupt state. */ void nuContDataLock(void) {
    s32 prevInterruptState;

    prevInterruptState = swapInterruptEnable(1);
    nuContDataLocked = 1;
    swapInterruptEnable(prevInterruptState);
}

