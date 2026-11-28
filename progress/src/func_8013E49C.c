typedef struct { u16 prev; u16 next; u8 pad[120]; } Node;
extern u16 freeNodeCount;
extern u16 freeNodeTail;
extern Node nodePool[];
extern u16 freeNodeHead;

s32 func_8013E49C(u16 arg0)
{
  s32 count;

  count = 1;
  if (freeNodeTail == 0xFFFF)
  {
    freeNodeHead = arg0;
    while (nodePool[arg0].next != 0xFFFF)
      {
        arg0 = nodePool[arg0].next;
            count++;
      }
    freeNodeTail = arg0;
    freeNodeCount = count;
  }
  else
  {
    while (nodePool[arg0].next != 0xFFFF)
      {
        nodePool[freeNodeTail].next = arg0;
        nodePool[arg0].prev = freeNodeTail;
        freeNodeTail = arg0;
        arg0 = nodePool[arg0].next;
            count++;
      }
    nodePool[freeNodeTail].next = arg0;
    nodePool[arg0].prev = freeNodeTail;
    freeNodeTail = arg0;
    freeNodeCount = count + freeNodeCount;
  }
}
