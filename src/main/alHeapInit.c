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

/* Sets up a sound heap over [base, base + size), rounding the size up to a 16-byte multiple. */
void alHeapInit(void *heap, s32 size, s32 base) {
    s32 padding;

    padding = 0x10 - (size & 0xF);
    if (padding != 0x10) {
        M2C_FIELD(heap, s32 *, 0) = (s32) (size + padding);
    } else {
        M2C_FIELD(heap, s32 *, 0) = size;
    }
    M2C_FIELD(heap, s32 *, 8) = base;
    M2C_FIELD(heap, s32 *, 0xC) = 0;
    M2C_FIELD(heap, s32 *, 4) = (s32) M2C_FIELD(heap, s32 *, 0);
}

