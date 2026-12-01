#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to appendLowPassFilter in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();

/* Appends the RSP commands that run a low-pass filter over one buffer, then zeroes the filter's trailing state word and returns the next command slot. */ /* Appends the RSP commands that run a low-pass filter over one buffer, then clears the filter's state pointer and returns the next command slot. */ void *_filterBuffer(void *filter, s32 bufAddr, s32 count, void *cmd)
{
    s32 *words;
    u16 bufAddrHalf;
    s32 bufWord;
    void *nextCmd;

    bufAddrHalf = bufAddr;
    words = cmd;
    words[0] = bufAddrHalf | 0x08000000;
    bufWord = (bufAddrHalf << 0x10) | ((count << 1) & 0xFFFF);
    words[1] = bufWord;
    words[2] = 0x0B000020;
    words[3] = osVirtualToPhysical((char *) filter + 8, bufWord, (count << 1) & 0xFFFF);
    nextCmd = words + 6;
    words[4] = (((*((u8 *) filter + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) filter + 2));
    words[5] = osVirtualToPhysical(*((s32 *) ((char *) filter + 0x28)));
    *((s32 *) ((char *) filter + 0x2C)) = 0;
    return nextCmd;
}

