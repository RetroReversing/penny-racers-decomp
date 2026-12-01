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

M2C_UNK n_alSynNew(M2C_UNK);                     /* extern */
extern s32 alInitialized;
extern s32 D_80046DF4;

/* One-time audio library init: records the globals pointer and creates the synth from the config, unless already set up. */
void n_alInit(s32 globals, M2C_UNK config) {
    if (alInitialized == 0) {
        alInitialized = globals;
        if (D_80046DF4 == 0) {
            D_80046DF4 = globals;
            n_alSynNew(config);
        }
    }
}

