#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u32 base; s32 len; u8 type,flags; u16 pad; u32 loop,book; } PR_WaveTable;

/* Relocates one wave table's offsets once, from bank-relative to absolute: the sample base gets the wave offset, and the book and loop pointers get the bank offset. Type 0 is ADPCM and also patches the book; type 1 only patches the loop. */
void _bnkfPatchWaveTable(PR_WaveTable *waveTable, u32 bankOffset, u32 waveOffset) {
    if (!waveTable->flags) {
        waveTable->flags = 1;
        waveTable->base += waveOffset;
        if (waveTable->type == 0) {
            waveTable->book += bankOffset;
            if (waveTable->loop) {
                waveTable->loop += bankOffset;
            }
        } else if (waveTable->type == 1) {
            if (waveTable->loop) {
                waveTable->loop += bankOffset;
            }
        }
    }
}
