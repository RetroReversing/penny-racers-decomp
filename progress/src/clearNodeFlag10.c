extern u8 sNodeFlags[];

/* Clears flag 0x10 on the node at nodeIndex. */ void clearNodeFlag10(s32 nodeIndex) {
    s32 entryOffset;

    entryOffset = (nodeIndex & 0xFFFF) * 100;
    *(u16 *)(sNodeFlags + entryOffset) = *(u16 *)(sNodeFlags + entryOffset) & 0xFFEF;
}
