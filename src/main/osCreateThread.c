#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {u64 at,v0,v1,a0,a1,a2,a3,t0,t1,t2,t3,t4,t5,t6,t7,s0,s1,s2,s3,s4,s5,s6,s7,t8,t9,gp,sp,s8,ra,lo,hi;u32 sr,pc,cause,badvaddr,rcp,fpcsr;} OSThreadContext;
typedef struct OSThread {struct OSThread *next;s32 priority;struct OSThread **queue;struct OSThread *tlnext;u16 state,flags;s32 id,fp;void *prof;OSThreadContext context;} OSThread;

extern char func_8003E894[];
extern OSThread *allThreads;
u32 __osDisableInt(void);
void osRestoreIntMask(u32);

/* Initialises a thread's register context and links it at the head of allThreads. */
void osCreateThread(OSThread *thread, s32 id, void (*entry)(void *), void *arg, void *sp, s32 priority) {
    u32 savedMask;

    thread->id = id;
    thread->priority = priority;
    thread->next = 0;
    thread->queue = 0;
    thread->context.pc = (u32)entry;
    thread->context.a0 = (s64)(s32)arg;
    thread->context.sp = (s64)(s32)sp - 16;
    thread->context.ra = (u64)(func_8003E894 + 0x17c);
    thread->context.sr = 0xff03;
    thread->context.rcp = 0x3f;
    thread->context.fpcsr = 0x1000800;
    thread->fp = 0;
    thread->state = 1;
    thread->flags = 0;
    savedMask = __osDisableInt();
    thread->tlnext = allThreads;
    allThreads = thread;
    osRestoreIntMask(savedMask);
}
