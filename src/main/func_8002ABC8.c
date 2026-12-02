#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 *D_80046DF4;

/* Returns a finished note to the free list at D_80046DF4 (note->next takes the old head). */ void func_8002ABC8(s32 *note)
{
    s32 *pool;
    pool = D_80046DF4;
    *note = pool[14];
    pool[14] = note;
}

