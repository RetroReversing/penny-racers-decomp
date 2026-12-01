#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s32 arg;
} SeqpEvt;

/* Posts a set-sequence event (type 0xD) to the sequence player's event queue. */
void alSeqpSetSeq(s32 seqp, s32 seq) {
    SeqpEvt ev;
    s32 pad[2];

    ev.arg = seq;
    ev.type = 0xD;
    alEvtqPostEvent(seqp + 0x48, &ev, 0);
}
