#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Converts a time in seconds to sequence ticks, using the sequence's ticks-per-quarter-note division and the tempo in microseconds per quarter note. */ u32 alCSeqSecToTicks(void **seqPtr, f32 seconds, u32 tempo) { return (u32)((seconds*1000000.0 * *(u32 *)((u8 *)*seqPtr+0x40))/tempo); }

