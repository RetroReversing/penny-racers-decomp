#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[2]; u16 flags[4]; u8 padA[0x34]; u16 f3E; u8 pad40[0x20]; u8 *f60; } Rec;
typedef struct { s32 state; s32 choice; } Prompt;
typedef struct { s16 v; } Half;
extern Rec D_8011F2F0[];
extern u16 D_8018BC3C;
extern Half skipFirstRowFlag;
extern s16 menuCursorState;
extern s16 D_8021E100;
extern s16 D_8021E102;
extern s8 slotRecords[][9];
extern s8 D_8021E20C[][9];
extern Prompt slotWords;
extern s32 D_8021B1A0;
extern u8 D_8021B1B4;
extern u8 D_8021B1B5;
extern s32 D_8021AFEC[];
extern u8 D_8021B014[];
extern u8 carouselCmd;
extern u8 segmentReloadPending;
extern u8 slotFlagBytes[];
extern u8 D_8021B064[];
extern u8 menuLocked;
extern s32 carouselSelected[];
extern u16 *sCarSlotRowSrc[];
extern u16 carSlotRowBuf[][14][8];
extern u8 D_80046832;
extern s32 btnPlayPressed;
extern s32 btnStopPressed;
extern s32 menuChoice;
extern s32 D_8021AFDC;
extern s32 D_8021AFE0;
extern s32 D_80168BB0;
s32 getMenuNavMask(s32, s32, s32);
void playMenuSound(s32);
u8 randomTableByte(void);
void stepCarouselSelection(void);
void initRandomSlot(s32);
void setScreenTransition(s32, s32, s32, s32, s32);
void requestMenuScreen(s32, s32);
void initModelTransforms(void);
void initObjList(void);
void createNoticeScreenObj(void);
void setEntryColor(u16, s32, s32, s32);

