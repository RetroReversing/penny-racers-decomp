#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 n_alLoadParam(u8 *, s32);

/* Handles a voice parameter event: queues a note event on the voice's list, resets the voice state on type 4, sets the flag on type 9, and forwards the rest to n_alLoadParam. */ s32 func_8002E6E4(u8 *voice, s32 eventType, void *event) {
    switch (eventType) {
    case 3: {
        void *tail = *(void **)(voice + 0x80);
        if (tail != NULL) {
            *(void **)tail = event;
        } else {
            *(void **)(voice + 0x7C) = event;
        }
        *(void **)(voice + 0x80) = event;
        break;
    }
    case 4: {
        s16 flag16;
        s32 flag;
        eventType = 4;
        flag = 1;
        flag16 = 1;
        *(s32 *)(voice + 0x78) = flag;
        *(s32 *)(voice + 0x84) = 0;
        *(s16 *)(voice + 0x5A) = flag16;
        *(s32 *)(voice + 0x4C) = 0;
        *(s32 *)(voice + 0x50) = flag;
        *(s32 *)(voice + 0x48) = 0;
        goto call;
    }
    case 9:
        *(s32 *)(voice + 0x84) = 1;
        break;
    default:
    call:
        n_alLoadParam(voice, eventType);
        break;
    }
    return 0;
}

