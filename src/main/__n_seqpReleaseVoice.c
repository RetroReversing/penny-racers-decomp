#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alLink(void *, void *);
s32 alUnlink(void *);
s32 alEvtqPostEvent(void *, s16 *, s32);
s32 seqpSetVoiceIndex(void *, s32);
s32 nAlSynSetVolume(void *, s32, s32);
/* Releases a voice owned by a sequence player: cancels its pending events, marks the voice state as released, and posts a release event. */ void __n_seqpReleaseVoice(void *seqPlayer, void *voiceRef, s32 releaseTime)
{
  struct { s16 type; s16 pad; void *voice; s32 rest[2]; } event;
  void *nextNode;
  void *voiceState;
  void *node;
  voiceState = *((void **) (((char *) voiceRef) + 0x10));
  if ((*((u8 *) (((char *) voiceState) + 0x34))) == 0)
  {
    node = *((void **) (((char *) seqPlayer) + 0x50));
    if (node != NULL)
    {
      do
      {
        nextNode = *((void **) (((char *) node) + 0));
        if (((*((s16 *) (((char *) node) + 0xC))) == 6) && ((*((s32 *) (((char *) node) + 0x10))) == voiceRef))
        {
          if (nextNode != NULL)
          {
            
            *((s32 *) (((char *) nextNode) + 8)) = (s32) ((*((s32 *) (8 + ((char *) nextNode)))) + (*((s32 *) (((char *) node) + 8))));
          }
          alUnlink(node);
          alLink(node, seqPlayer + 0x48);
        }
        node = nextNode;
      }
      while (node != NULL);
    }
  }
  *((s8 *) (((char *) voiceState) + 0x33)) = 0;
  *((u8 *) (((char *) voiceState) + 0x34)) = 3U;
  *((s8 *) (((char *) voiceState) + 0x30)) = 0;
  *((s32 *) (((char *) voiceState) + 0x24)) = (s32) ((*((s32 *) (((char *) seqPlayer) + 0x1C))) + releaseTime);
  seqpSetVoiceIndex(voiceRef, 0);
  nAlSynSetVolume(voiceRef, 0, releaseTime);
  event.type = 5;
  event.voice = voiceRef;
  alEvtqPostEvent(seqPlayer + 0x48, (s16 *)&event, releaseTime);
}



