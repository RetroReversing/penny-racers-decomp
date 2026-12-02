typedef struct {
    u16 flags;
    u8 pad[98];
} Slot;

extern Slot sNodeFlags[];

/* Sets flag 0x10 on the node at nodeIndex. */ void setNodeFlag10(s32 nodeIndex) {
    sNodeFlags[nodeIndex & 0xFFFF].flags |= 0x10;
}
