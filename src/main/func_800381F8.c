#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to midiReadVarLen (matched), with its names changed by decompdecomp */
/* identical to seqReadVarLen (matched), with its names changed by decompdecomp */
/* Reads a MIDI variable-length quantity from the sequence's read position, advancing it. */ int func_800381F8(void *seq) {
    u8 *readPtr;
    u8 *nextPtr;
    u8 nextByte;
    int value;

    readPtr = *(u8 **)((s8 *)seq + 8);
    *(u8 **)((s8 *)seq + 8) = readPtr + 1;
    value = *readPtr;
    if (value & 0x80) {
        value &= 0x7F;
        do {
            nextPtr = *(u8 **)((s8 *)seq + 8);
            *(u8 **)((s8 *)seq + 8) = nextPtr + 1;
            nextByte = *nextPtr;
            value = (value << 7) + (nextByte & 0x7F);
        } while (nextByte & 0x80);
    }
    return value;
}

