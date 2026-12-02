extern s32 gfxBlankAfterTask;
void osViBlack(s32);

/* Clears the post-task blank flag and blacks out the video output, turning the display off. */ void nuGfxDisplayOff(void) {
    gfxBlankAfterTask = 0;
    osViBlack(1);
}
