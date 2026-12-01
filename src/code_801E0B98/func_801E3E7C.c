#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 gfxSetup2DState();
s32 drawText();
s32 drawNumber();
extern char noticeStates[];
extern char fontPalette[];
extern char sInitEepromText[];
extern char sEepromOkText[];
extern char sBrokenEepromText[];
extern char sStageInitText[];
extern char sEepromNoAccessText[];
extern u8 D_801E979A;

/* Draws the save/EEPROM status text for one slot, chosen by its notice state. */ void func_801E3E7C(s32 dl, s32 slot)
{
    s32 noticeState;

    gfxSetup2DState();
    noticeState = *(u16 *) (noticeStates + (slot & 0xFFFF) * 0x64);
    switch (noticeState)
    {
    case 0:
        drawText(dl, 0x18, 0x20, 8, fontPalette, sEepromOkText);
        break;
    case 1:
        drawText(dl, 0x18, 0x20, 8, fontPalette, sInitEepromText);
        break;
    case 2:
        drawText(dl, 0x18, 0x20, 8, fontPalette, sBrokenEepromText);
        drawNumber(dl, 0x18, 0x30, 8, fontPalette, 1, (s32) D_801E979A);
        drawText(dl, 0x28, 0x30, 8, fontPalette, sStageInitText);
        break;
    case 3:
        drawText(dl, 0x18, 0x20, 8, fontPalette, sEepromNoAccessText);
        break;
    }
}

