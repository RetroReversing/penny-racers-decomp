#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s8 getEaseOscillation(f32, f32, u8);
extern u8 menuArrowStarted;
extern u8 menuArrowAlpha;

/* Pulses the menu arrow's alpha with a 2-second oscillation from 0 to 255, restarting the oscillation on the first call (menuArrowStarted is 0 until then), and advances a 16-bit frame counter stored just before menuArrowAlpha. */ void func_80206104(void) {
    *(s8 *)&menuArrowAlpha = getEaseOscillation(255.0f, 2.0f, menuArrowStarted);
    *(u16 *)(&menuArrowAlpha - 2) += 1;
    if (menuArrowStarted == 0) {
        menuArrowStarted = 1;
    }
}

