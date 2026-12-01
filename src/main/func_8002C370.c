#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, void *, s32);

/* Posts a MIDI program-change event (status 0xC0 | channel) for the given program to the event queue at seqPlayer+0x48. */
void func_8002C370(s32 seqPlayer, s32 channel, s8 program) {
    struct {
        s16 type;
        s32 word;
        u8 a;
        u8 b;
        u8 c;
        u8 pad[5];
    } event;

    event.type = 2;
    event.a = channel | 0xC0;
    event.b = program;
    event.word = 0;
    event.c = 0;
    alEvtqPostEvent(seqPlayer + 0x48, &event, 0);
}
