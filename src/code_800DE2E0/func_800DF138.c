#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 sNodeFlags[];

/* Clears flag 0x10 on the node at nodeIndex. */ void func_800DF138(s32 nodeIndex) {
    s32 entryOffset;

    entryOffset = (nodeIndex & 0xFFFF) * 100;
    *(u16 *)(sNodeFlags + entryOffset) = *(u16 *)(sNodeFlags + entryOffset) & 0xFFEF;
}

