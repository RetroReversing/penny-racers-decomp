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

s32 guMtxIdentF();

/* Sets a 4x4 float matrix to the identity, then writes the x, y and z scale factors on its diagonal. */ void guScaleF(void *mf, f32 sx, f32 sy, f32 sz) {
    guMtxIdentF(mf);
    M2C_FIELD(mf, f32 *, 0) = sx;
    M2C_FIELD(mf, f32 *, 0x14) = sy;
    M2C_FIELD(mf, f32 *, 0x28) = sz;
    M2C_FIELD(mf, f32 *, 0x3C) = 1.0f;
}

