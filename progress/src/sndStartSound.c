s16 allocSoundState(s32, s32);
void sndSetActiveVoice(s16);
void n_alSndpDeallocate(s16);
s32 n_alSndpGetState(void);
void n_alSndpPlay(void);
extern void *D_80046C34;
extern s16 *D_80046C38;
extern u32 D_8006FEE4;

/* Finds a free voice slot (releasing the first finished voice it meets), then starts the sound on it; returns the voice id or -1. */ /* Frees finished voices, then claims a free voice slot and starts the sound on it; returns the voice id or -1. */ s16 sndStartSound(s32 soundId) {
    s32 slot;
    s16 voiceId;
    s32 *soundTable;

    soundTable = *(s32 **)((u8 *)(*(void **)((u8 *)D_80046C34 + 4)) + 0xC);
    slot = 0;
    while (slot < D_8006FEE4) {
        if (D_80046C38[slot] != -1) {
            sndSetActiveVoice(D_80046C38[slot]);
            if (n_alSndpGetState() == 0) {
                n_alSndpDeallocate(D_80046C38[slot]);
                D_80046C38[slot] = -1;
                break;
            }
        } else {
            break;
        }
        slot++;
    }
    if (slot == D_8006FEE4) {
        return -1;
    }
    voiceId = allocSoundState(soundTable[soundId + 4], soundId);
    D_80046C38[slot] = voiceId;
    if (voiceId != -1) {
        sndSetActiveVoice(voiceId);
        n_alSndpPlay();
    }
    return D_80046C38[slot];
}
