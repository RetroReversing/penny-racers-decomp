#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 nuContPakInitialized;
extern s32 nuSiMesgQueue;

/* Sends a 0x2007 pak file request to the SI manager queue and waits for its reply. */ void nuContPakFileNum(s32 fileNum, s32 offset, s32 length)
{
    s32 queue[6];
    struct {
        s16 type;
        s16 pad;
        s32 q;
        s32 a;
        s32 b;
        s32 c;
    } f;
    s32 buf;

    if (nuContPakInitialized) {
        osCreateMesgQueue(queue, &buf, 1);
        f.a = fileNum;
        f.type = 0x2007;
        f.q = (s32)queue;
        f.b = offset;
        f.c = length;
        osSendMesg(&nuSiMesgQueue, &f, 1);
        osRecvMesg(queue, NULL, 1);
    }
}

