#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s16 arg;
} SeqpVolEvt;

/* Posts a volume-change event (type 0xA) to the sequence player's event queue. */ void alSeqpSetVol(s32 seqp, s16 vol) {
    SeqpVolEvt volEvt;
    s32 pad[2];

    volEvt.arg = vol;
    volEvt.type = 0xA;
    alEvtqPostEvent(seqp + 0x48, &volEvt, 0);
}

