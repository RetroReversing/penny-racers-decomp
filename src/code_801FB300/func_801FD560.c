#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 f0, f1; u8 p2[2]; s32 f4; u8 f8, f9, fA, fB, fC, fD, fE, fF; u8 f10; u8 p11[3]; s32 f14; u8 f18, f19; u8 p1A[2]; } Voice;
typedef struct { s16 f0; u8 p2[6]; s32 f8; f32 fC; s16 f10; s16 f12; u8 f14, f15; u8 p16[12]; u8 f22; u8 p23[9]; } Slot;
typedef struct { u8 p0[4]; u16 f4; u16 f6; u16 f8; u8 pA[0x64 - 10]; } Obj;
extern Obj D_8011F2F0[];
extern Voice seqChannelRecs[];
extern Slot sndTestSlots[];
extern s32 soundTestPane;
extern s8 channelRow;
extern s32 selectedChannel;
extern s32 sndTestIndex;
extern s32 soundTestMode;
extern s32 playingTrack;
extern s8 sndTestPitchPreset;
extern s32 soundTestTrack;
extern s32 D_802038DC[];
extern u8 D_8006FB38[];
s32 objCreate();
void initObjList();
void initModelTransforms();
void alSeqpStop(void *);
void initRowTable(s32);
void emitSceneRenderState();
void drawTestModeScreen();
void updateSoundTestMode();
void snapshotSoundDriverState();
void appendRowBoardDisplayList();
void appendViewMatrixGfx();

/* Race scene setup: resets the sound sequence, voice and slot tables, and creates the main objects for the race. */ void func_801FD560(void) {
    u16 index;
    u16 hudObj;

    initModelTransforms();
    initObjList();
    hudObj = objCreate(0, 0, 3, 0, 0, 0xFF, 0, 0, emitSceneRenderState, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    D_8011F2F0[hudObj].f4 |= 0x20;
    D_8011F2F0[hudObj].f6 |= 0x20;
    D_8011F2F0[hudObj].f8 |= 0x20;
    objCreate(0, 0, 3, 0, 2, 0xFF, 0, 0, appendRowBoardDisplayList, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 4, 0xFF, 0, 0, appendViewMatrixGfx, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0xC8, 0, 0, 0, drawTestModeScreen, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0, 0, 0, updateSoundTestMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0, 0, 0, snapshotSoundDriverState, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    initRowTable(1);
    alSeqpStop(D_8006FB38);
    soundTestTrack = 0;
    playingTrack = -1;
    sndTestIndex = 0;
    sndTestPitchPreset = 0;
    soundTestMode = 0;
    soundTestPane = 0;
    channelRow = 0;
    D_802038DC[0] = 0;
    *(s16 *) &D_802038DC[2] = 0;
    D_802038DC[-1] = 2;
    for (index = 0; index < 16; index++) {
        seqChannelRecs[index].f0 = 0x40;
        seqChannelRecs[index].f1 = 0;
        seqChannelRecs[index].f4 = 0;
        seqChannelRecs[index].f8 = 0;
        seqChannelRecs[index].f9 = 0;
        seqChannelRecs[index].fA = 0;
        seqChannelRecs[index].fB = 0;
        seqChannelRecs[index].fC = 0;
        seqChannelRecs[index].fD = 0;
        seqChannelRecs[index].fE = 0;
        seqChannelRecs[index].fF = 0x40;
        seqChannelRecs[index].f10 = 0;
        seqChannelRecs[index].f14 = 0;
        seqChannelRecs[index].f18 = 0;
        seqChannelRecs[index].f19 = 0;
    }
    for (index = 0; index < 8; index++) {
        sndTestSlots[index].f0 = -1;
        sndTestSlots[index].f8 = 0;
        sndTestSlots[index].fC = 1.0f;
        sndTestSlots[index].f10 = 0;
        sndTestSlots[index].f12 = 0x7FFF;
        sndTestSlots[index].f14 = 0x40;
        sndTestSlots[index].f22 = 0x40;
        sndTestSlots[index].f15 = 0;
    }
    selectedChannel = 0;
}

