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

s32 getCursorGridCell();                                /* extern */
extern s8 trackCursorY;

/* Returns the low bit of the cursor's grid cell when the cursor is active (trackCursorY set), otherwise 0. */ s32 func_80198774(void) {
    s32 flag;

    flag = 0;
    if (trackCursorY != 0) {
        flag = getCursorGridCell() & 1;
    }
    return flag & 0xFF;
}

