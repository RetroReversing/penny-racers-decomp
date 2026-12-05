#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 *trackInfo;
extern u8 selectedPointIdx;
extern s8 trackCursorX;
extern u8 glyphCode[];
extern u8 glyphLine[];
extern u8 sPrimColorG[];
/* Sets the float colour for one object's cursor glyph; returns 1 when the cursor is inside the list rows. */ s32 func_8019904C(s32 objIdx)
{
  s32 inList;
  s32 glyph;
  u16 objSlot;
  s32 off;
  inList = 0;
  if (trackInfo[0] == 3)
  {
    glyph = glyphCode[selectedPointIdx * 5];
  }
  else
  {
 do { glyph = glyphCode[selectedPointIdx * 5] - 0x2E; } while (0);
  }
  if (trackCursorX < 0x17)
  {
    if (selectedPointIdx != trackInfo[2])
    {
      objSlot = objIdx & 0xFFFF;
      if (((u8) (glyph - 0x16)) < 0x14)
      {
s32 __repair_branch_var_v1_0;

        s32 off_1;
        off_1 = objSlot * 100;
        __repair_branch_var_v1_0 = 0x3C; __repair_branch_var_v1_0 += glyphLine[selectedPointIdx * 5];
        *((f32 *) (sPrimColorG + off_1)) = ((f32) __repair_branch_var_v1_0) * 0.5f;
      }
      else
      {
s32 __repair_branch_var_v1_1;

        s32 off_2;
        off_2 = objSlot * 100;
        __repair_branch_var_v1_1 = glyphLine[selectedPointIdx * 5];
        *((f32 *) (sPrimColorG + off_2)) = ((f32) __repair_branch_var_v1_1) * 0.5f;
      }
    }
    inList = 1;
  }
  return inList & 0xFF;
}

