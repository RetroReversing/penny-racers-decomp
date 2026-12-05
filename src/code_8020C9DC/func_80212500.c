#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    s8 f0;
    s8 f1;
    s8 f2;
    s8 f3;
    s8 f4;
    s8 f5;
    s8 f6;
} MenuSel;

typedef struct {
    u8 f0;
    u8 pad1[0x10];
    s8 f11;
    s8 f12;
    u8 pad13[0x6D];
    u8 f80;
} MenuState;

typedef struct {
    u16 state;
    u8 pad[0x62];
} Mode;

typedef struct {
    u8 *p;
    u8 pad[96];
} Ent;

#define ENTRY(base) (*(u32 *)((u8 *)&(base) + D_8021E15C.f3 * 0x70))
#define STATE playerSlots[arg0].state
#define SEL (D_8021B660[3])

extern Mode playerSlots[];
extern Ent D_8011F350[];
extern u16 D_8018BC3C;
extern MenuSel D_8021E15C;
extern MenuState sMenu;
extern u32 D_8021E190;
extern s8 D_8021E160;
extern s32 bootThreadStack;
extern s32 D_8021AFDC;
extern s32 D_8021AFE0;
extern s32 menuChoice;
extern u8 D_8021B064[];
extern s8 menuLocked;
extern s8 D_8021B06B;
extern s8 D_8021B06C;
extern s8 D_8021B06D;
extern u8 D_8021B070[];
extern s32 slotWords;
extern s32 D_8021B660[];
extern u8 D_8021B674;
extern u8 D_8021B675;
extern u8 D_8021B676;
extern u8 D_8021B677;
extern u8 D_8021B678;
extern s16 skipFirstRowFlag;
extern s16 carClassIndex[];
extern s8 slotRecords;
extern u8 D_8021E251[][0x110];
extern u8 noticeSlotBytes[][14];
extern u16 recordSpriteObj;
extern u32 D_801E9988;
extern u32 D_801E998C;
extern u32 btnPlayPressed;
extern u32 btnStopPressed;
extern u8 D_801E9798;
extern u8 slotFlagBytes[];
extern s32 D_8021AFEC[];
extern s32 carouselSelected[];
extern u16 D_8018A44A[];
extern s32 D_80168BB0;

void initObjList(void);
void initModelTransforms(void);
void setNodeFlag10(s32);
void clearNodeFlag10(s32);
void func_80149FA8(s32);
s32 updateMaskBit(s32, s32, s32);
s32 getMenuNavMask(u32, s32, s32);
void playMenuSound(s32);
void setEntryColor(s32, s32, s32, s32);
void requestMenuScreen(u8, u8);
void initRandomSlot(s32);
void setScreenTransition(s8, s16, s8, s8, u8);
void updateCupUnlockTier(void);
void copyCarSlotRows(s32);
void wrapMenuIndex(s8 *, s32);
void createNoticeScreenObj(void);

