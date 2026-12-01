#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* identical to func_80157490 (matched), with its names changed by decompdecomp */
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

extern char racerTimerFlags[];

void func_8014F55C(void **arg0, s32 arg1) {
    void *temp_a2;

    temp_a2 = *arg0;
    *arg0 = temp_a2 + 8;
    M2C_FIELD(temp_a2, s32 *, 0) = 0xFA000000;
    M2C_FIELD(temp_a2, s32 *, 4) = (s32) (*(racerTimerFlags + ((arg1 & 0xFFFF) * 0x64)) | 0x14141400);
}

