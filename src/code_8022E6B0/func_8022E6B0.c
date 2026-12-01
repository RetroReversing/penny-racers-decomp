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

M2C_UNK loadStageSegment();                            /* extern */
M2C_UNK setupStageObjects();                            /* extern */
extern M2C_UNK stageState;
extern s8 D_8021E144;

/* Clears the stage-ready flag, then loads the stage segment if it is not loaded yet, otherwise sets up the stage objects. */
void func_8022E6B0(void) {
    D_8021E144 = 0;
    if (M2C_FIELD(&stageState, u16 *, 0x20) == 0) {
        loadStageSegment();
        return;
    }
    setupStageObjects();
}

