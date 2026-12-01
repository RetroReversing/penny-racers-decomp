#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
s32 func_80033A90();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800A39A0;
extern char D_80067C70[];
extern char D_800677A8[];
extern char D_800B6FF8[];

extern s32 piAccessInited;
extern char piAccessQueue[];
extern char piAccessMsgBuf[];

/* Acts as a lock on a one-slot message queue: the first call creates the queue and posts a token, and every call then waits to receive one. */ void func_8003DA04(void)
{
    s32 token;

    if (piAccessInited == 0) {
        piAccessInited = 1;
        osCreateMesgQueue(piAccessQueue, piAccessMsgBuf, 1);
        osSendMesg(piAccessQueue, 0, 0);
    }
    osRecvMesg(piAccessQueue, &token, 1);
}

