#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to acquireMesgQueueLock (matched), with its names changed by decompdecomp */
s32 func_80033A90();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800A39A0;
extern char D_80067C70[];
extern char D_800677A8[];
extern char D_800B6FF8[];

extern s32 siAccessInited;
extern char siAccessQueue[];
extern char siAccessMsgBuf[];

/* Lazily creates the SI access queue on first use, then blocks until the SI bus is granted to the caller. */ void func_8003F464(void)
{
    s32 msg;

    if (siAccessInited == 0) {
        siAccessInited = 1;
        osCreateMesgQueue(siAccessQueue, siAccessMsgBuf, 1);
        osSendMesg(siAccessQueue, 0, 0);
    }
    osRecvMesg(siAccessQueue, &msg, 1);
}

