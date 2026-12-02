#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 setGfxFrameDoneCallback(void *);
s32 waitForGfxTasks(void);
s32 nuGfxSetCfb(void *, s32);
s32 nuGfxThreadStart(void);
s32 nuGfxTaskMgrInit(void);
s32 nuGfxTaskStart(s32 *, s32, s32, s32);
extern s32 D_46C78;
extern s32 D_80046C60;
extern s32 D_80046C70;
extern s32 boardColourImage;
extern void *D_8006FF68;
extern s32 swapDisplayBuffer;

/* Starts the graphics thread, sets up the frame buffer and task manager, and submits the first display list. */ void func_80028A00(void)
{
    s32 dlist[6];
    u8 scratchBuf[0x7F0];

    nuGfxThreadStart();
    nuGfxSetCfb(&D_80046C70, 2);
    boardColourImage = 0x80000400;
    setGfxFrameDoneCallback(&swapDisplayBuffer);
    D_8006FF68 = &D_80046C60;
    nuGfxTaskMgrInit();
    dlist[0] = 0x06000000;
    dlist[1] = (s32)&D_46C78;
    dlist[2] = 0xE9000000;
    dlist[3] = 0;
    dlist[4] = 0xB8000000;
    dlist[5] = 0;
    nuGfxTaskStart(dlist, 0x18, 0, 0);
    waitForGfxTasks();
}

