#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to __osPfsGetOneChannelData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_800D555E[];

/* Copies the 6-byte directory entry for a channel out of the PFS PIF buffer; for type 0 it also returns the 16-bit size field and the trailing byte. */ void __osPfsGetOneChannelData(s32 channel, u8 *out) {
    struct { u8 b[6]; } sp;
    u8 *cursor;
    s32 i;
    u8 type;

    cursor = D_800D555E + 0x7E82;
    for (i = 0; i < channel; i++) {
        cursor++;
    }
    sp = *(typeof(sp) *)cursor;
    type = (sp.b[1] & 0xC0) >> 4;
    out[3] = type;
    if (type == 0) {
        *(s16 *)out = (s16)(sp.b[3] | (sp.b[4] << 8));
        out[2] = sp.b[5];
    }
}

