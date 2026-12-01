#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to __osPackReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_8006E740[];
extern u8 osMaxControllers;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
/* Clears the request slots, then packs one read-request packet per controller into the PIF command buffer, terminated by 0xFE. */ void __osPackReadData(void)
{
    Buf8 readPacket;
    register s32 i;
    s32 unused;
    s32 *slotPtr;
    u8 *out;
    u8 count;

    out = (u8 *)(D_8006E740 + 0x1250);
    i = 0xE;
    slotPtr = (s32 *)(out + 0x38);
    do {
        *slotPtr = 0;
        i -= 1;
        slotPtr -= 1;
    } while (i >= 0);

    count = osMaxControllers;
    unused = 0;
    *(s32 *)(D_8006E740 + 0x128C) = 1;

    readPacket.b[0] = 0xFF;
    readPacket.b[1] = 1;
    readPacket.b[2] = 4;
    *(u16 *)&readPacket.b[4] = 0xFFFF;
    readPacket.b[3] = 1;
    readPacket.tail[0] = -1;
    readPacket.tail[1] = -1;

    for (i = 0; i < osMaxControllers; i++) {
        *(Buf8 *)out = readPacket;
        out += 8;
    }
    *out = 0xFE;
}

