#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct Msg {
    s16 type;
    s32 w1;
    s32 w2;
    s32 w3;
} Msg;

extern s32 nuContPakInitialized;
extern s32 nuSiMesgQueue[];
void osCreateMesgQueue(void *, void *, s32);
s32 osRecvMesg(void *, s32, s32);
s32 osSendMesg(void *, void *, s32);

/* Asks the controller-pak thread to set the state of file fileNo (request 0x2006) and waits for the reply; does nothing if the pak manager is not initialised. */ void nuContPakFileState(s32 fileNo, s32 state) {
    s32 queue[6];
    Msg msg;
    s32 arr[1];

    if (nuContPakInitialized != 0) {
        osCreateMesgQueue(queue, arr, 1);
        msg.w2 = fileNo;
        msg.type = 0x2006;
        msg.w1 = (s32) queue;
        msg.w3 = state;
        osSendMesg(nuSiMesgQueue, &msg, 1);
        osRecvMesg(queue, 0, 1);
    }
}

