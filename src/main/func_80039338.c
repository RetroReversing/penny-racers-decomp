#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void *alOpenFlag;

/* Returns a control Param node to the free list whose head is stored at synth+0x2C. */ void func_80039338(void **param) {
    char *synth = alOpenFlag;
    *param = *(void **)(synth + 0x2C);
    *(void ***)(synth + 0x2C) = param;
}

