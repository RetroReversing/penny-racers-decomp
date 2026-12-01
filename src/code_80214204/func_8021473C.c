#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 gfxDrawSprite();
s32 gfxSetup2DState();
s32 gfxSetPrimAlpha();
extern unsigned short noticeStates[];
extern s32 noticeTimer;
extern u8 menuArrowAlpha;

/* Runs one notice slot: arms it on first use, then draws its sprites while it is active. */
void func_8021473C(s32 gfxPtr, unsigned int slotIdx)
{
  s32 state;

  state = *(u16 *) ((char *) noticeStates + (slotIdx & 0xFFFF) * 100);
  switch (state) {
    case 0:
      *(u16 *) ((char *) noticeStates + (slotIdx & 0xFFFF) * 100) = 1;
      menuArrowAlpha = 0;
      return;

    case 1:
      gfxSetup2DState(gfxPtr);
      gfxSetPrimAlpha(gfxPtr, menuArrowAlpha);
      if (noticeTimer < 0x186) {
        gfxDrawSprite(gfxPtr, 0x38, 0x2C, 0, 3);
        gfxDrawSprite(gfxPtr, 0x60, 0x38, 0, 1);
        gfxDrawSprite(gfxPtr, 0x38, 0xBB, 0, 2);
      } else {
        gfxDrawSprite(gfxPtr, 0x50, 0x6A, 0, 0);
      }
      return;
  }
}
