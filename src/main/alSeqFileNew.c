#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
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

/* Relocates a sequence file: adds base to the 32-bit field at +4 of each of the seqCount (+2) 8-byte entries. */ void alSeqFileNew(void *seqFile, s32 base) {
int __repair_literal;

    s32 i;
    void *entry;

    i = 0;
__repair_literal = 0;

    if (M2C_FIELD(seqFile, s16 *, 2) > __repair_literal) {
        entry = seqFile;
        __repair_rows: {
            M2C_FIELD(entry, s32 *, 4) = (s32) (M2C_FIELD(entry, s32 *, 4) + base);
            i += 1;
            entry += 8;
        }
if (i < M2C_FIELD(seqFile, s16 *, 2)) goto __repair_rows;
    }
}

