typedef struct { unsigned short flags; unsigned char pad[98]; } Slot;
extern Slot sNodeFlags[];

/* Sets flag 0x20 on the node at nodeIndex. */ void setNodeFlag20(unsigned short nodeIndex)
{
  sNodeFlags[nodeIndex].flags |= 0x20;
}
