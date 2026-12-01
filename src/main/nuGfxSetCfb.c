#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 nuGfxCfbNum;
extern s32 nuGfxCfbIndex;
extern s32 screenColourImage;
extern s32 *nuGfxCfbPtr;

/* Stores the framebuffer array and count, resets the buffer index, and records the first framebuffer's colour image. */ void nuGfxSetCfb(s32 *cfbArray, s32 cfbCount) {
    nuGfxCfbPtr = cfbArray;
    nuGfxCfbNum = cfbCount;
    nuGfxCfbIndex = 0;
    screenColourImage = *cfbArray;
}

