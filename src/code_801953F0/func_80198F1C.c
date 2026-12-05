#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Draft from identical target updateCursorGlyphColour, retargeted and judged independently. */
extern u8 *trackInfo;
extern u8 selectedPointIdx;
extern s8 trackCursorY;
extern u8 glyphCode[];
extern u8 glyphLine[];
extern u8 sPrimColorG[];
/* Sets the colour for one cursor cell from the glyph line; returns 1 when the cursor is within the list rows. */ s32 func_80198F1C(s32 cellIndex)
{
  s32 var_a1;
  s32 var_v1;
  u16 temp_v0;
  s32 off;
  var_a1 = 0;
  if (trackInfo[0] == 3)
  {
    var_v1 = glyphCode[selectedPointIdx * 5];
  }
  else
  {
 do { var_v1 = glyphCode[selectedPointIdx * 5] - 0x2E; } while (0);
  }
  if (trackCursorY < 0x17)
  {
    if (selectedPointIdx != trackInfo[2])
    {
      temp_v0 = cellIndex & 0xFFFF;
      if (((u8) (var_v1 - 0x16)) < 0x14)
      {
s32 __repair_branch_var_v1_0;

        s32 off_1;
        off_1 = temp_v0 * 100;
        __repair_branch_var_v1_0 = 0x3C; __repair_branch_var_v1_0 += glyphLine[selectedPointIdx * 5];
        *((f32 *) (sPrimColorG + off_1)) = ((f32) __repair_branch_var_v1_0) * 0.5f;
      }
      else
      {
s32 __repair_branch_var_v1_1;

        s32 off_2;
        off_2 = temp_v0 * 100;
        __repair_branch_var_v1_1 = glyphLine[selectedPointIdx * 5];
        *((f32 *) (sPrimColorG + off_2)) = ((f32) __repair_branch_var_v1_1) * 0.5f;
      }
    }
    var_a1 = 1;
  }
  return var_a1 & 0xFF;
}

