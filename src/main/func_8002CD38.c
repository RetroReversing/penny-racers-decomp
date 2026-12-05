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

M2C_UNK midiNoopHandler(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern f64 D_8004A388;

/* Divides numerator by denominator as a float and returns the quotient as an s32, clamped to 0x7FFFFFFF; asserts when the denominator is zero. */ s32 func_8002CD38(s32 numerator, f32 denominator) {
    f64 quotient;
    s32 result;

    if (denominator == 0.0f) {
        midiNoopHandler("EX", "n_sndplayer.c", 0x113);
    }
    quotient = (f64) ((f32) numerator / denominator);
    if (D_8004A388 < quotient) {
        result = 0x7FFFFFFF;
    } else {
        result = (s32) quotient;
    }
    return result;
}

