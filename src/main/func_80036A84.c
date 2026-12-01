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

/* Scales value by a 16.16 fixed-point ratio raised to the power count >> 3, using repeated squaring. */ f32 func_80036A84(f32 value, s32 count, s32 ratioHi, s32 ratioLo) {
    f32 result;
    f32 ratio;
    s32 steps;
    s32 bit;

    steps = count >> 3;
    if (steps == 0) {
        return value;
    }
    result = 1.0f;
    bit = 0;
    ratio = ((f32) (ratioHi << 0x10) + (f32) (ratioLo & 0xFFFF)) / 65536.0f;
loop_3:
    if (steps & 1) {
        result *= ratio;
    }
    steps = steps >> 1;
    if (steps != 0) {
        bit += 1;
        ratio *= ratio;
        if (bit >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return value * result;
}

