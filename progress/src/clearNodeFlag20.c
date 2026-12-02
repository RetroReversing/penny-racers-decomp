typedef struct { unsigned short flags; unsigned char pad[98]; } Slot;
extern Slot sNodeFlags[];

/* Clears flag 0x20 on the node at nodeIndex. */ void clearNodeFlag20(unsigned short nodeIndex)
{
  sNodeFlags[nodeIndex].flags &= ~0x20;
}
