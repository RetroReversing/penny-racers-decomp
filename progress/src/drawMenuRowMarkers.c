extern u8 menuRowFlags[],D_80190CB2;
void gfxSetup2DState(void);
void gfxDrawSprite(s32,s32,s16,s32,s32);

/* Draws the marker sprite beside each of the three menu rows that is enabled (flag 0x20)
 * and not hidden (flag 0xFF). The marker is brighter (16) when D_80190CB2 bit 1 is set. */
void drawMenuRowMarkers(s32 gfxp)
{
    s32 row;
    s32 color;

    gfxSetup2DState();
    row = 0;
    do {
        if ((menuRowFlags[row] & 32) && (menuRowFlags[row] != 255)) {
            color = 15;
            if (D_80190CB2 & 2) {
                color = 16;
            }
            gfxDrawSprite(gfxp, 165, (s16)(row * 37 + 71), 7, color);
        }
        row++;
    } while (row < 3);
}
