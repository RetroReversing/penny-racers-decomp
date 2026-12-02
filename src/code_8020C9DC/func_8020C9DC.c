#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 gfxSetup2DState();
s32 textWidth();
s32 gfxSetPrimColor();
s32 gfxDrawText();
extern s32 *D_800DE0E4;
extern s32 sMenuLabelState;
extern u8 menuLocked;
extern u8 D_8021F260[];
extern u8 D_802D92A0[];
extern u8 D_802D6898[];

/* Draws a text label at a fixed height, horizontally centred by its measured width, tinted with the palette colour or white. */ void func_8020C9DC(s32 gfx)
{
    s32 *dl;
    s32 x;

    gfxSetup2DState(gfx);
    dl = D_800DE0E4;
    D_800DE0E4 = dl + 2;
    dl[0] = 0xED0002B4;
    dl[1] = 0x500380;
    x = textWidth(sMenuLabelState, 0xF) & 0xFFFF;
    if (menuLocked == 0)
    {
        gfxSetPrimColor(gfx, D_8021F260[0], D_8021F260[1], D_8021F260[2], D_8021F260[3]);
    }
    else
    {
        gfxSetPrimColor(gfx, 0xFF, 0xFF, 0xFF, 0xFF);
    }
    gfxDrawText(gfx, (u16) x, 0xC6, 0xF, D_802D92A0, sMenuLabelState, 0, D_802D6898, 0xE, 0x10, 0xE0, 0x60);
}

