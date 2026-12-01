#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in __osPfsRequestOneChannel in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 D_800DD41C;
extern s8 contNeedsRequest;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count
 * bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the
 * 0xFE terminator. The word at PIF offset 0x3C is set to 1 as the request flag. */
/* Writes one controller-pak request into the PIF RAM buffer: zeroes zeroByteCount bytes, then the 6-byte command header and 0xFE terminator, and sets the PIF status word to 1. */ void __osPfsRequestOneChannel(s32 zeroByteCount) {
    s32 i;
    Pack6 cmd;
    Pack6 *pifCursor;
    s32 *pifStatusWord;
    u8 fillByte;
    s8 pad[8];

    pifStatusWord = &D_800DD41C;
    pifCursor = (Pack6 *)((s8 *)pifStatusWord - 0x3C);
    i = 0;
    *pifStatusWord = 1;
    cmd.a = 1;
    cmd.b = 3;
    contNeedsRequest = 0;
    cmd.c = 0;
    fillByte = 0xFF;
    cmd.d = fillByte;
    cmd.e = fillByte;
    cmd.f = fillByte;
    if (zeroByteCount > 0) {
        do {
            *(s8 *)pifCursor = 0;
            i++;
            pifCursor = (Pack6 *)((s8 *)pifCursor + 1);
        } while (i < zeroByteCount);
    }
    *pifCursor = cmd;
    ((u8 *)pifCursor)[6] = 0xFE;
}

