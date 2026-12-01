#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to alHeapDBAlloc in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Bump-allocates num*size bytes (rounded up to 16) from an audio heap; returns the block or 0 when the heap is full. */ u32 alHeapDBAlloc(s32 file, s32 line, s32 *heap, s32 num, s32 size)
{
    u32 cur;
    u32 newCur;
    u32 result;
    u32 allocSize;

    allocSize = ((num * size) + 0xF) & -0x10;
    cur = heap[1];
    newCur = cur + allocSize;
    result = 0;
    if (heap[0] + heap[2] >= newCur) {
        result = cur;
        heap[1] = newCur;
    }
    return result;
}

