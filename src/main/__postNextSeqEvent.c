#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    u8 pad[2];
    union {
        s16 h[6];
        s32 w[3];
        u8 b[12];
    } u;
} ALSeqEvt;

s32 seqTrackNextDelta(void *, s32 *);
s32 alEvtqPostEvent(void *, ALSeqEvt *, s32);
s32 seqTrackGetTime(void *);
void seqTrackRestoreLoop(void *, void *);

/* Queues the next sequence event for a playing track, looping back to the loop point when the track reaches its end. */ void __postNextSeqEvent(void *seqp) {
    ALSeqEvt evt;
    s32 delta;
    void *track;
    s32 idle;

    track = *(void **)((u8 *)seqp + 0x18);
    idle = (*(s32 *)((u8 *)seqp + 0x2C) != 1) | (track == NULL);
    if (!idle && (seqTrackNextDelta(track, &delta) << 24) != 0) {
        if (*(s32 *)((u8 *)seqp + 0x84) != 0 && seqTrackGetTime(track) + delta >= *(s32 *)((u8 *)*(void **)((u8 *)seqp + 0x80) + 8)) {
            seqTrackRestoreLoop(track, *(void **)((u8 *)seqp + 0x7C));
            if (*(s32 *)((u8 *)seqp + 0x84) != -1) {
                *(s32 *)((u8 *)seqp + 0x84) -= 1;
            }
        }
        evt.type = 0;
        alEvtqPostEvent((u8 *)seqp + 0x48, &evt, delta * *(s32 *)((u8 *)seqp + 0x24));
    }
}

