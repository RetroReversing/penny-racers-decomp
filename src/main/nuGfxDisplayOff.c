#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 gfxBlankAfterTask;
void osViBlack(s32);

/* Clears the post-task blank flag and blacks out the video output, turning the display off. */ void nuGfxDisplayOff(void) {
    gfxBlankAfterTask = 0;
    osViBlack(1);
}

