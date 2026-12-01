#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to __readVarLen in South Park Rally (local match library) (matched), with its names changed by decompdecomp */
/* identical to readSeqVarLenAlt in South Park (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_0028F98C in turok2-decomp (local match library) (matched), with its names changed by decompdecomp */
/* Reads a variable-length sequence value: 7 bits per byte, high bit set means another byte follows. */ s32 func_80038E1C(s32 seq, s32 track) {
    s32 byte;
    s32 value;
    value = (u8) pennyReadSequenceByteAlt(seq, track);
    if (value & 0x80) {
        value &= 0x7F;
        do {
            byte = (u8) pennyReadSequenceByteAlt(seq, track);
            value = (value << 7) + (byte & 0x7F);
        } while (byte & 0x80);
    }
    return value;
}

