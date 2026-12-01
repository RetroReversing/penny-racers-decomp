#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 __osDisableInt(void);
extern void osRestoreIntMask(u32);
extern u32 osGetCount(void);
extern void osSetCompare(u32);
extern u32 lastTimerCount;

/* Schedules the next timer interrupt: the compare value is the current count plus tim.
 * Interrupts are masked while the compare register is written. */
/* Schedules the next timer interrupt: compare = current count + interval, written with interrupts masked. */ void __osSetTimerIntr(OSTime interval)
{
    OSTime newCompare;
    u32 savedMask;

    savedMask = __osDisableInt();
    lastTimerCount = osGetCount();
    newCompare = lastTimerCount + interval;
    osSetCompare(newCompare);
    osRestoreIntMask(savedMask);
}

