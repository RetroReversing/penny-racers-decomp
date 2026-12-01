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

/* Points the next VI context at a new frame buffer (origin at +0x04) and sets the update bit in its control word, with interrupts disabled. */ void osViSwapBuffer(s32 frameBuffer) {
    s32 savedIntMask;

    savedIntMask = __osDisableInt();
    M2C_FIELD(viNext, s32 *, 4) = frameBuffer;
    M2C_FIELD(viNext, u16 *, 0) = (u16) (M2C_FIELD(viNext, u16 *, 0) | 0x10);
    osRestoreIntMask(savedIntMask);
}

