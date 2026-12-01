#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 swapInterruptEnable(s32);
s32 func_80033A90(s32 *, s32 *, s32);
s32 osRecvMesg(s32 *, void **, s32);
void osViBlack(s32);
extern s32 (*gfxFrameDoneCallback)(void *);
extern s32 (*gfxPreNmiCallback)(void *);
extern s32 gfxTaskMsgBuf;
extern s32 gfxBlankAfterTask;
extern volatile s32 gfxPendingTasks;
extern s32 gfxTaskMsgQueue;

/* Graphics task manager loop: waits for each finished task message, runs its callback, and decrements the pending task count. */ s32 nuGfxTaskMgr(void) {
    void *task;
    s32 savedIntState;
    s32 pending;

    func_80033A90(&gfxTaskMsgQueue, &gfxTaskMsgBuf, 8);
    for (;;) {
        osRecvMesg(&gfxTaskMsgQueue, &task, 1);
        switch (*(s16 *)(*(s32 *)((char *)task + 0x54))) {
        case 4:
            if (gfxFrameDoneCallback != NULL) {
                gfxFrameDoneCallback(task);
            }
            if (gfxBlankAfterTask == 1) {
                osViBlack(0);
            }
            break;
        case 8:
            if (gfxPreNmiCallback != NULL) {
                gfxPreNmiCallback(task);
            }
            break;
        default:
            continue;
        }
        savedIntState = swapInterruptEnable(1);
        gfxPendingTasks -= 1;
        pending = gfxPendingTasks;
        swapInterruptEnable(savedIntState);
    }
    return pending;
}

