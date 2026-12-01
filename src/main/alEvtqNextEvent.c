#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 swapInterruptEnable(s32);
s32 alUnlink(void *);
s32 alLink(void *, void *);
s32 alCopy(void *, s16 *, s32);

/* Pops the first queued event: copies its payload into eventOut and returns its time delta, or sets eventOut to -1 and returns 0 when the queue is empty. Interrupts are disabled while it runs. */
s32 alEvtqNextEvent(void *queue, s16 *eventOut) {
    s32 savedInterrupts;
    s32 delta;
    s32 *node;

    savedInterrupts = swapInterruptEnable(1);
    node = *(s32 **)((s8 *)queue + 8);
    if (node != NULL) {
        alUnlink(node);
        alCopy((s8 *)node + 0xC, eventOut, 0x10);
        alLink(node, queue);
        delta = *(s32 *)((s8 *)node + 8);
    } else {
        *eventOut = -1;
        delta = 0;
    }
    swapInterruptEnable(savedInterrupts);
    return delta;
}
