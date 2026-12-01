#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u16 v; u8 pad[98]; } SlotE;
extern u8 D_802E0CA0[];
extern SlotE playerSlots[];

/* Appends the display list that loads the player slot texture and sets its tile size from the slot value. */ void func_80152374(Gfx **gfxList, u16 slotIndex)
{
    Gfx *gfx;
    gfx = (*gfxList)++; gfx->w0 = 0xFD48001F; gfx->w1 = (u32)D_802E0CA0;
    gfx = (*gfxList)++; gfx->w0 = 0xF5480800; gfx->w1 = 0x07018050;
    gfx = (*gfxList)++; gfx->w0 = 0xE6000000; gfx->w1 = 0;
    gfx = (*gfxList)++; gfx->w0 = 0xF4000000; gfx->w1 = 0x0707C0FC;
    gfx = (*gfxList)++; gfx->w0 = 0xE7000000; gfx->w1 = 0;
    gfx = (*gfxList)++; gfx->w0 = 0xF5480800; gfx->w1 = 0x00018050;
    gfx = (*gfxList)++; gfx->w0 = 0xF2000000; gfx->w1 = 0x0007C0FC;
    gfx = (*gfxList)++; gfx->w0 = (playerSlots[slotIndex].v & 0xFFF) | 0xF2000000; gfx->w1 = 0x0007C0FC;
}

