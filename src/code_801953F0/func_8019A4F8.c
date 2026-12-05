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

extern s8 trackCursorY;
extern s8 trackCursorX;

/* Returns the 4x4 grid cell index (0-15) for the cursor's position on the border ring of the track grid. */ s32 func_8019A4F8(void) {
    s32 cell;

    if (trackCursorX == 0) {
        if (trackCursorY == 0) {
            cell = 0xA;
        } else {
            cell = (-(trackCursorY != 0x17) & 0xB) | 9;
        }
    } else if (trackCursorX == 0x17) {
        if (trackCursorY == 0) {
            cell = 6;
        } else {
            cell = (-(trackCursorY != 0x17) & 7) | 5;
        }
    } else if (trackCursorY == 0) {
        cell = 0xE;
    } else {
        cell = (-(trackCursorY != 0x17) & 0xF) | 0xD;
    }
    return cell & 0xFF;
}

