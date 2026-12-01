#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void *__n_allocParam(void);
s32 voiceParamEvent(u8 *, s32, void *);
extern void *D_80046DF4;
/* Queues a start event (type 14) for the voice's sound, timestamped from the synth clock, if the voice has a sound attached. */ void n_alSynStartVoice(void *voice,s32 param)
{
 if (*(void **)((u8 *)voice+8)) {
 void *event = __n_allocParam();
 if(event) {
 s32 startTime = *(s32 *)((u8 *)D_80046DF4+0x28) + *(s32 *)((u8 *)*(void **)((u8 *)voice+8)+0x88);
 *(s16 *)((u8 *)event+8)=14;
 *(s32 *)((u8 *)event+12)=param;
 *(s32 *)event=0;
 *(s32 *)((u8 *)event+4)=startTime;
 *(u16 *)((u8 *)event+10)=*(u16 *)((u8 *)voice+26);
 voiceParamEvent(*(u8 **)((u8 *)voice+8),3,event);
 }
 }
}

