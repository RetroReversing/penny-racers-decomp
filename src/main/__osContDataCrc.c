#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Computes the controller-pak CRC-8 (polynomial 0x85) over 32 data bytes; the final pass (byteIndex 32) shifts out the remaining bits. */
s32 __osContDataCrc(u8 *data)
{
    u8 crc = 0;
    s32 byteIndex;
    s32 bitIndex;
    u8 poly;

    for (byteIndex = 0; byteIndex < 33; byteIndex++)
    {
        for (bitIndex = 7; bitIndex >= 0; bitIndex--)
        {
            poly = (crc & 0x80) ? 0x85 : 0;
            crc <<= 1;
            if (byteIndex != 32)
            {
                crc |= (*data >> bitIndex) & 1;
            }
            crc ^= poly;
        }
        data++;
    }
    return crc & 0xFF;
}
