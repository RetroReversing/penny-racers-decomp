#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 auDmaInitCount;
extern char D_8005D7B0[];
extern char *auDmaFree;
extern s32 auDmaActive;
extern s32 D_8005D7B4;
extern char D_8005D7C0[];
extern s32 D_8005DCB0;
extern char audioHeap[];
extern char auDmaCallBack[];
extern void alLink();
extern void *alHeapDBAlloc();

/* Builds the audio DMA buffer pool on first call, links its free list, and returns the DMA callback with a handle to the pool. */ /* Builds the audio DMA buffer pool on first call, links its free list, and returns the DMA callback with a handle to the pool. */ void *auDmaNew(void **handle) {
    char *node;
    char *link;
    s32 i;
    s32 offset;
    s32 bufSize;
    u8 *initCountPtr;

    if (auDmaInitCount == 0) {
        i = 0;
        bufSize = 0x400;
        auDmaFree = D_8005D7B0;
        node = auDmaFree;
        link = node + 0x14;
        offset = 0;
        auDmaActive = 0;
        D_8005D7B4 = 0;
        *(s32 *)node = 0;
        do {
            alLink(link, node);
            *(void **)(D_8005D7C0 + offset) = alHeapDBAlloc(0, 0, audioHeap, 1, bufSize);
            node += 0x14;
            link += 0x14;
            offset += 0x14;
            i += 1;
        } while (i < 0x3F);
        *(void **)(D_8005D7C0 + i * 0x14) = alHeapDBAlloc(0, 0, audioHeap, 1, 0x400);
        initCountPtr = &auDmaInitCount;
        *initCountPtr = *initCountPtr + 1;
    }
    D_8005DCB0 = 0;
    *handle = &auDmaInitCount;
    return auDmaCallBack;
}

