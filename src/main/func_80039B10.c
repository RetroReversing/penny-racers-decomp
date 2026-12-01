#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* identical to getSchedStatusA (matched), with its names changed by decompdecomp */
s32 func_8003EAC0(void);
void osRestoreIntMask(s32);
extern s32 *viNext;

s32 func_80039B10(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = func_8003EAC0();
    temp_s0 = viNext[1];
    osRestoreIntMask(temp_v0);
    return temp_s0;
}

