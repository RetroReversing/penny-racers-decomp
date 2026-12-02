extern u8 menuArrowAlpha;

/* Lowers the menu arrow's alpha by 8 for one fade step. */ void dimMenuArrow(void) {
    s32 alpha;

    alpha = menuArrowAlpha;
    alpha -= 8;
    menuArrowAlpha = alpha;
}
