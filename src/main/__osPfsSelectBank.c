#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 __osContRamWrite(s32, s32, s32, void *, s32);

/* Fills a 32-byte buffer with the pak's current bank number and writes it to controller RAM address 0x400 to select that bank. */
s32 __osPfsSelectBank(u8 *pfs) {
    u8 bankBuf[32];
    s32 i;

    for (i = 0; i < 32; i++) {
        bankBuf[i] = pfs[0x65];
    }
    return __osContRamWrite(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0x400, bankBuf, 0);
}
