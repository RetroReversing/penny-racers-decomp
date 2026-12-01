#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u32 D_80046D90;
extern s32 *gfxThreadStack;
extern u16 D_8006A144;
extern u16 D_8006A146;
extern u32 D_8006FB24;
extern s32 *D_8006FF68;
extern volatile s32 gfxPendingTasks;
extern s32 screenColourImage;
extern s32 *D_800DD3D8;
extern s32 gfxMsgQueues;

s32 swapInterruptEnable();
void osWritebackDCacheAll();
void osSendMesg();

/* Fills the next graphics task message from the task table and posts it to the gfx message queue. */ void nuGfxTaskStart(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *task;
    s32 *taskEntry;
    s32 *dataPtr;
    s32 useColourRing;
    s32 ret;
    u32 ringIdx;

    task = gfxThreadStack;
    taskEntry = (s32 *)(arg2 * 8 + (u32)D_8006FF68);
    task[16] = arg0;
    task[17] = arg1;
    task[8] = taskEntry[0];
    task[10] = taskEntry[1];
    task[2] = arg3;
    task[3] = screenColourImage;
    useColourRing = arg3 & 1;
    dataPtr = (s32 *)arg1;
    if (useColourRing != 0) {
        ringIdx = D_8006FB24 + 1;
        dataPtr = D_800DD3D8;
        task[21] = (s32)&D_8006A146;
        D_8006FB24 = ringIdx;
        screenColourImage = dataPtr[ringIdx % D_80046D90];
    } else {
        task[21] = (s32)&D_8006A144;
    }
    ret = swapInterruptEnable(1, dataPtr, taskEntry, useColourRing);
    gfxPendingTasks += 1;
    gfxPendingTasks;
    swapInterruptEnable(ret);
    osWritebackDCacheAll();
    osSendMesg(&gfxMsgQueues, gfxThreadStack, 1);
    gfxThreadStack = (s32 *)*gfxThreadStack;
}

