#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 randomMasks;
/* Counts the set bits in one 32-byte row of randomMasks, selected by the low byte of index. */ s32 func_8014AAE8(s32 index)
{
  s32 bit;
  char count;
  s32 bitIndex;
  bit = 1;
  count = 0;
  bitIndex = 0;
 do { __repair_rows: { if (bit & (*(s32 *)((u8 *)&randomMasks + ((index & 0xFF) << 5)))) { count += 1; } bitIndex += 1; bit *= 2; } if (bitIndex < 0x20) { goto __repair_rows; } return count & 0xFF; } while (0);
}

