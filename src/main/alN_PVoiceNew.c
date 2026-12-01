#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 alHeapDBAlloc(char *file, s32 line, void *hp, s32 num, s32 size);

/* Initialises a voice: allocates its sub-buffers from the heap and sets default state and volume. */ void alN_PVoiceNew(u8 *pvoice, s32 (*arg1)(u8 *), void *heap) {
    *(void **)(pvoice + 0xC) = (void *)alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(void **)(pvoice + 0x10) = (void *)alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(s32 *)(pvoice + 0x28) = arg1(pvoice + 0x2C);
    *(s32 *)(pvoice + 0x34) = 0;
    *(s32 *)(pvoice + 0x38) = 1;
    *(s32 *)(pvoice + 0x3C) = 0;
    *(void **)(pvoice + 0x40) = (void *)alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(s32 *)(pvoice + 0x4C) = 0;
    *(s32 *)(pvoice + 0x50) = 1;
    *(s32 *)(pvoice + 0x48) = 0;
    *(f32 *)(pvoice + 0x44) = 1.0f;
    *(void **)(pvoice + 0x54) = (void *)alHeapDBAlloc(0, 0, heap, 1, 0x50);
    *(s32 *)(pvoice + 0x78) = 1;
    *(s32 *)(pvoice + 0x84) = 0;
    *(s16 *)(pvoice + 0x5A) = 1;
    *(s16 *)(pvoice + 0x68) = 1;
    *(s16 *)(pvoice + 0x6E) = 1;
    *(s16 *)(pvoice + 0x5C) = 1;
    *(s16 *)(pvoice + 0x5E) = 1;
    *(s16 *)(pvoice + 0x60) = 0;
    *(s16 *)(pvoice + 0x62) = 0;
    *(s16 *)(pvoice + 0x66) = 1;
    *(s16 *)(pvoice + 0x64) = 0;
    *(s16 *)(pvoice + 0x66) = 1;
    *(s16 *)(pvoice + 0x64) = 0;
    *(s32 *)(pvoice + 0x70) = 0;
    *(s32 *)(pvoice + 0x74) = 0;
    *(s16 *)(pvoice + 0x58) = 0;
    *(s32 *)(pvoice + 0x7C) = 0;
    *(s32 *)(pvoice + 0x80) = 0;
}

