#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* identical to func_80006F60 in Resident Evil II (matched), with its names changed by decompdecomp */
extern s32 piInitialized;
s32 func_800418C0(void);
s32 osJamMesg(s32, void *, s32);
s32 osSendMesg(s32, void *, s32);

/* Starts an EPI DMA by queuing the I/O message mb on the PI command queue; high-priority messages jump the queue. Returns -1 if the PI manager is not initialized. */ /* Starts an EPI DMA by queuing the I/O message mb on the PI command queue (jam if already busy); returns -1 if the PI manager is not initialized. */ s32 osEPiStartDma(s32 handle, u8 *mb, s32 direction)
{
    if (piInitialized == 0) {
        return -1;
    }
    *(s32 *)(mb + 0x14) = handle;
    if (direction == 0) {
        *(s16 *)mb = 0xF;
    } else {
        *(s16 *)mb = 0x10;
    }
    if (*(u8 *)(mb + 2) != 1) {
        return osSendMesg(func_800418C0(), mb, 0);
    }
    return osJamMesg(func_800418C0(), mb, 0);
}

