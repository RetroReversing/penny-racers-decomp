#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 *D_80046DF4;

/* Zeroes the first four words of the audio state block. */ void func_8002A780(void) {
    s32 *state = D_80046DF4;
    state[0] = 0;
    state[1] = 0;
    state[2] = 0;
    state[3] = 0;
}

