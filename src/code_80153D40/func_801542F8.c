#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct
{
  u32 w0;
  u32 w1;
} Gfx;
typedef struct
{
  u16 v;
  u8 pad[98];
} SlotE;
extern u8 D_802D7388[];
extern SlotE playerSlots[];

/* Appends a racer slot's texture setup display list, with the tile offset taken from the slot's value. */
void func_801542F8(Gfx **gfxPtr, s32 slotIdx)
{
    {
        Gfx *p = (*gfxPtr)++;
        p->w0 = 0xFD48001F;
        p->w1 = (u32) D_802D7388;
    }
    {
        Gfx *p = (*gfxPtr)++;
        p->w0 = 0xF5480800;
        p->w1 = 0x07014050;
    }
    {
        Gfx *p = (*gfxPtr)++;
        p->w0 = 0xE6000000;
        p->w1 = 0;
    }
    {
        Gfx *p = (*gfxPtr)++;
        p->w0 = 0xF4000000;
        p->w1 = 0x0707C07C;
    }
    {
        Gfx *p = (*gfxPtr)++;
        p->w0 = 0xE7000000;
        p->w1 = 0;
    }
    {
        Gfx *p = (*gfxPtr)++;
        p->w0 = 0xF5480800;
        p->w1 = 0x00014050;
    }
    {
        Gfx *p = (*gfxPtr)++;
        p->w0 = 0xF2000000;
        p->w1 = 0x0007C07C;
    }
    {
        Gfx *p = (*gfxPtr)++;
        p->w0 = 0xF2000000 | ((0x7C - playerSlots[(u16) slotIdx].v) & 0xFFF);
        p->w1 = 0x0007C07C;
    }
}
