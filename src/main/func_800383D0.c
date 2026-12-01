#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to initSeqState (matched), with its names changed by decompdecomp */
s32 readSeqVarLenAlt(void *, u32);
extern f64 D_8004A8E0;
extern f64 D_8004A8E8;

/* Resets a sequence state and sets up its 16 tracks from the sequence data: each track's start offset, first delta time, and the tick rate derived from the header time division. */ void func_800383D0(u8 *seq, u8 *seqData) {
    f64 timeDivisionF;
    s32 timeDivision;
    u32 track;
    s32 *p;
    s32 trackOffset;

    *(u8 **)(seq + 0) = seqData;
    *(s32 *)(seq + 4) = 0;
    *(s32 *)(seq + 0x10) = 0;
    *(s32 *)(seq + 0xC) = 0;
    *(s32 *)(seq + 0x14) = 1;
    p = (s32 *)seq;
    for (track = 0; track < 0x10; track++) {
        *(u8 *)(seq + track + 0xA8) = 0;
        *(s32 *)(seq + 0x58 + track * 4) = 0;
        *(u8 *)(seq + track + 0x98) = 0;
        trackOffset = ((s32 *)*(u8 **)seq)[track];
        if (trackOffset != 0) {
            *(u32 *)(seq + 4) |= 1 << track;
            *(s32 *)(seq + 0x18 + track * 4) = (s32)(seqData + trackOffset);
            *(s32 *)(seq + 0xB8 + track * 4) = readSeqVarLenAlt(seq, track);
        } else {
            *(s32 *)(seq + 0x18 + track * 4) = 0;
        }
    }
    timeDivision = ((s32 *)*(u8 **)seq)[0x40 / 4];
    timeDivisionF = (f64)timeDivision;
    if (timeDivision < 0) {
        timeDivisionF += D_8004A8E0;
    }
    *(f32 *)(seq + 8) = (f32)(D_8004A8E8 / (f64)(f32)timeDivisionF);
}

