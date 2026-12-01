#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct N_Voice { struct N_Voice *next; u8 pad04[0x2D]; u8 key; u8 channel; u8 pad33[2]; u8 state; } N_Voice;

/* Finds the first voice on the synth's list that matches channel and key and is not in state 3 or 4. */
void *__lookupVoice(u8 *synth, s32 channel, s32 key) {
    N_Voice *voice;

    voice = *(N_Voice **)(synth + 0x64);
    if (voice == 0) {
        return 0;
    }
    channel &= 0xFF;
    key &= 0xFF;
    while (1) {
        if (voice->channel == channel && voice->key == key) {
            if (!((u32)(voice->state - 3) < 2)) {
                return voice;
            }
        }
        voice = voice->next;
        if (voice == 0) {
            return 0;
        }
    }
}
