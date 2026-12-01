#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { void *next; s32 delta; s16 type; s32 data; s32 moreData; } P;
typedef struct PV { u8 pad[8]; struct V *vvoice; u8 pad2[0x88-0xc]; s32 offset; } PV;
typedef struct V { u8 pad[8]; PV *pvoice; void *table; void *clientPrivate; s16 state; s16 priority; s16 unityPitch; s16 fxBus; } V;
typedef struct { s16 priority; s16 unityPitch; u8 fxBus; } CFG;
typedef struct { u8 pad[0x28]; s32 paramSamples; } SYN;
extern SYN *D_80046DF4;
void *__n_allocParam();
s32 allocatePVoice();
s32 voiceParamEvent();

/* Initializes a virtual voice from its config and attaches a physical voice, stealing a lower-priority one when none is free; returns whether a voice was obtained. */ s32 func_8002FFD0(V *voice, CFG *config)
{
    PV *pvoice = 0;
    P *param;
    s32 stolen;

voice->priority = config->priority;
voice->fxBus = config->fxBus;
voice->table = 0;
voice->unityPitch = config->unityPitch;
voice->state = 0;
voice->pvoice = 0;

    stolen = allocatePVoice(&pvoice, config->priority);
    if (pvoice) {
        if (stolen) {
            pvoice->offset = 512;
            pvoice->vvoice->pvoice = 0;
            pvoice->vvoice = voice;
            voice->pvoice = pvoice;
            param = __n_allocParam();
            param->delta = D_80046DF4->paramSamples;
            param->type = 0xB;
            param->data = 0;
            param->moreData = pvoice->offset - 64;
            voiceParamEvent(voice->pvoice, 3, param);
            param = __n_allocParam();
            if (param) {
                param->delta = D_80046DF4->paramSamples + pvoice->offset;
                param->type = 0xF;
                param->next = 0;
                voiceParamEvent(voice->pvoice, 3, param);
            }
        } else {
            pvoice->offset = 0;
            pvoice->vvoice = voice;
            voice->pvoice = pvoice;
        }
    }
    return (pvoice != 0);
}

