/* Computes a voice's final 0-127 pan from its channel's pan table and the voice's own pan offset. */
s32 __vsPan(void *voice, void *channel) {
    s32 panEntry;
    s32 pan;

    panEntry = (*(u8 *)((u8 *)voice + 0x31) << 4) + *(s32 *)((u8 *)channel + 0x60);
    pan = (*(u8 *)((u8 *)panEntry + 7) - 0x40) + *(u8 *)(*(s32 *)((u8 *)voice + 0x20) + 0xC);
    pan = pan & ((s32)~pan >> 0x1F);
    if (pan >= 0x80) {
        pan = 0x7F;
    }
    return pan & 0xFF;
}
