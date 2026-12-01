#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 playerSlots[];

/* Advances the 16-bit counter at the start of racer racerId's 100-byte record, wrapping from 0x80 back to 1. */ void func_8014D11C(s32 racerId) {
    s32 recOffset;

    recOffset = ((u16)racerId) * 0x64;
    *(u16 *)(playerSlots + recOffset) = *(u16 *)(playerSlots + recOffset) + 1;
    if (*(u16 *)(playerSlots + recOffset) >= 0x80) {
        *(u16 *)(playerSlots + recOffset) = *(vu16 *)(playerSlots + recOffset) - 0x7F;
    }
}

