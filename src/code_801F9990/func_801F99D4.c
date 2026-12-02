#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern f32 sSineTable[];

/* Returns the cosine of a 256-step angle, read from the sine table a quarter turn ahead. */ f32 func_801F99D4(s32 angle) {
    return sSineTable[(s32)(u8)(angle + 0x5A)];
}

