#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s32 nuContPakInitialized;
extern u8 nuSiMesgQueue[];
extern void osCreateMesgQueue(void *mq, void *msg, s32 count);
extern s32 osRecvMesg(void *mq, void *msg, s32 flag);
extern s32 osSendMesg(void *mq, void *msg, s32 flag);

typedef struct {
    s16 type;
    s16 pad;
    void *mq;
    s32 arg;
    s32 ret;
} Msg;

/* Asks the controller-pak thread for the free space on slot (request 0x2002) and returns the result; returns 0 if the pak manager is not initialised. */ s32 nuContPakGetFree(s32 slot) {
    u8 queue[0x18];
    u32 buf[1];
    Msg msg;

    if (nuContPakInitialized == 0) {
        return 0;
    }
    osCreateMesgQueue(queue, buf, 1);
    msg.arg = slot;
    msg.type = 0x2002;
    msg.mq = queue;
    osSendMesg(nuSiMesgQueue, &msg, 1);
    osRecvMesg(queue, 0, 1);
    return msg.ret;
}

