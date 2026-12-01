#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern unsigned char menuArrowAlpha;

/* Raises menuArrowAlpha by 5 per call, clamped to 255. */ void func_802144DC(void)
{
    unsigned char *alpha;
    unsigned char newAlpha;

    alpha = &menuArrowAlpha;
    if (*alpha >= 0xFF) {
        newAlpha = 0xFF;
    } else {
        newAlpha = *alpha + 5;
    }
    *alpha = newAlpha;
}

