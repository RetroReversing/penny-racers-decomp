#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern int nuContPakInitialized;
extern char nuSiMesgQueue[];
extern void osCreateMesgQueue(void *, void *, int);
extern int osRecvMesg(void *, int, int);
extern int osSendMesg(void *, void *, int);

struct NuPakMsg {
    short type;
    void *replyQueue;
    int pakNo;
    int offset;
    int size;
    char isWrite;
    int buffer;
};

/* Sends a controller-pak file read/write request to the pak thread and waits for the reply. */
void nuContPakFileReadWrite(int pakNo, int offset, int size, int buffer, int isWrite) {
    char replyQueue[0x18];
    struct NuPakMsg msg;
    char replyMsg[4];

    if (nuContPakInitialized != 0) {
        osCreateMesgQueue(replyQueue, replyMsg, 1);
        msg.pakNo = pakNo;
        msg.type = 0x2004;
        msg.replyQueue = replyQueue;
        msg.offset = offset;
        msg.size = size;
        msg.isWrite = (char) isWrite;
        msg.buffer = buffer;
        osSendMesg(nuSiMesgQueue, &msg, 1);
        osRecvMesg(replyQueue, 0, 1);
    }
}
