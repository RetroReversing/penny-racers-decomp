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

extern M2C_UNK D_8021E15C;

/* Clears the menu state block at D_8021E15C (eight flag bytes, offset 3 untouched) when a menu screen starts. */ void func_80214204(void) {
    M2C_FIELD(&D_8021E15C, s8 *, 0) = 0;
    M2C_FIELD(&D_8021E15C, s8 *, 2) = 0;
    M2C_FIELD(&D_8021E15C, s8 *, 1) = 0;
    M2C_FIELD(&D_8021E15C, s8 *, 4) = 0;
    M2C_FIELD(&D_8021E15C, s8 *, 5) = 0;
    M2C_FIELD(&D_8021E15C, s8 *, 6) = 0;
    M2C_FIELD(&D_8021E15C, s8 *, 7) = 0;
    M2C_FIELD(&D_8021E15C, s8 *, 8) = 0;
}

