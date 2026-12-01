#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
inline static s16 inline_fn(int value)
{
  return (s16) value;
}

/* Reads a big-endian 16-bit value at the stream's read cursor (offset 8) and advances the cursor by two bytes. */
s16 read16(void *stream)
{
  u8 *cursor;
  u8 hi;
  u8 lo;
  cursor = *((u8 **) (((char *) stream) + 8));
  *((u8 **) (((char *) stream) + 8)) = cursor + 1;
  hi = cursor[0];
  do
  {
    *((u8 **) (((char *) stream) + 8)) = cursor + 2; lo = cursor[1];
    return inline_fn((hi << 8) | lo);
  }
  while (0);
}
