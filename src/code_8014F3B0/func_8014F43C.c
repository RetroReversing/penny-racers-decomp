#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 playerSlots[];
extern char D_802EE190[];
inline static void *inline_fn(void *arg0)
{
  return arg0;
}

/* Draw callback: appends the racer slot's texture load and tile setup to the display list. */
void func_8014F43C(void **gfxPtr, s32 racerIdx)
{
  s32 *gfx;
  gfx = *gfxPtr;
  *gfxPtr = gfx + 2;
  gfx[0] = 0xFD48000F;
  gfx[1] = (s32) D_802EE190;
  gfx = *gfxPtr;
  *gfxPtr = gfx + 2;
  gfx[0] = 0xF5480400;
  gfx[1] = 0x07014050;
  gfx = *gfxPtr;
  *gfxPtr = gfx + 2;
  gfx[0] = 0xE6000000;
  gfx[1] = 0;
  gfx = *gfxPtr;
  *gfxPtr = gfx + 2;
  gfx[0] = 0xF4000000;
  gfx[1] = 0x0703E07C;
  gfx = *gfxPtr;
  *gfxPtr = gfx + 2;
  gfx[0] = 0xE7000000;
  gfx[1] = 0;
  gfx = *gfxPtr;
  *gfxPtr = gfx + 2;
  gfx[0] = 0xF5400400;
  gfx[1] = 0x14050;
  gfx = *gfxPtr;
  *gfxPtr = gfx + 2;
  gfx[0] = 0xF2000000;
  gfx[1] = 0x7C07C;
  gfx = inline_fn(*gfxPtr);
  *gfxPtr = gfx + 2;
  gfx[0] = ((*((u16 *) (playerSlots + ((racerIdx & 0xFFFF) * 0x64)))) & 0xFFF) | 0xF2000000;
  gfx[1] = 0x7C07C;
}
