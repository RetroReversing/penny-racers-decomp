#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 menuArrowAlpha;

/* Lowers the menu arrow's alpha by 8 for one fade step. */ void func_80206830(void) {
    s32 alpha;

    alpha = menuArrowAlpha;
    alpha -= 8;
    menuArrowAlpha = alpha;
}

