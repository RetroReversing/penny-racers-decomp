#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osViBlack in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt(s32 a0);
void osRestoreIntMask(s32 a0);
extern u16 *viNext;

/* Turns the VI blank bit (0x20 in the VI control word at viNext) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
/* Turns the VI blank bit (0x20 in the VI control word at viNext) on when black is non-zero, off otherwise, with interrupts masked around the update. */ void osViBlack(s32 black)
{
    s32 savedMask;
    u16 *viCtrl;

    savedMask = __osDisableInt(black);
    if (black & 0xFF) {
        viCtrl = viNext;
        *viCtrl = *viCtrl | 0x20;
    } else {
        viCtrl = viNext;
        *viCtrl = *viCtrl & 0xFFDF;
    }
    osRestoreIntMask(savedMask);
}

