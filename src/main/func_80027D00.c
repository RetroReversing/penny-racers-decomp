#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 player[0x7C]; u8 seq[0xF8]; s32 data; s32 pad178; s32 flags; s32 pad180; } SeqState;
extern SeqState D_8006FB38[];
void alSeqpPlay(void *);
void alSeqpSetSeq(void *,void *);
s32 seqpGetState(void *);
void alSeqpStop(void *);
void initSeqState(void *, s32);
void func_80027D00(s32 arg0) {
    if (seqpGetState(D_8006FB38[arg0].player) == 0) {
        initSeqState(D_8006FB38[arg0].seq, D_8006FB38[arg0].data);
        alSeqpSetSeq(D_8006FB38[arg0].player,D_8006FB38[arg0].seq);
        alSeqpPlay(D_8006FB38[arg0].player);
    } else {
        alSeqpStop(D_8006FB38[arg0].player);
        D_8006FB38[arg0].flags |= 2;
    }
}

