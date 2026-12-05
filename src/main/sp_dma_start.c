#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8009B4F0 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095990 in V-RALLY (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();
s32 midiNoopHandler();
s32 spStatusBusy();
extern char D_8004AA60[];
extern char D_8004AA64[];

/* Starts an RSP DMA between RDRAM (ramAddr) and RSP memory (spAddr) of length bytes; returns -1 if a DMA is already busy. */ s32 sp_dma_start(s32 readFromRam, s32 spAddr, s32 ramAddr, s32 length) {
    if (spAddr & 7) {
        midiNoopHandler(D_8004AA60, D_8004AA64, 0x3A);
    }
    if (ramAddr & 7) {
        midiNoopHandler(D_8004AA60, D_8004AA64, 0x3B);
    }
    if (length & 7) {
        midiNoopHandler(D_8004AA60, D_8004AA64, 0x3C);
    }
    if (spStatusBusy() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = spAddr;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(ramAddr);
    if (readFromRam == 0) {
        *(vs32 *)0xA404000C = length - 1;
    } else {
        *(vs32 *)0xA4040008 = length - 1;
    }
    return 0;
}

