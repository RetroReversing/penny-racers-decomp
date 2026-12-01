#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern char D_800D5D66[];
extern char __osRunQueue[];

/* Message queue as laid out by osCreateMesgQueue. */
typedef struct OsMesgQueue {
    s32 *mtqueue;
    s32 fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    s32 *msg;
} OsMesgQueue;

s32 __osPopThread(void *, void *);
void __osEnqueueThread(void *, s32);

/* Stores the pending message word in the current message queue, and makes a
 * blocked receiver runnable if one is waiting. */
void __osLeoResume(void) {
    OsMesgQueue *mq;
    s32 idx;

    mq = *(OsMesgQueue **)(D_800D5D66 + 0x763A);
    if (mq != NULL) {
        if (mq->validCount < mq->msgCount) {
            idx = (mq->first + mq->validCount) % mq->msgCount;
            mq->msg[idx] = *(s32 *)(D_800D5D66 + 0x763E);
            mq->validCount++;
            if (*mq->mtqueue != 0) {
                __osEnqueueThread(__osRunQueue, __osPopThread(mq, mq));
            }
        }
    }
}
