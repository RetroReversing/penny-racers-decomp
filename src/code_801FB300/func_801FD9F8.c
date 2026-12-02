#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 drawSequenceTestScreen();
s32 drawHighScoreScreen();
extern s32 soundTestMode;

/* Draws the screen for soundTestMode: 0 draws the table screen, 1 the sound test screen. */ void func_801FD9F8(s32 gfxp, s32 param) {
    switch (soundTestMode) {                           /* irregular */
    case 0:
        drawSequenceTestScreen(gfxp, param & 0xFFFF);
        return;
    case 1:
        drawHighScoreScreen(gfxp, param & 0xFFFF);
        return;
    }
}

