#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u16 course; u8 pad2[6]; u8 f8; } Race;
typedef struct { s32 w[13]; } Slot;
typedef struct { Slot slot[8]; u8 rest[0x8F0 - 8 * 52]; } Car;
extern s32 D_80203AB0;
extern s32 D_802038D0;
extern s32 D_802038D4;
extern Race D_8006FB10;
extern Car D_8022A778[];
extern Slot D_80238EC0[];
extern u8 D_8022AFE9;
void seedRandom(s32);
void initSceneBackdrop(void);
void createNoticeScreenObj(void);
void createStageObjects(void);
void loadStageSelect(u16);
void interpolateObjPositions(void);
void spawnRaceCar(u8, u8, u8, s32);
void objCreate(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void updateRaceIntroCamera(void);
void maybeSpawnTimerObject(void);
void resolveCarCollisions(void);
void updateObjHideState(void);
void setPlayerSetType(s32, s32);

/* Initialises the race: clears timers and the race record, builds stage objects, resets all car slots and spawns the per-lap and HUD objects. */ void func_80232480(void) {
    u16 index;
    u16 carIndex;

    seedRandom(0);
    D_80203AB0 = 0;
    D_802038D0 = 0;
    D_802038D4 = 0;
    D_8006FB10.f8 = 0;
    initSceneBackdrop();
    createNoticeScreenObj();
    createStageObjects();
    loadStageSelect(D_8006FB10.course);
    interpolateObjPositions();
    for (carIndex = 0; carIndex < 6; carIndex++) {
        for (index = 0; index < 8; index++) {
            D_8022A778[carIndex].slot[index] = D_80238EC0[index];
        }
    }
    for (index = 0; index < 6; index++) {
        spawnRaceCar(index, index, index, 1);
    }
    D_8022AFE9 = 0;
    objCreate(0, 0, 3, 0, 0x20, 1, 0, updateRaceIntroCamera, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x20, 4, 0, updateRaceIntroCamera, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x20, 7, 0, updateRaceIntroCamera, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x20, 0xA, 0, updateRaceIntroCamera, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    maybeSpawnTimerObject();
    objCreate(0, 0, 3, 0, 0x20, 0, 0, resolveCarCollisions, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0xC0, 0xFF, 0, updateObjHideState, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setPlayerSetType(1, 0);
    setPlayerSetType(2, 0);
    setPlayerSetType(3, 0);
    setPlayerSetType(4, 0);
    setPlayerSetType(5, 0);
}

