#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
int nextRandom(void *);
extern u8 D_8011F2F0[];
extern f32 arrowScaleTable[];
extern u8 menuArrowAlpha;
extern u8 D_80239984[];
extern u8 updateFloatingObj[];
extern u8 appendRacerPrimColorGfx[];
void objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, s32, f32, f32, s32, s32, s32, f32, f32, f32);

/* Steps one menu arrow entry: state 0 resets the alpha, state 1 fades it and
 * spawns a floating object with a random scale every 6 ticks. */
void func_80219CF0(s32 entryIndex)
{
  f32 scale;
  u8 *entry;
  volatile u8 *alpha;
  entry = D_8011F2F0 + (((entryIndex & 0xFFFF) * 10) * 10);
  switch (*((u16 *) (entry + 0x3E)))
  {
    case 0:
      menuArrowAlpha = 0;
      *((u16 *) (entry + 0x3E)) = 1;
      return;
    case 1:
      alpha = &menuArrowAlpha;
      *alpha += 1;
      if ((*alpha) >= 6)
      {
        scale = arrowScaleTable[nextRandom(entry) & 1];
        objCreate(0, 0, 1, 0, 0x82, 0xFF, D_80239984, updateFloatingObj, appendRacerPrimColorGfx, 0, 7.0f, 2.0f, 0, 0, 0, scale, scale, scale);
        *alpha = 0;
      }
      return;
  }
}

