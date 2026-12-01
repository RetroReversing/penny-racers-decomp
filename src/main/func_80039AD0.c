#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 func_8003EAC0(void);
void osRestoreIntMask(s32);
extern s32 *viCurr;

s32 func_80039AD0(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = func_8003EAC0();
    temp_s0 = viCurr[1];
    osRestoreIntMask(temp_v0);
    return temp_s0;
}

