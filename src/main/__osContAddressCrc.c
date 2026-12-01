#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
u8 __osContAddressCrc(u16 addr)
{
    u8 temp = 0;
    u8 temp2;
    int i;

    for (i = 0; i < 16; i++) {
        temp2 = (temp & 0x10) ? 0x15 : 0;
        temp <<= 1;
        temp |= (u8)((addr & 0x400) ? 1 : 0);
        addr <<= 1;
        temp ^= temp2;
    }
    return temp & 0x1f;
}

