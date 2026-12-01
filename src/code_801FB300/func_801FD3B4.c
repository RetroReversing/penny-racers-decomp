#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s16 objCreate(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void interpolateObjPositions(void);
void maybeSpawnTimerObject(void);
void seedRandom(s32);
void func_8022F780(u16);
void func_8022FE50(s32, s32, s32, s32);
void resetCarSlots(void);
void func_802312F8(s32);
void initSceneBackdrop(void);
void createNoticeScreenObj(void);
void createStageObjects(void);
extern s32 stageState;
extern s32 D_80159230;
extern s16 D_8018A438;
extern s32 D_802038D0;
extern s32 D_802038D4;
extern s32 D_80203AB0;
extern s8 D_8022AFE9;
extern s32 func_8012AD9C;
extern s32 drawPlayerStatusBars;

/* Resets scene state and builds the race scene: backdrop, stage and car objects, then the status bar object. */ void func_801FD3B4(void) {
    s32 i;
    seedRandom(0);
    D_80203AB0 = 0;
    D_802038D0 = 0;
    D_802038D4 = 0;
    initSceneBackdrop();
    i = 0;
    createNoticeScreenObj();
    createStageObjects();
    func_8022F780(*(u16 *)((s8 *)&stageState + 0x20));
    interpolateObjPositions();
    resetCarSlots();
    func_802312F8(0);
    do {
        func_8022FE50(i & 0xFF, i & 0xFF, i & 0xFF, 1);
        i += 1;
    } while (!(i & 0xFFFF));
    D_8022AFE9 = 0;
    objCreate(0, 0, 3, 0, 0x20, 1, 0, &func_8012AD9C, NULL, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    maybeSpawnTimerObject();
    D_8018A438 = objCreate(0, 0, 3, 0, 0xA1, 0xFF, 0, &D_80159230, &drawPlayerStatusBars, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

