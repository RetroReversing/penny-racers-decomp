#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 osCreateMesgQueue(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
extern s32 nuContPakInitialized;
extern s32 nuSiMesgQueue;
extern s32 D_800DDEB8;

typedef struct {
  s32 w[6];
} MsgQueue;

typedef struct {
  s16 type;
  s32 *data;
  void **arg;
} PakMsg;

/* Opens controller pak slot `slot`: points *pakOut at its state block and sends a PFS open request to the pak thread, waiting for the reply. */
void nuContPakOpen(void **pakOut, s32 slot)
{
  MsgQueue replyQueue;
  PakMsg msg;
  s32 replyBuf;
  void *pak;

  if (nuContPakInitialized != 0)
  {
    osCreateMesgQueue(&replyQueue, &replyBuf, 1);
    pak = (char *) (slot * 0x68) + (s32) (&D_800DDEB8);
    *pakOut = pak;
    *((s32 *) (((char *) pak) + 8)) = slot;
    msg.type = 0x2001;
    msg.arg = pakOut;
    msg.data = (s32 *) &replyQueue;
    osSendMesg(&nuSiMesgQueue, &msg, 1);
    osRecvMesg(&replyQueue, 0, 1);
  }
}
