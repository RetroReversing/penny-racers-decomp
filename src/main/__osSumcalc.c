#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to func_80009C30 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* Computes a 16-bit byte checksum over a buffer, as used by the OS block sum. */ u16 __osSumcalc(u8 *data, s32 length) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < length; i++) {
        sum += *data++;
        sum &= 0xFFFF;
    }
    return sum;
}

