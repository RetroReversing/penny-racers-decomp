#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    u16 type;
    u16 pad0;
    s32 val;
    u8 status;
    u8 controller;
    u8 value;
    u8 pad1[3];
} AlEvent;

/* Sets a channel's stereo pan (MIDI controller 0xA) by posting an event to the sound driver's queue. */
void func_8002C2E0(s32 driver, s32 channel, s8 pan)
{
    AlEvent ev;

    ev.type = 2;
    ev.status = channel | 0xB0;
    ev.value = pan;
    ev.val = 0;
    ev.controller = 0xA;
    alEvtqPostEvent(driver + 0x48, &ev, 0);
}

