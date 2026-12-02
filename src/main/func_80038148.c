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

/* Saves a track's loop-start state so seqTrackRestoreLoop can restore it later. */ void func_80038148(void *track, void *loopState) {
    M2C_FIELD(loopState, s32 *, 0) = (s32) M2C_FIELD(track, s32 *, 8);
    M2C_FIELD(loopState, u16 *, 0xC) = (u16) M2C_FIELD(track, u16 *, 0x1A);
    M2C_FIELD(loopState, s32 *, 4) = (s32) M2C_FIELD(track, s32 *, 0xC);
}

