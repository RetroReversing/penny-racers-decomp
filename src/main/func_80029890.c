#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 eepromCallbackQueued;
extern s32 nuSiMesgQueue;

static inline s32 siSendRecv(s16 type, s8 flag, s32 data, s16 flag16)
{
    struct {
        s16 type;
        s16 pad;
        s32 q;
        s32 data;
        s32 ret;
        s8 flag;
        s8 pad2;
        s16 flag16;
    } f;
    s32 queue[6];
    s32 buf;

    if (eepromCallbackQueued == 0) {
        return -1;
    }
    osCreateMesgQueue(queue, &buf, 1);
    f.flag = flag;
    f.type = type;
    f.data = data;
    f.flag16 = flag16;
    f.q = (s32)queue;
    osSendMesg(&nuSiMesgQueue, &f, 1);
    osRecvMesg(queue, NULL, 1);
    return f.ret;
}

/* Sends an EEPROM block write request (SI type 0x4002) and waits for the reply; returns its status. */ /* Sends a block transfer request over SI (type 0x4002) and waits for the reply; returns its status. */ s32 func_80029890(s8 addr, s32 buffer, s16 length)
{
    return siSendRecv(0x4002, addr, buffer, length);
}

