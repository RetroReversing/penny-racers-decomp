#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
void __n_setUsptFromTempo(void *arg0, f32 arg1) {
    void *temp_v0;

    temp_v0 = *(void **)((s8 *)arg0 + 0x18);
    if (temp_v0 != NULL) {
        *(s32 *)((s8 *)arg0 + 0x24) = (s32)(arg1 * *(f32 *)((s8 *)temp_v0 + 8));
    } else {
        *(s32 *)((s8 *)arg0 + 0x24) = 0x1E8;
    }
}

