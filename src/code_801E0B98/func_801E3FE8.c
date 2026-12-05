#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 state; u8 min; u8 sec; u8 x3; u8 frac; } Time;
typedef struct { u8 pad[0x562]; Time time[4]; } Race;
typedef struct { u8 cur[3]; u8 best[3]; u16 curRows[9]; u16 bestRows[9]; u8 pad2A[6]; } Rec;
extern Race sCars;
extern Rec sSaveDataBuffer[];
extern u8 stageState[];
extern u8 newLapRecord;
extern u8 newTotalRecord;
extern u8 D_801E9698[];
extern u8 D_801E96B4[];
extern u16 sCarSlots[];
extern PennyHalfwordRows D_800DA26A[];
extern s32 D_801E9D58;
void debugPrintf();
void func_80029790(void);
void removeSaveSiCallback(void);
s32 writeSaveSlot(s32);
void func_801DD938(s16, s16, s16, s16, u8, u16, u16, u16, u8, u16);

/* After a race, saves the total time as the best if it beats the stored best, and each lap time into the current record if it beats that lap. */ void func_801E3FE8(void) {
    s32 courseIndex;
    s32 lap;
    s32 row;
    Time *entry;
    Race *race;
    u8 lessSoFar;
    u8 newVal;
    u8 oldVal;

    newLapRecord = 0;
    newTotalRecord = 0;
    courseIndex = *(u16 *) &stageState[0x20] - 1;
    race = &sCars;
    entry = race->time;
    if (entry[0].state == 0) {
        newVal = entry->min;
        oldVal = sSaveDataBuffer[courseIndex].best[0];
        if (newVal <= oldVal) {
            lessSoFar = newVal < oldVal;
            newVal = entry->sec;
            oldVal = sSaveDataBuffer[courseIndex].best[1];
            if ((newVal <= oldVal) || lessSoFar) {
                if (newVal < oldVal) lessSoFar = 1;
                newVal = entry->frac;
                oldVal = sSaveDataBuffer[courseIndex].best[2];
                if ((newVal < oldVal) || lessSoFar) {
            debugPrintf(D_801E9698);
            newTotalRecord = 1;
            sSaveDataBuffer[courseIndex].best[0] = entry->min;
            sSaveDataBuffer[courseIndex].best[1] = entry->sec;
            sSaveDataBuffer[courseIndex].best[2] = entry->frac;
            for (row = 0; row < 8; row++) {
                sSaveDataBuffer[courseIndex].bestRows[row] = D_800DA26A[0].rows[sCarSlots[0]][row];
            }
                }
            }
        }
    }
    for (lap = 1; lap < 4; lap++) {
        entry = &race->time[lap];
        newVal = entry->min;
        oldVal = sSaveDataBuffer[courseIndex].cur[0];
        if (newVal <= oldVal) {
            lessSoFar = newVal < oldVal;
            newVal = entry->sec;
            oldVal = sSaveDataBuffer[courseIndex].cur[1];
            if ((newVal <= oldVal) || lessSoFar) {
                if (newVal < oldVal) lessSoFar = 1;
                newVal = entry->frac;
                oldVal = sSaveDataBuffer[courseIndex].cur[2];
                if ((newVal < oldVal) || lessSoFar) {
            debugPrintf(D_801E96B4, lap);
            newLapRecord = lap;
            sSaveDataBuffer[courseIndex].cur[0] = entry->min;
            sSaveDataBuffer[courseIndex].cur[1] = entry->sec;
            sSaveDataBuffer[courseIndex].cur[2] = entry->frac;
            for (row = 0; row < 8; row++) {
                sSaveDataBuffer[courseIndex].curRows[row] = D_800DA26A[0].rows[sCarSlots[0]][row];
            }
                }
            }
        }
    }
    if (newLapRecord || newTotalRecord) {
        func_80029790();
        D_801E9D58 = writeSaveSlot((u16) courseIndex);
        if (D_801E9D58 != 0) {
            func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xB4, 0x12, 0x14, 0, 0x66);
        }
        removeSaveSiCallback();
    }
}

