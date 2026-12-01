#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alEvtqPostEvent(void *queue, void *evt, s32 delay);

typedef union {
    s16 vol;
    s32 seq;
    void *bank;
    s32 pad[3];
} ALEventMsg;

typedef struct {
    u16 type;
    ALEventMsg msg;
} ALEvent;

/* Posts an AL_SEQP_SET_BANK event (type 0xE) that switches the sequence player to a new bank. */
void alSeqpSetBank(s32 seqp, s32 bank) {
    ALEvent event;

    event.type = 0xE;
    event.msg.bank = (void *)bank;
    alEvtqPostEvent((void *)(seqp + 0x48), &event, 0);
}
