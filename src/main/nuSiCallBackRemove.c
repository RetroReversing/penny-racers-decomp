#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 swapInterruptEnable(s32);
extern void *nuSiClientList;

/* Unlinks a callback client from nuSiClientList, matching on its second word, with interrupts disabled during the unlink. */ void nuSiCallBackRemove(void *client) {
    void *node;
    void **prevLink;
    void **listHead;
    s32 oldIntState;

    listHead = &nuSiClientList;
    node = *listHead;
    prevLink = listHead;
    while (node != NULL) {
        if (((s32 *)node)[1] == ((s32 *)client)[1]) {
            oldIntState = swapInterruptEnable(1);
            *prevLink = ((void **)client)[0];
            ((void **)client)[0] = NULL;
            ((s32 *)client)[1] = 0;
            swapInterruptEnable(oldIntState);
            return;
        }
        prevLink = (void **)node;
        node = ((void **)node)[0];
    }
}

