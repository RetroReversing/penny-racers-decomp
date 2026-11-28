typedef struct
{
  u16 prev;
  u16 next;
  u8 pad[120];
} Node;
extern u16 freeNodeCount;
extern u16 freeNodeTail;
extern Node nodePool[];
extern u16 freeNodeHead;

/* Takes the first slot off the free node list and returns its index, or 0xFFFF if the list is empty. */ u16 raceAllocSlot(void)
{
  u16 walker;
  u16 allocated;
  u16 slot;
  if (freeNodeCount == 0)
  {
    walker = freeNodeHead;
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
  allocated = freeNodeHead;
  freeNodeHead = nodePool[freeNodeHead].next;
  nodePool[allocated].next = 0xFFFF;
  if (freeNodeHead != 0xFFFF)
  {
    nodePool[freeNodeHead].prev = 0xFFFF;
  }
  freeNodeCount -= 1;
  if (freeNodeCount == 0)
  {
    freeNodeTail = 0xFFFF;
  }
  slot = allocated;
  return slot;
}
