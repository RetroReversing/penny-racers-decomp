#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to __readVarLen in South Park Rally (local match library) (matched), with its names changed by decompdecomp */
/* identical to readSeqVarLen in South Park (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_0028F98C in turok2-decomp (local match library) (matched), with its names changed by decompdecomp */
/* Reads a MIDI-style variable-length value (7 bits per byte, high bit means more follow) from a track's sequence. */ s32 func_8002DAE0(s32 seqState, s32 track) {
    s32 nextByte;
    s32 value;
    value = (u8) pennyReadSequenceByte(seqState, track);
    if (value & 0x80) {
        value &= 0x7F;
        do {
            nextByte = (u8) pennyReadSequenceByte(seqState, track);
            value = (value << 7) + (nextByte & 0x7F);
        } while (nextByte & 0x80);
    }
    return value;
}

