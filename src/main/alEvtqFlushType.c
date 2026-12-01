#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 swapInterruptEnable(s32);
void alLink(void *, void *);
void alUnlink(void *);

/* Removes every queued event of the given type from the event queue, folding
 * each removed event's delta into the event after it, and links it back into
 * the queue structure. Interrupts are disabled while the list is walked. */
void alEvtqFlushType(void *evtq, s16 type) {
    s32 savedInterrupts;
    void *nextEvent;
    void *event;

    savedInterrupts = swapInterruptEnable(1);
    event = *(void **)((s8 *)evtq + 8);
    while (event != NULL) {
        nextEvent = *(void **)event;
        if (*(s16 *)((s8 *)event + 0xC) == type) {
            if (nextEvent != NULL) {
                *(s32 *)((s8 *)nextEvent + 8) += *(s32 *)((s8 *)event + 8);
            }
            alUnlink(event);
            alLink(event, evtq);
        }
        event = nextEvent;
    }
    swapInterruptEnable(savedInterrupts);
}
