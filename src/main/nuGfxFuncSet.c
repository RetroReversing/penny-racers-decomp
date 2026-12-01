#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void waitForGfxTasks(void);
s32 swapInterruptEnable(s32);
extern s32 gfxRetraceFunc;

/* Waits for pending GFX tasks, then installs the per-retrace callback with interrupts masked. */ void nuGfxFuncSet(s32 retraceFunc) {
    s32 prevIntEnable;

    waitForGfxTasks();
    prevIntEnable = swapInterruptEnable(1);
    gfxRetraceFunc = retraceFunc;
    swapInterruptEnable(prevIntEnable);
}

