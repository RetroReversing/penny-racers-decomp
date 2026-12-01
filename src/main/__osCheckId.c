#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to func_8000A2D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void);
s32 __osContRamRead(s32, s32, s32, u8 *);

/* Checks a controller pak's 32-byte ID block against the copy kept in the pfs handle, rereading it once if the first read reports status 2; returns 0 on match, 2 on mismatch, or the read error. */ /* Checks a controller pak's 32-byte ID block against the copy stored in the pfs handle, reading it again once on a 2 status; returns 0 if they match, 2 if not, or the read error. */ s32 __osCheckId(void *pfs) {
    u8 readBuf[0x20];
    s32 status;
    s32 i;
    u8 *readByte;

    if (*(u8 *)((u8 *)pfs + 0x65) != 0) {
        *(u8 *)((u8 *)pfs + 0x65) = 0;
        status = __osPfsSelectBank();
        if (status != 0) return status;
    }
    status = __osContRamRead(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), 1, readBuf);
    if (status == 0) goto compare;
    if (status != 2) return status;
    status = __osContRamRead(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), 1, readBuf);
    if (status != 0) return status;
compare:
    for (i = 0, readByte = readBuf; i < 0x20; i++, readByte++) {
        u8 *storedByte = (u8 *)pfs + i;
        if (storedByte[0xC] != *readByte) return 2;
    }
    return 0;
}

