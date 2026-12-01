#include "decompdecomp_sync_1230d5caae865794c410.h"
#line 1 "func.c"
extern SeqChannel D_8006FB38[];
s32 func_80027D00(s32);
s32 seqpGetState(void *);
s16 seqpGetVolume(void *);
void alSeqpSetVol(void *, s16);
void alSeqpStop(void *);

/* Per-frame update for the two sequence channels: starts a pending sequence once the old player has stopped, and fades a channel out over its count frames, then stops it. Called from auAudioThread. */
void func_80027584(void)
{
    s32 i;
    s32 vol;

    for (i = 0; i < 2; i++) {
        if ((D_8006FB38[i].flags & 2) && (seqpGetState(&D_8006FB38[i]) == 0)) {
            func_80027D00(i);
            D_8006FB38[i].flags &= ~2;
        }
        if (D_8006FB38[i].flags & 1) {
            if (D_8006FB38[i].count == 0) {
                alSeqpSetVol(&D_8006FB38[i], 0);
                alSeqpStop(&D_8006FB38[i]);
                D_8006FB38[i].flags &= ~1;
                alSeqpSetVol(&D_8006FB38[i], 0x7FFF);
            } else {
                vol = seqpGetVolume(&D_8006FB38[i]);
                vol -= D_8006FB38[i].step;
                alSeqpSetVol(&D_8006FB38[i], vol);
                D_8006FB38[i].count--;
            }
        }
    }
}
