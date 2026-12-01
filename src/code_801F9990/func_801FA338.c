#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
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

s32 osGetCount();
extern s32 randomSeed;

/* Sets the random seed: 0 for a fixed seed, the CPU counter for mode 1, otherwise the given value. */
void func_801FA338(s32 mode) {
    switch (mode) {                                 /* irregular */
    case 0:
        randomSeed = 0;
        return;
    case 1:
        randomSeed = osGetCount();
        return;
    default:
        randomSeed = mode;
        return;
    }
}
