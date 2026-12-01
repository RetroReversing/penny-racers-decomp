#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    u8 pad[2];
    s8 a;
    s8 b;
} Ev;

/* Posts a channel event (type 12) carrying a channel index and value to the sequence player's event queue. */ void func_8002C330(s32 csp, s8 chan, s8 value) {
    Ev event;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    event.type = 0xC;
    event.a = chan;
    event.b = value;
    alEvtqPostEvent(csp + 0x48, &event, 0);
}

