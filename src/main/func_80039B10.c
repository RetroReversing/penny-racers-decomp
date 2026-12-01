#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* identical to getSchedStatusA (matched), with its names changed by decompdecomp */
s32 func_8003EAC0(void);
void osRestoreIntMask(s32);
extern s32 *viNext;

/* Returns viNext[1] read with interrupts disabled, then restores the previous interrupt mask. */ s32 func_80039B10(void) {
    s32 status;
    s32 savedIntMask;

    savedIntMask = func_8003EAC0();
    status = viNext[1];
    osRestoreIntMask(savedIntMask);
    return status;
}

