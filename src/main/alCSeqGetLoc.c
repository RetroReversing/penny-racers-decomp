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

/* Copies a sequence's position state into loc: three header words, then 16 per-channel entries. */ void alCSeqGetLoc(void *seq, void *loc) {
    s32 value;
    s32 i;
    void *seqByte;
    void *locByte;
    void *locRow;
    void *seqRow;

    M2C_FIELD(loc, s32 *, 0) = (s32) M2C_FIELD(seq, s32 *, 4);
    i = 0;
    M2C_FIELD(loc, s32 *, 4) = (s32) M2C_FIELD(seq, s32 *, 0xC);
    M2C_FIELD(loc, s32 *, 8) = (s32) M2C_FIELD(seq, s32 *, 0x10);
    seqRow = seq;
    locRow = loc;
    __repair_rows: {
        M2C_FIELD(locRow, s32 *, 0xC) = (s32) M2C_FIELD(seqRow, s32 *, 0x18);
        seqByte = seq + i;
        M2C_FIELD(locRow, s32 *, 0x4C) = (s32) M2C_FIELD(seqRow, s32 *, 0x58);
        locByte = loc + i;
        M2C_FIELD(locByte, u8 *, 0x8C) = (u8) M2C_FIELD(seqByte, u8 *, 0x98);
        M2C_FIELD(locByte, u8 *, 0x9C) = (u8) M2C_FIELD(seqByte, u8 *, 0xA8);
        value = M2C_FIELD(seqRow, s32 *, 0xB8);
        i += 1;
        seqRow += 4;
        M2C_FIELD(locRow, s32 *, 0xAC) = value;
        locRow += 4;
    }
if (i < 0x10) goto __repair_rows;
}

