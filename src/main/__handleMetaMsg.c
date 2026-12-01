#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern void setUsptFromTempo(void *seq, f32 tempo);

/* Handles a MIDI meta event: a set-tempo event (FF 51 03 tt tt tt) updates the sequence's tempo. */
void __handleMetaMsg(void *seq, u8 *event)
{
    char pad[0x10];

    if (event[8] == 0xFF && event[9] == 0x51)
    {
        setUsptFromTempo(seq, (f32) ((event[0xB] << 16) | (event[0xC] << 8) | event[0xD]));
    }
}
