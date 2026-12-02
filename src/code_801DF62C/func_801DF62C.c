#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3E]; u16 state; u16 x40; u8 pad42[0x1E]; u8 *sub; } Obj;
typedef struct { s32 pad0; s32 pad4; s32 error; s32 type; } Pak;
typedef struct { u32 a; u32 b; } Code;
extern Obj D_8011F2F0[];
extern u16 D_801E879C;
extern u8 D_801E87D2;
extern u16 D_8018BC3C;
extern u8 D_801E9B19;
extern u8 D_801E9B18;
extern u8 D_801E977C;
extern u8 D_801E4420;
extern Pak nuContPakInfo[];
extern Code D_801E87A0;
extern u8 D_801E87A8[];
extern u8 D_801E87BC[];
extern u8 D_801E9D70[];
extern s32 D_801E9D60[];
extern s32 D_801E9788[];
extern s32 D_801E9768[];
extern u8 D_801E87C0;
extern s32 D_801E9988;
extern s32 D_801E998C;
extern s32 btnPlayPressed;
extern s32 btnStopPressed;
extern s32 D_8021AFDC;
extern s32 D_80168BB0;
extern u8 D_80046832;
s32 nuContPakOpen(Pak *, s32);
s32 nuContPakUpdateStatus(u8, s32);
void nuContPakCodeSet(u32, u32);
s32 nuContPakFileOpenJis(Pak *, u8 *, u8 *, s32, s32);
s32 nuContPakFileNum(Pak *, s32 *, s32 *);
s32 nuContPakGetFree(Pak *);
void func_801DD938(s16, s16, s16, s16, u8, u16, u16, u16, u8, u16);
void setScreenTransition(s32, s32, s32, s32, s32);
void playStageSound(s32, s16);
void initModelTransforms(void);
void initObjList(void);
void createNoticeScreenObj(void);
void setEntryColor(u16, s32, s32, s32);

