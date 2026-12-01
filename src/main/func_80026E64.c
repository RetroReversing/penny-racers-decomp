#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void nuPiInit(void);
void nuScCreateScheduler(s32, s32);
void osViSetSpecialFeatures(u32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
void osSetThreadPri(void *, s32);
extern s32 osTvType;
extern s32 idleThread;
extern s32 bootThread;
extern s32 bootThreadStack;
extern void (*idleCallback)(void);
extern void bootGame(void);

/* Program entry: sets up nuPi and the scheduler, starts the boot thread, then runs the idle loop. */ void func_80026E64(s32 unused) {
    idleCallback = 0;
    nuPiInit();
    if (osTvType == 1) {
        nuScCreateScheduler(2, 1);
    } else {
        nuScCreateScheduler(0x1E, 1);
    }
    osViSetSpecialFeatures(0x5A);
    osCreateThread(&bootThread, 3, &bootGame, 0, &bootThreadStack, 0xA);
    osStartThread(&bootThread);
    osSetThreadPri(&idleThread, 0);
    while (1) {
        if (idleCallback != 0) {
            idleCallback();
        }
    }
}

