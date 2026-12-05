#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3E]; u16 f3E; u8 pad40[0x20]; u8 *f60; } Rec;
typedef struct { u8 flag; u8 pad1[8]; u8 f9; u8 pad10[2]; s16 fC; } Menu;
extern Rec D_8011F2F0[];
extern Menu sMenu;
extern u16 D_8018BC3C;
extern s16 slotFlags;
typedef struct { s16 v; } Half;
extern Half skipFirstRowFlag;
extern u8 slotRecords[][9];
extern u8 menuLocked;
extern s32 menuScrollDir;
extern s32 menuScrollPos;
extern s32 btnPlayPressed;
extern s32 btnStopPressed;
extern u8 *D_801CA134;
extern u8 *trackInfo;
extern u8 D_801C5EF8[], D_801C6074[], D_801C618C[], D_801C631C[], D_801C6408[], D_801C6624[], D_801C673C[], D_801C687C[], trackPointTable[];
extern u8 D_801C5ED8[], D_801C5EDC[], D_801C5EE0[], D_801C5EE4[], D_801C5EE8[], D_801C5EEC[], D_801C5EF0[], D_801C5EF4[], trackPointHeader[];
extern s32 D_8021AFDC;
extern s32 menuChoice;
extern s32 D_8021AFE0;
extern s32 D_80168BB0;
s32 getMenuNavMask(s32, s32, s32);
void playMenuSound(s32);
void updateMenuCursorRange(void);
void updateMenuLabelPtr(void);
void setScreenTransition(s32, s32, s32, s32, s32);
void initModelTransforms(void);
void initObjList(void);
void createNoticeScreenObj(void);
void setEntryColor(u16, s32, s32, s32);

/* Runs one frame of the track select menu: cursor movement, track confirm and stop, and screen transitions. */ void func_8020CAF4(u16 menuObjId) {
    s16 row;
    s32 navKeys;

    switch (D_8011F2F0[menuObjId].f3E) {
    case 0:
        sMenu.f9 = 0;
        for (row = 0; row < 4; row++) {
            if (skipFirstRowFlag.v != 0) {
                slotRecords[row][0] = 0;
            }
        }
        if (menuLocked == 0) {
            D_8011F2F0[menuObjId].f3E = 1;
        } else {
            D_8011F2F0[menuObjId].f3E = 2;
        }
        break;
    case 1:
        sMenu.flag = 0;
        navKeys = getMenuNavMask(0x1E, 3, 0);
        if (*D_8011F2F0[D_8018BC3C].f60 != 0) {
            navKeys = 0;
        }
        if (btnPlayPressed == 1 && menuScrollDir == 0) {
            switch (sMenu.fC) {
            case 9:
                D_801CA134 = D_801C5EF8;
                trackInfo = D_801C5ED8;
                break;
            case 10:
                D_801CA134 = D_801C6074;
                trackInfo = D_801C5EDC;
                break;
            case 11:
                D_801CA134 = D_801C618C;
                trackInfo = D_801C5EE0;
                break;
            case 12:
                D_801CA134 = D_801C631C;
                trackInfo = D_801C5EE4;
                break;
            case 13:
                D_801CA134 = D_801C6408;
                trackInfo = D_801C5EE8;
                break;
            case 14:
                D_801CA134 = D_801C6624;
                trackInfo = D_801C5EEC;
                break;
            case 15:
                D_801CA134 = D_801C673C;
                trackInfo = D_801C5EF0;
                break;
            case 16:
                D_801CA134 = D_801C687C;
                trackInfo = D_801C5EF4;
                break;
            case 17:
                D_801CA134 = trackPointTable;
                trackInfo = trackPointHeader;
                break;
            }
            playMenuSound(0x3D);
            sMenu.flag = 1;
            D_8011F2F0[menuObjId].f3E = 2;
        } else if ((navKeys & 4) && menuScrollDir == 0) {
            if (menuLocked == 0) {
                menuScrollDir = 2;
                playMenuSound(0x3B);
            }
        } else if ((navKeys & 8) && menuScrollDir == 0) {
            if (menuLocked == 0) {
                menuScrollDir = 1;
                playMenuSound(0x3B);
            }
        } else if (btnStopPressed == 1 && menuLocked == 0 && menuScrollDir == 0) {
            playMenuSound(0x3A);
            D_8011F2F0[menuObjId].f3E = 5;
        }
        if (menuScrollDir == 1) {
            menuScrollPos--;
        } else if (menuScrollDir == 2) {
            menuScrollPos++;
        }
        if (menuScrollPos < -6 || menuScrollPos > 6) {
            if (menuScrollDir == 1) {
                sMenu.fC++;
            }
            if (menuScrollDir == 2) {
                sMenu.fC--;
            }
            menuScrollPos = 0;
            menuScrollDir = 0;
        }
        updateMenuCursorRange();
        updateMenuLabelPtr();
        break;
    case 2:
        if (btnPlayPressed == 1 && menuScrollDir == 0) {
            playMenuSound(0x3D);
            D_8011F2F0[menuObjId].f3E = 4;
        }
        menuLocked = 1;
        if (btnStopPressed == 1 && menuScrollDir == 0) {
            playMenuSound(0x3A);
            D_8011F2F0[menuObjId].f3E = 1;
            menuLocked = 0;
        }
        break;
    case 4:
        if (menuScrollDir == 0) {
            setScreenTransition(2, 6, 0, 0, 0);
            D_8021AFDC = 6;
            menuChoice = 6;
            D_8011F2F0[menuObjId].f3E = 3;
        }
        break;
    case 5:
        if (menuScrollDir == 0) {
            setScreenTransition(2, 6, 0, 0, 0);
            D_8021AFDC = 4;
            menuChoice = 4;
            slotFlags = 3;
            menuLocked = 0;
            D_8011F2F0[menuObjId].f3E = 3;
        }
        break;
    case 3:
        if (*D_8011F2F0[D_8018BC3C].f60 == 0) {
            D_8021AFE0 = 0;
            initModelTransforms();
            initObjList();
            createNoticeScreenObj();
            setEntryColor(D_8018BC3C, 0, 0, 0);
            D_80168BB0 = menuChoice;
        }
        break;
    }
}

