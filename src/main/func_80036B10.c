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

/* Initialises a new audio filter block: sets its link fields to zero, stores the two arguments at offsets 4, 8 and 0x10, and clears the 16-bit fields at 0xC and 0xE. */ void func_80036B10(void *filter, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(filter, s32 *, 0) = 0;
    M2C_FIELD(filter, s32 *, 4) = arg1;
    M2C_FIELD(filter, s32 *, 8) = arg2;
    M2C_FIELD(filter, s16 *, 0xC) = 0;
    M2C_FIELD(filter, s16 *, 0xE) = 0;
    M2C_FIELD(filter, s32 *, 0x10) = arg3;
}

