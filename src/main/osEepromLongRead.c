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

s32 osEepromRead(s32, s32, s32);                   /* extern */

/* Reads nbytes from EEPROM in 8-byte blocks starting at address, stopping at the first error. */ s32 osEepromLongRead(s32 handle, s32 address, s32 buffer, s32 nbytes) {
    s32 bytesLeft;
    s32 blockAddr;
    s32 dst;
    s32 status;

    dst = buffer;
    bytesLeft = nbytes;
    blockAddr = address;
    status = 0;
    if (bytesLeft > 0) {
loop_1:
        status = osEepromRead(handle, blockAddr & 0xFF, dst);
        bytesLeft -= 8;
        if (status == 0) {
            blockAddr += 1;
            dst += 8;
            if (bytesLeft > 0) {
                goto loop_1;
            }
        }
    }
    return status;
}

