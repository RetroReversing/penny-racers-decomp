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

s16 objCreate();
s32 resetSlotStates();
s32 resetSavedPoses();
s32 initRowBoard();
extern char D_801D5A90[];
extern char D_801D6670[];
extern s16 D_8021EFFA;
extern s16 D_8021F00E;
extern char D_8021FE04[];
extern char D_8022026C[];

/* Runs three scene setup routines, then creates the two scene objects and the two overlay objects. */ void func_80143DCC(void) {
    resetSlotStates();
    resetSavedPoses();
    initRowBoard();
    D_8021EFFA = objCreate(0, 0, 3, 0, 0x50, 0xFF, 0, NULL, &D_8021FE04, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    D_8021F00E = objCreate(0, 0, 3, 0, 0x50, 0xFF, 0, NULL, &D_8022026C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0xFF, 3, 0, 0x7F, 0, 0, &D_801D5A90, NULL, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0xFF, 3, 0, 0x7F, 0, 0, &D_801D6670, NULL, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

