#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void *__n_allocParam(void);
s32 timeToSamples(s32);
s32 voiceParamEvent(void *,s32,void *);
extern u8 *D_80046DF4;
#define F(p,t,o) (*(t *)((u8 *)(p)+(o)))
/* Queues a volume-change event on the player's voice, timed relative to the current audio clock. */ void n_alSynSetVol(void *player,s16 volume,s32 timeSamples) {
void *param;
s32 eventTime;
if(F(player,void *,8)) {
 param=__n_allocParam();
 if(param) {
 eventTime=F(D_80046DF4,s32,0x28)+F(F(player,void *,8),s32,0x88);
 F(param,s16,8)=0xb;
 F(param,s32,12)=volume;
 F(param,s32,4)=eventTime;
 F(param,s32,16)=timeToSamples(timeSamples);
 F(param,s32,0)=0;
 voiceParamEvent(F(player,void *,8),3,param);
 }
}
}

