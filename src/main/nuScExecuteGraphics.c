#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 nuScWaitTaskReady();
s32 swapInterruptEnable();
s32 osRecvMesg();
s32 osSendMesg();
s32 osSpTaskLoad();
s32 func_80039A2C();
extern char gfxMsgQueues[];
extern void *curGfxTask;
extern s32 D_800DDE90;
extern void *D_800DDE94;
/* Graphics task loop: waits for each task, loads it to the RSP, waits for it to finish, then sends it on. */ void nuScExecuteGraphics(void)
{
  void *task;
  void *doneMsg;
  s32 taskIntState;
  s32 doneIntState;
  s32 intState;
 do { loop_1: osRecvMesg(&gfxMsgQueues, &task, 1); nuScWaitTaskReady(task); intState = swapInterruptEnable(1); if (D_800DDE90 != 0) { D_800DDE94 = task; swapInterruptEnable(intState); osRecvMesg(gfxMsgQueues + 0xE0, &doneMsg, 1); intState = swapInterruptEnable(1); D_800DDE94 = NULL; } swapInterruptEnable(intState); taskIntState = swapInterruptEnable(1); curGfxTask = task; swapInterruptEnable(taskIntState); osSpTaskLoad(task + 0x10); func_80039A2C(task + 0x10); osRecvMesg(gfxMsgQueues + 0x70, &doneMsg, 1); doneIntState = swapInterruptEnable(1); curGfxTask = NULL; swapInterruptEnable(doneIntState); if (!((*((s32 *) (((char *) task) + 8))) & 2)) { osRecvMesg(gfxMsgQueues + 0xA8, &doneMsg, 1); } osSendMesg(*((s32 *) (((char *) task) + 0x50)), task, 1); goto loop_1; } while (0);
}

