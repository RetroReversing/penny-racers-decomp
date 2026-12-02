#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* Removes a thread from its queue and from the all-threads list, then restores the interrupt mask. */
typedef struct OSThread {
    struct OSThread *next;
    s32 priority;
    struct OSThread **queue;
    struct OSThread *tlnext;
    u16 state;
} OSThread;

s32 func_8003E894();
s32 __osDisableInt();
s32 osRestoreIntMask();
s32 __osDequeueThread();
extern OSThread *allThreads;
extern OSThread *__osRunningThread;

void osDestroyThread(OSThread *thread)
{
  s32 savedMask;
  OSThread *target;
  OSThread *prev;
  OSThread *node;

  target = thread;
  savedMask = __osDisableInt();
  if (thread == NULL)
  {
    target = __osRunningThread;
  }
  else if (thread->state != 1)
  {
    __osDequeueThread(thread->queue, thread);
  }

  if (allThreads == target)
  {
    allThreads = target->tlnext;
    goto done;
  }
  goto walk;
unlink:
  prev->tlnext = target->tlnext;
  goto done;
walk:
  prev = allThreads;
  node = prev->tlnext;
  if (node != NULL)
  {
    do
    {
      if (node == target)
      {
        goto unlink;
      }
      prev = node;
      node = node->tlnext;
    } while (node != NULL);
  }
done:
  if (target == __osRunningThread)
  {
    func_8003E894();
  }
  osRestoreIntMask(savedMask);
}
