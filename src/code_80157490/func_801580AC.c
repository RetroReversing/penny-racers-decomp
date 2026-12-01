#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to setRacerTimerPrimColorDl (matched), with its names changed by decompdecomp */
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

extern u8 racerTimerFlags[];

/* Writes a set-prim-colour command into the display list at *gfxPtr, using the timer entry's first byte as the colour value (same body as setRacerTimerPrimColorDl). */ void func_801580AC(void **gfxPtr, s32 timerIndex) {
    void *dl;

    dl = *gfxPtr;
    *gfxPtr = dl + 8;
    M2C_FIELD(dl, s32 *, 0) = 0xFA000000;
    M2C_FIELD(dl, s32 *, 4) = (s32) (*(racerTimerFlags + ((timerIndex & 0xFFFF) * 0x64)) | ~0xFF);
}

