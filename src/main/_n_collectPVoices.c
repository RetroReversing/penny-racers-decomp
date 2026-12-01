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

M2C_UNK alLink(s32, void *);                 /* extern */
M2C_UNK alUnlink(s32);                         /* extern */
extern void *D_80046DF4;

/* Moves every voice on the active list (head at +0x20 of the synth struct in D_80046DF4) back onto the free list at +0x10. */ void _n_collectPVoices(void) {
    s32 voice;

    voice = M2C_FIELD(D_80046DF4, s32 *, 0x20);
    if (voice != 0) {
        do {
            alUnlink(voice);
            alLink(voice, D_80046DF4 + 0x10);
            voice = M2C_FIELD(D_80046DF4, s32 *, 0x20);
        } while (voice != 0);
    }
}

