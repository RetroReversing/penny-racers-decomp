#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void *__n_allocParam(void);
void _n_freePVoice(void *);
s32 voiceParamEvent(void *, s32, void *);
extern u8 *D_80046DF4;
#define FIELD(p,t,o) (*(t *)((u8 *)(p)+(o)))

/* Frees a synth voice: if its playing state is active, queues a stop event for it; otherwise releases the voice directly. */
void n_alSynFreeVoice(void *voice) {
    void *pVoice = FIELD(voice, void *, 8);
    void *event;

    if (pVoice) {
        if (FIELD(pVoice, s32, 0x88)) {
            event = __n_allocParam();
            if (event) {
                FIELD(event, s32, 4) = FIELD(D_80046DF4, s32, 0x28) + FIELD(FIELD(voice, void *, 8), s32, 0x88);
                FIELD(event, s16, 8) = 0;
                FIELD(event, void *, 12) = FIELD(voice, void *, 8);
                voiceParamEvent(FIELD(voice, void *, 8), 3, event);
                FIELD(voice, void *, 8) = 0;
            }
        } else {
            _n_freePVoice(pVoice);
            FIELD(voice, void *, 8) = 0;
        }
    }
}
