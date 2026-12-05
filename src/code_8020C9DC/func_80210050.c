#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 sel; u8 cur; u8 digit; u8 count; u16 f4; u8 pad6[6]; f32 x; u8 pad10[0xD0]; s32 flags; } Menu;
typedef struct { u8 r; u8 g; u8 b; u8 pad; u8 a; } Colour;
typedef struct { s8 v; } Pad;
typedef struct { s32 a; u8 pad4[8]; s32 b; u8 pad10[0x14]; } Line;
typedef struct { s32 w[13]; } Slot;
typedef struct { Slot slot[8]; } Block;
typedef struct { u8 pad0[0x14]; u16 link; u8 pad16[0x3A]; u8 *f50; u8 pad54[0x10]; } Rec;
typedef struct { u8 b[12]; } Anim;
extern u8 D_419270[];
extern u8 D_41CF00[];
extern u8 D_8030BD90[];
extern Menu courseSelectMenu;
extern u8 D_8021EEA8;
extern Pad menuInputLock;
extern u8 D_8021E230[][0x110];
extern s8 D_8021E231[];
extern Colour D_8021F260;
extern u16 nameBuffer[][9];
extern u16 carSlotRowBuf[][14][8];
extern u8 noticeSlotBytes[][14];
extern u8 D_8021F036[];
extern Line savedPoses[];
extern f32 D_80220E40;
extern Block D_8018F5D0[];
extern Slot D_80238EC0[];
typedef struct { u16 v; } Id;
extern Id D_80190C98[];
extern Rec D_8011F2F0[];
extern Anim D_80237DC0[];
void dmaRomToRam(void *, void *, s32);
void fillMenuGlyphRow(void);
void updateSelectionCursor(void);
void updateMenuScrollFlags(void);
s32 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void spawnRecordSprite(s32, f32, s32, s32, s32, s32);
void initRowBoard(void);
void updateStageSounds(void);
void gfxSetViewViewport(void);
void appendCameraDisplayList(void);
void saveRacerPose(void);
void updateCourseSelectState(void);
void drawCourseSelectOverlay(void);
void courseSelectItemUpdate(void);
void appendCourseSelectTextureGfx(void);
void drawSelectMenuOverlay(void);
void captureViewThumbnail(void);
void setScreenTransition(s32, s32, s32, s32, s32);

/* Sets up the course select screen: loads its data from ROM, resets the menu, spawns its objects and starts the screen transition. */ void func_80210050(void) {
    s32 i;
    s32 j;

    dmaRomToRam(D_419270, D_8030BD90, D_41CF00 - D_419270);
    courseSelectMenu.sel = D_8021EEA8;
    courseSelectMenu.x = courseSelectMenu.sel * 2.5;
    courseSelectMenu.count = D_8021E230[menuInputLock.v][0];
    courseSelectMenu.flags &= ~0x8000;
    courseSelectMenu.flags &= ~0x4000;
    courseSelectMenu.flags &= ~0x2000;
    courseSelectMenu.digit = 0;
    courseSelectMenu.f4 = 0x88;
    courseSelectMenu.cur = 0x5A;
    D_8021F260.r = 0;
    D_8021F260.g = 0;
    D_8021F260.b = 0;
    D_8021F260.a = 0;
    fillMenuGlyphRow();
    updateSelectionCursor();
    updateMenuScrollFlags();
    for (j = 0; j < 14; j++) {
        for (i = 0; i < 8; i++) {
            nameBuffer[j][i] = carSlotRowBuf[menuInputLock.v][j][i];
        }
        nameBuffer[j][8] = 0xFFFF;
        D_8021F036[j] = noticeSlotBytes[menuInputLock.v][j];
    }
    for (i = 0; i < 4; i++) {
        savedPoses[i].a = 0;
        savedPoses[i].b = 0;
    }
    objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateStageSounds, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    spawnRecordSprite(0x40, 0.5f, 0, 0xB7, 0xA9, 0x8A);
    initRowBoard();
    objCreate(0, 0, 3, 0, 0x42, 0xFF, 0, 0, gfxSetViewViewport, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    D_80220E40 = 10.0f;
    objCreate(0, 0, 3, 0, 0x44, 0xFF, 0, 0, appendCameraDisplayList, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x4A, 1, 0, saveRacerPose, 0, 0, 0, 0, 0, 30.0f, 50.0f, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x4A, 0, 0, updateCourseSelectState, drawCourseSelectOverlay, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (j = 0; j < 14; j++) {
        for (i = 0; i < 8; i++) {
            D_8018F5D0[j].slot[i] = D_80238EC0[i];
        }
    }
    for (i = 0; i < courseSelectMenu.count; i++) {
        j = D_8021E231[menuInputLock.v * 0x110 + i];

        D_80190C98[j].v = objCreate(0, i & 0xFF, 1, 0, 0x54, 0xFF, &D_8018F5D0[j], courseSelectItemUpdate, appendCourseSelectTextureGfx, 2.5f, 3.19996309f, 0, -17.3999176f, 333.0f, 3.39999294f, 0.025f, 0.025f, 0.025f);
        *(Anim **) (D_8011F2F0[D_8011F2F0[D_80190C98[j].v].link].f50 + 4) = &D_80237DC0[j];
    }
    objCreate(0, 0, 3, 0, 0x59, 0, 0, 0, drawSelectMenuOverlay, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0xA1, 0xFF, 0, 0, captureViewThumbnail, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setScreenTransition(1, 6, 0, 0, 0);
}

