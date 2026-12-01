#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 __alCSeqNextDelta(s32, s32 *);
s32 alEvtqPostEvent(void *, s16 *, s32);

typedef struct {
    s16 type;
    u8 pad[0xE];
    s32 delta;
} EvtBuf;

typedef struct {
    u8 pad00[0x18];
    s32 seqData;
    u8 pad1C[8];
    s32 tempo;
    u8 pad28[4];
    s32 state;
    u8 pad30[0x18];
    u8 eventQueue[1];
} SeqPlayer;

/* For a player in state 1 with sequence data left, reads the next sequence delta and posts it to the player's event queue, scaled by tempo. */
void __CSPPostNextSeqEvent(SeqPlayer *player) {
    EvtBuf evt;
    s32 seqData;

    if (player->state == 1) {
        seqData = player->seqData;
        if ((seqData != 0) && ((__alCSeqNextDelta(seqData, &evt.delta) << 0x18) != 0)) {
            evt.type = 0;
            alEvtqPostEvent(player->eventQueue, &evt.type, evt.delta * player->tempo);
        }
    }
}

