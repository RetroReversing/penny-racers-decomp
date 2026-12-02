extern u8 D_8021E670[];

/* Zeroes the four 16-bit slot words at D_8021E670. */ void clearSlotWords(void)
{
    s32 slot;
    u8 *slotWords;

    slot = 0;
    slotWords = D_8021E670;
loop:
    *(u16 *)(slotWords + slot * 2) = 0;
    slot++;
    if (slot < 4) {
        goto loop;
    }
}
