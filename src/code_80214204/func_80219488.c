#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 f0; u8 pad1[0x3D]; u16 f3E; u8 pad40[0x20]; u8 *f60; } Rec;
typedef struct { u8 op; u8 arg; } Step;
typedef struct { s16 timer; u8 frames; } Clock;
typedef struct { u8 kind; u8 pad; u8 busy; } Byte;
extern Rec D_8011F2F0[];
extern u16 D_8018BC3C;
extern Clock menuConfirmed;
extern Byte menuSlotCount;
extern u8 boardSlideMode;
 
extern u8 D_80190CB2;
extern u8 D_8021C994[];
extern Step spawnScript[];
extern s16 carClassIndex;
extern u8 segmentReloadPending;
extern s32 D_8021AFDC;
extern u8 D_80046832;
extern s16 gameState;
extern s32 D_80168BB0;
void updateBoardSlide(void);
void updateRacerEntryState(void);
void drawSpawnLabel(void);
void objCreate(s32, s32, s32, s32, s32, s32, s32, void *, void *, f32, f32, s32, s32, s32, s32, s32, s32, s32);
void func_801D65BC(s32);
void fadeSeqPlayer(s32, s32);
void setScreenTransition(s32, s32, s32, s32, s32);
void resetObjListStates(u16);
void initModelTransforms(void);
void initObjList(void);
void createNoticeScreenObj(void);
void setEntryColor(u16, s32, s32, s32);

/* Steps through the spawn script, creating timed objects and handling its wait, set and end opcodes. */ void func_80219488(u16 objIndex) {
    Rec *scriptObj = &D_8011F2F0[objIndex];
    s16 *timer = &menuConfirmed.timer;

    menuConfirmed.frames++;
    switch (scriptObj->f3E) {
    case 0:
        if (*D_8011F2F0[D_8018BC3C].f60 == 0) {
            func_801D65BC(1);
            objCreate(0, 0, 3, 0, 0x85, 0, 0, updateBoardSlide, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            scriptObj->f0 = 0;
            *timer = 5;
            D_80190CB2 = 0;
            scriptObj->f3E = 0x20;
        }
        break;
    case 0x20:
        if (--*timer < 0) {
            menuSlotCount.busy = 0;
            scriptObj->f3E = 0x21;
        }
        break;
    case 0x21:
        if (menuSlotCount.busy == 0) {
            if (D_8021C994[scriptObj->f0] < 0xF0) {
                objCreate(0, scriptObj->f0, 3, 0, 0x84, 0, 0, updateRacerEntryState, drawSpawnLabel, 40.0f, 240.0f, 0, 0, 0, 0, 0, 0, 0);
                menuSlotCount.busy = 1;
            } else {
                switch (D_8021C994[scriptObj->f0]) {
                case 0xFE:
                    *timer = 0x10;
                    scriptObj->f3E = 0x20;
                    break;
                case 0xFF:
                    *timer = 0x384;
                    D_80190CB2 = 1;
                    scriptObj->f3E = 0x22;
                    break;
                }
            }
            scriptObj->f0++;
        }
        break;
    case 0x22:
        if (--*timer < 0) {
            *timer = 0;
            scriptObj->f0 = 0;
            scriptObj->f3E = 0x28;
            if (carClassIndex != 3) {
                scriptObj->f3E = 0x30;
            }
        }
        break;
    case 0x28:
        if (--*timer < 0) {
            menuSlotCount.busy = 0;
            scriptObj->f3E = 0x29;
        }
        break;
    case 0x29:
        if (menuSlotCount.busy == 0) {
            if (spawnScript[scriptObj->f0].op < 0xF0) {
                objCreate(0, scriptObj->f0, 3, 0, 0x84, menuSlotCount.kind, 0, updateRacerEntryState, drawSpawnLabel, 0, 240.0f, 0, 0, 0, 0, 0, 0, 0);
                menuSlotCount.busy = 1;
            } else {
                switch (spawnScript[scriptObj->f0].op) {
                case 0xFE:
                    *timer = spawnScript[scriptObj->f0].arg << 4;
                    scriptObj->f3E = 0x28;
                    break;
                case 0xFF:
                    scriptObj->f3E = 0x30;
                    break;
                case 0xFD:
                    boardSlideMode = spawnScript[scriptObj->f0].arg;
                    break;
                case 0xFC:
                    menuSlotCount.kind = spawnScript[scriptObj->f0].arg;
                    break;
                }
            }
            scriptObj->f0++;
        }
        break;
    case 0x30:
        fadeSeqPlayer(0, 0x64);
        setScreenTransition(2, 0x5A, 0xFF, 0xFF, 0xFF);
        scriptObj->f3E = 0x31;
        break;
    case 0x31:
        if (*D_8011F2F0[D_8018BC3C].f60 == 0) {
            *timer = 4;
            scriptObj->f3E = 0x32;
        }
        break;
    case 0x32:
        if (--*timer < 0) {
            resetObjListStates(objIndex);
            *timer = 0x1E;
            scriptObj->f3E = 0x33;
        }
    case 0x33:
        if (--*timer < 0) {
            initModelTransforms();
            initObjList();
            createNoticeScreenObj();
            setEntryColor(D_8018BC3C, 0xFF, 0xFF, 0xFF);
            segmentReloadPending = 0;
            D_8021AFDC = 0x30;
            D_80046832 = 0;
            gameState = 8;
            D_80168BB0 = 0;
            scriptObj->f3E = 0x38;
        }
        break;
    case 0x38:
        break;
    }
}

