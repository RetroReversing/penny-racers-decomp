#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 func_80033A60();
s32 osRecvMesg();
s32 osSendMesg();
s32 osSpTaskLoad();
s32 func_80039A2C();
s32 clearRspSignal0();
s32 func_80039A80();
extern char auTaskQueue[];
extern u8 *curGfxTask;

/* Audio thread loop: waits for an audio task, resumes or yields any task still running on the RSP, then runs the new task and reports it done. */ void nuScExecuteAudio(void) {
    u8 *audioTask;
    void *doneMsg;
    u8 *yieldedTask;
    s32 yieldState;

    while (1) {
        osRecvMesg(auTaskQueue, &audioTask, 1);
        yieldState = 0;
        func_80033A60();
        yieldedTask = curGfxTask;
        if (yieldedTask != 0) {
            yieldState = 2;
            clearRspSignal0();
            osRecvMesg(auTaskQueue + 0xA8, &doneMsg, 1);
            if (func_80039A80(yieldedTask + 0x10) != 0) {
                yieldState = 1;
            }
        }
        *(void **)(auTaskQueue + 0x66C) = audioTask;
        osSpTaskLoad(audioTask + 0x10);
        func_80039A2C(audioTask + 0x10);
        osRecvMesg(auTaskQueue + 0xA8, &doneMsg, 1);
        *(void **)(auTaskQueue + 0x66C) = 0;
        if (*(s32 *)(auTaskQueue + 0x670) != 0) {
            osSendMesg(auTaskQueue + 0x118, &doneMsg, 1);
        }
        if (yieldState == 1) {
            osSpTaskLoad(yieldedTask + 0x10);
            func_80039A2C(yieldedTask + 0x10);
        } else if (yieldState == 2) {
            osSendMesg(auTaskQueue + 0xA8, &doneMsg, 1);
        }
        osSendMesg(*(void **)(audioTask + 0x50), *(void **)(audioTask + 0x54), 1);
    }
}

