#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Converts seconds to sequence ticks using the sequence's ticks-per-quarter-note and the tempo in microseconds per quarter note. */
u32 alSeqSecToTicks(void *seq, f32 sec, u32 tempo) {
    return (u32)((sec * 1000000.0 * *(s16 *)((u8 *)seq + 0x18)) / tempo);
}
