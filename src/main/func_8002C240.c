#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, s16 *, s32);

/* Posts a MIDI channel-volume (controller 7) event for a channel to the sound driver's event queue. */
void func_8002C240(s32 driver, s32 channel, s8 volume)
{
    struct {
        s16 type;
        s16 pad;
        s32 val;
        s8 status;
        s8 controller;
        s8 value;
    } event;

    event.type = 2;
    event.status = channel | 0xB0;
    event.value = volume;
    event.val = 0;
    event.controller = 7;
    alEvtqPostEvent(driver + 0x48, &event.type, 0);
}

