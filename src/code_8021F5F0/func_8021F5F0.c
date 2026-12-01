#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s32 f4;
    f32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    f32 f1C;
    s32 f20;
} Entry;

extern Entry savedPoses[];

/* Resets all 12 physics entries to their default values, with a 1000.0 f8 limit. */ void func_8021F5F0(void) {
    s32 slot;

    for (slot = 0; slot < 12; slot++) {
        savedPoses[slot].f0 = 0;
        savedPoses[slot].f4 = 0;
        savedPoses[slot].f8 = 1000.0f;
        savedPoses[slot].fC = 0;
        savedPoses[slot].f10 = 0;
        savedPoses[slot].f14 = 0;
        savedPoses[slot].f18 = 0;
        savedPoses[slot].f1C = 1.0f;
        savedPoses[slot].f20 = 0;
    }
}

