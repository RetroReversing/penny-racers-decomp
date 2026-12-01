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

/* Computes a checksum over the first 0x1C bytes at data: sum of the 16-bit words into *sum, and sum of their complements into *invSum. Returns 0. */ s32 __osIdCheckSum(u16 *data, u16 *sum, u16 *invSum) {
    char *cursor;
    u16 halfword;
    u32 end;

    cursor = data;
    end = cursor + 0x1C;
    *invSum = 0;
    *sum = 0;
    do {
        halfword = *(u16 *)cursor;
        *sum += halfword;
        cursor += 2;
        *invSum += ~halfword;
    } while ((u32) cursor < end);
    return 0;
}

