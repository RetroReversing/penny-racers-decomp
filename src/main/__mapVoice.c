#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Moves a voice from the driver's free list to the end of its active list and stores its note, velocity and channel. */ void *__mapVoice(u8 *driver, s8 note, s8 velocity, s8 channel) {
    void *voice;

    voice = *(void **)(driver + 0x6C);
    if (voice != 0) {
        *(void **)(driver + 0x6C) = *(void **)voice;
        *(void **)voice = 0;
        if (*(void **)(driver + 0x64) == 0) {
            *(void **)(driver + 0x64) = voice;
        } else {
            **(void ***)(driver + 0x68) = voice;
        }
        *(void **)(driver + 0x68) = voice;
        *(s8 *)((u8 *)voice + 0x31) = channel;
        *(s8 *)((u8 *)voice + 0x32) = note;
        *(s8 *)((u8 *)voice + 0x33) = velocity;
        *(void **)((u8 *)voice + 0x14) = voice;
    }
    return voice;
}

