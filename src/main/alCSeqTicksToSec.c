#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Converts a tick count to seconds at the given tempo (microseconds per quarter note), using the sequence's ticks-per-quarter-note division. */ f32 alCSeqTicksToSec(void **seqHandle, s32 ticks, u32 tempo)
{
 return ((f32)ticks * (f32)tempo) / ((f32)*(u32 *)((u8 *)*seqHandle+0x40) * 1000000.0);
}

