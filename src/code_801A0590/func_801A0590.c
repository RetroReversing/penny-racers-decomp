#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 b0; u8 f1; s8 x; s8 y; u8 c; } Rec;
typedef struct { u8 b0; u8 b1; u8 b2; } Info;
extern Info *trackInfo;
extern Rec trackPointTable[];
extern s8 finishPointIdx;
extern s8 blockPointIdx;
extern u8 secondNeighbourBIdx;
extern u8 secondNeighbourAIdx;
extern u8 neighbourBIdx;
extern u8 neighbourAIdx;
extern u8 selectedPointIdx;
void resolveTrackPointNeighbours(u8, u8 *, u8 *);
u8 isTrackGlyphGroupA(u8);
u8 isTrackMarkerGlyph(u8);

/* Classifies how the selected track point joins its two neighbours, returning a 0-3 join code. */ /* Classifies how the selected track point joins its two neighbours, returning a 0-3 join code. */ u8 func_801A0590(void) {
u8 otherIdx;
u8 kind0;
u8 kind1;
u8 kind2;
u8 aGlyphOk;
u8 bGlyphOk;
u8 f1;
u8 f2;
u8 f3;
u8 f4;

finishPointIdx = -1;
blockPointIdx = -1;
neighbourAIdx = neighbourBIdx = secondNeighbourAIdx = secondNeighbourBIdx = trackInfo->b2;
otherIdx = trackInfo->b2;
f4 = 0;
f3 = 0;
f2 = 0;
f1 = 0;
resolveTrackPointNeighbours(selectedPointIdx, &neighbourAIdx, &neighbourBIdx);
if (trackInfo->b0 == 3) {
kind0 = trackPointTable[selectedPointIdx].c;
kind1 = trackPointTable[neighbourAIdx].c;
kind2 = trackPointTable[neighbourBIdx].c;
} else {
kind0 = trackPointTable[selectedPointIdx].c - 0x2E;
kind1 = trackPointTable[neighbourAIdx].c - 0x2E;
kind2 = trackPointTable[neighbourBIdx].c - 0x2E;
}
if (trackPointTable[selectedPointIdx].f1 == 0) {
if ((neighbourAIdx != 0xFF && neighbourBIdx != 0xFF) || (u8) (kind0 - 0x16) < 0x14) {
if ((u8) kind0 < 5) {
f1 = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackGlyphGroupA(neighbourBIdx);
if (f1 && bGlyphOk) {
return 1;
}
} else if ((u8) (kind0 - 0x5) < 5) {
f1 = isTrackMarkerGlyph(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (f1 && bGlyphOk) {
return 1;
}
} else if ((u8) (kind0 - 0xa) < 12) {
f1 = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (f1 && bGlyphOk) {
return 1;
}
} else if ((u8) (kind0 - 0x16) < 5) {
if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
aGlyphOk = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackGlyphGroupA(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 2;
}
if (f2) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 1;
}
return 3;
}
if (aGlyphOk) {
if (f1) {
return 2;
} else if (f2) {
if (isTrackGlyphGroupA(secondNeighbourAIdx)) {
return 2;
}
} else {
return 2;
}
}
} else if ((u8) (kind0 - 0x1b) < 5) {
if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f2 = 1;
}
aGlyphOk = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackGlyphGroupA(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1) {
return isTrackGlyphGroupA(secondNeighbourBIdx) ? 3 : 2;
}
if (f2) {
return isTrackGlyphGroupA(secondNeighbourBIdx) ? 3 : 1;
}
return 3;
}
if (bGlyphOk) {
if (f1) {
return 2;
} else if (f2) {
if (isTrackGlyphGroupA(secondNeighbourBIdx)) {
return 2;
}
} else {
return 2;
}
}
} else if ((u8) (kind0 - 0x20) < 5) {
if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
aGlyphOk = isTrackMarkerGlyph(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1) {
return isTrackMarkerGlyph(secondNeighbourAIdx) ? 3 : 2;
}
if (f2) {
return isTrackMarkerGlyph(secondNeighbourAIdx) ? 3 : 1;
}
return 3;
}
if (aGlyphOk) {
if (f1) {
return 2;
} else if (f2) {
if (isTrackMarkerGlyph(secondNeighbourAIdx)) {
return 2;
}
} else {
return 2;
}
}
} else if ((u8) (kind0 - 0x25) < 5) {
if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f2 = 1;
}
aGlyphOk = isTrackMarkerGlyph(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 2;
}
if (f2) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 1;
}
return 3;
}
if (bGlyphOk) {
if (f1) {
return 2;
} else if (f2) {
if (isTrackMarkerGlyph(secondNeighbourBIdx)) {
return 2;
}
} else {
return 2;
}
}
} else if ((s8) kind0 == 0x2a) {
aGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (neighbourAIdx == trackInfo->b2 && aGlyphOk) {
return 1;
}
} else if ((s8) kind0 == 0x2b) {
if (isTrackMarkerGlyph(neighbourAIdx)) {
if (neighbourBIdx == trackInfo->b2) {
return 1;
}
}
} else if ((s8) kind0 == 0x2c) {
aGlyphOk = isTrackGlyphGroupA(neighbourBIdx);
if (neighbourAIdx == trackInfo->b2 && aGlyphOk) {
return 1;
}
} else if ((s8) kind0 == 0x2d) {
if (isTrackGlyphGroupA(neighbourAIdx)) {
if (neighbourBIdx == trackInfo->b2) {
return 1;
}
}
}
}
} else if (trackPointTable[selectedPointIdx].f1 == 0x3C) {
if ((neighbourAIdx != 0xFF && neighbourBIdx != 0xFF) || (u8) (kind0 - 0x16) < 0x14) {
if ((u8) kind0 < 5) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f3 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f4 = 1;
}
aGlyphOk = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackGlyphGroupA(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackGlyphGroupA(secondNeighbourBIdx);
return (f1 && bGlyphOk) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
f4 = isTrackGlyphGroupA(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
f3 = isTrackGlyphGroupA(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackGlyphGroupA(secondNeighbourBIdx);
return (f2 && bGlyphOk) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 2;
} else if (f3) {
return isTrackGlyphGroupA(secondNeighbourBIdx) ? 3 : 1;
} else if (f4) {
return isTrackGlyphGroupA(secondNeighbourBIdx) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (kind0 - 0x5) < 5) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f3 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f4 = 1;
}
aGlyphOk = isTrackMarkerGlyph(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1 && f3) {
f1 = isTrackMarkerGlyph(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f1 && bGlyphOk) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackMarkerGlyph(secondNeighbourAIdx);
f4 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackMarkerGlyph(secondNeighbourAIdx);
f3 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackMarkerGlyph(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f2 && bGlyphOk) ? 3 : 2;
} else if (f1) {
return isTrackMarkerGlyph(secondNeighbourAIdx) ? 3 : 1;
} else if (f2) {
return isTrackMarkerGlyph(secondNeighbourAIdx) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (kind0 - 0xa) < 3) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f3 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f4 = 1;
}
aGlyphOk = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f1 && bGlyphOk) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
f4 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
f3 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f2 && bGlyphOk) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (kind0 - 0xd) < 3) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &otherIdx, &secondNeighbourAIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &otherIdx, &secondNeighbourAIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f3 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f4 = 1;
}
aGlyphOk = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f1 && bGlyphOk) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
f4 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
f3 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f2 && bGlyphOk) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (kind0 - 0x10) < 3) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f3 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f4 = 1;
}
aGlyphOk = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f1 && bGlyphOk) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
f4 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
f3 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f2 && bGlyphOk) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (kind0 - 0x13) < 3) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &otherIdx, &secondNeighbourAIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &otherIdx, &secondNeighbourAIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f3 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f4 = 1;
}
aGlyphOk = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1 && f3) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f1 && bGlyphOk) ? 3 : 1;
} else if (f1 && f4) {
f1 = isTrackGlyphGroupA(secondNeighbourAIdx);
f4 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
f3 = isTrackMarkerGlyph(secondNeighbourBIdx);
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
f2 = isTrackGlyphGroupA(secondNeighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(secondNeighbourBIdx);
return (f2 && bGlyphOk) ? 3 : 2;
} else if (f1) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 1;
} else if (f2) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 2;
} else if (f3) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 1;
} else if (f4) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 2;
} else {
return 3;
}
}
} else if ((u8) (kind0 - 0x16) < 5) {
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f2 = 1;
}
aGlyphOk = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackGlyphGroupA(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1) {
return isTrackGlyphGroupA(secondNeighbourBIdx) ? 3 : 1;
}
if (f2) {
return isTrackGlyphGroupA(secondNeighbourBIdx) ? 3 : 2;
}
return 3;
}
if (bGlyphOk) {
if (f1) {
return 1;
} else if (f2) {
if (isTrackGlyphGroupA(secondNeighbourBIdx)) {
return 1;
}
} else {
return 1;
}
}
} else if ((u8) (kind0 - 0x1b) < 5) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
aGlyphOk = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackGlyphGroupA(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 1;
}
if (f2) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 2;
}
return 3;
}
if (aGlyphOk) {
if (f1) {
return 1;
} else if (f2) {
if (isTrackGlyphGroupA(secondNeighbourAIdx)) {
return 1;
}
} else {
return 1;
}
}
} else if ((u8) (kind0 - 0x20) < 5) {
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f2 = 1;
}
aGlyphOk = isTrackMarkerGlyph(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 1;
}
if (f2) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 2;
}
return 3;
}
if (bGlyphOk) {
if (f1) {
return 1;
} else if (f2) {
if (isTrackMarkerGlyph(secondNeighbourBIdx)) {
return 1;
}
} else {
return 1;
}
}
} else if ((u8) (kind0 - 0x25) < 5) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
aGlyphOk = isTrackMarkerGlyph(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (aGlyphOk && bGlyphOk) {
if (f1) {
return isTrackMarkerGlyph(secondNeighbourAIdx) ? 3 : 1;
}
if (f2) {
return isTrackMarkerGlyph(secondNeighbourAIdx) ? 3 : 2;
}
return 3;
}
if (aGlyphOk) {
if (f1) {
return 1;
} else if (f2) {
if (isTrackMarkerGlyph(secondNeighbourAIdx)) {
return 1;
}
} else {
return 1;
}
}
} else if ((s8) kind0 == 0x2a) {
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f3 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f4 = 1;
}
if (!isTrackMarkerGlyph(neighbourBIdx)) {
return 0;
}
if (f3) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 1;
}
if (f4) {
return isTrackMarkerGlyph(secondNeighbourBIdx) ? 3 : 2;
}
return 3;
} else if ((s8) kind0 == 0x2b) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x20) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x25) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
if (!isTrackMarkerGlyph(neighbourAIdx)) {
return 0;
}
if (f1) {
return isTrackMarkerGlyph(secondNeighbourAIdx) ? 3 : 1;
}
if (f2) {
return isTrackMarkerGlyph(secondNeighbourAIdx) ? 3 : 2;
}
return 3;
} else if ((s8) kind0 == 0x2c) {
if (trackPointTable[neighbourBIdx].f1 == 0x3c && (u8) (kind2 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f3 = 1;
} else if (trackPointTable[neighbourBIdx].f1 == 0x0 && (u8) (kind2 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourBIdx, &otherIdx, &secondNeighbourBIdx);
if (neighbourAIdx != trackInfo->b2) {
if (trackPointTable[neighbourAIdx].x == trackPointTable[secondNeighbourBIdx].x && trackPointTable[neighbourAIdx].y == trackPointTable[secondNeighbourBIdx].y) {
secondNeighbourBIdx = otherIdx;
}
}
f4 = 1;
}
if (!isTrackGlyphGroupA(neighbourBIdx)) {
return 0;
}
if (f3) {
return isTrackGlyphGroupA(secondNeighbourBIdx) ? 3 : 1;
}
if (f4) {
return isTrackGlyphGroupA(secondNeighbourBIdx) ? 3 : 2;
}
return 3;
} else if ((s8) kind0 == 0x2d) {
if (trackPointTable[neighbourAIdx].f1 == 0x3c && (u8) (kind1 - 0x16) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f1 = 1;
} else if (trackPointTable[neighbourAIdx].f1 == 0x0 && (u8) (kind1 - 0x1b) < 5) {
resolveTrackPointNeighbours(neighbourAIdx, &secondNeighbourAIdx, &otherIdx);
if (neighbourBIdx != trackInfo->b2) {
if (trackPointTable[neighbourBIdx].x == trackPointTable[secondNeighbourAIdx].x && trackPointTable[neighbourBIdx].y == trackPointTable[secondNeighbourAIdx].y) {
secondNeighbourAIdx = otherIdx;
}
}
f2 = 1;
}
if (!isTrackGlyphGroupA(neighbourAIdx)) {
return 0;
}
if (!isTrackGlyphGroupA(neighbourBIdx)) {
return 0;
}
if (f1) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 1;
}
if (f2) {
return isTrackGlyphGroupA(secondNeighbourAIdx) ? 3 : 2;
}
return 3;
}
}
} else if (trackPointTable[selectedPointIdx].f1 == 0x78) {
if (neighbourAIdx == 0xFF || neighbourBIdx == 0xFF) {
return 0;
}
{
if ((u8) kind0 < 5) {
f1 = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackGlyphGroupA(neighbourBIdx);
if (f1 && bGlyphOk) {
return 2;
}
} else if ((u8) (kind0 - 0x5) < 5) {
f1 = isTrackMarkerGlyph(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (f1 && bGlyphOk) {
return 2;
}
} else if ((u8) (kind0 - 0xa) < 12) {
f1 = isTrackGlyphGroupA(neighbourAIdx);
bGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (f1 && bGlyphOk) {
return 2;
}
} else if ((s8) kind0 == 0x2a) {
aGlyphOk = isTrackMarkerGlyph(neighbourBIdx);
if (neighbourAIdx == trackInfo->b2 && aGlyphOk) {
return 2;
}
} else if ((s8) kind0 == 0x2b) {
if (isTrackMarkerGlyph(neighbourAIdx)) {
if (neighbourBIdx == trackInfo->b2) {
return 2;
}
}
} else if ((s8) kind0 == 0x2c) {
aGlyphOk = isTrackGlyphGroupA(neighbourBIdx);
if (neighbourAIdx == trackInfo->b2 && aGlyphOk) {
return 2;
}
} else if ((s8) kind0 == 0x2d) {
if (isTrackGlyphGroupA(neighbourAIdx)) {
if (neighbourBIdx == trackInfo->b2) {
return 2;
}
}
}
}
}
return 0;
}


