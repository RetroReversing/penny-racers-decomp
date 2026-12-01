#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Computes the 5-bit CRC of a controller pak address, shifting its bits through a polynomial feedback register. */ u8 __osContAddressCrc(u16 address)
{
    u8 crc = 0;
    u8 feedback;
    int bit;

    for (bit = 0; bit < 16; bit++) {
        feedback = (crc & 0x10) ? 0x15 : 0;
        crc <<= 1;
        crc |= (u8)((address & 0x400) ? 1 : 0);
        address <<= 1;
        crc ^= feedback;
    }
    return crc & 0x1f;
}

