#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 unk0; u8 h; s8 x; s8 z; s8 type; } Spot;
typedef struct { u8 unk0[0x34]; } Tex;
typedef struct { u8 unk0[4]; u16 flags; u8 unk6[0x5E]; } Obj;
extern Spot trackPointTable[];
extern Tex wallSegmentModel[];
extern u8 waterObjTemplate[];
extern u8 trackPropCount;
extern u8 D_801C5E9D;
extern u8 blockDirection;
extern u8 trackPointEntryCount;
extern u16 trackPointLinks[][4];
extern Obj D_8011F2F0[];
extern void animateWaveVertices();
extern void drawWaveObject();
extern void updateWaveVertices();
extern void drawWaveObjectB();
extern s16 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *,
                         f32, f32, f32, f32, f32, f32, f32, f32, f32);

#define POS(dx, dy, dz) (x + (dx)) * 0.5f, (y + (dy)) * 0.5f, (z + (dz)) * 0.5f

/* Spawns the four objects (two wall or lift parts, a marker and a water object) for a track point, based on its piece type and block direction, and links them to the point. */ void func_801BFA1C(u8 pointIndex, u8 variant)
{
    u16 ids[4];
    u8 idx;
    s8 type;
    f32 x;
    f32 y;
    f32 z;

    for (idx = 0; idx < 4; idx++) {
        ids[idx] = 0xFFFF;
    }
    type = trackPointTable[pointIndex].type;
    x = trackPointTable[pointIndex].x * 400.0f;
    y = trackPointTable[pointIndex].h;
    z = trackPointTable[pointIndex].z * 400.0f;
    trackPropCount = 1;
if (D_801C5E9D == 5) {
if (type == 0 || type == 0x2E) {
if (blockDirection == 1) {
ids[0] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(-196.0f, 0.0f, 116.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[1] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(-196.0f, 0.0f, -116.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[2] = objCreate(0, pointIndex, 1, 0, 0x5B, 0xFF, &wallSegmentModel[1], 0, 0,
    POS(-196.0f, 2.0f, 0.0f), 0.0f, 90.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject,
    POS(-196.0f, 108.0f, 112.0f), 0.0f, 90.0f, 0.0f, 0.56f, 0.56f, 0.56f);
} else if (blockDirection == 3) {
ids[0] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(196.0f, 0.0f, 116.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[1] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(196.0f, 0.0f, -116.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[2] = objCreate(0, pointIndex, 1, 0, 0x5B, 0xFF, &wallSegmentModel[1], 0, 0,
    POS(196.0f, 2.0f, 0.0f), 0.0f, 90.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject,
    POS(196.0f, 108.0f, -112.0f), 0.0f, -90.0f, 0.0f, 0.56f, 0.56f, 0.56f);
}
} else if (type == 5 || type == 0x33) {
if (blockDirection == 0) {
ids[0] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(116.0f, 0.0f, -196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[1] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(-116.0f, 0.0f, -196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[2] = objCreate(0, pointIndex, 1, 0, 0x5B, 0xFF, &wallSegmentModel[1], 0, 0,
    POS(0.0f, 2.0f, -196.0f), 0.0f, 180.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject,
    POS(-112.0f, 108.0f, -196.0f), 0.0f, 0.0f, 0.0f, 0.56f, 0.56f, 0.56f);
} else if (blockDirection == 2) {
ids[0] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(116.0f, 0.0f, 196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[1] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(-116.0f, 0.0f, 196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[2] = objCreate(0, pointIndex, 1, 0, 0x5B, 0xFF, &wallSegmentModel[1], 0, 0,
    POS(0.0f, 2.0f, 196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject,
    POS(112.0f, 108.0f, 196.0f), 0.0f, 180.0f, 0.0f, 0.56f, 0.56f, 0.56f);
}
}
} else if (type == 0x2A || type == 0x58) {
ids[0] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(116.0f, 0.0f, 196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[1] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(-116.0f, 0.0f, 196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[2] = objCreate(0, pointIndex, 1, 0, 0x5B, 0xFF, &wallSegmentModel[1], 0, 0,
    POS(0.0f, 2.0f, 196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
if (variant == 0) {
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject,
    POS(112.0f, 108.0f, 196.0f), 0.0f, 180.0f, 0.0f, 0.56f, 0.56f, 0.56f);
} else {
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, updateWaveVertices, drawWaveObjectB,
    POS(-112.0f, 108.0f, 196.0f), 0.0f, 0.0f, 0.0f, 0.56f, 0.56f, 0.56f);
}
} else if (type == 0x2B || type == 0x59) {
ids[0] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(116.0f, 0.0f, -196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[1] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(-116.0f, 0.0f, -196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[2] = objCreate(0, pointIndex, 1, 0, 0x5B, 0xFF, &wallSegmentModel[1], 0, 0,
    POS(0.0f, 2.0f, -196.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
if (variant == 0) {
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject,
    POS(-112.0f, 108.0f, -196.0f), 0.0f, 0.0f, 0.0f, 0.56f, 0.56f, 0.56f);
} else {
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, updateWaveVertices, drawWaveObjectB,
    POS(112.0f, 108.0f, -196.0f), 0.0f, 180.0f, 0.0f, 0.56f, 0.56f, 0.56f);
}
} else if (type == 0x2C || type == 0x5A) {
ids[0] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(196.0f, 0.0f, 116.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[1] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(196.0f, 0.0f, -116.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[2] = objCreate(0, pointIndex, 1, 0, 0x5B, 0xFF, &wallSegmentModel[1], 0, 0,
    POS(196.0f, 2.0f, 0.0f), 0.0f, 90.0f, 0.0f, 0.5f, 0.5f, 0.5f);
if (variant == 0) {
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject,
    POS(196.0f, 108.0f, -112.0f), 0.0f, 270.0f, 0.0f, 0.56f, 0.56f, 0.56f);
} else {
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, updateWaveVertices, drawWaveObjectB,
    POS(196.0f, 108.0f, 112.0f), 0.0f, 90.0f, 0.0f, 0.56f, 0.56f, 0.56f);
}
} else if (type == 0x2D || type == 0x5B) {
ids[0] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(-196.0f, 0.0f, 116.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[1] = objCreate(0, pointIndex, 1, 0x80, 0x5B, 0xFF, &wallSegmentModel[0], 0, 0,
    POS(-196.0f, 0.0f, -116.0f), 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
ids[2] = objCreate(0, pointIndex, 1, 0, 0x5B, 0xFF, &wallSegmentModel[1], 0, 0,
    POS(-196.0f, 2.0f, 0.0f), 0.0f, 90.0f, 0.0f, 0.5f, 0.5f, 0.5f);
if (variant == 0) {
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject,
    POS(-196.0f, 108.0f, 112.0f), 0.0f, 90.0f, 0.0f, 0.56f, 0.56f, 0.56f);
} else {
ids[3] = objCreate(0, pointIndex, 2, 0, 0x5B, 0xFF, waterObjTemplate, updateWaveVertices, drawWaveObjectB,
    POS(-196.0f, 108.0f, -112.0f), 0.0f, 270.0f, 0.0f, 0.56f, 0.56f, 0.56f);
}
}
    for (idx = 0; idx < 4; idx++) {
        trackPointLinks[pointIndex][idx] = ids[idx];
        D_8011F2F0[ids[idx]].flags |= 0x28;
        trackPointEntryCount++;
    }
}

