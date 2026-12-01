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

/* Applies a dead zone around center to a stick axis, clamps it to +/-63, and maps it to a 0..31 value. */ s32 func_80224030(s32 axisValue) {
    s16 clamped;

    clamped = axisValue;
    if ((u32) ((axisValue + 6) & 0xFFFF) < 0xDU) {
        clamped = 0;
    } else if (clamped >= 0x40) {
        clamped = 0x3F;
    } else if (clamped < -0x3F) {
        clamped = -0x3F;
    }
    return (s32) ((f32) (clamped + 0x3F) * 0.25f);
}

