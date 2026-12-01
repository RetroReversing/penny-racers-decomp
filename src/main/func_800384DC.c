#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to func_8002D42C (matched), with its names changed by decompdecomp */
s32 readSeqVarLenAlt(void *, u32);
void func_80038650(void *, u32, void *);

/* Picks the active track with the smallest remaining delta, advances the sequence tick count, and reads that track's next event. */ void func_800384DC(u8 *seq, u8 *event) {
    s32 tickBase;
    u32 delta;
    u32 track;
    u32 bestDelta;
    u32 bestTrack;

    bestDelta = -1U;
    tickBase = *(s32 *)(seq + 0x10);
    track = 0;
    do {
        if ((*(u32 *)(seq + 4) >> track) & 1) {
            if (*(s32 *)(seq + 0x14) != 0) {
                ((s32 *)seq)[track + 0x2E] = ((s32 *)seq)[track + 0x2E] - tickBase;
            }
            delta = ((u32 *)seq)[track + 0x2E];
            if (delta < bestDelta) {
                bestDelta = delta;
                bestTrack = track;
            }
        }
        track += 1;
    } while (track < 0x10U);
    func_80038650(seq, bestTrack, event);
    *(u32 *)(event + 4) = bestDelta;
    *(u32 *)(seq + 0x10) = bestDelta;
    *(s32 *)(seq + 0xC) = *(s32 *)(seq + 0xC) + bestDelta;
    if (*(s16 *)event != 0x12) {
        *(s32 *)(seq + 0xB8 + bestTrack * 4) += readSeqVarLenAlt(seq, bestTrack);
    }
    *(s32 *)(seq + 0x14) = 1;
}

