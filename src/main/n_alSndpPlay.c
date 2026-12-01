#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct Evt
{
    s16 type;
    s16 pad;
    s32 val;
    s32 r1;
    s32 r2;
} Evt;

extern u8 *D_80046DF4;
void alEvtqPostEvent(void *q, Evt *evt, s32 delay);

/* Queues the next pending sound-state event for the sound player when its current state is idle. */ void n_alSndpPlay(void)
{
    u8 *sndp;
    s32 states;
    Evt ev;

    sndp = *(u8 **)(D_80046DF4 + 0xC);
    states = *(s32 *)(sndp + 0x40);
    if (*(s32 *)(states + *(s32 *)(sndp + 0x3C) * 0x30 + 0x28) == 0)
    {
        ev.type = 0;
        ev.val = states + *(s32 *)(sndp + 0x3C) * 0x30;
        alEvtqPostEvent(sndp + 0x14, &ev, 0);
    }
}