/* Runs the results menu state machine for object `objIdx`: moves the choice cursor, checks which slots are ready to continue, and on confirm reloads the chosen slots and opens the next screen. */
void func_80208444(u16 objIdx) {
    s32 navMask = 0;
    s32 slot;
    s32 col;
    u8 readyCount;

    for (slot = 1; slot < 4; slot++) {
        D_8011F2F0[objIdx].flags[slot] |= 0x10;
    }
    switch (D_8011F2F0[objIdx].f3E) {
    case 1:
        readyCount = 0;
        for (slot = 0; slot <= skipFirstRowFlag.v; slot++) {
            readyCount += slotRecords[slot][0];
        }
        if (slotWords.state == 1 && D_8021B1A0 == 0) {
            if (*D_8011F2F0[D_8018BC3C].f60 == 0) {
                navMask = getMenuNavMask(0x14, 7, 0);
            }
            if (navMask & 2) {
                slotWords.choice++;
                playMenuSound(0x3B);
            } else if (navMask & 1) {
                slotWords.choice--;
                playMenuSound(0x3B);
            }
            if (randomTableByte() != 0 || (randomTableByte() == 0 && menuCursorState >= 9)) {
                if (slotWords.choice < 0) {
                    slotWords.choice = 1;
                }
                if (slotWords.choice >= 2) {
                    slotWords.choice = 0;
                }
            } else {
                if (slotWords.choice < 0) {
                    slotWords.choice = 2;
                }
                if (slotWords.choice >= 3) {
                    slotWords.choice = 0;
                }
            }
        }
        D_8021B1A0 = 0;
        for (slot = 0; slot <= skipFirstRowFlag.v; slot++) {
            if (D_8021AFEC[slot] == 1 || D_8021B014[slot] == 1) {
                D_8021B1A0 = 1;
                slotWords.choice = 1;
            }
        }
        if (btnPlayPressed == 2 && *D_8011F2F0[D_8018BC3C].f60 == 0) {
            if (carouselCmd != 0) {
                stepCarouselSelection();
            }
            if (slotWords.state == 1) {
                playMenuSound(0x3D);
                if (slotWords.choice == 2) {
                    D_8011F2F0[objIdx].f3E = 3;
                } else {
                    setScreenTransition(2, 6, 0, 0, 0);
                    D_8011F2F0[objIdx].f3E = 2;
                }
            }
        }
        if (readyCount >= skipFirstRowFlag.v + 1) {
            slotWords.state = 1;
        } else {
            slotWords.state = 0;
            slotWords.choice = 0;
        }
        D_8021E100 = 0;
        D_8021E102 = 0;
        D_8021B1B5 = 0;
        for (slot = 0; slot <= skipFirstRowFlag.v; slot++) {
            if (D_8021E20C[slot][0] == 1) {
                D_8021E100 = 1;
            }
            if (slotRecords[slot][0] == 1) {
                D_8021E102 = 1;
            }
        }
        if (btnStopPressed == 1 && *D_8011F2F0[D_8018BC3C].f60 == 0) {
            D_8021B1B5 = 1;
        }
        if (skipFirstRowFlag.v == 0) {
            if (D_8021E100 > 0) {
                setScreenTransition(2, 6, 0, 0, 0);
                D_8011F2F0[objIdx].f3E = 4;
            }
        } else if (D_8021E102 == 0) {
            if (D_8021B1B4 == 1 && D_8021B1B5 == 1) {
                playMenuSound(0x3A);
                setScreenTransition(2, 6, 0, 0, 0);
                D_8011F2F0[objIdx].f3E = 4;
                D_8021B1B4 = 0;
            }
            D_8021B1B4 = 1;
        } else if (btnStopPressed == 1 && *D_8011F2F0[D_8018BC3C].f60 == 0) {
            playMenuSound(0x3E);
        }
        break;
    case 4:
        if (*D_8011F2F0[D_8018BC3C].f60 == 0) {
            menuLocked = 1;
            initModelTransforms();
            initObjList();
            createNoticeScreenObj();
            setEntryColor(D_8018BC3C, 0, 0, 0);
            D_80168BB0 = D_8021AFDC = 0xC;
        }
        break;
    case 2:
        if (*D_8011F2F0[D_8018BC3C].f60 == 0) {
            if (slotWords.choice == 1) {
                menuChoice = 0x1C;
                D_8021AFDC = 6;
                D_8021AFE0 = 6;
                for (slot = 0; slot <= skipFirstRowFlag.v; slot++) {
                    if (slotFlagBytes[slot] == 0) {
                        initRandomSlot(slot);
                        for (col = 0; col < 8; col++) {
                            carSlotRowBuf[slot][0][slot] = 0xFFFF;
                        }
                        for (col = 0; sCarSlotRowSrc[carouselSelected[slot]][col] != 0xFFFF; col++) {
                            carSlotRowBuf[slot][0][col] = sCarSlotRowSrc[carouselSelected[slot]][col];
                        }
                        D_8021B064[slot] = 1;
                        D_8021AFEC[slot] = 0;
                        slotFlagBytes[slot] = 1;
                    }
                    if (skipFirstRowFlag.v != 0) {
                        slotRecords[slot][0] = 0;
                    }
                }
            } else if (slotWords.choice == 0) {
                D_80046832 = 0;
                D_8021AFDC = 0x16;
                menuChoice = 0x16;
                segmentReloadPending = 1;
                for (slot = 0; slot <= skipFirstRowFlag.v; slot++) {
                    if (slotFlagBytes[slot] == 0) {
                        initRandomSlot(slot);
                        D_8021B064[slot] = 1;
                        D_8021AFEC[slot] = 0;
                        slotFlagBytes[slot] = 1;
                    }
                    if (skipFirstRowFlag.v != 0) {
                        slotRecords[slot][0] = 0;
                    }
                }
            }
            initModelTransforms();
            initObjList();
            createNoticeScreenObj();
            setEntryColor(D_8018BC3C, 0, 0, 0);
            D_80168BB0 = menuChoice;
        }
        break;
    case 3:
        requestMenuScreen(1, 0);
    case 0:
        D_8011F2F0[objIdx].f3E = 1;
        break;
    }
}
