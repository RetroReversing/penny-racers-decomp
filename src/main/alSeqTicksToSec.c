#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad[0x18]; s16 division; } PR_Seq;
/* Converts a tick count to seconds using the tempo (microseconds per quarter note) and the sequence's ticks-per-quarter division. */ f32 alSeqTicksToSec(PR_Seq *seq,s32 ticks,u32 tempo) { return ((f32)ticks*(f32)tempo)/((f32)seq->division*1000000.0); }

