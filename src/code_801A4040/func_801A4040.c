#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 glyphCode[];
extern u8 *trackInfo;
/* Returns 1 if pointIndex is the track's marker point (trackInfo[2]) or its glyph kind is in group A (0-4, 0x16-0x1F, 0x2C, 0x2D); 0 otherwise, and 0 for 0xFF. */ s32 func_801A4040(s32 pointIndex) {
    u8 glyphKind;
    if (*trackInfo == 3) glyphKind = glyphCode[(u8) pointIndex * 5]; else glyphKind = glyphCode[(u8) pointIndex * 5] - 0x2E;
    if ((u8) pointIndex == 0xFF) return 0; if ((u8) pointIndex == trackInfo[2]) goto yes; if ((u8) glyphKind < 5 || (u8) (glyphKind - 0x16) < 10 || (s8) glyphKind == 0x2C || (s8) glyphKind == 0x2D) { yes: return 1; } return 0;
}

