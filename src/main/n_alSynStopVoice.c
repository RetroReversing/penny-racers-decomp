#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void *__n_allocParam(void);
s32 voiceParamEvent(u8 *, s32, void *);
extern void *D_80046DF4;
/* Queues a stop event for the voice's current sound, timed from the synth's sample count plus the sound's sample offset. */ void n_alSynStopVoice(void *voice)
{
 if (*(void **)((u8 *)voice+8)) {
 void *param = __n_allocParam();
 if(param) {
 s32 stopTime = *(s32 *)((u8 *)D_80046DF4+0x28) + *(s32 *)((u8 *)*(void **)((u8 *)voice+8)+0x88);
 *(s16 *)((u8 *)param+8)=15;
 *(s32 *)param=0;
 *(s32 *)((u8 *)param+4)=stopTime;
 voiceParamEvent(*(u8 **)((u8 *)voice+8),3,param);
 }
 }
}

