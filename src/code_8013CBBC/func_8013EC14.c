#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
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

extern M2C_UNK D_8011F2F0;

/* Stores the x, y and z position words (float bit patterns) of a camera fly pool entry. */ void func_8013EC14(s32 flyIndex, s32 x, s32 y, s32 z) {
    void *entry;

    entry = (char *)(((flyIndex & 0xFFFF) * 0x64)); entry += (s32)(&D_8011F2F0);
    M2C_FIELD(entry, s32 *, 0x30) = x;
    M2C_FIELD(entry, s32 *, 0x34) = y;
    M2C_FIELD(entry, s32 *, 0x38) = z;
}

