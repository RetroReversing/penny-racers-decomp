#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct
{
  u16 prev;
  u16 next;
  u8 pad[120];
} Node;
extern u16 freeHitSlotCount;
extern u16 freeHitSlotTail;
extern Node nodePool[];
extern u16 freeHitSlotHead;

/* Takes the first slot off the free node list and returns its index, or 0xFFFF if the list is empty. */ u16 func_8013E364(void)
{
  u16 walker;
  u16 allocated;
  u16 slot;
  if (freeHitSlotCount == 0)
  {
    walker = freeHitSlotHead;
    if (nodePool[walker].next != 0xFFFF)
    {
      do
      {
        walker = nodePool[walker].next;
      }
      while (nodePool[walker].next != 0xFFFF);
    }
    return 0xFFFF;
  }
  allocated = freeHitSlotHead;
  freeHitSlotHead = nodePool[freeHitSlotHead].next;
  nodePool[allocated].next = 0xFFFF;
  if (freeHitSlotHead != 0xFFFF)
  {
    nodePool[freeHitSlotHead].prev = 0xFFFF;
  }
  freeHitSlotCount -= 1;
  if (freeHitSlotCount == 0)
  {
    freeHitSlotTail = 0xFFFF;
  }
  slot = allocated;
  return slot;
}

