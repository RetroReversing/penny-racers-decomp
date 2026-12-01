#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 buildRandomSequenceTable(s32, s32);
s32 updateMaskBit(s32, s32, s32);
extern s32 randomMasks[][8];
extern s32 carouselSelected[];

/* Resets random-mask slot: clears the mask, sets the default fields, sets the bit for the carousel selection, and rebuilds the slot's sequence table. */
void func_80203BDC(s32 slot)
{
    randomMasks[slot][0] = 0;
    randomMasks[slot][1] = 0x4081;
    randomMasks[slot][2] = 1;
    randomMasks[slot][3] = 1;
    randomMasks[slot][4] = 1;
    randomMasks[slot][5] = 0;
    randomMasks[slot][6] = 0;
    randomMasks[slot][7] = 8;
    randomMasks[slot][0] = updateMaskBit(randomMasks[slot][0], carouselSelected[slot], 1);
    buildRandomSequenceTable(slot, 0);
}

