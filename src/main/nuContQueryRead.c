#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s32 D_8006FEF8;
extern u8 nuSiMesgQueue[];
extern void osCreateMesgQueue(void *mq, void *msg, s32 count);
extern s32 osSendMesg(void *mq, void *msg, s32 flag);
extern s32 osRecvMesg(void *mq, void *msg, s32 flag);

/* Asks the nusys SI thread to read the controllers, then waits on a private reply queue until it finishes. */ void nuContQueryRead(void)
{
    struct {
        s16 type;
        s16 pad;
        void *mq;
    } msg;
    u8 replyQueue[24];
    u8 replyBuf[8];

    if (D_8006FEF8 != 0)
    {
        osCreateMesgQueue(replyQueue, replyBuf, 1);
        msg.type = 0x1002;
        msg.mq = replyQueue;
        osSendMesg(nuSiMesgQueue, &msg, 1);
        osRecvMesg(replyQueue, 0, 1);
    }
}

