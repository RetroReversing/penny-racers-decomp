#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void (*nuScPreNmiCallback)();
extern s32 nuScRetraceCount;
extern char nuScEventMq[];

s32 nuScEventBroadcast(void *);
s32 osRecvMesg(void *, s32 *, s32);

/* Message loop for the nuSC event thread: counts retraces and broadcasts them, and on pre-NMI broadcasts it and calls the pre-NMI callback if set. */ void nuScEventHandler(void)
{
    s32 msg;

    nuScRetraceCount = 0;
    while (1) {
        osRecvMesg(nuScEventMq, &msg, 1);
        switch (msg) {
        case 0x29A:
            nuScRetraceCount++;
            nuScEventBroadcast(nuScEventMq - 0x74);
            break;
        case 0x29D:
            nuScEventBroadcast(nuScEventMq - 0x72);
            if (nuScPreNmiCallback != NULL) {
                nuScPreNmiCallback();
            }
            break;
        }
    }
}

