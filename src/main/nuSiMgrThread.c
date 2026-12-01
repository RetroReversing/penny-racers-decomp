#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void nuScAddClient(void *, void *, int);
extern void osCreateMesgQueue(void *, void *, int);
extern int osRecvMesg(void *, void *, int);
extern void *nuSiMesgQueue;
extern void *nuSiClientList;

/* Thread body for the SI manager: registers as a client, then offers each SI message to the registered client callbacks until one consumes it. */
void nuSiMgrThread(void) {
    char clientNode[16];
    void *msgBuf[8];
    s32 msg;
    void *client;
    s32 (*callback)(s32);

    osCreateMesgQueue(&nuSiMesgQueue, msgBuf, 8);
    nuScAddClient(clientNode, &nuSiMesgQueue, 3);
    for (;;) {
        osRecvMesg(&nuSiMesgQueue, &msg, 1);
        client = nuSiClientList;
        while (client != NULL) {
            callback = *(s32 (**)(s32))((s8 *)client + 4);
            if (callback != NULL && callback(msg) != 0) {
                break;
            }
            client = *(void **)client;
        }
    }
}
