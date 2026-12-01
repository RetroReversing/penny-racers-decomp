#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alFilterNew(void *voice, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alAdpcmPull;
extern void *alLoadParam;

/* Sets up a sound loader object: links its pull and param callbacks, allocates
 * two heap buffers of length len, and runs createFn on the embedded sub-object. */
void alLoadNew(void *loader, s32 (*createFn)(void *), s32 len) {
    alFilterNew(loader, &alAdpcmPull, &alLoadParam, 0);
    *(s32 *)((s8 *)loader + 0x14) = alHeapDBAlloc(0, 0, len, 1, 0x20);
    *(s32 *)((s8 *)loader + 0x18) = alHeapDBAlloc(0, 0, len, 1, 0x20);
    *(s32 *)((s8 *)loader + 0x30) = createFn((s8 *)loader + 0x34);
    *(s32 *)((s8 *)loader + 0x3C) = 0;
    *(s32 *)((s8 *)loader + 0x40) = 1;
    *(s32 *)((s8 *)loader + 0x44) = 0;
}
