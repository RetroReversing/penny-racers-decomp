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

s32 guMtxIdentF();

/* Sets a 4x4 float matrix to a pure translation by (x, y, z). */
void guTranslateF(void *mf, f32 x, f32 y, f32 z) {
    guMtxIdentF(mf);
    M2C_FIELD(mf, f32 *, 0x30) = x;
    M2C_FIELD(mf, f32 *, 0x34) = y;
    M2C_FIELD(mf, f32 *, 0x38) = z;
}