/* Runs the save slot menu state machine: moves the slot and option cursors from the button mask, opens sub-screens, and clears a slot when the player confirms the delete. */ void func_80212500(u16 arg0)
{
    s32 index;
    s32 navFlags;
    s32 selectedCount;

    switch (STATE) {
    case 0:
        D_8021E15C.f1 = 0;
        if (D_8021AFDC == 2) {
            D_8021B660[4] = bootThreadStack - 1;
        }
        if (D_8021AFDC == 6 || D_8021AFDC == 0x18) {
            D_8021B660[4] = skipFirstRowFlag;
        }
        sMenu.f11 = 0;
        sMenu.f12 = 0;
        D_8021B674 = 0;
        if (*D_8011F350[D_8018BC3C].p == 0) {
            do { STATE = 1; } while (0);
        }
        break;
    case 1:
        sMenu.f0 = 0;
        if (D_8021E15C.f0 == 0) {
            D_8021E15C.f5 = 1;
            D_8021E15C.f6 = 0;
            D_8021B675 = 3;
            D_8021B676 = 3;
            if (sMenu.f11 == 0) {
                for (index = 0; index <= D_8021B660[4]; index++) {
                    navFlags = getMenuNavMask(0x14, 3, index);
                    if ((navFlags & 0xE) ? 1 : (navFlags & 1)) {
                        sMenu.f11 = 0xA;
                        if (navFlags & 8) {
                            D_8021B675 = 0;
                        }
                        if (navFlags & 4) {
                            D_8021B675 = 1;
                        }
                        if (navFlags & 2) {
                            D_8021B676 = 0;
                        }
                        if (navFlags & 1) {
                            D_8021B676 = 1;
                        }
                    } else if ((navFlags & 0x10) && (D_8021E15C.f3 == index || D_8021E15C.f3 == 4) && D_8021E15C.f4 == 0) {
                        if (D_8021E15C.f0 == 0) {
                            D_8021E15C.f0 = 1;
                            selectedCount = index;
                            D_8021B677 = selectedCount;
                            playMenuSound(0x3D);
                        } else {
                            sMenu.f0 = 1;
                        }
                    } else if ((navFlags & 0x10) && D_8021E15C.f4 == 1) {
                        playMenuSound(0x3D);
                        sMenu.f0 = 2;
                    }
                    if (navFlags & 0x20) {
                        playMenuSound(0x3A);
                        if (D_8021E15C.f0 == 0) {
                            sMenu.f0 = 2;
                        }
                        D_8021E15C.f0 = 0;
                    }
                }
            }
            if (sMenu.f11 == 0xA) {
                if (D_8021B675 == 0 && D_8021E15C.f4 == 0) {
                    playMenuSound(0x3B);
                    D_8021E15C.f3++;
                    wrapMenuIndex(&D_8021E15C.f3, 5);
                } else if (D_8021B675 == 1 && D_8021E15C.f4 == 0) {
                    playMenuSound(0x3B);
                    D_8021E15C.f3--;
                    wrapMenuIndex(&D_8021E15C.f3, 5);
                } else if (D_8021B676 != 3) {
                    playMenuSound(0x3B);
                    D_8021E15C.f4 ^= 1;
                }
            }
            if (sMenu.f11 != 0) {
                sMenu.f11--;
            }
            if (sMenu.f0 == 2 && D_8021E15C.f0 == 0) {
                D_8021AFDC = 0x1C;
                menuChoice = D_8021AFE0;
                setScreenTransition(2, 6, 0, 0, 0);
                menuLocked = 0;
                STATE = 2;
            }
        } else {
            if (D_8021E15C.f3 != 4 && D_8021E15C.f4 == 0) {
                navFlags = getMenuNavMask(0xA, 7, D_8021E15C.f3);
                if (D_8021B674 != 0) {
                    navFlags &= 0x30;
                }
                if (navFlags & 0x10) {
                    if (D_8021E15C.f0 == 0) {
                        D_8021E15C.f0 = 1;
                    } else {
                        sMenu.f0 = 1;
                    }
                } else if ((navFlags & 0x20) && D_8021B674 == 0) {
                    playMenuSound(0x3A);
                    if (D_8021E15C.f0 == 0) {
                        sMenu.f0 = 2;
                    }
                    D_8021E15C.f0 = 0;
                }
                if (navFlags & 2) {
                    D_8021E15C.f6++;
                    playMenuSound(0x3B);
                } else if (navFlags & 1) {
                    D_8021E15C.f6--;
                    playMenuSound(0x3B);
                }
                wrapMenuIndex(&D_8021E15C.f6, 4);
                if (sMenu.f0 == 1 && D_8021E15C.f0 == 1) {
                    if (D_8021E15C.f6 == 0) {
                        if (D_8021B064[D_8021E15C.f3] == 1) {
                            sMenu.f80 = 0;
                            playMenuSound(0x3D);
                            D_8021AFDC = 0x1C;
                            menuChoice = 0x10;
                            setScreenTransition(2, 6, 0, 0, 0);
                            STATE = 2;
                        } else {
                            playMenuSound(0x3E);
                        }
                    } else if (D_8021E15C.f6 == 1) {
                        if (D_8021B064[D_8021E15C.f3] == 1) {
                            playMenuSound(0x3D);
                            requestMenuScreen(2, D_8021E15C.f3);
                        } else {
                            playMenuSound(0x3E);
                        }
                    } else if (D_8021E15C.f6 == 2) {
                        playMenuSound(0x3D);
                        requestMenuScreen(3, D_8021E15C.f3);
                    } else if (D_8021E15C.f6 == 3) {
                        if (D_8021B674 == 0) {
                            playMenuSound(0x3D);
                            D_8021B674 = 1;
                            D_8021B678 = 0;
                            setNodeFlag10(recordSpriteObj);
                        }
                    }
                } else if (sMenu.f0 == 2 && D_8021E15C.f0 == 0) {
                    D_8021AFDC = 0x1C;
                    menuChoice = D_8021AFE0;
                    setScreenTransition(2, 6, 0, 0, 0);
                    menuLocked = 0;
                    STATE = 2;
                }
            } else {
                if (!(D_8021E190 & 0xFFFF00) && D_8021E160 == 0) {
                    navFlags = getMenuNavMask(0xA, 7, D_8021B677);
                    if (navFlags & 2) {
                        playMenuSound(0x3B);
                        D_8021E15C.f6 ^= 1;
                    } else if (navFlags & 1) {
                        playMenuSound(0x3B);
                        D_8021E15C.f6 ^= 1;
                    }
                    if (navFlags & 0x10) {
                        if (D_8021E15C.f0 == 1) {
                            playMenuSound(0x3D);
                        }
                        if (D_8021E15C.f0 == 0) {
                            D_8021E15C.f0 = 1;
                        } else {
                            sMenu.f0 = 1;
                        }
                        if (D_8021E15C.f6 == 0) {
                            D_8021B06C = 1;
                            SEL = 0;
                            STATE = 4;
                        } else if (D_8021E15C.f6 == 1) {
                            D_8021B06D = 0;
                            for (index = 0; index < 9; index++) {
                                D_8021B070[index] = 0;
                            }
                            D_8021B06B = 1;
                            STATE = 3;
                        }
                    }
                    if (navFlags & 0x20) {
                        playMenuSound(0x3A);
                        if (D_8021E15C.f0 == 0) {
                            sMenu.f0 = 2;
                        }
                        D_8021E15C.f0 = 0;
                        D_8021B660[0] = 0;
                    }
                }
            }
            if (D_8021B674 != 0) {
                if (D_8021B674 < 4) {
                    D_8021B674++;
                    if (D_8021B674 < 4) {
                        break;
                    }
                }
                if (ENTRY(D_801E9988) == 1 || ENTRY(D_801E998C) == 1) {
                    D_801E9798 = 0;
                    D_8021B678 ^= 1;
                    playMenuSound(0x3B);
                } else if (ENTRY(btnPlayPressed) == 1 && D_8021B678 == 1) {
                    clearNodeFlag10(recordSpriteObj);
                    playMenuSound(0x3D);
                    func_80149FA8(D_8021E15C.f3);
                    copyCarSlotRows(D_8021E15C.f3);
                    slotFlagBytes[D_8021E15C.f3] = 0;
                    D_8021B064[D_8021E15C.f3] = 0;
                    D_8021AFEC[D_8021E15C.f3] = 0;
                    initRandomSlot(D_8021E15C.f3);
                    D_8021E251[D_8021E15C.f3][0] = 0;
                    D_8021B674 = 0;
                    slotWords = 0;
                    slotRecords = 0;
                    carouselSelected[D_8021E15C.f3] = 0;
                    for (index = 0; index < 14; index++) {
                        noticeSlotBytes[D_8021E15C.f3][index] = 0;
                    }
                } else if (ENTRY(btnStopPressed) == 1) {
                    playMenuSound(0x3A);
                    D_8021B674 = 0;
                    D_8021B678 = 0;
                    clearNodeFlag10(recordSpriteObj);
                } else if (ENTRY(btnPlayPressed) == 1 && D_8021B678 == 0) {
                    playMenuSound(0x3D);
                    D_8021B674 = 0;
                    D_8021B678 = 0;
                    clearNodeFlag10(recordSpriteObj);
                }
            }
        }
        break;
    case 2:
        if (*D_8011F350[D_8018BC3C].p == 0) {
            updateCupUnlockTier();
            if (carClassIndex[3] == 0) {
                carClassIndex[0] = 0;
            }
            initModelTransforms();
            initObjList();
            createNoticeScreenObj();
            setEntryColor(D_8018BC3C, 0, 0, 0);
            D_80168BB0 = menuChoice;
        }
        break;
    case 3:
        navFlags = getMenuNavMask(0x1E, 7, D_8021B677);
        if (navFlags & 2) {
            D_8021B06D++;
            playMenuSound(0x3B);
        }
        if (navFlags & 1) {
            D_8021B06D--;
            playMenuSound(0x3B);
        }
        if (D_8021B06D >= 10) {
            D_8021B06D = 0;
        }
        if (D_8021B06D < 0) {
            D_8021B06D = 9;
        }
        if (navFlags & 0x10) {
            if (D_8021B06D == 9) {
                playMenuSound(0x3D);
                D_8021B06B = 0;
                selectedCount = 0;
                for (index = 0; index < 9; index++) {
                    if (D_8021B070[index] == 1) {
                        selectedCount++;
                        D_8018A44A[0] = updateMaskBit(D_8018A44A[0], index, 0);
                        D_8018A44A[1] = updateMaskBit(D_8018A44A[1], index, 0);
                        D_8018A44A[2] = updateMaskBit(D_8018A44A[2], index, 0);
                        D_8018A44A[3] = updateMaskBit(D_8018A44A[3], index, 0);
                    }
                }
                if (selectedCount != 0) {
                    requestMenuScreen(6, D_8021B677);
                }
                STATE = 1;
            } else {
                if (D_8021B070[D_8021B06D] == 0) {
                    playMenuSound(0x3D);
                }
                D_8021B070[D_8021B06D] = 1;
            }
        } else if (navFlags & 0x20) {
            playMenuSound(0x3A);
            if (D_8021B070[D_8021B06D] == 0) {
                D_8021B06B = 0;
                STATE = 1;
            } else {
                D_8021B070[D_8021B06D] = 0;
            }
        }
        break;
    case 4:
        navFlags = getMenuNavMask(0x1E, 7, D_8021B677);
        if (navFlags & 2) {
            SEL++;
            if (D_8021B660[1] == 1) {
                SEL++;
            }
            playMenuSound(0x3B);
        }
        if (navFlags & 1) {
            SEL--;
            if (D_8021B660[1] == 1) {
                SEL--;
            }
            playMenuSound(0x3B);
        }
        if (SEL >= 3) {
            SEL = 0;
        }
        if (SEL < 0) {
            SEL = 2;
        }
        if (navFlags & 0x10) {
            if (SEL == 2) {
                playMenuSound(0x3D);
                D_8021B06C = 0;
                STATE = 1;
            }
        } else if (navFlags & 0x20) {
            playMenuSound(0x3A);
            D_8021B06C = 0;
            STATE = 1;
        } else if (navFlags & 0xC) {
            if (SEL < 2) {
                playMenuSound(0x3B);
                if (SEL == 0) {
                    D_8021B660[1] ^= 1;
                }
                if (SEL == 1 && D_8021B660[1] == 0) {
                    D_8021B660[2] ^= 1;
                }
            }
        }
        break;
    }
    if (D_801E9798 < 30) {
        D_801E9798++;
    } else {
        D_801E9798 = 0;
    }
}

