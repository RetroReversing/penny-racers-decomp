#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { void *next; s32 field_4; s16 field_8; } Node;
extern void *nuScWaitList;
s32 swapInterruptEnable();

/* Adds a client entry to the head of nuScWaitList with interrupts disabled, so the scheduler thread can't race the update. */ void nuScAddClient(void *client, s32 msgQueue, s16 msgType) {
    Node *entry;
    void **waitList;
    s32 savedIntr;

    entry = client;
    waitList = &nuScWaitList;
    savedIntr = swapInterruptEnable(1);
    entry->field_4 = msgQueue;
    entry->next = *waitList;
    entry->field_8 = msgType;
    *waitList = entry;
    swapInterruptEnable(savedIntr, waitList);
}

