#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u16 decimalDivisors[];
typedef struct { u16 v[5]; } Tab5;
s32 drawText();

/* Draws a five-digit number at (x, y) with leading zeros blanked, showing only the last `digits` characters. */ void func_801CBDE8(u32 *arg0, u16 x, u16 y, u16 a3, u32 flags, u8 digits, u16 value)
{
    Tab5 divisors;
    u8 digitBuf[6];
    u32 textState;
    s32 i;

    divisors = *(Tab5 *) decimalDivisors;
    textState = *arg0;
    for (i = 0; i < 5; i++)
    {
        digitBuf[i] = value / divisors.v[i] + 0x30;
        value = value - (value / divisors.v[i]) * divisors.v[i];
    }
    digitBuf[i] = 0;
    i = 0;
    while (digitBuf[i] == 0x30 && i < 4)
    {
        digitBuf[i] = 0x20;
        i++;
    }
    drawText(&textState, x, y, a3, flags, digitBuf + (5 - digits));
    *arg0 = textState;
}

