#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* Sets the sequence player's microseconds-per-tick from a tempo, falling back to 488 when no sequence is loaded. */ void __n_setUsptFromTempo(void *csp, f32 tempo) {
    void *seq;

    seq = *(void **)((s8 *)csp + 0x18);
    if (seq != NULL) {
        *(s32 *)((s8 *)csp + 0x24) = (s32)(tempo * *(f32 *)((s8 *)seq + 8));
    } else {
        *(s32 *)((s8 *)csp + 0x24) = 0x1E8;
    }
}

