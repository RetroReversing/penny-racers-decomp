#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in __osInsertTimer in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *timerQueueHead;
extern u32 __osDisableInt(void);
extern void osRestoreIntMask(u32);

/* Inserts timer t into the sorted timer list timerQueueHead (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
/* Inserts a timer into the sorted delta-time list and returns its relative delay. */ OSTime __osInsertTimer(OSTimer* timer) {
    OSTimer* cur;
    OSTime delay;
    u32 savedMask = __osDisableInt();

    cur = timerQueueHead->next;
    delay = timer->value;
    for (; cur != timerQueueHead && delay > cur->value; cur = cur->next) {
        delay -= cur->value;
    }

    timer->value = delay;

    if (cur != timerQueueHead) {
        cur->value -= delay;
    }

    timer->next = cur;
    timer->prev = cur->prev;
    cur->prev->next = timer;
    cur->prev = timer;
    osRestoreIntMask(savedMask);
    return delay;
}

