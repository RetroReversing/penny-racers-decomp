#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 type; u8 pad1; s8 x; s8 y; u8 c; } Cell;
typedef struct { u8 b0; u8 b1; u8 count; } Info;
typedef struct { f32 x, y; } Pt;
typedef struct { f32 dx, dy, nx, ny; } Edge;
typedef struct { Pt p[4]; s16 n[4]; Edge e[4]; u8 pad68[4]; } Quad;
extern Info *trackInfo;
extern Quad D_8031EA70[];
f32 sqrtf(f32);
#define POS(v) ((v) * 400.0f + 400.0f - 200.0f)

/* Fills the track quad table from the cell list: each cell's corners, neighbour links and edge normals, with the loop wrap used when the track is closed. */ void func_801B0B60(Cell *list) {
u8 idx;
u8 quadIdx;
u8 cellKey;

for (idx = 0; idx < trackInfo->count; idx++) {
if (trackInfo->b0 == 3) {
cellKey = list[idx].c;
} else {
cellKey = list[idx].c - 0x2E;
}
quadIdx = idx;
if (trackInfo->b1 == 5) {
if (idx == trackInfo->count - 1) {
quadIdx = 0;
} else {
quadIdx = idx + 1;
}
}
if (cellKey < 10 || (u8) (cellKey - 0x16) < 0x14) {
if (list[idx].type == 0) {
D_8031EA70[quadIdx].p[0].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[1].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[2].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[3].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[0].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[1].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[2].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[3].y = POS((list[idx].y + 1));
} else if (list[idx].type == 2) {
D_8031EA70[quadIdx].p[0].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[1].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[2].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[3].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[0].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[1].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[2].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[3].y = POS(list[idx].y);
} else if (list[idx].type == 1) {
D_8031EA70[quadIdx].p[0].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[1].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[2].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[3].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[0].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[1].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[2].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[3].y = POS((list[idx].y + 1));
} else if (list[idx].type == 3) {
D_8031EA70[quadIdx].p[0].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[1].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[2].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[3].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[0].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[1].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[2].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[3].y = POS(list[idx].y);
}
if (trackInfo->b1 == 5) {
if (idx == trackInfo->count - 1) {
D_8031EA70[quadIdx].n[0] = 1;
} else if (idx == trackInfo->count - 2) {
D_8031EA70[quadIdx].n[0] = 0;
} else {
D_8031EA70[quadIdx].n[0] = idx + 2;
}
D_8031EA70[quadIdx].n[2] = idx;
} else {
if (idx == 0) {
D_8031EA70[quadIdx].n[0] = idx + 1;
D_8031EA70[quadIdx].n[2] = trackInfo->count - 1;
} else if (idx == trackInfo->count - 1) {
D_8031EA70[quadIdx].n[0] = 0;
D_8031EA70[quadIdx].n[2] = idx - 1;
} else {
D_8031EA70[quadIdx].n[0] = idx + 1;
D_8031EA70[quadIdx].n[2] = idx - 1;
}
}
D_8031EA70[quadIdx].n[1] = -1;
D_8031EA70[quadIdx].n[3] = -1;
} else if ((u8) (cellKey - 0xa) < 3) {
if (list[idx].type == 2) {
D_8031EA70[quadIdx].p[0].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[1].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[2].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[3].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[0].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[1].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[2].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[3].y = POS(list[idx].y);
if (trackInfo->b1 == 5) {
D_8031EA70[quadIdx].n[1] = idx;
} else {
D_8031EA70[quadIdx].n[1] = idx - 1;
}
D_8031EA70[quadIdx].n[3] = -1;
} else if (list[idx].type == 1) {
D_8031EA70[quadIdx].p[0].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[1].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[2].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[3].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[0].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[1].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[2].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[3].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].n[1] = -1;
if (trackInfo->b1 == 5) {
D_8031EA70[quadIdx].n[3] = idx;
} else {
D_8031EA70[quadIdx].n[3] = idx - 1;
}
}
if (trackInfo->b1 == 5) {
if (idx == trackInfo->count - 2) {
D_8031EA70[quadIdx].n[0] = 0;
} else {
D_8031EA70[quadIdx].n[0] = idx + 2;
}
} else {
D_8031EA70[quadIdx].n[0] = idx + 1;
}
D_8031EA70[quadIdx].n[2] = -1;
} else if ((u8) (cellKey - 0xd) < 3) {
if (list[idx].type == 2) {
D_8031EA70[quadIdx].p[0].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[1].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[2].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[3].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[0].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[1].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[2].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[3].y = POS(list[idx].y);
D_8031EA70[quadIdx].n[1] = -1;
if (trackInfo->b1 == 5) {
D_8031EA70[quadIdx].n[3] = idx;
} else {
D_8031EA70[quadIdx].n[3] = idx - 1;
}
} else if (list[idx].type == 3) {
D_8031EA70[quadIdx].p[0].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[1].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[2].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[3].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[0].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[1].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[2].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[3].y = POS(list[idx].y);
if (trackInfo->b1 == 5) {
D_8031EA70[quadIdx].n[1] = idx;
} else {
D_8031EA70[quadIdx].n[1] = idx - 1;
}
D_8031EA70[quadIdx].n[3] = -1;
}
if (trackInfo->b1 == 5) {
if (idx == trackInfo->count - 2) {
D_8031EA70[quadIdx].n[0] = 0;
} else {
D_8031EA70[quadIdx].n[0] = idx + 2;
}
} else {
D_8031EA70[quadIdx].n[0] = idx + 1;
}
D_8031EA70[quadIdx].n[2] = -1;
} else if ((u8) (cellKey - 0x10) < 3) {
if (list[idx].type == 0) {
D_8031EA70[quadIdx].p[0].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[1].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[2].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[3].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[0].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[1].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[2].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[3].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].n[1] = -1;
if (trackInfo->b1 == 5) {
D_8031EA70[quadIdx].n[3] = idx;
} else {
D_8031EA70[quadIdx].n[3] = idx - 1;
}
} else if (list[idx].type == 1) {
D_8031EA70[quadIdx].p[0].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[1].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[2].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[3].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[0].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[1].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[2].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[3].y = POS((list[idx].y + 1));
if (trackInfo->b1 == 5) {
D_8031EA70[quadIdx].n[1] = idx;
} else {
D_8031EA70[quadIdx].n[1] = idx - 1;
}
D_8031EA70[quadIdx].n[3] = -1;
}
if (trackInfo->b1 == 5) {
if (idx == trackInfo->count - 2) {
D_8031EA70[quadIdx].n[0] = 0;
} else {
D_8031EA70[quadIdx].n[0] = idx + 2;
}
} else {
D_8031EA70[quadIdx].n[0] = idx + 1;
}
D_8031EA70[quadIdx].n[2] = -1;
} else if ((u8) (cellKey - 0x13) < 3) {
if (list[idx].type == 0) {
D_8031EA70[quadIdx].p[0].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[1].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[2].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[3].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[0].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[1].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[2].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[3].y = POS((list[idx].y + 1));
if (trackInfo->b1 == 5) {
D_8031EA70[quadIdx].n[1] = idx;
} else {
D_8031EA70[quadIdx].n[1] = idx - 1;
}
D_8031EA70[quadIdx].n[3] = -1;
} else if (list[idx].type == 3) {
D_8031EA70[quadIdx].p[0].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[1].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[2].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[3].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[0].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[1].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[2].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[3].y = POS(list[idx].y);
D_8031EA70[quadIdx].n[1] = -1;
if (trackInfo->b1 == 5) {
D_8031EA70[quadIdx].n[3] = idx;
} else {
D_8031EA70[quadIdx].n[3] = idx - 1;
}
}
if (trackInfo->b1 == 5) {
if (idx == trackInfo->count - 2) {
D_8031EA70[quadIdx].n[0] = 0;
} else {
D_8031EA70[quadIdx].n[0] = idx + 2;
}
} else {
D_8031EA70[quadIdx].n[0] = idx + 1;
}
D_8031EA70[quadIdx].n[2] = -1;
} else if ((u8) (cellKey - 0x2a) < 4) {
if (list[idx].type == 0) {
D_8031EA70[quadIdx].p[0].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[1].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[2].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[3].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[0].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[1].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[2].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[3].y = POS((list[idx].y + 1));
} else if (list[idx].type == 2) {
D_8031EA70[quadIdx].p[0].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[1].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[2].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[3].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[0].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[1].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[2].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[3].y = POS(list[idx].y);
} else if (list[idx].type == 1) {
D_8031EA70[quadIdx].p[0].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[1].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[2].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[3].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[0].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[1].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[2].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[3].y = POS((list[idx].y + 1));
} else if (list[idx].type == 3) {
D_8031EA70[quadIdx].p[0].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[1].x = POS((list[idx].x + 1));
D_8031EA70[quadIdx].p[2].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[3].x = POS(list[idx].x);
D_8031EA70[quadIdx].p[0].y = POS(list[idx].y);
D_8031EA70[quadIdx].p[1].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[2].y = POS((list[idx].y + 1));
D_8031EA70[quadIdx].p[3].y = POS(list[idx].y);
}
if (idx == 0) {
D_8031EA70[quadIdx].n[0] = idx + 1;
D_8031EA70[quadIdx].n[2] = -1;
} else if (idx == trackInfo->count - 1) {
D_8031EA70[quadIdx].n[0] = -1;
D_8031EA70[quadIdx].n[2] = idx - 1;
}
D_8031EA70[quadIdx].n[1] = -1;
D_8031EA70[quadIdx].n[3] = -1;
}
D_8031EA70[quadIdx].e[0].dx = (D_8031EA70[quadIdx].p[1].x - D_8031EA70[quadIdx].p[0].x) * 0.01f;
D_8031EA70[quadIdx].e[0].dy = (D_8031EA70[quadIdx].p[1].y - D_8031EA70[quadIdx].p[0].y) * 0.01f;
D_8031EA70[quadIdx].e[0].nx = (D_8031EA70[quadIdx].p[1].y - D_8031EA70[quadIdx].p[0].y) / sqrtf((D_8031EA70[quadIdx].p[1].y - D_8031EA70[quadIdx].p[0].y) * (D_8031EA70[quadIdx].p[1].y - D_8031EA70[quadIdx].p[0].y) + -(D_8031EA70[quadIdx].p[1].x - D_8031EA70[quadIdx].p[0].x) * -(D_8031EA70[quadIdx].p[1].x - D_8031EA70[quadIdx].p[0].x));
D_8031EA70[quadIdx].e[0].ny = -(D_8031EA70[quadIdx].p[1].x - D_8031EA70[quadIdx].p[0].x) / sqrtf((D_8031EA70[quadIdx].p[1].y - D_8031EA70[quadIdx].p[0].y) * (D_8031EA70[quadIdx].p[1].y - D_8031EA70[quadIdx].p[0].y) + -(D_8031EA70[quadIdx].p[1].x - D_8031EA70[quadIdx].p[0].x) * -(D_8031EA70[quadIdx].p[1].x - D_8031EA70[quadIdx].p[0].x));
D_8031EA70[quadIdx].e[1].dx = (D_8031EA70[quadIdx].p[2].x - D_8031EA70[quadIdx].p[1].x) * 0.01f;
D_8031EA70[quadIdx].e[1].dy = (D_8031EA70[quadIdx].p[2].y - D_8031EA70[quadIdx].p[1].y) * 0.01f;
D_8031EA70[quadIdx].e[1].nx = (D_8031EA70[quadIdx].p[2].y - D_8031EA70[quadIdx].p[1].y) / sqrtf((D_8031EA70[quadIdx].p[2].y - D_8031EA70[quadIdx].p[1].y) * (D_8031EA70[quadIdx].p[2].y - D_8031EA70[quadIdx].p[1].y) + -(D_8031EA70[quadIdx].p[2].x - D_8031EA70[quadIdx].p[1].x) * -(D_8031EA70[quadIdx].p[2].x - D_8031EA70[quadIdx].p[1].x));
D_8031EA70[quadIdx].e[1].ny = -(D_8031EA70[quadIdx].p[2].x - D_8031EA70[quadIdx].p[1].x) / sqrtf((D_8031EA70[quadIdx].p[2].y - D_8031EA70[quadIdx].p[1].y) * (D_8031EA70[quadIdx].p[2].y - D_8031EA70[quadIdx].p[1].y) + -(D_8031EA70[quadIdx].p[2].x - D_8031EA70[quadIdx].p[1].x) * -(D_8031EA70[quadIdx].p[2].x - D_8031EA70[quadIdx].p[1].x));
D_8031EA70[quadIdx].e[2].dx = (D_8031EA70[quadIdx].p[3].x - D_8031EA70[quadIdx].p[2].x) * 0.01f;
D_8031EA70[quadIdx].e[2].dy = (D_8031EA70[quadIdx].p[3].y - D_8031EA70[quadIdx].p[2].y) * 0.01f;
D_8031EA70[quadIdx].e[2].nx = (D_8031EA70[quadIdx].p[3].y - D_8031EA70[quadIdx].p[2].y) / sqrtf((D_8031EA70[quadIdx].p[3].y - D_8031EA70[quadIdx].p[2].y) * (D_8031EA70[quadIdx].p[3].y - D_8031EA70[quadIdx].p[2].y) + -(D_8031EA70[quadIdx].p[3].x - D_8031EA70[quadIdx].p[2].x) * -(D_8031EA70[quadIdx].p[3].x - D_8031EA70[quadIdx].p[2].x));
D_8031EA70[quadIdx].e[2].ny = -(D_8031EA70[quadIdx].p[3].x - D_8031EA70[quadIdx].p[2].x) / sqrtf((D_8031EA70[quadIdx].p[3].y - D_8031EA70[quadIdx].p[2].y) * (D_8031EA70[quadIdx].p[3].y - D_8031EA70[quadIdx].p[2].y) + -(D_8031EA70[quadIdx].p[3].x - D_8031EA70[quadIdx].p[2].x) * -(D_8031EA70[quadIdx].p[3].x - D_8031EA70[quadIdx].p[2].x));
D_8031EA70[quadIdx].e[3].dx = (D_8031EA70[quadIdx].p[0].x - D_8031EA70[quadIdx].p[3].x) * 0.01f;
D_8031EA70[quadIdx].e[3].dy = (D_8031EA70[quadIdx].p[0].y - D_8031EA70[quadIdx].p[3].y) * 0.01f;
D_8031EA70[quadIdx].e[3].nx = (D_8031EA70[quadIdx].p[0].y - D_8031EA70[quadIdx].p[3].y) / sqrtf((D_8031EA70[quadIdx].p[0].y - D_8031EA70[quadIdx].p[3].y) * (D_8031EA70[quadIdx].p[0].y - D_8031EA70[quadIdx].p[3].y) + -(D_8031EA70[quadIdx].p[0].x - D_8031EA70[quadIdx].p[3].x) * -(D_8031EA70[quadIdx].p[0].x - D_8031EA70[quadIdx].p[3].x));
D_8031EA70[quadIdx].e[3].ny = -(D_8031EA70[quadIdx].p[0].x - D_8031EA70[quadIdx].p[3].x) / sqrtf((D_8031EA70[quadIdx].p[0].y - D_8031EA70[quadIdx].p[3].y) * (D_8031EA70[quadIdx].p[0].y - D_8031EA70[quadIdx].p[3].y) + -(D_8031EA70[quadIdx].p[0].x - D_8031EA70[quadIdx].p[3].x) * -(D_8031EA70[quadIdx].p[0].x - D_8031EA70[quadIdx].p[3].x));
}
}

