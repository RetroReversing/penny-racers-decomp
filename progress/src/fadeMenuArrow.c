extern u8 menuArrowAlpha;
void updateColorCycle(s32);

/* Fades the menu arrow alpha by 8 and advances the colour cycle by 20. */ void fadeMenuArrow(void)
{
    u8 *alpha;

    alpha = &menuArrowAlpha;
    *alpha = *alpha - 8;
    updateColorCycle(0x14);
}
