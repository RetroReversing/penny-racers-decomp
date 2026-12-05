#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3E]; u16 st; u8 pad40[0x24]; } Car;
typedef struct { s16 f0; s16 f2; f32 f4; u16 f8; u8 fA; } Rank;
typedef struct {
    u8 pad0[2]; u16 f2; u8 pad4[0x594 - 4]; s16 f594; s8 f596; u8 f597; f32 f598; u8 pad59C[0x879 - 0x59C]; u8 f879; u8 pad87A[0x8F0 - 0x87A];
} Pane;
typedef struct { u8 unk0; u8 unk1; } MenuState;
extern Car D_8011F2F0[];
extern Pane sCars[];
extern u8 stageState[];
extern u8 D_8021E1A7;
extern u16 lapSegment[];
extern u16 D_8023761E[];
extern u8 D_8023761C;
extern u16 D_80237630[];
extern Rank rankEntries[];
extern u8 D_80237694[];
extern u8 D_80189CC8;
extern MenuState *trackInfo;
extern u8 D_80167E62;
extern u8 D_80236F30[];
extern u8 D_80236F50;
extern u8 D_80236F51;
extern u8 sRowBoard[];
void swapRankEntries(u16, u16);
void updateRaceRecords(void);
u8 getEntryPlace(u8, u8);
void debugPrintf();
void setSavedCoursePlace(u8, u8, u8);
void func_80029790(void);
s32 writeSaveSlot(u8);
void func_801DD938(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void removeSaveSiCallback(void);

#define MODE (*(s16 *)&sRowBoard[0x2108])
#define PANE(r) sCars[(r)->f8]
#define PLACE(r, total) \
    D_80237694[r->f8] = 1; \
    r->fA = 1; \
    if (PANE(r).f879 == 5) { \
        D_80236F51 = total - D_80167E62; \
        D_80167E62++; \
    } else { \
        D_80236F51 = ++D_8023761C; \
    } \
    D_80237630[D_80236F51] = r->f8

/* Sorts the racers by lap, distance and finish time, assigns their places, and records the results. */ void func_80234484(u16 carIndex)
{
    u8 playerIndex;
    u8 courseId;
    u32 savedPlace;
    s16 rankCount;
    s16 i;
    s16 j;
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s16 m;
    Rank *r;

    playerIndex = stageState[0x21];
    playerIndex--;
    courseId = D_8021E1A7;
    if (D_8011F2F0[carIndex].st == 0) {
        for (i = 0; i < 7; i++) {
            D_8023761E[i] = 0;
        }
        D_8011F2F0[carIndex].st = 1;
    }
    rankCount = 0;
    for (i = 0; i < 7; i++) {
        if (sCars[i].f2 != 0xFFFF & i < 6) {
            r = &rankEntries[rankCount];
            r->f0 = sCars[i].f594;
            r->f2 = sCars[i].f597;
            r->f4 = sCars[i].f598;
            r->f8 = i;
            r->fA = D_80237694[i];
            rankCount++;
        }
    }
    for (i = 0; i < rankCount - 1; i++) {
        for (j = i + 1; j < rankCount; j++) {
            if (rankEntries[i].f0 < rankEntries[j].f0) {
                swapRankEntries(i, j);
            }
        }
    }
    for (a = 0, b = 0; a < rankCount; a = b) {
        while (rankEntries[a].f0 == rankEntries[b].f0 & b < rankCount) {
            b++;
        }
        for (i = a; i < b - 1; i++) {
            for (j = i + 1; j < b; j++) {
                if (rankEntries[i].f2 < rankEntries[j].f2) {
                    swapRankEntries(i, j);
                }
            }
        }
        for (c = a, d = a; c < b; c = d) {
            while (rankEntries[c].f2 == rankEntries[d].f2 & d < b) {
                d++;
            }
            for (m = c; m < d - 1; m++) {
                for (j = m + 1; j < d; j++) {
                    if (rankEntries[m].f4 > rankEntries[j].f4) {
                        swapRankEntries(m, j);
                    }
                }
            }
        }
    }
    for (i = 0; i < rankCount - 1; i++) {
        for (j = i + 1; j < rankCount; j++) {
            if (rankEntries[i].fA < rankEntries[j].fA) {
                swapRankEntries(i, j);
            }
        }
    }
    for (i = 0; i < rankCount - 1; i++) {
        for (j = i + 1; j < rankCount; j++) {
            if (sCars[rankEntries[i].f8].f879 == 5) {
                swapRankEntries(i, j);
            }
        }
    }
    j = 0;
    for (i = 0; i < rankCount; i++, j++) {
        r = &rankEntries[i];
        if (r->fA == 0) {
            sCars[r->f8].f596 = j + 1;
        }
    }
    for (i = 0; i < 7; i++) {
        D_8023761E[i] = lapSegment[i];
    }
    for (i = rankCount - 1; i >= 0; i--) {
        r = &rankEntries[i];
        if (PANE(r).f594 >= 4 || (D_80189CC8 == 3 && trackInfo->unk1 == 6 && PANE(r).f594 >= 2)) {
            if (r->fA == 0) {
                PLACE(r, rankCount);
                if ((PANE(r).f879 == 0) | (PANE(r).f879 == 5)) {
                    D_80236F50++;
                }
                if (MODE == D_80236F50) {
                    if (D_80189CC8 == 0 || (D_80189CC8 == 2 && MODE == 1)) {
                        if (PANE(r).f879 != 5) {
                            updateRaceRecords();
                        }
                    }
                    if (MODE == 1 && D_80189CC8 == 2 && PANE(r).f879 == 0) {
                        savedPlace = getEntryPlace(playerIndex, courseId);
                        if (D_80236F51 < savedPlace) {
                            debugPrintf(D_80236F30, savedPlace, D_80236F51);
                            setSavedCoursePlace(playerIndex, courseId, D_80236F51);
                            func_80029790();
                            if (writeSaveSlot(playerIndex)) {
                                func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xB4, 0x12, 0x16, 0, 0x66);
                            }
                            removeSaveSiCallback();
                        }
                    }
                    if (rankCount >= 7) {
                        rankCount = 6;
                    }
                    for (j = rankCount - 1; j >= 0; j--) {
                        r = &rankEntries[j];
                        if (r->fA == 0) {
                            PLACE(r, rankCount);
                        }
                    }
                }
            }
        }
    }
}