/* Runs the controller-pak check screen for the object's state: counts the connected paks, reads each one's file list and free space, shows the error screen on a bad pak, and otherwise moves on to the save-file step. */ void func_801DF62C(u16 id) {
    s32 n;
    s32 pakIdx;
    s32 slot;
    s32 badPaks;
    s32 pakCount;
    s32 pakStatus;
    s32 pakError;

    switch (D_8011F2F0[id].state) {
    case 0:
        if (D_801E879C == 0) {
            *D_8011F2F0[D_8018BC3C].sub = 1;
            D_8011F2F0[id].x40 = 1;
        }
    case 1:
        if (D_801E879C != 0) {
            if (D_801E87D2 == 0) {
                D_8011F2F0[id].state = 902;
            } else {
                *D_8011F2F0[D_8018BC3C].sub = 2;
                D_8011F2F0[id].state = 901;
            }
            break;
        }
        badPaks = 0;
        D_801E9B19 = 0;
        D_801E9B18 = 0;
        D_801E977C = 0;
        pakCount = 0;
        for (n = 0; n < 4; n++) {
            pakCount += (D_801E4420 >> n) & 1;
        }
        if (pakCount == 0 || !(D_801E4420 & 1)) {
            D_801E9B19 = 1;
            D_8011F2F0[id].state = 3;
            break;
        }
        pakCount = 1;
        for (n = 0; n < pakCount; n++) {
pakIdx = 0;
            slot = 0;
            if (slot < 4) {
                
                for (; slot < 4; slot++) {
                    if ((D_801E4420 >> slot) & 1) {
                        if (n == pakIdx) {
                            pakIdx = slot;
                            break;
                        }
                        pakIdx++;
                    }
                }
            }
            nuContPakOpen(&nuContPakInfo[pakIdx], pakIdx);
            pakStatus = nuContPakUpdateStatus(pakIdx, 1);
            if (nuContPakInfo[pakIdx].type != 1) {
                if (pakStatus == 2) { func_801DD938(0x10, 0x1C, 0xA, 6, 0xC8, 0xB4, 0x12, 0x17 | (n & ~n), D_801E87C0, 0xD); return; }
                goto two;
            } else {
                switch (pakStatus) {
                case 0:
                case 1:
                    nuContPakCodeSet(D_801E87A0.a, D_801E87A0.b);
                    nuContPakFileOpenJis(&nuContPakInfo[pakIdx], D_801E87A8, D_801E87BC, 0, 0x4400);
                    pakError = nuContPakInfo[pakIdx].error;
                    if (pakError == 5) {
                        D_801E9D70[n] = 1;
                    } else if (pakError != 0) {
                        D_801E9D70[n] = 3;
                        badPaks++;
                        break;
                    } else {
                        D_801E9D70[n] = 0;
                        break;
                    }
                    nuContPakFileNum(&nuContPakInfo[pakIdx], &D_801E9788[n], &D_801E9D60[n]);
                    if (nuContPakUpdateStatus(pakIdx, 1) != 0) {
                        D_801E9D70[n] = 3;
                        badPaks++;
                        break;
                    }
                    if (D_801E9788[n] == (*(s32 *)((n << 2) + (u8 *)D_801E9D60))) {
                        D_801E9D70[n] = 4;
                        badPaks++;
                        break;
                    }
                    D_801E9768[n] = nuContPakGetFree(&nuContPakInfo[pakIdx]);
                    if (nuContPakUpdateStatus(pakIdx, 1) != 0) {
                        D_801E9D70[n] = 3;
                        badPaks++;
                        break;
                    }
                    if ((D_801E9768[n] >> 8) < 0x44) {
                        D_801E9D70[n] = 5;
                        badPaks++;
                    }
                    break;
                case 3:
                two:
                    do { do { D_801E9D70[n] = 2; } while (0); } while (0);
                    badPaks++;
                    break;
                case 2:
                screen:
                    func_801DD938(0x10, 0x1C, 0xA, 6, 0xC8, 0xB4, 0x12, 0x17 | (n & ~n), D_801E87C0, 0xD);
                    return;
                }
            }
        }
        if (badPaks != 0) {
            D_8011F2F0[id].state = 2;
            break;
        }
        setScreenTransition(0, 0x78, 0xFF, 0xFF, 0xFF);
        if (D_801E87D2 != 0) {
            *D_8011F2F0[D_8018BC3C].sub = 2;
        }
        D_8011F2F0[id].state = 901;
        break;
    case 2:
        D_801E87D2 = 1;
        if (D_801E9988 == 1) {
            if (D_801E9B18 == 1) {
                playStageSound(7, 0x3B);
            }
            D_801E9B18 = 0;
        } else if (D_801E998C == 1) {
            if (D_801E9B18 == 0) {
                playStageSound(7, 0x3B);
            }
            D_801E9B18 = 1;
        } else if (btnPlayPressed == 1) {
            if (D_801E9B18 == 1) {
                playStageSound(7, 0x3D);
                D_8011F2F0[id].state = 1;
            } else {
                playStageSound(7, 0x3D);
                *D_8011F2F0[D_8018BC3C].sub = 2;
                setScreenTransition(2, 0x78, 0xFF, 0xFF, 0xFF);
                D_8011F2F0[id].state = 901;
            }
        } else if (btnStopPressed == 1) {
            playStageSound(7, 0x3A);
            *D_8011F2F0[D_8018BC3C].sub = 2;
            D_8011F2F0[id].state = 901;
        }
        break;
    case 3:
        break;
    case 901:
        if (*D_8011F2F0[D_8018BC3C].sub != 0) {
            break;
        }
    case 902:
        initModelTransforms();
        initObjList();
        createNoticeScreenObj();
        setEntryColor(D_8018BC3C, 0, 0, 0);
        D_8021AFDC = 0x22;
        D_80168BB0 = 0x22;
        D_80046832 = 0;
        break;
    }
    if (D_801E977C < 0x1E) {
        D_801E977C++;
    } else {
        D_801E977C = 0;
    }
}

