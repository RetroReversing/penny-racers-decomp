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

M2C_UNK animateBounceDrop(M2C_UNK *, f32, u8);      /* extern */
M2C_UNK updateColorCycle(M2C_UNK);                     /* extern */
extern u8 menuArrowStarted;
extern M2C_UNK D_8021B30C;

/* Per-frame menu arrow update: cycles the colour, runs the bounce animation on D_8021B30C, and marks the arrow started on its first frame. */ /* Per-frame menu arrow update: cycles its colour, bounces it down from height 43, and marks the arrow as started on the first frame. */ void func_8020C948(void) {
    do { updateColorCycle(0x14); } while (0);
    animateBounceDrop(&D_8021B30C, 43.0f, menuArrowStarted);
    if (menuArrowStarted == 0) {
        menuArrowStarted = 1;
    }
}

