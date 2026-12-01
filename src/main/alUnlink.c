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

/* Unlinks a node from a doubly linked list: next pointer at offset 0, back pointer at offset 4. */ void alUnlink(void *node) {
    void **prevLink;
    void *next;

    next = M2C_FIELD(node, void **, 0);
    if (next != NULL) {
        M2C_FIELD(next, void ***, 4) = (void **) M2C_FIELD(node, void ***, 4);
    }
    prevLink = M2C_FIELD(node, void ***, 4);
    if (prevLink != NULL) {
        *prevLink = M2C_FIELD(node, void **, 0);
    }
}

