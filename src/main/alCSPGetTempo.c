#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alCSPGetTempo(void *arg0) {
    void *temp_v0;

    temp_v0 = *(void **)((u8 *)arg0 + 0x18);
    if (temp_v0 == NULL) {
        return 0;
    }
    return (s32) ((f32) *(s32 *)((u8 *)arg0 + 0x24) / *(f32 *)((u8 *)temp_v0 + 8));
}

