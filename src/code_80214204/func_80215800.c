#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s8 boardSlideRecord;
extern u8 menuArrowAlpha;
s32 getEaseOscillation(f32, f32, s32);

/* Fades the menu arrow by 8 per step and sets boardSlideRecord to the inverted slide oscillation. */ void func_80215800(void) {
    u8 *arrowAlpha;

    arrowAlpha = &menuArrowAlpha;
    *arrowAlpha -= 8;
    boardSlideRecord = ~getEaseOscillation(100.0f, 2.0f, 1);
}

