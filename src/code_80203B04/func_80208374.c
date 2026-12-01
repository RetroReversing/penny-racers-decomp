#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct {u8 a; u8 pad[3]; s16 b;} Status;
extern Status menuArrowAlpha;
extern s32 D_8021B01C, D_8021B020, D_8021B080, slotWords;
extern u8 menuArrowStarted;
s32 getEaseOscillation(f32, f32, u8);
void animateBounceDrop(s32 *, f32, u8);
void animateLoopingBounce(s32 *, f32, f32, f32, s32);
void updateColorCycle(s32);

/* Per-frame update for the menu arrow: fades its alpha, runs its three animation steps, and starts the blink flag if it is idle. */
void func_80208374(void) {
    menuArrowAlpha.a -= 8;
    animateBounceDrop(&D_8021B01C, 43.0f, menuArrowStarted);
    animateLoopingBounce(&D_8021B020, 40.0f, -3.0f, 0.2f, (s32)menuArrowStarted);
    updateColorCycle(0x14);
    if (menuArrowAlpha.b == 0 && slotWords != 1) {
        D_8021B080 = getEaseOscillation(20.0f, 4.0f, menuArrowStarted);
    }
    if (menuArrowStarted == 0) {
        menuArrowStarted = 1;
    }
}

