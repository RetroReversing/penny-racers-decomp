#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[2]; u16 f2; u8 pad4[9]; u8 fD; u8 padE[2]; u16 f10; u8 pad12[0x2C]; u16 f3E; u8 pad40[4]; f32 f44; f32 f48; f32 f4C; u8 pad50[0x10]; u8 *f60; } Rec;
typedef struct { u16 timer; u16 count; } Clock;
typedef struct { u8 pad0[2]; u16 f2; u8 pad4[0x8EC]; } Car;
typedef struct { s16 a; u8 pad[54]; } Slot;
typedef struct { Slot e[4]; u8 rest[0x8F0 - 4 * 56]; } SlotCar;
extern Rec D_8011F2F0[];
extern u16 D_8018BC3C;
extern u16 D_8021C114;
extern u16 D_8021C116;
extern s32 btnModePressed;
extern u8 D_8021C110;
extern u8 overlayAlpha;
extern u16 objListHead[];
extern u8 D_8006FB38[];
extern Car sCars[];
extern SlotCar D_8022AD64[];
extern s32 D_8021B680;
extern s32 D_80168BB0;
extern s32 D_8021AFDC;
extern s16 gameState;
extern u8 D_8021E144;
void setScreenTransition(s32, s32, s32, s32, s32);
void updateColorCycle(s32);
void alSeqpStop(void *);
void resetObjAndTransformPools(void);
void createNoticeScreenObj(void);
void setEntryColor(u16, s32, s32, s32);
void resetPhysicsEntries(void);
void resetSoundVoiceSlots(void);
void loadSegmentIfPending(void);
s32 getEaseOscillation(f32, f32, u8);

/* Runs the stage transition state machine for object objId: fades out, waits for the fade to finish, then resets the stage objects, car slots and sound voices and sets the next game state. */ void func_802178B4(u16 objId) {
    u16 carIndex;
    u16 slotIndex;
    u16 objIndex;

    switch (D_8011F2F0[objId].f3E) {
    case 0:
        D_8021C114 = 0;
        D_8021C116++;
        *(u16 *) (D_8011F2F0[D_8018BC3C].f60 + 4) = 0;
        if (D_8021C116 >= 0x14) {
            D_8011F2F0[objId].f3E = 5;
            D_8021C116 = 0;
            setScreenTransition(1, 0x3C, 0xFF, 0xFF, 0xFF);
        }
        break;
    case 5:
        if (*D_8011F2F0[D_8018BC3C].f60 == 0) {
            D_8011F2F0[objId].f3E = 1;
        }
        updateColorCycle(0x14);
        break;
    case 1:
        if (D_8021C114 >= 0x385 || btnModePressed == 1) {
            D_8011F2F0[objId].f44 = 4.0f;
            D_8011F2F0[objId].f48 = 0.0f;
            D_8011F2F0[objId].f4C = 4.0f;
            setScreenTransition(2, 0x3C, 0xFF, 0xFF, 0xFF);
            D_8011F2F0[objId].f3E = 2;
            if (btnModePressed == 1) {
                D_8021C110 = 2;
            }
        } else {
            D_8021C114++;
        }
        updateColorCycle(0x14);
        break;
    case 2:
        if (*D_8011F2F0[D_8018BC3C].f60 == 0) {
            for (objIndex = objListHead[0]; objIndex != 0xFFFF; objIndex = D_8011F2F0[objIndex].f10) {
                D_8011F2F0[objIndex].fD = 4;
            }
            D_8011F2F0[objId].fD = 0;
            D_8011F2F0[objId].f2 |= 0x20;
            D_8011F2F0[D_8018BC3C].fD = 0;
            if (D_8021C110 >= 2) {
                alSeqpStop(D_8006FB38);
            }
            D_8011F2F0[objId].f3E = 3;
        }
        break;
    case 3:
        D_8011F2F0[objId].f48 = (u16) ((u16) D_8011F2F0[objId].f48 + 1);
        if ((u16) D_8011F2F0[objId].f48 > (u16) D_8011F2F0[objId].f4C) {
            D_8011F2F0[objId].f3E = 4;
        }
        break;
    case 4:
        resetObjAndTransformPools();
        createNoticeScreenObj();
        setEntryColor(D_8018BC3C, 0xFF, 0xFF, 0xFF);
        resetPhysicsEntries();
        for (carIndex = 0; carIndex < 4; carIndex++) {
            if (sCars[carIndex].f2 != 0xFFFF && carIndex < 4) {
                for (slotIndex = 0; slotIndex < 4; slotIndex++) {
                    D_8022AD64[carIndex].e[slotIndex].a = -1;
                }
            }
        }
        resetSoundVoiceSlots();
        if (D_8021C110 >= 2) {
            loadSegmentIfPending();
            D_8021B680 = 0x22;
            D_80168BB0 = 0;
            D_8021C110 = 0;
        } else {
            D_80168BB0 = 0x2C;
        }
        D_8021AFDC = 0x2C;
        gameState = 8;
        D_8021E144 = 0;
        break;
    }
    overlayAlpha = getEaseOscillation(255.0f, 4.0f, 1);
}

