#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 swapInterruptEnable(s32);
extern void alLink(void *arg0, void *arg1);

/* Reinserts an event into the CSP's time-ordered queue with interrupts masked, storing each event's delay relative to the one before it. */
void __CSPRepostEvent(u8 *csp, u8 *event) {
    u8 **link;
    u8 *nextEvent;
    s32 savedInterrupts;
    s32 eventDelay;
    s32 queuedDelay;

    savedInterrupts = swapInterruptEnable(1);
    link = (u8 **)(csp + 8);
    if (link != 0) {
        for (;;) {
            nextEvent = *link;
            if (nextEvent == 0) {
                alLink(event, link);
                break;
            }
            eventDelay = *(s32 *)(event + 8);
            queuedDelay = *(s32 *)(nextEvent + 8);
            if (eventDelay < queuedDelay) {
                *(s32 *)(nextEvent + 8) = queuedDelay - eventDelay;
                alLink(event, link);
                break;
            }
            *(s32 *)(event + 8) = eventDelay - queuedDelay;
            link = (u8 **)*link;
            if (link == 0) {
                break;
            }
        }
    }
    swapInterruptEnable(savedInterrupts);
}
