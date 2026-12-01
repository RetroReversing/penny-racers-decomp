#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u16 x; u16 y; u16 w; u16 h; } Rect;
extern s32 boardColourImage;
extern s32 screenColourImage;
extern u8 sRowBoard[];
s32 osVirtualToPhysical(s32);

#define CMD(a, b) { Cmd *_g = (Cmd *)((*gfx)++); _g->w0 = (a); _g->w1 = (b); }

/* Appends RDP commands that fill the board editor's rectangle in the board colour image, then restores the screen colour image. */
void func_801B7678(Cmd **gfx)
{
  Rect *fillRect;

  CMD(0xE7000000, 0);
  CMD(0xB900031D, 0x550208);
  CMD(0xBA001402, 0x300000);
  CMD(0xFF10013F, boardColourImage - 0x80000000);
  CMD(0xF7000000, 0xFFFCFFFC);
  {
    Cmd *_g = (Cmd *)((*gfx)++);
    fillRect = (Rect *)(sRowBoard + 0x2138);
    _g->w0 = 0xF6000000 | (((fillRect->x + fillRect->w - 1) & 0x3FF) << 14) | (((fillRect->y + fillRect->h - 1) & 0x3FF) << 2);
    _g->w1 = ((fillRect->x & 0x3FF) << 14) | ((fillRect->y & 0x3FF) << 2);
  }
  CMD(0xE7000000, 0);
  CMD(0xBA001402, 0);
  CMD(0xFF10013F, osVirtualToPhysical(screenColourImage));
}
