#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Rotates the low topBit+1 bits of value by steps positions (left when leftward is 1, otherwise right) and leaves the higher bits unchanged. */ s32 func_8014A080(u32 value, s32 topBit, u8 steps, u8 leftward)
{
    u32 topMask;
    u32 highMask;
    u32 keptBits;
    u32 bit;
    s32 i;
    
    topBit &= 31;
    topMask = 1 << topBit;
    highMask = -2 << topBit;
    keptBits = value & highMask;
    if (leftward == 1) {
        
        for (i = 0; i < steps; i++) {
            bit = 0;
            if (value & topMask) {
                bit = 1;
            }
            value = (((value << 1) | bit) & ~highMask) | keptBits;
        }
    } else {
        
        for (i = 0; i < steps; i++) {
            bit = -(value & 1) & topMask;
            value = (((value & ~highMask) >> 1) | bit) | keptBits;
        }
    }
    return value;
}

