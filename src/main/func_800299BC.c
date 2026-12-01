#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 osEepromProbe(s32 arg0);
s32 osEepromLongRead(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 osEepromLongWrite(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 osSendMesg(s32 arg0, s32 arg1, s32 arg2);
extern char contStartMesgQ[];

typedef struct {
    s16 type;
    s16 pad;
    s32 queue;
    s32 len;
    s32 result;
    u8 addr;
    u8 pad2;
    u16 size;
} EepromReq;

/* Runs one EEPROM request (probe, long read or long write) on the controller queue, stores the result and posts completion to the request's queue. Returns 0 for unknown types. */
s32 func_800299BC(EepromReq *req)
{
    s32 result;
    s16 type = req->type;

    switch (type) {
    case 0x3FFF:
        return 0;
    case 0x4000:
        result = osEepromProbe((s32)contStartMesgQ);
        break;
    case 0x4001:
        result = osEepromLongRead((s32)contStartMesgQ, req->addr, req->len, req->size);
        break;
    case 0x4002:
        result = osEepromLongWrite((s32)contStartMesgQ, req->addr, req->len, req->size);
        break;
    default:
        return 0;
    }
    req->result = result;
    osSendMesg(req->queue, 0, 1);
    return 1;
}

