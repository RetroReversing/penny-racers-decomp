#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_80239714[];
extern u8 D_802399B8[];
void captureViewThumbnail(void);
void saveRacerPose(void);
void updateStageSounds(void);
void addThumbnailLoadCommands(void);
void updateEndSequence(void);
void updatePathSpinAngle(void);
void advanceRacerWobble(void);
void setObjPrimColor(void);
void drawCarClassPanel(void);
void appendYellowPrimColourCommand(void);
void updateMenuArrowSpawner(void);
void gfxSetViewViewport(void);
void appendCameraDisplayList(void);
typedef struct { s32 w[13]; } E34;
typedef struct { s16 a0; s16 a2; u16 b[4]; u8 pad[0xC]; u8 f18; } S80190C98;
typedef struct { u16 id; u8 pad[0x62]; } O64;
typedef struct { u8 pad[4]; void *f4; } Obj;
typedef struct { Obj *p; u8 pad[0x60]; } P64;
typedef struct { s32 a, b, c; } E12;
typedef struct { u16 sel; u8 pad[0x168]; u8 f16A[4]; } S800DA260;
extern E34 D_8018F5D0[14][8];
extern E34 D_80238EC0[8];
extern S80190C98 D_80190C98;
extern O64 D_8011F304[];
extern P64 sPathNodes[];
extern E12 D_80237DC0[];
extern S800DA260 sCarSlots;
extern u8 D_8021F0A0[];
extern s16 sCars[];
extern s16 carClassIndex;
extern s16 D_8018A44A[];
extern s16 D_80189C94;
extern s8 D_8018A43C;
extern s8 D_80046832;
extern f32 D_80220E40;
s32 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void initRowBoard(void); void setCarPartSprites(void *); void setScreenTransition(s32, s32, s32, s32, s32); void loadColorPalette(s32, void *, u8, u8);

/* Sets up the racer preview scene: clears the scene counters, spawns the background, camera, racer model and thumbnail objects, and loads the selected car's palette. */
void func_80218840(void) {
    s32 i;
    s32 j;
    S800DA260 *carSlot = &sCarSlots;
    s16 *carList = sCars;
    D_80190C98.f18 = 0;
    D_8018A44A[carClassIndex] = 0;
    D_80189C94 = 0;
    D_8018A43C = 0;
    D_80046832 = 1;
    objCreate(0, 255, 3, 0, 127, 0, 0, updateStageSounds, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    initRowBoard();
    objCreate(0, 0, 3, 0, 114, 255, 0, 0, gfxSetViewViewport, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    D_80220E40 = 10.0f;
    objCreate(0, 0, 3, 0, 116, 255, 0, 0, appendCameraDisplayList, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    objCreate(0, 0, 3, 0, 122, 1, 0, saveRacerPose, 0, 0.0f, 0.0f, 0.0f, 0.0f, 30.0f, 50.0f, 0.0f, 0.0f, 0.0f);
    D_80190C98.a0 = objCreate(0, 0, 1, 0x8000, 124, 155, D_80239714, advanceRacerWobble, setObjPrimColor, 1.5f, -2.0f, 0.0f, -20.0f, 0.0f, 0.0f, 0.0500000007f, 0.100000001f, 0.0500000007f);
    D_80190C98.a2 = objCreate(0, 64, 1, 0x8000, 124, 155, D_80239714, advanceRacerWobble, setObjPrimColor, -1.5f, -2.0f, 0.0f, -20.0f, 0.0f, 0.0f, 0.0500000007f, 0.100000001f, 0.0500000007f);
    for (i = 0; i < 14; i++) {
        for (j = 0; j < 8; j++) {
            D_8018F5D0[i][j] = D_80238EC0[j];
        }
    }
    D_80190C98.b[0] = objCreate(0, 0, 1, 0x8000, 128, 255, D_8018F5D0, updatePathSpinAngle, addThumbnailLoadCommands, 0.0f, -4.0f, -2.0f, 0.0f, 360.0f, 0.0f, 0.0700000003f, 0.0700000003f, 0.0700000003f);
    sPathNodes[D_8011F304[D_80190C98.b[0]].id].p->f4 = &D_80237DC0[carSlot->sel];
    loadColorPalette(D_8011F304[D_80190C98.b[0]].id, D_8021F0A0, carSlot->sel, carSlot->f16A[carSlot->sel]);
    carList[1] = D_80190C98.b[0];
    setCarPartSprites(carList);
    objCreate(0, 0, 3, 0, 161, 255, 0, 0, captureViewThumbnail, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    D_80190C98.b[1] = objCreate(0, 0, 3, 0, 132, 255, 0, 0, drawCarClassPanel, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    D_80190C98.b[2] = objCreate(0, 0, 3, 0, 129, 255, 0, updateMenuArrowSpawner, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    D_80190C98.b[3] = objCreate(0, 0, 1, 0, 123, 255, D_802399B8, 0, appendYellowPrimColourCommand, 0.0f, 1.10000002f, 5.0f, 0.0f, 0.0f, 0.0f, 0.100000001f, 0.100000001f, 0.100000001f);
    objCreate(0, 0, 3, 0, 122, 0, 0, updateEndSequence, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    setScreenTransition(1, 0x3C, 0, 0, 0);
}
