#include "decompdecomp_sync_7f811939edd240dfe2a7.h"
#line 1 "func.c"
/* Queues ACMD DMA commands that copy `sampleCount` delay-line samples starting at `currPtr` into DMEM at `dmemBuf`, splitting the copy in two when it wraps past the end of the delay buffer. Returns the next free command slot. */
Acmd *_n_loadBuffer(ALFx *fx, s16 *currPtr, s32 dmemBuf, s32 sampleCount, Acmd *cmdList)
{
    Acmd *cmd = cmdList;
    s32 wrapCount, headCount;
    s16 *endPtr, *bufEnd;

    bufEnd = &fx->base[fx->length];

    if (currPtr < fx->base)
        currPtr += fx->length;
    endPtr = currPtr + sampleCount;

    if (endPtr > bufEnd) {
        wrapCount = endPtr - bufEnd;
        headCount = bufEnd - currPtr;

        { Acmd *_a = (Acmd *) cmd++ ; _a->words.w0 = (((unsigned int)(((unsigned int)( 4  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int)(((unsigned int)(   headCount << 1  ) & ((0x01 << (  12 )) - 1)) << (  12 )))  | ((unsigned int)(((unsigned int)(   dmemBuf  ) & ((0x01 << (  12 )) - 1)) << (  0 ))) ); _a->words.w1 = (unsigned int)(  osVirtualToPhysical(currPtr) ); } ;
        { Acmd *_a = (Acmd *) cmd++ ; _a->words.w0 = (((unsigned int)(((unsigned int)( 4  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int)(((unsigned int)(   wrapCount << 1  ) & ((0x01 << (  12 )) - 1)) << (  12 )))  | ((unsigned int)(((unsigned int)(   dmemBuf + (headCount << 1)  ) & ((0x01 << (  12 )) - 1)) << (  0 ))) ); _a->words.w1 = (unsigned int)(  osVirtualToPhysical(fx->base) ); } ;
    } else {
        { Acmd *_a = (Acmd *) cmd++ ; _a->words.w0 = (((unsigned int)(((unsigned int)( 4  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int)(((unsigned int)(   sampleCount << 1  ) & ((0x01 << (  12 )) - 1)) << (  12 )))  | ((unsigned int)(((unsigned int)(   dmemBuf  ) & ((0x01 << (  12 )) - 1)) << (  0 ))) ); _a->words.w1 = (unsigned int)(  osVirtualToPhysical(currPtr) ); } ;
    }
    return cmd;
}
