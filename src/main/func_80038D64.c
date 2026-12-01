#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to func_8002DA28 (matched), with its names changed by decompdecomp */
/* Reads the next byte of a track's sequence; a 0xFE command starts a repeat loop (16-bit back offset, count), and while a loop runs its body is read first. */ s32 func_80038D64(s32 arg0, s32 arg1)
{
  unsigned char offsetHi;
  u8 *loopPtr;
  u8 *nextLoopPtr;
  void *readPtr;
  void *trackSlot;
  void *repeatSlot;
  void *loopSlot;
  void *afterOpPtr;
  s32 backOffset;
  repeatSlot = arg0 + arg1;
  if ((*((u8 *) (((char *) repeatSlot) + 0x98))) != 0)
  {
    loopSlot = (arg1 * 4) + arg0;
    loopPtr = *((u8 **) (((char *) loopSlot) + 0x58));
    arg0 = *loopPtr;
    *((u8 **) (((char *) loopSlot) + 0x58)) = (u8 *) (loopPtr + 1);
    goto block_5;
  }
  trackSlot = (arg1 * 4) + arg0;
  readPtr = *((void **) (((char *) trackSlot) + 0x18));
  arg0 = *((u8 *) (((char *) readPtr) + 0));
  *((void **) (((char *) trackSlot) + 0x18)) = (void *) (readPtr + 1);
  arg1 = arg0 & 0xFF;
  if (arg1 == 0xFE)
  {
    offsetHi = (*((u8 *) (((char *) readPtr) + 1))) & 0xFF;
    *((void **) (((char *) trackSlot) + 0x18)) = (void *) (readPtr + 2);
    if (offsetHi != arg1)
    {
      arg0 = *((u8 *)readPtr + 2);
      *((void **) (((char *) trackSlot) + 0x18)) = (void *) (readPtr + 3);
      arg1 = *((u8 *)readPtr + 3);do{
      backOffset = offsetHi << 8;}while(0);
      do { afterOpPtr = readPtr + 4;
      *((void **) (((char *) trackSlot) + 0x18)) = afterOpPtr; } while (0);
      *((u8 **) (((char *) trackSlot) + 0x58)) = (u8 *) (afterOpPtr - ((arg0 | backOffset) + 4));
      *((u8 *) (((char *) repeatSlot) + 0x98)) = (u8) arg1;
      nextLoopPtr = *((u8 **) (((char *) trackSlot) + 0x58));
      arg0 = *nextLoopPtr;
      *((u8 **) (((char *) trackSlot) + 0x58)) = (u8 *) (nextLoopPtr + 1);
      block_5:
      *((u8 *) (((char *) repeatSlot) + 0x98)) = (u8) ((*((u8 *) (((char *) repeatSlot) + 0x98))) - 1);

    }
  }
  return arg0;
}


