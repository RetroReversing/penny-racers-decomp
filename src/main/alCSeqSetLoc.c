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

/* Copies a sequence state from src to dst: three header words, then 16 per-channel entries. */ void alCSeqSetLoc(void *dst, void *src) {
    s32 value;
    s32 i;
    void *srcByte;
    void *dstByte;
    void *dstRow;
    void *srcRow;

    M2C_FIELD(dst, s32 *, 4) = (s32) M2C_FIELD(src, s32 *, 0);
    i = 0;
    M2C_FIELD(dst, s32 *, 0xC) = (s32) M2C_FIELD(src, s32 *, 4);
    M2C_FIELD(dst, s32 *, 0x10) = (s32) M2C_FIELD(src, s32 *, 8);
    srcRow = src;
    dstRow = dst;
    __repair_rows: {
        M2C_FIELD(dstRow, s32 *, 0x18) = (s32) M2C_FIELD(srcRow, s32 *, 0xC);
        srcByte = src + i;
        M2C_FIELD(dstRow, s32 *, 0x58) = (s32) M2C_FIELD(srcRow, s32 *, 0x4C);
        dstByte = dst + i;
        M2C_FIELD(dstByte, u8 *, 0x98) = (u8) M2C_FIELD(srcByte, u8 *, 0x8C);
        M2C_FIELD(dstByte, u8 *, 0xA8) = (u8) M2C_FIELD(srcByte, u8 *, 0x9C);
        value = M2C_FIELD(srcRow, s32 *, 0xAC);
        i += 1;
        srcRow += 4;
        M2C_FIELD(dstRow, s32 *, 0xB8) = value;
        dstRow += 4;
    }
if (i < 0x10) goto __repair_rows;
}

