#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alFilterNew();
s32 alHeapDBAlloc();
extern s32 alResamplePull;
extern s32 alResampleParam;

/* Sets up an ALResample: allocates its history buffer from the heap and zeroes its state. */
void alResampleNew(void *resample, s32 heap) {
    alFilterNew(resample, &alResamplePull, &alResampleParam, 1);
    ((s32 *)resample)[0x14 / 4] = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    ((s32 *)resample)[0x20 / 4] = 0;
    ((s32 *)resample)[0x24 / 4] = 1;
    ((s32 *)resample)[0x30 / 4] = 0;
    ((s32 *)resample)[0x1C / 4] = 0;
    ((s32 *)resample)[0x28 / 4] = 0;
    ((s32 *)resample)[0x2C / 4] = 0;
    ((f32 *)resample)[0x18 / 4] = 1.0f;
}

