#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* Clears (op 0), sets (op 1) or toggles (op 2) one bit of mask and returns the new mask. */ s32 func_8014A030(s32 mask, s32 bit, s32 op) {
    s32 bitValue;
    s32 result;

    bitValue = 1;
    result = mask;
    bitValue = bitValue << bit;
    switch (op) {
    case 0:
        result &= ~bitValue;
        break;
    case 2:
        result ^= bitValue;
        break;
    case 1:
        result |= bitValue;
        break;
    }
    return result;
}

