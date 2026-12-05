#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void objCreate(s32, s32, s32, s32, s32, s32, s32, void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern u8 randomTableByte(void);
extern void debugPrintf(char *);
extern void updateLapTimers(void);
extern void updateRacePlacings(void);
extern void resolveCarCollisions(void);
extern void updateCarZoneEffects(void);
extern void updateStageSounds(void);
extern void updateCarSounds(void);
extern void updateEventSounds(void);
extern void updateAmbientSound(void);
extern void setObjectEntryState2(void);
extern void setStageObjectState2(void);
extern void updateRaceStart(void);
extern void updateNearCarSpawner(void);
extern void spawnLiftPlatforms(void);
extern void updateRoadSpawner(void);
extern void updateHazardSpawner(void);
extern void spawnGridCars(void);
extern void updateDragZone(void);
extern char D_80232F54[];
extern char D_80232F70[];
extern char D_80232F88[];
extern char D_80232FA0[];
extern char D_80232FB8[];
extern char D_80232FD0[];
extern char D_80232FE8[];
extern char D_80233000[];
extern char D_80233018[];
extern char D_80233030[];
extern u8 stageState[];

/* Creates the always-on stage objects, then the one for the current stage number. */ void func_80231E30(void)
{
    objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateLapTimers, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x80, 0, 0, updateRacePlacings, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x40, 0, 0, resolveCarCollisions, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x40, 0, 0, updateCarZoneEffects, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
    objCreate(0, 255, 3, 0, 0x7F, 0, 0, updateStageSounds, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
    objCreate(0, 255, 3, 0, 0x7F, 0, 0, updateCarSounds, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
    objCreate(0, 255, 3, 0, 0x7F, 0, 0, updateEventSounds, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateAmbientSound, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
    debugPrintf(D_80232F54);
    if (randomTableByte()) {
        switch (*(u16 *)(stageState + 0x20)) {
        case 1:
            debugPrintf(D_80232F70);
            objCreate(0, 0, 3, 0, 0x7F, 0, 0, setObjectEntryState2, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            debugPrintf(D_80232F88);
            objCreate(0, 0, 3, 0, 0x7F, 0, 0, setStageObjectState2, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
            break;
        case 3:
            debugPrintf(D_80232FA0);
            objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateRaceStart, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
            break;
        case 4:
            debugPrintf(D_80232FB8);
            objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateNearCarSpawner, 0, -610.0f, 0.0f, 350.0f, 0, 0, 0, 0, 0, 0);
            break;
        case 5:
            debugPrintf(D_80232FD0);
            objCreate(0, 0, 3, 0, 0x7F, 0, 0, spawnLiftPlatforms, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
            break;
        case 6:
            debugPrintf(D_80232FE8);
            objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateRoadSpawner, 0, -1199.0f, -20.0f, 615.0f, 0, 0, 0, 0, 0, 0);
            break;
        case 7:
            debugPrintf(D_80233000);
            objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateHazardSpawner, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
            break;
        case 8:
            debugPrintf(D_80233018);
            objCreate(0, 0, 3, 0, 0x7F, 0, 0, spawnGridCars, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
            break;
        case 9:
            debugPrintf(D_80233030);
            objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateDragZone, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0);
            break;
        }
    }
}

