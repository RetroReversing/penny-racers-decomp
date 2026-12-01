#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
s32 func_8002ADD0(void *, void *);
s32 alHeapDBAlloc(s32, s32, s32 *, s32, s32);
extern s32 audioHeap;
extern s32 D_8006FB38;
extern s32 D_8006FCAC;

/* Sets up sequence player playerIndex: points config at the audio heap, allocates heapSize bytes from it for the player, then initialises the player with config. */ void func_80027AB0(void *config, s32 heapSize, s32 playerIndex)
{
    *((s32 **)((char *)config + 0xC)) = &audioHeap;
    *(s32 *)((char *)&D_8006FCAC + (playerIndex * 0x184)) = alHeapDBAlloc(0, 0, &audioHeap, 1, heapSize);
    func_8002ADD0((char *)&D_8006FB38 + (playerIndex * 0x184), config);
}

