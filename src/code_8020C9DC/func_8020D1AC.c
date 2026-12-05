#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s8 x; s8 y; u8 pad[3]; } P5;
typedef struct { s16 n; u8 pad2[0x14]; s16 e16; s16 e18; s16 e1A; } St;
extern St menuCursorState;
extern u8 cursorExtendFlag, trackPointHeader, D_801E87E1, menuLocked;
extern u16 D_8021B30A[];
extern f32 D_8021B30C;
extern u8 D_8021B310[], D_8021B311[], D_8021B324[], D_8021B325[], D_8021B326[], D_8021B327[], D_8021B328[], D_8021B37A[];
extern u8 menuBgTex[], menuBgTlut[], D_801D51C8[], D_801D5470[], D_801D4390[], glyphSheetImage[];
extern u8 sSaveDataBuffer[], D_801E97A1[], D_801E97A2[], D_801E97A3[], D_801E97A4[], D_801E97A5[];
typedef struct { u8 b[0x30]; } B30;
extern B30 D_801E97A6[];
extern u8 D_801C5EDA;
extern u8 D_801C5EDE;
extern u8 D_801C5EE2;
extern u8 D_801C5EE6;
extern u8 D_801C5EEA;
extern u8 D_801C5EEE;
extern u8 D_801C5EF2;
extern u8 D_801C5EF6;
extern u8 D_801C5E9E;
extern P5 D_801C5EFA[];
extern P5 D_801C6076[];
extern P5 D_801C618E[];
extern P5 D_801C631E[];
extern P5 D_801C640A[];
extern P5 D_801C6626[];
extern P5 D_801C673E[];
extern P5 D_801C687E[];
extern P5 D_801C7082[];
void gfxSetup2DState(void *);
void gfxSetPrimColor(void *, s32, s32, s32, s32);
void gfxDrawClippedTex8b(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, void *, void *);
void gfxDrawSprite(void *, s16, s16, s32, s32);
void drawSpriteCell(void *, u16, s32, s32, void *, void *, s32, s32, s32, s32, s32);
void drawNumberDigits(void *, s32, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
void gfxDrawText(void *, s32, s32, s32, void *, void *, s32, void *, s32, s32, s32, s32);
u8 getEntryPlace(u8, u8);
u8 randomTableByte(void);

/* Draws the menu background, frame sprites, cursor-selected track or car info panel, and place badge for the current menu entry. */ void func_8020D1AC(void *dl)
{
    s32 yOffset;
    s32 idx;
    s16 ry;
    s32 id;
    u8 place;

    yOffset = (menuCursorState.n >= 9) ? 0xC : 0;
    gfxSetup2DState(dl);
    gfxSetPrimColor(dl, 0x78, 0x78, 0x78, 0xFF);
    gfxDrawClippedTex8b(dl, 0, 0, 0, 0, 0x140, 0xF0, 0x140, 0xF0, 0x40, 0x20, 0, 0, 0x13F, 0xEF, menuBgTex, menuBgTlut);
    gfxSetPrimColor(dl, 0xFF, 0xFF, 0xFF, 0xFF);
    gfxSetPrimColor(dl, 0, 0, 0, 0x64);
    gfxDrawSprite(dl, 0x32, 0x19, 0xB, 0x2E);
    gfxDrawSprite(dl, 0x102, 0x19, 0xB, 0x2E);
    gfxDrawSprite(dl, 0x42, 0x18, 0xB, 0x2F);
    gfxDrawSprite(dl, 0x32, 0xBE, 0xB, 0x2E);
    gfxDrawSprite(dl, 0x102, 0xBE, 0xB, 0x2E);
    gfxDrawSprite(dl, 0x42, 0xBF, 0xB, 0x2F);
    gfxDrawSprite(dl, 0x4D, yOffset + 0x40, 0xB, 0x31);
    gfxSetPrimColor(dl, 0xFF, 0xFF, 0xFF, 0xFF);
    gfxDrawSprite(dl, 0x30, 0x17, 0xB, 1);
    for (idx = 0; idx < 6; idx++) {
        gfxDrawSprite(dl, idx * 32 + 0x40, 0x16, 0xB, 2);
    }
    gfxDrawSprite(dl, 0x100, 0x17, 0xB, 3);
    gfxDrawSprite(dl, 0x57, 0x11, 4, 0);
    gfxDrawSprite(dl, 0x4A, yOffset + 0x3D, 4, 0xA);
    gfxDrawSprite(dl, 0x4A, yOffset + 0x93, 4, 0xB);
    gfxDrawSprite(dl, 0x9E, yOffset + 0x3D, 4, 0xC);
    gfxDrawSprite(dl, 0x9E, yOffset + 0x93, 4, 0xD);
    gfxDrawSprite(dl, 0x30, 0xBC, 0xB, 4);
    for (idx = 0; idx < 6; idx++) {
        gfxDrawSprite(dl, idx * 32 + 0x40, 0xBD, 0xB, 5);
    }
    gfxDrawSprite(dl, 0x100, 0xBC, 0xB, 6);
    if (menuCursorState.n < 9) {
    gfxDrawSprite(dl, D_8021B310[menuCursorState.n * 2], D_8021B311[menuCursorState.n * 2] + yOffset, 4, menuCursorState.n + 1);
    }
    switch ((s16) (menuCursorState.n - 9)) {
    case 0:
    for (idx = 0; idx < D_801C5EDA; idx++) {
        gfxDrawSprite(dl, D_801C5EFA[idx].x * 3 + 0x54, D_801C5EFA[idx].y * 3 + (s16) (yOffset + 0x48), 0xB, 0x58);
    }
    for (idx = 0; idx < 4; idx++) {
        gfxDrawSprite(dl, idx * 18 + 0x54, yOffset + 0x48, 4, 0x11);
    }
    break;
    case 1:
    for (idx = 0; idx < D_801C5EDE; idx++) {
        gfxDrawSprite(dl, D_801C6076[idx].x * 3 + 0x54, D_801C6076[idx].y * 3 + (s16) (yOffset + 0x48), 0xB, 0x58);
    }
    for (idx = 0; idx < 4; idx++) {
        gfxDrawSprite(dl, idx * 18 + 0x54, yOffset + 0x48, 4, 0x11);
    }
    break;
    case 2:
    for (idx = 0; idx < D_801C5EE2; idx++) {
        gfxDrawSprite(dl, D_801C618E[idx].x * 3 + 0x54, D_801C618E[idx].y * 3 + (s16) (yOffset + 0x48), 0xB, 0x58);
    }
    for (idx = 0; idx < 4; idx++) {
        gfxDrawSprite(dl, idx * 18 + 0x54, yOffset + 0x48, 4, 0x11);
    }
    break;
    case 3:
    for (idx = 0; idx < D_801C5EE6; idx++) {
        gfxDrawSprite(dl, D_801C631E[idx].x * 3 + 0x54, D_801C631E[idx].y * 3 + (s16) (yOffset + 0x48), 0xB, 0x58);
    }
    for (idx = 0; idx < 4; idx++) {
        gfxDrawSprite(dl, idx * 18 + 0x54, yOffset + 0x48, 4, 0x11);
    }
    break;
    case 4:
    for (idx = 0; idx < D_801C5EEA; idx++) {
        gfxDrawSprite(dl, D_801C640A[idx].x * 3 + 0x54, D_801C640A[idx].y * 3 + (s16) (yOffset + 0x48), 0xB, 0x58);
    }
    for (idx = 0; idx < 4; idx++) {
        gfxDrawSprite(dl, idx * 18 + 0x54, yOffset + 0x48, 4, 0x11);
    }
    break;
    case 5:
    for (idx = 0; idx < D_801C5EEE; idx++) {
        gfxDrawSprite(dl, D_801C6626[idx].x * 3 + 0x54, D_801C6626[idx].y * 3 + (s16) (yOffset + 0x48), 0xB, 0x58);
    }
    for (idx = 0; idx < 4; idx++) {
        gfxDrawSprite(dl, idx * 18 + 0x54, yOffset + 0x48, 4, 0x11);
    }
    break;
    case 6:
    for (idx = 0; idx < D_801C5EF2; idx++) {
        gfxDrawSprite(dl, D_801C673E[idx].x * 3 + 0x54, D_801C673E[idx].y * 3 + (s16) (yOffset + 0x48), 0xB, 0x58);
    }
    for (idx = 0; idx < 4; idx++) {
        gfxDrawSprite(dl, idx * 18 + 0x54, yOffset + 0x48, 4, 0x11);
    }
    break;
    case 7:
    for (idx = 0; idx < D_801C5EF6; idx++) {
        gfxDrawSprite(dl, D_801C687E[idx].x * 3 + 0x54, D_801C687E[idx].y * 3 + (s16) (yOffset + 0x48), 0xB, 0x58);
    }
    for (idx = 0; idx < 4; idx++) {
        gfxDrawSprite(dl, idx * 18 + 0x54, yOffset + 0x48, 4, 0x11);
    }
    break;
    case 8:
    for (idx = 0; idx < D_801C5E9E; idx++) {
        gfxDrawSprite(dl, D_801C7082[idx].x * 3 + 0x54, D_801C7082[idx].y * 3 + (s16) (yOffset + 0x48), 0xB, 0x58);
    }
    for (idx = 0; idx < 4; idx++) {
        gfxDrawSprite(dl, idx * 18 + 0x54, yOffset + 0x48, 4, 0x11);
    }
    break;
    }
    gfxDrawSprite(dl, D_8021B30A[0] + 0x34, 0xC6, 0xB, 0x28);
    gfxDrawSprite(dl, 0xFB - D_8021B30A[0], 0xC6, 0xB, 0x29);
    gfxDrawSprite(dl, 0xA7, yOffset + 0x3C, 4, 0x17);
    gfxSetPrimColor(dl, 0x80, 0x80, 0x80, 0xFF);
    gfxDrawSprite(dl, 0xA8, yOffset + 0x43, 4, 0x18);
    gfxDrawSprite(dl, 0xBD, yOffset + 0x43, 4, 0x19);
    gfxDrawSprite(dl, 0xD2, yOffset + 0x43, 4, 0x1A);
    gfxDrawSprite(dl, 0xE7, yOffset + 0x43, 4, 0x1B);
    gfxSetPrimColor(dl, 0xFF, 0xFF, 0xFF, 0xFF);
    if (D_8021B326[menuCursorState.n * 5] == 0x18) {
        gfxDrawSprite(dl, 0xA8, yOffset + 0x43, 4, D_8021B326[menuCursorState.n * 5]);
    } else if (D_8021B326[menuCursorState.n * 5] == 0x19) {
        gfxDrawSprite(dl, 0xBD, yOffset + 0x43, 4, D_8021B326[menuCursorState.n * 5]);
    } else if (D_8021B326[menuCursorState.n * 5] == 0x1A) {
        gfxDrawSprite(dl, 0xD2, yOffset + 0x43, 4, D_8021B326[menuCursorState.n * 5]);
    } else if (D_8021B326[menuCursorState.n * 5] == 0x1B) {
        gfxDrawSprite(dl, 0xE7, yOffset + 0x43, 4, D_8021B326[menuCursorState.n * 5]);
    }
    gfxSetPrimColor(dl, 0xFF, 0xFF, 0xFF, 0xFF);
    if (D_8021B325[menuCursorState.n * 5] != 0x63) {
        gfxDrawSprite(dl, 0xBD, yOffset + 0x72, 4, D_8021B325[menuCursorState.n * 5]);
    }
    if (D_8021B324[menuCursorState.n * 5] != 0x63) {
        gfxDrawSprite(dl, 0xBD, yOffset + 0x8B, 4, D_8021B324[menuCursorState.n * 5]);
    }
    if (D_8021B327[menuCursorState.n * 5] != 0x63) {
        gfxDrawSprite(dl, 0xD3, yOffset + 0x83, 4, D_8021B327[menuCursorState.n * 5]);
    }
    if (cursorExtendFlag == 1) {
        if (trackPointHeader == 3) {
            D_8021B37A[0] = 0x1F;
            D_8021B37A[3] = 0x25;
        } else if (trackPointHeader == 4) {
            D_8021B37A[0] = 0x20;
            D_8021B37A[3] = 0x26;
        }
    }
    if (D_8021B328[menuCursorState.n * 5] != 0x63) {
        gfxDrawSprite(dl, 0xD3, yOffset + 0x6A, 4, D_8021B328[menuCursorState.n * 5]);
    }
    gfxDrawSprite(dl, 0xA9, yOffset + 0x6B, 4, 0x12);
    if (menuCursorState.n < 9) {
        gfxDrawSprite(dl, 0xA9, yOffset + 0x84, 4, 0x13);
    }
    if (menuLocked == 1) {
        gfxDrawSprite(dl, 0xB4, (u32) D_8021B30C, 0xB, 0x2D);
    }
    if (menuCursorState.e16 < 2 && menuCursorState.n < 9) {
    gfxDrawSprite(dl, 0x30, 0x9C, 4, 0x22);
    gfxDrawSprite(dl, 0x9F, 0x9C, 4, 0x23);
    for (idx = 0; idx < 2; idx++) {
        drawSpriteCell(dl, idx * 0x6E + 0x61, 0x9E, 0xA, D_801D51C8, D_801D5470, 0, 8, 0xC, 0x70, 0xC);
    }
    for (idx = 0; idx < 2; idx++) {
        drawSpriteCell(dl, idx * 0x6E + 0x7A, 0x9E, 0xB, D_801D51C8, D_801D5470, 0, 8, 0xC, 0x70, 0xC);
    }
    drawNumberDigits(dl, 0xBE, 0x9E, 9, D_801D51C8, D_801D5470, 0, 2, 0, 8, 0xC, 0x70, 0xC, D_801E97A3[menuCursorState.n * 0x30]);
    drawNumberDigits(dl, 0xD7, 0x9E, 9, D_801D51C8, D_801D5470, 0, 2, 0, 8, 0xC, 0x70, 0xC, D_801E97A4[menuCursorState.n * 0x30]);
    drawNumberDigits(dl, 0xF0, 0x9E, 9, D_801D51C8, D_801D5470, 0, 2, 0, 8, 0xC, 0x70, 0xC, D_801E97A5[menuCursorState.n * 0x30]);
    drawNumberDigits(dl, 0x50, 0x9E, 9, D_801D51C8, D_801D5470, 0, 2, 0, 8, 0xC, 0x70, 0xC, sSaveDataBuffer[menuCursorState.n * 0x30]);
    drawNumberDigits(dl, 0x69, 0x9E, 9, D_801D51C8, D_801D5470, 0, 2, 0, 8, 0xC, 0x70, 0xC, D_801E97A1[menuCursorState.n * 0x30]);
    drawNumberDigits(dl, 0x82, 0x9E, 9, D_801D51C8, D_801D5470, 0, 2, 0, 8, 0xC, 0x70, 0xC, D_801E97A2[menuCursorState.n * 0x30]);
    gfxDrawText(dl, 0x50, 0xAB, 0xA, D_801D4390, D_801E97A6[menuCursorState.n].b, 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC);
    gfxDrawText(dl, 0xBE, 0xAB, 0xA, D_801D4390, D_801E97A6[menuCursorState.n].b + 0x12, 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC);
    }
    place = getEntryPlace(menuCursorState.n, menuCursorState.e1A);
    if (randomTableByte() == 2 && menuCursorState.n < 9 && place < 4) {
    gfxDrawSprite(dl, 0x2E, 0x44, 4, 0x24);
        if (place == 1) {
        gfxDrawSprite(dl, 0x33, 0x39, 4, 0x14);
        } else if (place == 2) {
        gfxDrawSprite(dl, 0x33, 0x39, 4, 0x15);
        } else if (place == 3) {
        gfxDrawSprite(dl, 0x33, 0x39, 4, 0x16);
        }
    }
    if (randomTableByte() == 0) {
        if (menuCursorState.n < 9 && D_801E87E1 == menuCursorState.n + 1) {
    gfxDrawSprite(dl, 0x38, 0x7A, 4, 0x28);
    gfxDrawSprite(dl, 0x46, 0x7A, 4, 0x29);
        }
    }
}

