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

extern char D_8021E185[];
extern char D_8021E20E[];
extern char D_8021E20F[];
extern char D_8021E210[];
extern char D_8021E211[];
extern char D_8021E212[];
extern char D_8021E213[];

/* Clears the six name-buffer bytes of each of the four slots, plus the per-slot byte at D_8021E185. */ void func_80203B34(void) {
    s32 slotOff;
    s32 slot;

    slot = 0;
    do {
        slotOff = slot * 9;
        *(D_8021E20E + slotOff) = 0;
        *(D_8021E20F + slotOff) = 0;
        *(D_8021E210 + slotOff) = 0;
        *(D_8021E211 + slotOff) = 0;
        *(D_8021E212 + slotOff) = 0;
        *(D_8021E213 + slotOff) = 0;
        *(D_8021E185 + slot) = 0;
        slot += 1;
    } while (slot < 4);
}

