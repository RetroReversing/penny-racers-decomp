#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 func_8003EAC0(void);
void osRestoreIntMask(s32);
extern s32 *viCurr;

/* Returns viCurr[1] read with interrupts disabled, then restores the previous interrupt mask. */ /* Reads the VI status word (viCurr[1]) with interrupts disabled, then restores the previous interrupt mask. */ s32 func_80039AD0(void) {
    s32 status;
    s32 savedIntMask;

    savedIntMask = func_8003EAC0();
    status = viCurr[1];
    osRestoreIntMask(savedIntMask);
    return status;
}

