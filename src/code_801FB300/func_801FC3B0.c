#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 gfxSetup2DState(void **);
s32 drawText(void **, s32, s32, s32, s32 *, s32 *);
extern u8 noticeStates[];
extern s32 fontPalette;
extern s32 noticeText;
extern u16 noticeFrameCount;
extern s16 D_802038C2;
extern s32 noticeBackgroundDl;

/* Runs one step of a notice's state machine: resets on state 0, draws the notice for 10 frames on state 1, then wraps the timer. */ void func_801FC3B0(void **dlPtr, s32 slot) {
    u16 state;
    void *dl;

    state = *(u16 *)(noticeStates + ((s16)slot & 0xFFFF) * 0x64);
    switch (state) {
    case 0:
        D_802038C2 = 0;
        noticeFrameCount = 0;
        *(u16 *)(noticeStates + (slot & 0xFFFF) * 0x64) = 1;
        return;
    case 1:
        noticeFrameCount += 1;
        if (noticeFrameCount < 0xA) {
            gfxSetup2DState(dlPtr);
            dl = *dlPtr;
            *dlPtr = (char *)dl + 8;
            *(s32 *)dl = 0x06000000;
            *(s32 *)((char *)dl + 4) = (s32)&noticeBackgroundDl;
            drawText(dlPtr, 0x18, 0x10, 8, &fontPalette, &noticeText);
        }
        if (noticeFrameCount >= 0x15) {
            noticeFrameCount = 0;
        }
        return;
    }
}

