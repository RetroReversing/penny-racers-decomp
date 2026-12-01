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

s32 __osDisableInt();                                /* extern */
M2C_UNK osRestoreIntMask(s32);                         /* extern */
extern void *viNext;

/* Sets the vertical scale on the next VI context (f32 at +0x24) and enables the scale flag bit in its control word, with interrupts disabled. */ void osViSetYScale(f32 yScale) {
    s32 savedIntMask;

    savedIntMask = __osDisableInt();
    M2C_FIELD(viNext, f32 *, 0x24) = yScale;
    M2C_FIELD(viNext, u16 *, 0) = (u16) (M2C_FIELD(viNext, u16 *, 0) | 4);
    osRestoreIntMask(savedIntMask);
}

