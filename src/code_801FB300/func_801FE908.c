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

M2C_UNK updateSoundTestMusic(s32);                         /* extern */
M2C_UNK updateSoundTestSfx(s32);                         /* extern */
extern s32 soundTestMode;

/* Runs the sound test update for the current soundTestMode: 0 updates the music browser, 1 the sound effect editor. */ void func_801FE908(s32 param) {
    switch (soundTestMode) {                           /* irregular */
    case 0:
        updateSoundTestMusic(param & 0xFFFF);
        return;
    case 1:
        updateSoundTestSfx(param & 0xFFFF);
        return;
    }
}

