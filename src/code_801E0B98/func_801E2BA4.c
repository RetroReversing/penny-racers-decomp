#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 saveBuffer[];
extern char D_801E95A8[];
s32 debugPrintf(char *fmt, ...);

/* Sums the save buffer bytes from offset 4 to 0x400 (skipping the 4-byte header), logs the sum, and returns it. */ s32 func_801E2BA4(void) {
    s32 checksum = 0;
    u32 offset = 4;

    do {
        checksum += saveBuffer[offset];
        offset++;
    } while (offset < 0x400);
    debugPrintf(D_801E95A8, checksum);
    return checksum;
}

