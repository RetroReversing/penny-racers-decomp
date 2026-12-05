#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { f32 x; char pad[96]; } CC4Rec;
typedef struct { u8 b0; u8 b1; u8 b2; } CC4Mode;
extern CC4Rec sPrimColorG[];
extern s8 trackCursorY;
extern u8 glyphLine[];
extern u8 glyphCode[];
extern CC4Mode *trackInfo;
extern u8 selectedPointIdx;
/* Sets the colour of one object's glyph row below the cursor; returns 1 when trackCursorY is nonzero. */ u8 func_80198CC4(u16 objIdx)
{
  s32 result = 0;
  u8 glyph;
  if (trackInfo->b0 == 3) {
    glyph = glyphCode[selectedPointIdx * 5];
  } else {
    glyph = glyphCode[selectedPointIdx * 5] - 0x2E;
  }
  if (trackCursorY != 0) {
    if (selectedPointIdx != trackInfo->b2) {
      if ((u8)(glyph - 0x16) < 0x14) {
        sPrimColorG[objIdx].x = (glyphLine[selectedPointIdx * 5] + 0x3C) * 0.5f;
      } else {
        sPrimColorG[objIdx].x = glyphLine[selectedPointIdx * 5] * 0.5f;
      }
    }
    result = 1;
  }
  return result;
}

