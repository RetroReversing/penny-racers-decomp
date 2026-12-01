#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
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

/* Finds the soonest pending delta among the sequence's active tracks, subtracting elapsed time when the flag at 0x14 is set; returns 0 if no tracks are active. */ s32 __alCSeqNextDelta(void *seq, u32 *nextDelta) {
    u32 delta;
    u32 track;
    u32 minDelta;
    void *trackSlot;

    s32 elapsed = M2C_FIELD(seq, s32 *, 0x10);
    minDelta = -1U;
    if (M2C_FIELD(seq, u32 *, 4) == 0) {
        return 0;
    }
    track = 0;
    trackSlot = seq;
    __repair_rows: {
        if (((u32) M2C_FIELD(seq, u32 *, 4) >> track) & 1) {
            if (M2C_FIELD(seq, s32 *, 0x14) != 0) {
                M2C_FIELD(trackSlot, u32 *, 0xB8) = (u32) (M2C_FIELD(trackSlot, u32 *, 0xB8) - elapsed);
            }
            delta = M2C_FIELD(trackSlot, u32 *, 0xB8);
            if (delta < minDelta) {
                minDelta = delta;
            }
        }
        track += 1;
        trackSlot += 4;
    }
if (track < 0x10U) goto __repair_rows;
    M2C_FIELD(seq, s32 *, 0x14) = 0;
    *nextDelta = minDelta;
    return 1;
}

