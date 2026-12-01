#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u16 prev; u16 next; u8 pad[120]; } Node;
extern u16 freeHitSlotCount;
extern u16 freeHitSlotTail;
extern Node nodePool[];
extern u16 freeHitSlotHead;

s32 func_8013E49C(u16 arg0)
{
  s32 count;

  count = 1;
  if (freeHitSlotTail == 0xFFFF)
  {
    freeHitSlotHead = arg0;
    while (nodePool[arg0].next != 0xFFFF)
      {
        arg0 = nodePool[arg0].next;
            count++;
      }
    freeHitSlotTail = arg0;
    freeHitSlotCount = count;
  }
  else
  {
    while (nodePool[arg0].next != 0xFFFF)
      {
        nodePool[freeHitSlotTail].next = arg0;
        nodePool[arg0].prev = freeHitSlotTail;
        freeHitSlotTail = arg0;
        arg0 = nodePool[arg0].next;
            count++;
      }
    nodePool[freeHitSlotTail].next = arg0;
    nodePool[arg0].prev = freeHitSlotTail;
    freeHitSlotTail = arg0;
    freeHitSlotCount = count + freeHitSlotCount;
  }
}

