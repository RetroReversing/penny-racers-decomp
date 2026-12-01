#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct WaitNode {
    struct WaitNode *next;
    void *mq;
    s16 flag;
} WaitNode;

extern s32 swapInterruptEnable(s32);
extern s32 getSchedStatusA(void);
extern s32 getSchedStatusB(void);
extern s32 osRecvMesg(void *, void *, s32);
extern u8 nuScWaitMsgQueue[];
extern WaitNode *nuScWaitList;

/* Waits until the scheduler is no longer busy with the given task type: registers a waiter node, blocks on the message queue while busy, then unlinks itself. */ void nuScWaitTaskReady(void *task) {
    WaitNode waiter;
    WaitNode *me;
    WaitNode *prevEntry;
    WaitNode *entry;
    s32 pendingType;
    s32 savedInt;

    pendingType = *(s32 *)((u8 *)task + 0xC);
    savedInt = swapInterruptEnable(1);
    waiter.next = nuScWaitList;
    waiter.mq = nuScWaitMsgQueue;
    waiter.flag = 1;
    nuScWaitList = &waiter;
    swapInterruptEnable(savedInt);

    while (getSchedStatusA() == pendingType || getSchedStatusB() == pendingType) {
        osRecvMesg(nuScWaitMsgQueue, NULL, 1);
    }

    prevEntry = NULL;
    entry = nuScWaitList;
    me = &waiter;
    savedInt = swapInterruptEnable(1);
    while (entry != NULL) {
        if (entry == me) {
            if (prevEntry != NULL) {
                prevEntry->next = entry->next;
            } else {
                nuScWaitList = entry->next;
            }
            break;
        }
        prevEntry = entry;
        entry = entry->next;
    }
    swapInterruptEnable(savedInt);
}

