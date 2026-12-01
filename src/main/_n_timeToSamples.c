#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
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
extern f64 D_8004A260;
extern f64 D_8004A268;

/* Converts a time in microseconds to a sample count at the synth's rate, rounded and aligned to 16 samples. */
s32 _n_timeToSamples(s32 microseconds) {
    return (s32) (f32) (((f64) ((f32) microseconds * (f32) M2C_FIELD(D_80046DF4, s32 *, 0x4C)) / D_8004A260) + D_8004A268) & ~0xF;
}
