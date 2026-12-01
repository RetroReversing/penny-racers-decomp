#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u16 v; u8 pad[98]; } SlotE;
extern u8 D_802DA048[];
extern SlotE playerSlots[];
/* Alternate of appendPlayerSlotGfx: appends the player slot texture setup using a different texture and tile layout. */ void func_8015518C(Gfx **gfxList, u16 slotIndex)
{
    Gfx *gfx;
    gfx = (*gfxList)++; gfx->w0 = 0xFD48001F; gfx->w1 = (u32)D_802DA048;
    gfx = (*gfxList)++; gfx->w0 = 0xF5480800; gfx->w1 = 0x07014050;
    gfx = (*gfxList)++; gfx->w0 = 0xE6000000; gfx->w1 = 0;
    gfx = (*gfxList)++; gfx->w0 = 0xF4000000; gfx->w1 = 0x0707C07C;
    gfx = (*gfxList)++; gfx->w0 = 0xE7000000; gfx->w1 = 0;
    gfx = (*gfxList)++; gfx->w0 = 0xF5480800; gfx->w1 = 0x14050;
    gfx = (*gfxList)++; gfx->w0 = 0xF2000000; gfx->w1 = 0x7C07C;
    gfx = (*gfxList)++; gfx->w0 = (playerSlots[slotIndex].v & 0xFFF) | 0xF2000000; gfx->w1 = 0x7C07C;
}

