#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* Sets a thread's priority (NULL means the running thread), requeues it if it is waiting, and switches threads if a higher-priority one is now runnable. */
typedef struct OSThread {
    struct OSThread *next;
    s32 priority;
    struct OSThread **queue;
    struct OSThread *tlnext;
    u16 state;
} OSThread;

s32 func_8003E734();
s32 __osEnqueueThread();
s32 __osDisableInt();
s32 osRestoreIntMask();
s32 __osDequeueThread();
extern OSThread *__osRunQueue;
extern OSThread *__osRunningThread;

void osSetThreadPri(OSThread *thread, s32 newPri)
{
  s32 savedMask;
  s32 notRunning;

  savedMask = __osDisableInt();
  if (thread == NULL)
  {
    thread = __osRunningThread;
  }
  if (thread->priority != newPri)
  {
    notRunning = thread != __osRunningThread;
    thread->priority = newPri;
    if (notRunning && (thread->state != 1))
    {
      __osDequeueThread(thread->queue, thread);
      __osEnqueueThread(thread->queue, thread);
    }
    if (__osRunningThread->priority < __osRunQueue->priority)
    {
      __osRunningThread->state = 2;
      func_8003E734(&__osRunQueue);
    }
  }
  osRestoreIntMask(savedMask);
}
