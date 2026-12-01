#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 b0; u8 f1; s8 x; s8 y; u8 c; } Rec;
typedef struct { u8 b0; u8 b1; u8 b2; } Info;
extern Info *trackInfo;
extern Rec trackPointTable[];
extern s8 D_801C746C;
extern s8 D_801C7AB7;
extern u8 D_801CA13D;
extern u8 D_801C7AB9;
extern u8 D_801C707A;
extern u8 D_801C6BB8;
extern u8 D_801CA130;
void func_801C3634(u8, u8 *, u8 *);
u8 isTrackGlyphGroupA(u8);
u8 isTrackMarkerGlyph(u8);

u8 func_801A0590(void) {
u8 sp10;
u8 key0;
u8 key1;
u8 key2;
u8 r1;
u8 r2;
u8 f1;
u8 f2;
u8 f3;
u8 f4;

D_801C746C = -1;
D_801C7AB7 = -1;
D_801C6BB8 = D_801C707A = D_801C7AB9 = D_801CA13D = trackInfo->b2;
sp10 = trackInfo->b2;
f4 = 0;
f3 = 0;
f2 = 0;
f1 = 0;
func_801C3634(D_801CA130, &D_801C6BB8, &D_801C707A);
if (trackInfo->b0 == 3) {
key0 = trackPointTable[D_801CA130].c;
key1 = trackPointTable[D_801C6BB8].c;
key2 = trackPointTable[D_801C707A].c;
} else {
key0 = trackPointTable[D_801CA130].c - 0x2E;
key1 = trackPointTable[D_801C6BB8].c - 0x2E;
key2 = trackPointTable[D_801C707A].c - 0x2E;
}
if (trackPointTable[D_801CA130].f1 == 0) {
if ((D_801C6BB8 != 0xFF && D_801C707A != 0xFF) || (u8) (key0 - 0x16) < 0x14) {
if ((u8) key0 < 5) {
f1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackGlyphGroupA(D_801C707A);
if (f1 && r2) {
return 1;
}
} else if ((u8) (key0 - 0x5) < 5) {
f1 = isTrackMarkerGlyph(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (f1 && r2) {
return 1;
}
} else if ((u8) (key0 - 0xa) < 12) {
f1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (f1 && r2) {
return 1;
}
} else if ((u8) (key0 - 0x16) < 5) {
if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x1b) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x16) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
r1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackGlyphGroupA(D_801C707A);
if (r1 && r2) {
if (f1) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 2;
}
if (f2) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 1;
}
return 3;
}
if (r1) {
if (f1) {
return 2;
} else if (f2) {
if (isTrackGlyphGroupA(D_801C7AB9)) {
return 2;
}
} else {
return 2;
}
}
} else if ((u8) (key0 - 0x1b) < 5) {
if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x16) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x1b) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f2 = 1;
}
r1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackGlyphGroupA(D_801C707A);
if (r1 && r2) {
if (f1) {
return isTrackGlyphGroupA(D_801CA13D) ? 3 : 2;
}
if (f2) {
return isTrackGlyphGroupA(D_801CA13D) ? 3 : 1;
}
return 3;
}
if (r2) {
if (f1) {
return 2;
} else if (f2) {
if (isTrackGlyphGroupA(D_801CA13D)) {
return 2;
}
} else {
return 2;
}
}
} else if ((u8) (key0 - 0x20) < 5) {
if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x25) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x20) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
r1 = isTrackMarkerGlyph(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (r1 && r2) {
if (f1) {
return isTrackMarkerGlyph(D_801C7AB9) ? 3 : 2;
}
if (f2) {
return isTrackMarkerGlyph(D_801C7AB9) ? 3 : 1;
}
return 3;
}
if (r1) {
if (f1) {
return 2;
} else if (f2) {
if (isTrackMarkerGlyph(D_801C7AB9)) {
return 2;
}
} else {
return 2;
}
}
} else if ((u8) (key0 - 0x25) < 5) {
if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x20) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x25) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f2 = 1;
}
r1 = isTrackMarkerGlyph(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (r1 && r2) {
if (f1) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 2;
}
if (f2) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 1;
}
return 3;
}
if (r2) {
if (f1) {
return 2;
} else if (f2) {
if (isTrackMarkerGlyph(D_801CA13D)) {
return 2;
}
} else {
return 2;
}
}
} else if ((s8) key0 == 0x2a) {
r1 = isTrackMarkerGlyph(D_801C707A);
if (D_801C6BB8 == trackInfo->b2 && r1) {
return 1;
}
} else if ((s8) key0 == 0x2b) {
if (isTrackMarkerGlyph(D_801C6BB8)) {
if (D_801C707A == trackInfo->b2) {
return 1;
}
}
} else if ((s8) key0 == 0x2c) {
r1 = isTrackGlyphGroupA(D_801C707A);
if (D_801C6BB8 == trackInfo->b2 && r1) {
return 1;
}
} else if ((s8) key0 == 0x2d) {
if (isTrackGlyphGroupA(D_801C6BB8)) {
if (D_801C707A == trackInfo->b2) {
return 1;
}
}
}
}
} else if (trackPointTable[D_801CA130].f1 == 0x3C) {
if ((D_801C6BB8 != 0xFF && D_801C707A != 0xFF) || (u8) (key0 - 0x16) < 0x14) {
if ((u8) key0 < 5) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x16) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x1b) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x1b) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f3 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x16) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f4 = 1;
}
r1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackGlyphGroupA(D_801C707A);
if (r1 && r2) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackGlyphGroupA(D_801CA13D);
return (f1 && r2) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
f4 = isTrackGlyphGroupA(D_801CA13D);
if (f1 && f4) {
return 3;
}
if (f1) {
return 2;
}
if (f4) {
return 1;
}
} else if (f2 && f3) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
f3 = isTrackGlyphGroupA(D_801CA13D);
if (f2 && f3) {
return 3;
}
if (f2) {
return 1;
}
if (f3) {
return 2;
}
} else if (f2 && f4) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackGlyphGroupA(D_801CA13D);
return (f2 && r2) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 2;
} else if (f3) {
return isTrackGlyphGroupA(D_801CA13D) ? 3 : 1;
} else if (f4) {
return isTrackGlyphGroupA(D_801CA13D) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (key0 - 0x5) < 5) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x20) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x25) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x25) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f3 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x20) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f4 = 1;
}
r1 = isTrackMarkerGlyph(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (r1 && r2) {
if (f1 && f3) {
f1 = isTrackMarkerGlyph(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f1 && r2) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackMarkerGlyph(D_801C7AB9);
f4 = isTrackMarkerGlyph(D_801CA13D);
if (f1 && f4) {
return 3;
}
if (f1) {
return 2;
}
if (f4) {
return 1;
}
} else if (f2 && f3) {
f2 = isTrackMarkerGlyph(D_801C7AB9);
f3 = isTrackMarkerGlyph(D_801CA13D);
if (f2 && f3) {
return 3;
}
if (f2) {
return 1;
}
if (f3) {
return 2;
}
} else if (f2 && f4) {
f2 = isTrackMarkerGlyph(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f2 && r2) ? 3 : 2;
} else if (f1) {
return isTrackMarkerGlyph(D_801C7AB9) ? 3 : 1;
} else if (f2) {
return isTrackMarkerGlyph(D_801C7AB9) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (key0 - 0xa) < 3) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x16) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x1b) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x25) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f3 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x20) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f4 = 1;
}
r1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (r1 && r2) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f1 && r2) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
f4 = isTrackMarkerGlyph(D_801CA13D);
if (f1 && f4) {
return 3;
}
if (f1) {
return 2;
}
if (f4) {
return 1;
}
} else if (f2 && f3) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
f3 = isTrackMarkerGlyph(D_801CA13D);
if (f2 && f3) {
return 3;
}
if (f2) {
return 1;
}
if (f3) {
return 2;
}
} else if (f2 && f4) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f2 && r2) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (key0 - 0xd) < 3) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x1b) < 5) {
func_801C3634(D_801C6BB8, &sp10, &D_801C7AB9);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x16) < 5) {
func_801C3634(D_801C6BB8, &sp10, &D_801C7AB9);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x25) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f3 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x20) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f4 = 1;
}
r1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (r1 && r2) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f1 && r2) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
f4 = isTrackMarkerGlyph(D_801CA13D);
if (f1 && f4) {
return 3;
}
if (f1) {
return 2;
}
if (f4) {
return 1;
}
} else if (f2 && f3) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
f3 = isTrackMarkerGlyph(D_801CA13D);
if (f2 && f3) {
return 3;
}
if (f2) {
return 1;
}
if (f3) {
return 2;
}
} else if (f2 && f4) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f2 && r2) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (key0 - 0x10) < 3) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x16) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x1b) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x20) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f3 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x25) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f4 = 1;
}
r1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (r1 && r2) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f1 && r2) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
f4 = isTrackMarkerGlyph(D_801CA13D);
if (f1 && f4) {
return 3;
}
if (f1) {
return 2;
}
if (f4) {
return 1;
}
} else if (f2 && f3) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
f3 = isTrackMarkerGlyph(D_801CA13D);
if (f2 && f3) {
return 3;
}
if (f2) {
return 1;
}
if (f3) {
return 2;
}
} else if (f2 && f4) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f2 && r2) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (key0 - 0x13) < 3) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x1b) < 5) {
func_801C3634(D_801C6BB8, &sp10, &D_801C7AB9);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x16) < 5) {
func_801C3634(D_801C6BB8, &sp10, &D_801C7AB9);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x20) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f3 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x25) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f4 = 1;
}
r1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (r1 && r2) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f1 && r2) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(D_801C7AB9);
f4 = isTrackMarkerGlyph(D_801CA13D);
if (f1 && f4) {
return 3;
}
if (f1) {
return 2;
}
if (f4) {
return 1;
}
} else if (f2 && f3) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
f3 = isTrackMarkerGlyph(D_801CA13D);
if (f2 && f3) {
return 3;
}
if (f2) {
return 1;
}
if (f3) {
return 2;
}
} else if (f2 && f4) {
f2 = isTrackGlyphGroupA(D_801C7AB9);
r2 = isTrackMarkerGlyph(D_801CA13D);
return (f2 && r2) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (key0 - 0x16) < 5) {
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x1b) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x16) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f2 = 1;
}
r1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackGlyphGroupA(D_801C707A);
if (r1 && r2) {
if (f1) {
return isTrackGlyphGroupA(D_801CA13D) ? 3 : 1;
}
if (f2) {
return isTrackGlyphGroupA(D_801CA13D) ? 3 : 2;
}
return 3;
}
if (r2) {
if (f1) {
return 1;
} else if (f2) {
if (isTrackGlyphGroupA(D_801CA13D)) {
return 1;
}
} else {
return 1;
}
}
} else if ((u8) (key0 - 0x1b) < 5) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x16) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x1b) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
r1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackGlyphGroupA(D_801C707A);
if (r1 && r2) {
if (f1) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 1;
}
if (f2) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 2;
}
return 3;
}
if (r1) {
if (f1) {
return 1;
} else if (f2) {
if (isTrackGlyphGroupA(D_801C7AB9)) {
return 1;
}
} else {
return 1;
}
}
} else if ((u8) (key0 - 0x20) < 5) {
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x25) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x20) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f2 = 1;
}
r1 = isTrackMarkerGlyph(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (r1 && r2) {
if (f1) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 1;
}
if (f2) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 2;
}
return 3;
}
if (r2) {
if (f1) {
return 1;
} else if (f2) {
if (isTrackMarkerGlyph(D_801CA13D)) {
return 1;
}
} else {
return 1;
}
}
} else if ((u8) (key0 - 0x25) < 5) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x20) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x25) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
r1 = isTrackMarkerGlyph(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (r1 && r2) {
if (f1) {
return isTrackMarkerGlyph(D_801C7AB9) ? 3 : 1;
}
if (f2) {
return isTrackMarkerGlyph(D_801C7AB9) ? 3 : 2;
}
return 3;
}
if (r1) {
if (f1) {
return 1;
} else if (f2) {
if (isTrackMarkerGlyph(D_801C7AB9)) {
return 1;
}
} else {
return 1;
}
}
} else if ((s8) key0 == 0x2a) {
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x25) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f3 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x20) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f4 = 1;
}
if (!isTrackMarkerGlyph(D_801C707A)) {
return 0;
}
if (f3) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 1;
}
if (f4) {
return isTrackMarkerGlyph(D_801CA13D) ? 3 : 2;
}
return 3;
} else if ((s8) key0 == 0x2b) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x20) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x25) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
if (!isTrackMarkerGlyph(D_801C6BB8)) {
return 0;
}
if (f1) {
return isTrackMarkerGlyph(D_801C7AB9) ? 3 : 1;
}
if (f2) {
return isTrackMarkerGlyph(D_801C7AB9) ? 3 : 2;
}
return 3;
} else if ((s8) key0 == 0x2c) {
if (trackPointTable[D_801C707A].f1 == 0x3c && (u8) (key2 - 0x1b) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f3 = 1;
} else if (trackPointTable[D_801C707A].f1 == 0x0 && (u8) (key2 - 0x16) < 5) {
func_801C3634(D_801C707A, &sp10, &D_801CA13D);
if (D_801C6BB8 != trackInfo->b2) {
if (trackPointTable[D_801C6BB8].x == trackPointTable[D_801CA13D].x && trackPointTable[D_801C6BB8].y == trackPointTable[D_801CA13D].y) {
D_801CA13D = sp10;
}
}
f4 = 1;
}
if (!isTrackGlyphGroupA(D_801C707A)) {
return 0;
}
if (f3) {
return isTrackGlyphGroupA(D_801CA13D) ? 3 : 1;
}
if (f4) {
return isTrackGlyphGroupA(D_801CA13D) ? 3 : 2;
}
return 3;
} else if ((s8) key0 == 0x2d) {
if (trackPointTable[D_801C6BB8].f1 == 0x3c && (u8) (key1 - 0x16) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f1 = 1;
} else if (trackPointTable[D_801C6BB8].f1 == 0x0 && (u8) (key1 - 0x1b) < 5) {
func_801C3634(D_801C6BB8, &D_801C7AB9, &sp10);
if (D_801C707A != trackInfo->b2) {
if (trackPointTable[D_801C707A].x == trackPointTable[D_801C7AB9].x && trackPointTable[D_801C707A].y == trackPointTable[D_801C7AB9].y) {
D_801C7AB9 = sp10;
}
}
f2 = 1;
}
if (!isTrackGlyphGroupA(D_801C6BB8)) {
return 0;
}
if (!isTrackGlyphGroupA(D_801C707A)) {
return 0;
}
if (f1) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 1;
}
if (f2) {
return isTrackGlyphGroupA(D_801C7AB9) ? 3 : 2;
}
return 3;
}
}
} else if (trackPointTable[D_801CA130].f1 == 0x78) {
if (D_801C6BB8 == 0xFF || D_801C707A == 0xFF) {
return 0;
}
{
if ((u8) key0 < 5) {
f1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackGlyphGroupA(D_801C707A);
if (f1 && r2) {
return 2;
}
} else if ((u8) (key0 - 0x5) < 5) {
f1 = isTrackMarkerGlyph(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (f1 && r2) {
return 2;
}
} else if ((u8) (key0 - 0xa) < 12) {
f1 = isTrackGlyphGroupA(D_801C6BB8);
r2 = isTrackMarkerGlyph(D_801C707A);
if (f1 && r2) {
return 2;
}
} else if ((s8) key0 == 0x2a) {
r1 = isTrackMarkerGlyph(D_801C707A);
if (D_801C6BB8 == trackInfo->b2 && r1) {
return 2;
}
} else if ((s8) key0 == 0x2b) {
if (isTrackMarkerGlyph(D_801C6BB8)) {
if (D_801C707A == trackInfo->b2) {
return 2;
}
}
} else if ((s8) key0 == 0x2c) {
r1 = isTrackGlyphGroupA(D_801C707A);
if (D_801C6BB8 == trackInfo->b2 && r1) {
return 2;
}
} else if ((s8) key0 == 0x2d) {
if (isTrackGlyphGroupA(D_801C6BB8)) {
if (D_801C707A == trackInfo->b2) {
return 2;
}
}
}
}
}
return 0;
}


