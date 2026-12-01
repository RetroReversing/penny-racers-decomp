#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in queueVoiceParam in PENNY RACERS (matched), with its names changed by decompdecomp */
void *__n_allocParam(void);
int voiceParamEvent(void *, int, void *);
extern void *D_80046DF4;

/* Queues a pan change event on the channel's voice, timed from the synth clock. */ void n_alSynSetPan(void *channel, s32 pan) {
    void *param;
    if (*(void **)((s8 *)channel + 8) != NULL) {
        param = __n_allocParam();
        if (param != NULL) {
            s32 time = *(s32 *)((s8 *)D_80046DF4 + 0x28) + *(s32 *)((s8 *)(*(void **)((s8 *)channel + 8)) + 0x88);
            *(s16 *)((s8 *)param + 8) = 12;
            *(s32 *)((s8 *)param + 0xC) = (s32) (pan & 0xFF);
            *(s32 *)((s8 *)param + 0) = 0;
            *(s32 *)((s8 *)param + 4) = time;
            voiceParamEvent(*(void **)((s8 *)channel + 8), 3, param);
        }
    }
}

