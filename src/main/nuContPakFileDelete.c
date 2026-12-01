#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Deletes a controller Pak file by sending a delete request to the SI manager queue and waiting for its reply, if the Pak library is initialized. */
extern s32 nuContPakInitialized;
extern s32 nuSiMesgQueue;

void nuContPakFileDelete(s32 fileId, s32 gameId, s32 extId)
{
    s32 replyQueue[6];
    struct {
        s16 type;
        s16 pad;
        s32 q;
        s32 a;
        s32 b;
        s32 c;
    } request;
    s32 pad[2];
    s32 msg;

    if (nuContPakInitialized) {
        osCreateMesgQueue(replyQueue, &msg, 1);
        request.a = fileId;
        request.type = 0x2005;
        request.q = (s32)replyQueue;
        request.b = gameId;
        request.c = extId;
        osSendMesg(&nuSiMesgQueue, &request, 1);
        osRecvMesg(replyQueue, NULL, 1);
    }
}
