#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 swapInterruptEnable(s32);
extern s32 nuScWaitList;

/* Unlinks a client from the nuScWaitList singly linked list while interrupts are disabled. */ void nuScRemoveClient(s32 *arg0) {
    u32 *node;
    s32 *prev;
    s32 *listHead;
    s32 savedInterrupts;
    s32 *client=arg0;
#define arg0 client

    listHead = &nuScWaitList;
    node = *(s32 **)listHead;
    prev = NULL;
    do { savedInterrupts = swapInterruptEnable(1); } while (0);
    if (node != NULL) do {
        if (node == arg0) {
            if (prev != NULL) {
                *prev = *node;
            } else {
                *(s32 **)&nuScWaitList = (s32 *)*node;
            }
            break;
        }
        prev = node;
        node = (s32 *)*node;
    } while (node != NULL);
    swapInterruptEnable(savedInterrupts);
}

