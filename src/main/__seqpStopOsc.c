#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void alLink(void *a, void *b);
void alUnlink(void *a);

/* Walks the sequence player's event list and stops this track's pending oscillator events (types 0x16 and 0x17), clearing the matching track flag bit. */ void __seqpStopOsc(u8 *seqp, u8 *track) {
    u8 *ev;
    u8 *next;
    u16 evType;

    ev = *(u8 **)(seqp + 0x50);
    if (ev == 0) {
        return;
    }
    do {
        evType = *(u16 *)(ev + 0xC);
        next = *(u8 **)ev;
        if (((u16)(evType - 0x16) < 2) && (*(u8 **)(ev + 0x10) == track)) {
            (*(void (**)(void *))(seqp + 0x78))(*(void **)(ev + 0x14));
            alUnlink(ev);
            if (next != 0) {
                *(s32 *)(next + 8) += *(s32 *)(ev + 8);
            }
            alLink(ev, seqp + 0x48);
            if ((s16)evType == 0x16) {
                track[0x37] = track[0x37] & 0xFE;
            } else {
                track[0x37] = track[0x37] & 0xFD;
            }
            if (track[0x37] == 0) {
                return;
            }
        }
        ev = next;
    } while (ev != 0);
}

