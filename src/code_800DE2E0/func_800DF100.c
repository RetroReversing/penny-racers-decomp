#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct {
    u16 flags;
    u8 pad[98];
} Slot;

extern Slot sNodeFlags[];

/* Sets flag 0x10 on the node at nodeIndex. */ void func_800DF100(s32 nodeIndex) {
    sNodeFlags[nodeIndex & 0xFFFF].flags |= 0x10;
}

