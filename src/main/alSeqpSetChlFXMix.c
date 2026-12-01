#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, s16 *, s32);

typedef struct {
    s16 type;
    s32 val;
    u8 status;
    u8 controller;
    u8 value;
} ChannelEvent;

/* Sets a channel's effect mix (MIDI controller 0x5B, effect 1 depth) by posting an event to the sound driver's queue. */
void alSeqpSetChlFXMix(s32 driver, s32 channel, s8 mix) {
    ChannelEvent event;

    event.type = 2;
    event.val = 0;
    event.status = channel | 0xB0;
    event.controller = 0x5B;
    event.value = mix;
    alEvtqPostEvent(driver + 0x48, (s16 *)&event, 0);
}

