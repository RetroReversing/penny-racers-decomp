#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s8 getEaseOscillation(f32, f32, u8);
extern u8 menuArrowStarted;
extern s8 menuArrowAlpha;

/* Eases the menu arrow's alpha in an oscillating fade, and starts the arrow's animation on first use. */ void func_802124B0(void) {
    menuArrowAlpha = getEaseOscillation(100.0f, 1.0f, menuArrowStarted);
    if (menuArrowStarted == 0) {
        menuArrowStarted = 1;
    }
}

