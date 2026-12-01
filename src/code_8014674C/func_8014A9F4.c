#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
u16 nameCodeToGlyph(u16);
typedef struct { u16 c[9]; } Name9;
typedef struct { Name9 names[20]; u8 pad2[16]; } Row178;
typedef struct { u8 pad[0x64]; Name9 names[15]; u8 pad2[6]; } Rec178;
extern u8 D_800DA26A[];
extern u16 nameBuffer[];
extern u16 nameBufferEnd;
extern u16 *sHexGlyphs[];
extern Row178 D_800DA2CE[];
/* Fills nameBuffer with 8 glyph codes, from a record's name when the high bits are clear, otherwise from the hex glyph table; ends with nameBufferEnd sentinel. */ void func_8014A9F4(u16 arg0, s32 arg1)
{
  s32 i; u16 *glyphs; s32 recordOffset; s32 nameIndex; u8 * recordBase;
  
  if (!(arg0 & 0x700)) {
    for (i = 0; i < 8; i++) { u16 *slot = &nameBuffer[i]; recordOffset = (s32)(arg1 * 0x178); nameIndex = arg0 & 0xFF; recordBase = (u8 *)(D_800DA26A + 0x64); *slot = ((Name9 *)(nameIndex * 0x12 + ((u8 *)recordOffset + (s32)recordBase)))->c[i]; }
  } else {
    glyphs = sHexGlyphs[nameCodeToGlyph(arg0)];
    for (i = 0; i < 8; i++) {
      nameBuffer[i] = glyphs[i];
      if (glyphs[i] == 0xFFFF) break;
    }
  }
  nameBufferEnd = 0xFFFF;
}

