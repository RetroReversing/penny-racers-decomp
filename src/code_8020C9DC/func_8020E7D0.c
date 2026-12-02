#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    f32 x;
    f32 y;
    f32 z;
    u8 pad24[0x40];
} Sprite;
typedef struct {
    u8 f0;
    u8 pad1[0x19];
    u8 f1A;
    u8 pad1B[0x5E];
    u8 f79;
    u8 pad7A;
    u8 f7B;
    u8 pad7C[4];
    u8 f80;
} Menu;
typedef struct {
    u8 f0;
    u8 f1;
    u8 total;
    u8 sel;
    u8 list[8];
    u8 fC;
    u8 fD;
} Pick;
typedef struct {
    s32 w[13];
} Part;
extern Sprite D_8011F2F0[];
extern u16 noticeColorId;
extern u8 D_8021E200;
extern Menu noticeFlag;
extern u8 D_404F10[];
extern u8 D_40A890[];
extern u8 D_8030BD90[];
extern s32 D_8021AFDC;
extern s8 menuInputLock[];
extern u8 randomSequenceTable[][8][34];
extern s8 D_8021E231[];
extern Pick selectionMenu;
extern u8 D_8021F260[];
extern f32 D_80220E40;
extern Part D_8018F5D0[][8];
extern Part D_80238EC0[];
extern u16 previewObjIndex;
void clearSelectionBytes();
void dmaRomToRam(void *, void *, s32);
u8 getMenuSlotValue(u8, u8, u8);
void initRowBoard();
void spawnRecordSprite(s32, s32, f32, s32, s32, s32);
void setScreenTransition(s32, s32, s32, s32, s32);
u16 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void gfxSetViewViewport();
void appendCameraDisplayList();
void saveRacerPose();
void updateStageSounds();
void updateSelectionMenu();
void drawSelectionMenu();
void updateCarPreview();
void addThumbnailLoadCommands();
void updateSelectionFade();
void drawMenuIcon();
void captureViewThumbnail();

/* Sets up the selection menu screen: resets the cursor and item list, registers its draw and update callbacks, and fills the tile grid. */ void func_8020E7D0(void)
{
    s32 index;
    s32 tileRow;

    D_8011F2F0[noticeColorId].x = 0.0f;
    D_8011F2F0[noticeColorId].y = 0.0f;
    D_8011F2F0[noticeColorId].z = 255.0f;
    if (D_8021E200 == 0) {
        clearSelectionBytes();
    }
    noticeFlag.f7B = noticeFlag.f1A;
    noticeFlag.f0 = 0;
    noticeFlag.f80 = 2;
    noticeFlag.f79 = 1;
    dmaRomToRam(D_404F10, D_8030BD90, D_40A890 - D_404F10);
    if (D_8021AFDC == 0x1C) {
        for (index = 0; index < 8; index++) {
            selectionMenu.list[index] = randomSequenceTable[menuInputLock[0]][index][0];
        }
        selectionMenu.f0 = 0;
        selectionMenu.fC = 1;
        selectionMenu.f1 = 1;
    }
    selectionMenu.sel = menuInputLock[0];
    selectionMenu.fD &= 0x3F;
    selectionMenu.total = 0;
    for (index = 0; index < 8; index++) {
        selectionMenu.total += getMenuSlotValue(selectionMenu.sel, index, selectionMenu.list[index]);
    }
    D_8021F260[0] = 0;
    D_8021F260[1] = 0;
    D_8021F260[2] = 0;
    D_8021F260[4] = 0;
    initRowBoard();
    objCreate(0, 0, 3, 0, 0x42, 0xFF, 0, 0, gfxSetViewViewport, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    D_80220E40 = 10.0f;
    objCreate(0, 0, 3, 0, 0x44, 0xFF, 0, 0, appendCameraDisplayList, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    objCreate(0, 0, 3, 0, 0x4A, 1, 0, saveRacerPose, 0, 0.0f, 0.0f, 0.0f, 0.0f, 15.0f, 50.0f, 0.0f, 0.0f, 0.0f);
    objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateStageSounds, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    spawnRecordSprite(0x40, 0, -0.5f, 0x95, 0xD1, 0x75);
    objCreate(0, 0, 3, 0, 0x4A, 0, 0, updateSelectionMenu, drawSelectionMenu, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    for (tileRow = 0; tileRow < 14; tileRow++) {
        for (index = 0; index < 8; index++) {
            D_8018F5D0[tileRow][index] = D_80238EC0[index];
        }
    }
    {
    s32 row = selectionMenu.sel * 0x110;
    s32 k = selectionMenu.list[0];
    index = D_8021E231[row + k];
    }
    previewObjIndex = objCreate(0, 0, 1, 0, 0x54, 0xFF, D_8018F5D0[index], updateCarPreview, addThumbnailLoadCommands, -2.7999989986419678f, 0.3499999940395355f, 0.0f, 0.0f, 360.0f, 0.0f, 0.029999999329447746f, 0.029999999329447746f, 0.029999999329447746f);
    objCreate(0, 0, 3, 0, 0x54, 0, 0, updateSelectionFade, drawMenuIcon, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    objCreate(0, 0, 3, 0, 0xA1, 0xFF, 0, 0, captureViewThumbnail, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    setScreenTransition(1, 6, 0, 0, 0);
}

