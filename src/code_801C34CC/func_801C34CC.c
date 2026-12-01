#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 f0; u8 pad[4]; } Row_D_801C7084;
extern Row_D_801C7084 glyphCode[];
extern u8 *trackInfo;
extern s8 D_801C5EA8[];
extern s8 glyphTableA[];
extern s8 D_801C5EB8[];
extern s8 D_801C5EC0[];
extern s8 glyphTableB[];
extern s8 glyphTableC[];

/* Maps a glyph to its position in the matching five-entry lookup table, or 0xFF if it is the excluded glyph. */ s32 func_801C34CC(u8 glyph)
{
    u8 slot;
    u8 code;

    if (glyph == trackInfo[2]) {
        return 0xFF;
    }
    if (trackInfo[0] == 3) {
        code = glyphCode[glyph].f0;
    } else {
        code = glyphCode[glyph].f0 - 0x2E;
    }
    for (slot = 0; slot < 5; slot++) {
        if (code < 5) {
            if (D_801C5EA8[slot] == (s8) code) break;
        } else if ((u8) (code - 5) < 5) {
            if (glyphTableA[slot] == (s8) code) break;
        } else if ((u8) (code - 0x16) < 5) {
            if (D_801C5EB8[slot] == (s8) code) break;
        } else if ((u8) (code - 0x1B) < 5) {
            if (D_801C5EC0[slot] == (s8) code) break;
        } else if ((u8) (code - 0x20) < 5) {
            if (glyphTableB[slot] == (s8) code) break;
        } else if ((u8) (code - 0x25) < 5) {
            if (glyphTableC[slot] == (s8) code) break;
        }
    }
    return slot;
}

