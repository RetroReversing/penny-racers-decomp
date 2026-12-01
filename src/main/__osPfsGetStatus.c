#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s8 D_800A3B34;
extern u8 osPfsPifRam[];
s32 __osSiRawStartDma(s32, void *);
s32 __osPfsRequestOneChannel(s32);
s32 __osPfsGetOneChannelData(s32, void *);
s32 osRecvMesg(s32, void *, s32);

/* Requests a PFS channel, reads its status block over SI DMA, and returns a PFS status code (0 = ok, 1/2/4 = error or no pak). */ s32 __osPfsGetStatus(s32 mq, s32 channel) {
    u8 channelData[8];
    u8 msgBuf[8];
    s32 dmaResult;

    __osPfsRequestOneChannel(channel);
    __osSiRawStartDma(1, osPfsPifRam);
    osRecvMesg(mq, msgBuf, 1);
    dmaResult = __osSiRawStartDma(0, osPfsPifRam);
    osRecvMesg(mq, msgBuf, 1);
    __osPfsGetOneChannelData(channel, channelData);
    if ((channelData[2] & 1) && (channelData[2] & 2)) {
        return 2;
    }
    if ((*(u16 *)&channelData[2] & 0x1FF) != 0x100) {
        return 1;
    }
    if (channelData[2] & 4) {
        return 4;
    }
    return dmaResult;
}

