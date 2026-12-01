#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern char D_8011F2F0[];

/* Sets the three scale floats of the node at nodeIndex to the same value. */ void func_8013EC48(s32 nodeIndex, f32 scale) {
    void *node;

    node = ((nodeIndex & 0xFFFF) * 0x64) + D_8011F2F0;
    M2C_FIELD(node, f32 *, 0x38) = scale;
    M2C_FIELD(node, f32 *, 0x34) = scale;
    M2C_FIELD(node, f32 *, 0x30) = scale;
}

