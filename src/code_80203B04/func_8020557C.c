#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

/* Returns the x offset that centers a 0xFFFF-terminated glyph string on a 320-pixel line, ignoring trailing zero glyphs. */ s32 func_8020557C(u16 *text, s32 scale) {
    s32 lastIndex;

    lastIndex = 0;
    if (*text != 0xFFFF) {
        do {
            lastIndex += 1;
        } while (text[lastIndex & 0xFFFF] != 0xFFFF);
    }
    do {
        lastIndex -= 1;
    } while (text[lastIndex & 0xFFFF] == 0);
    return ((s32) (0x140 - (((lastIndex & 0xFFFF) + 1) * (scale & 0xFF))) / 2) & 0xFFFF;
}

