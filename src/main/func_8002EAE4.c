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

/* Advances a voice volume by the elapsed time: steps = elapsed/8 units, each adding volStep plus a 16.16 fractional step. */ s32 func_8002EAE4(s32 vol, s32 elapsed, s16 volStep, s32 volFrac) {
    s32 steps;
    s32 newVol;

    steps = elapsed >> 3;
    if (steps != 0) {
        newVol = (vol + (((s32) ((volFrac & 0xFFFF) * steps) >> 0x10) + (volStep * steps))) << 0x10;
    } else {
        newVol = vol << 0x10;
    }
    return newVol >> 0x10;
}

