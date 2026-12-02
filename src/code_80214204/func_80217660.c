#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u16 D_8018BC3C;
extern void *D_8021C0F8[];
extern u8 D_8021C110;
extern u8 D_8021C112;
extern s8 D_8021E144;
extern u8 D_8021F260[];
extern u8 D_8022B060[];
extern u8 stageState[];

void setEntryColor(u16, s32, s32, s32);
void seedRandom(s32);
void initSceneBackdrop(void);
void createStageObjects(void);
void loadStageSelect(u16);
void interpolateObjPositions(void);
void initStageTrackData(s32);
void placeCarsFromSteps(s32);
void initRowTable(s32);
void objCreate(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void maybeSpawnTimerObject(void);
void setPlayerSetType(s32, s32);
void initCarSlotRecord(void *);
extern void updateChaseCamera(void);
extern void drawTrackOverlay(void);
extern void updateStageTransition(void);

/* Builds one race scene (backdrop, stage objects, cars, row table, camera), then advances the track index, wrapping after 6 tracks. */
void func_80217660(void) {
    setEntryColor(D_8018BC3C, 0xFF, 0xFF, 0xFF);
    seedRandom(0);
    initSceneBackdrop();
    *(u16 *)(stageState + 0x20) = ((u8 *)D_8021C0F8[D_8021C112])[0x1E];
    createStageObjects();
    D_8021E144 = 1;
    loadStageSelect(*(u16 *)(stageState + 0x20));
    interpolateObjPositions();
    initStageTrackData(0);
    placeCarsFromSteps((s32)D_8021C0F8[D_8021C112]);
    initRowTable(1);
    *(s8 *)(stageState + 0x28) = 1;
    objCreate(0, 0, 3, 0, 0x80, 1, 0, updateChaseCamera, NULL, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    maybeSpawnTimerObject();
    setPlayerSetType(0, 1);
    setPlayerSetType(1, 2);
    setPlayerSetType(2, 1);
    setPlayerSetType(3, 2);
    setPlayerSetType(4, 1);
    setPlayerSetType(5, 2);
    objCreate(0, 0, 3, 0, 0x5E, 0, 0, updateStageTransition, drawTrackOverlay, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if (D_8021C112 >= 5) {
        D_8021C112 = 0;
    } else {
        D_8021C112 += 1;
    }
    D_8021C110 += 1;
    D_8021F260[0] = 0;
    D_8021F260[1] = 0;
    D_8021F260[2] = 0;
    D_8021F260[4] = 0;
    if (D_8021C112 == 3) {
        initCarSlotRecord(D_8022B060);
    }
}
