#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
#define CMD(a, b) { Gfx *_g = (Gfx *)((*gp)++); _g->w0 = (a); _g->w1 = (b); }
extern u8 racerTimerFlags[];
extern u8 playerSlots[];
extern u8 D_802E6CB8[];
/* Appends the RDP commands that set up one racer's view (scissor, fill colour, timer flag) to a display list. */ void func_8014C0FC(Gfx **gp, u16 racerIdx)
{

    CMD(0xB6000000, 0x2000);
    CMD(0xFA000000, racerTimerFlags[racerIdx * 100] | ~0xFF);
    CMD(0xFD88001F, (u32) D_802E6CB8);
    CMD(0xF5880800, 0x7014050);
    CMD(0xE6000000, 0);
    CMD(0xF4000000, 0x707C0FC);
    CMD(0xE7000000, 0);
    CMD(0xF5880800, 0x14050);
    CMD(0xF2000000, 0x7C0FC);
    CMD(((0xFF - (*(u16 *)(playerSlots + racerIdx * 100))) & 0xFFF) | 0xF2000000, 0x7C0FC);
}

