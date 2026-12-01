#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_801C5EA8[];
extern u8 D_801C5EB8[];
typedef struct { u8 f0; u8 pad[4]; } Row_D_801C7081;
extern Row_D_801C7081 glyphLine[];
typedef struct { u8 f0; u8 pad[4]; } Row_D_801C7084;
extern Row_D_801C7084 glyphCode[];
extern u8 *trackInfo;

/* Variant of rewriteGlyphCellIfLine: the second glyph range starts at 0x1B and the first uses table B. Returns 1 if the cell changed. */ s32 func_801A4318(s32 lineIdx, u8 cell, s32 tileIdx)
{
    s32 changed;
    u8 newCode;
    u8 code;

    changed = 0;
    if ((cell) == trackInfo[2]) {
        return 0;
    }
    if (trackInfo[0] == 3) {
        code = glyphCode[cell].f0;
    } else {
        code = glyphCode[cell].f0 - 0x2E;
    }
    if (glyphLine[lineIdx & 0xFF].f0 == glyphLine[cell].f0) {
        if (code < 5) {
            newCode = D_801C5EB8[tileIdx & 0xFF];
            glyphCode[cell].f0 = newCode;
            changed = 1;
            if (trackInfo[0] == 4) {
                glyphCode[cell].f0 = newCode + 0x2E;
            }
        } else {
            if ((u8) (code - 0x1B) < 5) {
                glyphLine[cell].f0 = 0x3C;
                newCode = D_801C5EA8[tileIdx & 0xFF];
                glyphCode[cell].f0 = newCode;
                changed = 1;
                if (trackInfo[0] == 4) {
                    glyphCode[cell].f0 = newCode + 0x2E;
                }
            }
        }
    }
    return changed & 0xFF;
}

