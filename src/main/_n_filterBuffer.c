#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
u32 osVirtualToPhysical(void *);

/* Appends the RSP commands that run a low-pass filter over one buffer of count samples, then zeroes the filter's trailing state word and returns the next command slot. */
u32 *_n_filterBuffer(u8 *filter, s32 count, u32 *cmd) {
    s32 flags, gain;
    u32 *nextCmd;

    count >>= 8;
    cmd[0] = 0x0B000020;
    cmd[1] = osVirtualToPhysical(filter + 8);
    flags = filter[0x2f] << 16;
    gain = *(u16 *)(filter + 2) | 0x0e000000;
    cmd[2] = flags | gain;
    nextCmd = cmd + 4;
    cmd[3] = (count << 24) | (osVirtualToPhysical(*(void **)(filter + 0x28)) & 0xffffff);
    *(s32 *)(filter + 0x2c) = 0;
    return nextCmd;
}
