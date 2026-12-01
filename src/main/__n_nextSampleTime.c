#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *D_80046DF4;

/* Returns the time until the soonest pending audio event across three event lists, and stores that event in *nextEvent. */ s32 __n_nextSampleTime(void **nextEvent) {
    s32 firstDelta;
    s32 secondDelta;
    s32 bestDelta;
    void *firstList;
    void *secondList;
    void *thirdList;

    *nextEvent = NULL;
    firstList = M2C_FIELD(D_80046DF4, void **, 0xC);
    bestDelta = 0x7FFFFFFF;
    if (firstList != NULL) {
        firstDelta = M2C_FIELD(firstList, s32 *, 0x10) - M2C_FIELD(D_80046DF4, s32 *, 0x2C);
        if (__repair_inline(0x7FFFFFFF, firstDelta)) {
            *nextEvent = firstList;
            bestDelta = firstDelta;
        }
    }
    secondList = M2C_FIELD(D_80046DF4, void **, 4);
    if (secondList != NULL) {
        secondDelta = M2C_FIELD(secondList, s32 *, 0x10) - M2C_FIELD(D_80046DF4, s32 *, 0x2C);
        if (secondDelta < bestDelta) {
            *nextEvent = secondList;
            bestDelta = secondDelta;
        }
    }
    thirdList = M2C_FIELD(D_80046DF4, void **, 8);
    if ((thirdList != NULL) && ((M2C_FIELD(thirdList, s32 *, 0x10) - M2C_FIELD(D_80046DF4, s32 *, 0x2C)) < bestDelta)) {
        *nextEvent = thirdList;
    }
    return M2C_FIELD(*nextEvent, s32 *, 0x10);
}

