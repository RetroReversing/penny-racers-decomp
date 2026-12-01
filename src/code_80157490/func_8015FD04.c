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

extern char racerTimerFlags[];

/* Appends a G_SETPRIMCOLOR (0xFA) command to the display list for one racer, using the low byte of that racer's timer flag entry (stride 0x64) doubled. Skips the command when the value is 0xFE. */
void func_8015FD04(void **dlPtr, s32 racerIndex) {
    s32 primAlpha;
    void *cmd;

    primAlpha = (*(racerTimerFlags + ((racerIndex & 0xFFFF) * 0x64)) * 2) & 0xFF;
    if (primAlpha != 0xFE) {
        cmd = *dlPtr;
        *dlPtr = cmd + 8;
        M2C_FIELD(cmd, s32 *, 0) = 0xFA000000;
        M2C_FIELD(cmd, s32 *, 4) = (s32) (primAlpha | ~0xFF);
    }
}
