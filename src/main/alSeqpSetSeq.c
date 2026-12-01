#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s32 arg;
} SeqpEvt;

void alSeqpSetSeq(s32 arg0, s32 arg1) {
    SeqpEvt ev;
    s32 pad[2];

    ev.arg = arg1;
    ev.type = 0xD;
    alEvtqPostEvent(arg0 + 0x48, &ev, 0);
}

