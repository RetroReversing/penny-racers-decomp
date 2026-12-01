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

extern void *D_80046DF4;
extern f64 D_8004A250;
extern f64 D_8004A258;

/* Converts a time in microseconds to samples using the audio sample rate, without rounding to an integer. */ s32 _n_timeToSamplesNoRound(s32 timeUs) {
    return (s32) (f32) (((f64) ((f32) timeUs * (f32) M2C_FIELD(D_80046DF4, s32 *, 0x4C)) / D_8004A250) + D_8004A258);
}

