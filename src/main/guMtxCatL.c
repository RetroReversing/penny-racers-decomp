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

M2C_UNK func_8003DE90(M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_80032B80(M2C_UNK *, M2C_UNK);
M2C_UNK func_80032C18(M2C_UNK *, s32);

/* Multiplies fixed-point matrices mtxA and mtxB via float temporaries and writes the fixed-point product to dst. */ void guMtxCatL(s32 mtxA, s32 mtxB, M2C_UNK dst) {
    M2C_UNK floatA[16];
    M2C_UNK floatB[16];
    M2C_UNK product[16];

    func_80032C18(floatA, mtxA);
    func_80032C18(floatB, mtxB);
    func_8003DE90(floatA, floatB, product);
    func_80032B80(product, dst);
}

