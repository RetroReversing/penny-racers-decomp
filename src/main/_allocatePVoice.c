#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 *D_80046DF4;
void alUnlink(void *);
void alLink(void *,void *);

/* Takes a voice for a new sound: the first free voice (synth list at +0x20, or +0x10) is linked
 * onto the active list at +0x18. If none is free, steals the active voice with the lowest
 * priority that is not protected (flag at +0x88), but only when priority is at least as high.
 * Stores the voice in *voiceOut and returns 1 when a voice was stolen, else 0. */
s32 _allocatePVoice(void **voiceOut, s16 priority)
{
    u8 *voice;
    s32 stolen = 0;

    voice = *(u8 **)(D_80046DF4 + 0x20);
    if (voice || (voice = *(u8 **)(D_80046DF4 + 0x10))) {
        *voiceOut = voice;
        alUnlink(voice);
        alLink(voice, D_80046DF4 + 0x18);
    } else {
        voice = *(u8 **)(D_80046DF4 + 0x18);
        while (voice) {
            if (priority >= *(s16 *)(*(u8 **)(voice + 8) + 0x16) && !*(s32 *)(voice + 0x88)) {
                *voiceOut = voice;
                stolen = 1;
                priority = *(s16 *)(*(u8 **)(voice + 8) + 0x16);
            }
            voice = *(u8 **)(voice + 0);
        }
    }
    return stolen;
}
