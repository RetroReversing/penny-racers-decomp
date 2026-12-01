#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct RspTask {
    u32 type;
    u32 flags;
    u32 boot;
    u32 bootSize;
    u32 ucode;
    u32 ucodeSize;
    u32 data;
    u32 dataSize;
    u32 stack;
    u32 stackSize;
    u32 output;
    u32 outputSize;
    u32 input;
    u32 inputSize;
    u32 yield;
    u32 yieldSize;
} RspTask;

extern RspTask sRspTaskCopy;

void bcopy(void *, void *, s32);
u32 osVirtualToPhysical(void *);
void osWritebackDCache(void *, s32);
void spWriteStatus(s32);
s32 rspSetPcIfHalted(u32);
s32 spDmaStart(s32, u32, void *, u32);
s32 spStatusBusy(void);

/* Loads an RSP task: copies it to a DMA-safe buffer, converts its pointers to physical
   addresses, handles yield-resume, then starts the boot microcode via DMA. */
void func_80039820(RspTask *task) {
    RspTask *p;

    p = &sRspTaskCopy;
    bcopy(task, p, 0x40);
    if (p->ucode) {
        p->ucode = osVirtualToPhysical((void *)p->ucode);
    }
    if (p->data) {
        p->data = osVirtualToPhysical((void *)p->data);
    }
    if (p->stack) {
        p->stack = osVirtualToPhysical((void *)p->stack);
    }
    if (p->output) {
        p->output = osVirtualToPhysical((void *)p->output);
    }
    if (p->outputSize) {
        p->outputSize = osVirtualToPhysical((void *)p->outputSize);
    }
    if (p->input) {
        p->input = osVirtualToPhysical((void *)p->input);
    }
    if (p->yield) {
        p->yield = osVirtualToPhysical((void *)p->yield);
    }
    if (p->flags & 1) {
        p->data = p->yield;
        p->dataSize = p->yieldSize;
        task->flags &= ~1;
        if (p->flags & 4) {
            p->ucode = *(u32 *)((task->yield + 0xBFC) | 0xA0000000);
        }
    }
    osWritebackDCache(p, 0x40);
    spWriteStatus(0x2B00);
    do {
    } while (rspSetPcIfHalted(0x04001000) == -1);
    do {
    } while (spDmaStart(1, 0x04000FC0, p, 0x40) == -1);
    do {
    } while (spStatusBusy() != 0);
    do {
    } while (spDmaStart(1, 0x04001000, (void *)p->boot, p->bootSize) == -1);
}
