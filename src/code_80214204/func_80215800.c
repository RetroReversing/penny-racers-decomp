#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s8 boardSlideRecord;
extern u8 menuArrowAlpha;
s32 getEaseOscillation(f32, f32, s32);

void func_80215800(void) {
    u8 *p;

    p = &menuArrowAlpha;
    *p -= 8;
    boardSlideRecord = ~getEaseOscillation(100.0f, 2.0f, 1);
}

