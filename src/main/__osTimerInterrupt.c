#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;

extern OSTimer *timerQueueHead;
extern u32 lastTimerCount;
extern s32 osSendMesg(OSMesgQueue *, OSMesg, s32);
extern void __osSetTimerIntr(OSTime);
extern void osSetCompare(u32);
extern u32 osGetCount(void);
extern OSTime func_80034530(OSTimer *);

/* Timer interrupt: fires every timer whose remaining time has run out, re-arms periodic timers, and programs the compare register for the next one. */ void __osTimerInterrupt(void) {
    OSTimer* timer;
    u32 now;
    u32 elapsed;

    if (timerQueueHead->next == timerQueueHead) {
        return;
    }
    for (;;) {
        timer = timerQueueHead->next;

        if (timer == timerQueueHead) {
            osSetCompare(0);
            lastTimerCount = 0;
            break;
        }

        now = osGetCount();
        elapsed = now - lastTimerCount;
        lastTimerCount = now;

        if (elapsed < timer->value) {
            timer->value -= elapsed;
            __osSetTimerIntr(timer->value);
            break;
        }

        timer->prev->next = timer->next;
        timer->next->prev = timer->prev;
        timer->next = 0;
        timer->prev = 0;

        if (timer->mq != 0) {
            osSendMesg(timer->mq, timer->msg, 0);
        }

        if (timer->interval != 0) {
            timer->value = timer->interval;
            func_80034530(timer);
        }
    }
}

