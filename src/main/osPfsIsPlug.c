#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* adapted from similar verified C in osPfsIsPlug in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct { u16 type; u8 status; u8 errno; } CS;
extern u8 osMaxControllers;
extern char D_800D555E[];
s32 __osPfsRequestData(s32);
void osPfsGetInitData();
void __osSiGetAccess();
void __osSiRelAccess();
s32 __osSiRawStartDma();
s32 osRecvMesg(s32, s32 *, s32);

/* Polls the controller pak slots over the serial bus and sets *pattern to a bitmask of the slots that have a pak plugged in. */ s32 osPfsIsPlug(s32 msgQueue, u8 *pattern) {
    s32 ret;
    s32 dummy;
    s32 channel;
    s32 connected = 0;
    u8 bitPattern;
    CS padInfo[4];
    s32 retries = 3;
    u8 *pifRam;
    __osSiGetAccess();
    pifRam = (u8*)(D_800D555E + 0x7E82);
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, pifRam);
        osRecvMesg(msgQueue, &dummy, 1);
        ret = __osSiRawStartDma(0, pifRam);
        osRecvMesg(msgQueue, &dummy, 1);
        osPfsGetInitData(&bitPattern, padInfo);
        for (channel = 0; channel < osMaxControllers; channel++) {
            if (!(padInfo[channel].status & 4)) { retries--; break; }
        }
        if (channel != osMaxControllers) continue;
        retries = 0;
    } while (retries > 0);
    for (channel = 0; channel < osMaxControllers; channel++) {
        if (padInfo[channel].errno == 0 && (padInfo[channel].status & 1)) connected |= 1 << channel;
    }
    __osSiRelAccess();
    *pattern = connected;
    return ret;
}

