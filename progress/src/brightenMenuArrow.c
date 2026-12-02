extern unsigned char menuArrowAlpha;

/* Raises menuArrowAlpha by 5 per call, clamped to 255. */ void brightenMenuArrow(void)
{
    unsigned char *alpha;
    unsigned char newAlpha;

    alpha = &menuArrowAlpha;
    if (*alpha >= 0xFF) {
        newAlpha = 0xFF;
    } else {
        newAlpha = *alpha + 5;
    }
    *alpha = newAlpha;
}
