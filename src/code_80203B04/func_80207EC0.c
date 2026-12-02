#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s32 state; s32 choice; } Prompt;
typedef struct { s16 v; u8 pad[0x67]; u8 first; } Half;
typedef struct { s8 sel; u8 pad; s8 t[32]; } Pick;
typedef struct { u16 x; u16 y; } Pos;
typedef struct { s16 x; s16 y; s16 w; s16 h; u8 pad8[0x10]; s16 cx; s16 cy; s16 cw; s16 ch; u8 rest[8]; } View;
typedef struct { u8 r; u8 g; u8 b; u8 pad; u8 a; } Colour;
extern u8 D_400E00[];
extern u8 D_404F10[];
extern u8 D_8030BD90[];
extern s32 D_8021B01C;
extern s32 D_8021B020;
extern Prompt slotWords;
extern s8 D_8021E20C[][9];
extern s8 slotRecords[][9];
extern s32 D_8021AFEC[];
extern u8 D_8021B1B4;
extern Half skipFirstRowFlag;
extern Pos D_8021B190[];
extern View D_800DD2C8[];
extern s16 D_8021E16C[];
extern s16 D_8021EFA4;
extern s32 D_8021AFE4;
extern u8 slotFlagBytes[];
extern u8 D_8021B010[];
extern Pick randomSequenceTable[];
extern u16 sCarSlots;
extern s16 carClassIndex;
extern u8 D_80168C60[];
extern u8 D_8021B014[];
extern Colour D_8021F260;
extern u8 menuArrowStarted;
void dmaRomToRam(void *, void *, s32);
void createSceneObjects(void);
void initRowTable(s32);
s32 objCreate(s32, u8, s32, s32, s32, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void updateResultsMenu(u16);
void drawResultsPanel(void);
void drawResultsMenuPanel(void);
void initCarouselForPlayer(s32);
void setScreenTransition(s32, s32, s32, s32, s32);
u8 func_80149F40(u16, s32, s32);
u8 getTableEntry(s32, u8);

/* Sets up the results screen: reloads its data from ROM, lays out the viewports, spawns the panel objects and resets the prompt state. */ void func_80207EC0(void) {
    s32 i;

    dmaRomToRam(D_400E00, D_8030BD90, D_404F10 - D_400E00);
    D_8021B01C = 0;
    D_8021B020 = 0;
    createSceneObjects();
    slotWords.state = 0;
    slotWords.choice = 0;
    for (i = 0; i < 4; i++) {
        D_8021E20C[i][0] = 0;
        slotRecords[i][0] = 0;
        D_8021AFEC[i] = 0;
    }
    D_8021B1B4 = 0;
    initRowTable(skipFirstRowFlag.v == 0 ? 1 : 4);
    for (i = 0; i < 4; i++) {
        switch (skipFirstRowFlag.v) {
        case 0:
            D_800DD2C8[i].x = D_8021B190[i].x;
            D_800DD2C8[i].y = D_8021B190[i].y;
            D_800DD2C8[i].w = 0x120;
            D_800DD2C8[i].h = 0xD8;
            break;
        case 1:
            D_800DD2C8[i].y = 0x3E;
            D_800DD2C8[i].w = 0x90;
            D_800DD2C8[i].h = 0x6C;
            break;
        default:
            D_800DD2C8[i].x = D_8021B190[i].x;
            D_800DD2C8[i].y = D_8021B190[i].y;
            D_800DD2C8[i].w = 0x90;
            D_800DD2C8[i].h = 0x6C;
            break;
        }
        D_800DD2C8[i].cx = 0;
        D_800DD2C8[i].cy = 0;
        D_800DD2C8[i].cw = 0x140;
        D_800DD2C8[i].ch = 0xF0;
    }
    for (i = 0; i <= skipFirstRowFlag.v; i++) {
        D_8021E16C[i] = objCreate(0, i, 3, 0, 0x78, 0, 0, 0, drawResultsMenuPanel, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        initCarouselForPlayer(i);
        D_8021E20C[i][0] = 0;
    }
    D_8021EFA4 = objCreate(0, 0, 3, 0, 0x40, 0, 0, updateResultsMenu, drawResultsPanel, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if (skipFirstRowFlag.v == 1) {
        D_8021AFE4 = 0x28;
    } else {
        D_8021AFE4 = 0;
    }
    setScreenTransition(1, 6, 0, 0, 0);
    if (skipFirstRowFlag.v == 0 && slotFlagBytes[0] == 1) {
        slotWords.state = 1;
        skipFirstRowFlag.first = 1;
        D_8021AFEC[0] = 0;
        D_8021B010[0] = 0;
        for (i = 0; i < 8; i++) {
            D_8021B010[0] += getTableEntry(i, func_80149F40(sCarSlots, i, (&randomSequenceTable[i])->t[randomSequenceTable[i].sel]));
        }
        if (D_8021B010[0] > D_80168C60[carClassIndex]) {
            D_8021B014[0] = 1;
        } else {
            D_8021B014[0] = 0;
        }
    }
    D_8021F260.r = 0;
    D_8021F260.g = 0;
    D_8021F260.b = 0;
    D_8021F260.a = 0;
    menuArrowStarted = 0;
}

