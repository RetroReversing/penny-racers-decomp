#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void *__n_allocParam(void);
s32 voiceParamEvent(u8 *, s32, void *);
extern void *D_80046DF4;
/* Queues a pitch change event on the channel's voice, timed from the synth clock. */ void n_alSynSetPitch(void *channel,f32 pitch)
{
 if (*(void **)((u8 *)channel+8)) {
 void *param = __n_allocParam();
 if(param) {
 s32 time = *(s32 *)((u8 *)D_80046DF4+0x28) + *(s32 *)((u8 *)*(void **)((u8 *)channel+8)+0x88);
 *(s16 *)((u8 *)param+8)=7;
 *(f32 *)((u8 *)param+12)=pitch;
 *(s32 *)param=0;
 *(s32 *)((u8 *)param+4)=time;
 voiceParamEvent(*(u8 **)((u8 *)channel+8),3,param);
 }
 }
}

