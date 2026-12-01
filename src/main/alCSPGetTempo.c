#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Returns the tempo of a sequence player, or 0 when the player has no sequence attached. */ s32 alCSPGetTempo(void *seqp) {
    void *seq;

    seq = *(void **)((u8 *)seqp + 0x18);
    if (seq == NULL) {
        return 0;
    }
    return (s32) ((f32) *(s32 *)((u8 *)seqp + 0x24) / *(f32 *)((u8 *)seq + 8));
}

