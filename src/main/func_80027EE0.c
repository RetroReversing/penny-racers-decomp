#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s16 allocSoundState(s32, s32);
void sndSetActiveVoice(s16);
void n_alSndpDeallocate(s16);
s32 n_alSndpGetState(void);
void n_alSndpPlay(void);
extern void *D_80046C34;
extern s16 *assetSlotIds;
extern u32 assetSlotCount;

/* Finds a free voice slot (releasing the first finished voice it meets), then starts the sound on it; returns the voice id or -1. */ /* Frees finished voices, then claims a free voice slot and starts the sound on it; returns the voice id or -1. */ s16 func_80027EE0(s32 soundId) {
    s32 slot;
    s16 voiceId;
    s32 *soundTable;

    soundTable = *(s32 **)((u8 *)(*(void **)((u8 *)D_80046C34 + 4)) + 0xC);
    slot = 0;
    while (slot < assetSlotCount) {
        if (assetSlotIds[slot] != -1) {
            sndSetActiveVoice(assetSlotIds[slot]);
            if (n_alSndpGetState() == 0) {
                n_alSndpDeallocate(assetSlotIds[slot]);
                assetSlotIds[slot] = -1;
                break;
            }
        } else {
            break;
        }
        slot++;
    }
    if (slot == assetSlotCount) {
        return -1;
    }
    voiceId = allocSoundState(soundTable[soundId + 4], soundId);
    assetSlotIds[slot] = voiceId;
    if (voiceId != -1) {
        sndSetActiveVoice(voiceId);
        n_alSndpPlay();
    }
    return assetSlotIds[slot];
}

