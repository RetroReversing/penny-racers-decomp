#include "decompdecomp_sync_adba0aeb985cf1bfcb9f.h"
#line 1 "func.c"
extern short D_8006A144;
extern short D_8006A146;
extern s32 gfxPendingTasks;
extern OSThread D_8006A148;
extern u32 gfxTaskMsgBuf;
extern u32 D_80071F80;
extern u32 D_80072BE0;
extern u32 nuSiMesgQueue;
extern u8 D_800DD420[];
extern u32 gfxTaskMsgQueue;
extern void *gfxThreadStack;
extern u32 D_800DB158;
extern void func_800428B0(void);
extern void func_80042980(void);

/* Starts the NuSys graphics task manager thread and fills in the ten graphics task slots. */ /* Starts the NuSys graphics task manager thread and links the ten graphics task slots into a ring. */ void nuGfxTaskMgrInit(void) {
    u32 taskIndex;

    D_8006A144 = 8;
    D_8006A146 = 4;
    gfxPendingTasks = 0;
    nuGfxDisplayOff();
    osCreateThread(&D_8006A148, 5, nuGfxTaskMgr, 0, &gfxTaskMsgBuf, 0x3C);
    osStartThread(&D_8006A148);
    for (taskIndex = 0; taskIndex < 10; taskIndex++) {
        nuGfxTask[taskIndex].next = &nuGfxTask[taskIndex + 1];
        nuGfxTask[taskIndex].msgQ = (OSMesgQueue *)&gfxTaskMsgQueue;
        nuGfxTask[taskIndex].list.t.type = 1;
        nuGfxTask[taskIndex].list.t.flags = 0;
        nuGfxTask[taskIndex].list.t.ucode_boot = (u64 *)func_800428B0;
        nuGfxTask[taskIndex].list.t.ucode_boot_size = (u32)((u8 *)func_80042980 - (u8 *)func_800428B0);
        nuGfxTask[taskIndex].list.t.ucode_size = 0x1000;
        nuGfxTask[taskIndex].list.t.ucode_data_size = 0x800;
        nuGfxTask[taskIndex].list.t.dram_stack = (u64 *)D_800DD420;
        nuGfxTask[taskIndex].list.t.dram_stack_size = 0x400;
        nuGfxTask[taskIndex].list.t.output_buff = (u64 *)&D_80072BE0;
        nuGfxTask[taskIndex].list.t.output_buff_size = (u64 *)&nuSiMesgQueue;
        nuGfxTask[taskIndex].list.t.yield_data_ptr = (u64 *)&D_80071F80;
        nuGfxTask[taskIndex].list.t.yield_data_size = 0xC00;
        nuGfxTask[taskIndex].msgQ = (OSMesgQueue *)&gfxTaskMsgQueue;
    }
    {
        u8 *slot = (u8 *)&D_800DB158;
        u8 *slotStart = slot - 0x318;
        *(void **)slot = slotStart;
        gfxThreadStack = slotStart;
    }
}

