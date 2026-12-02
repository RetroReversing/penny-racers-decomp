#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; u16 unk4; u8 pad6[0x5E]; } R931;
typedef struct { u8 a; u8 b; s8 c; s8 d; s8 e; } E931;
extern R931 D_8011F2F0[];
extern E931 trackPointTable[];
extern u16 trackPointLinks[][4];
extern u8 trackPointEntryCount;
u16 objCreate(s32, s32, s32, s32, s32, s32, void *, s32, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 cornerPropModel[];
extern u8 propGroupAMirror[];
extern u8 propGroupB[];
extern u8 propGroupC[];
extern u8 propGroupA[];
extern u8 singlePieceModelA[];
extern u8 D_803158D8[];
extern u8 D_8031590C[];
extern u8 D_80315940[];
extern u8 D_80315974[];
extern u8 D_803159A8[];
extern u8 scatterPropModel[];
void appendCyanPrimColourCommand(void);

/* Spawns the track-side prop objects for one track point (layout chosen by its type byte) and links their slots into trackPointLinks. */ void func_801BB1F0(u8 pointIdx)
{
    u16 objIds[4];
    u8 alpha;
    f32 x, y, z;
    f32 sx, sy, sz;
    s8 pointType;
    u8 i;
    s32 tableOff;

    for (i = 0; i < 4; i++) {
        objIds[i] = 0xFFFF;
    }
    tableOff = (u16) (pointIdx * 5);
    alpha = 0x5B;
    x = ((E931 *) ((u8 *) trackPointTable + tableOff))->c * 400.0f;
    y = ((E931 *) ((u8 *) trackPointTable + tableOff))->b;
    z = ((E931 *) ((u8 *) trackPointTable + tableOff))->d * 400.0f;
    sx = sy = sz = 0.5f;
    pointType = ((E931 *) ((u8 *) trackPointTable + tableOff))->e;
    if (pointType == 0x2 || pointType == 0x30) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0, 0x5B, 0xFF, singlePieceModelA, 0, appendCyanPrimColourCommand, (x + 0.0f) * sz, (y + 0.0f) * sz, (z + 0.0f) * sz, 0.0f, 0.0f, 0.0f, sz, sz, sz);
    } else if (pointType == 0x3) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + 50.0f) * sx, (y + 1.0f) * sy, (z + -74.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + -50.0f) * sx, (y + 1.0f) * sy, (z + -10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + 150.0f) * sx, (y + 1.0f) * sy, (z + -10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + -150.0f) * sx, (y + 1.0f) * sy, (z + 26.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x4 || pointType == 0x32) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + 50.0f) * sx, (y + 1.0f) * sy, (z + 20.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + -50.0f) * sx, (y + 1.0f) * sy, (z + 73.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + 150.0f) * sx, (y + 1.0f) * sy, (z + 45.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + -150.0f) * sx, (y + 1.0f) * sy, (z + 20.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x7 || pointType == 0x35) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, D_803158D8, 0, appendCyanPrimColourCommand, (x + 0.0f) * sx, (y + 0.0f) * sy, (z + 0.0f) * sz, 0.0f, 0.0f, 0.0f, sx, sy, sz);
    } else if (pointType == 0x8 || pointType == 0x36) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + -10.0f) * sx, (y + 0.0f) * sy, (z + 50.0f) * sz, 0.0f, 0.0f, 0.0f, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + -45.0f) * sx, (y + 0.0f) * sy, (z + -150.0f) * sz, 0.0f, 0.0f, 0.0f, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + -70.0f) * sx, (y + 0.0f) * sy, (z + -50.0f) * sz, 0.0f, 0.0f, 0.0f, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + -70.0f) * sx, (y + 0.0f) * sy, (z + 150.0f) * sz, 0.0f, 0.0f, 0.0f, sx, sy, sz);
    } else if (pointType == 0x9 || pointType == 0x37) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + 20.0f) * sx, (y + 1.0f) * sy, (z + -50.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + 20.0f) * sx, (y + 1.0f) * sy, (z + 150.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + 47.0f) * sx, (y + 1.0f) * sy, (z + 50.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + 74.0f) * sx, (y + 1.0f) * sy, (z + -150.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0xB || pointType == 0x39) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, cornerPropModel, 0, 0, (x + -28.0f) * sx, (y + 1.0f) * sy, (z + 28.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0xE || pointType == 0x3C) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, cornerPropModel, 0, 0, (x + 28.0f) * sx, (y + 1.0f) * sy, (z + 28.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x11 || pointType == 0x3F) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, cornerPropModel, 0, 0, (x + -28.0f) * sx, (y + 1.0f) * sy, (z + -28.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x14 || pointType == 0x42) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, cornerPropModel, 0, 0, (x + 28.0f) * sx, (y + 1.0f) * sy, (z + -28.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x18 || pointType == 0x46) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, D_803159A8, 0, appendCyanPrimColourCommand, (x + 0.0f) * sx, (y + 0.0f) * sy, (z + 0.0f) * sz, 0.0f, 0.0f, 0.0f, sx, sy, sz);
    } else if (pointType == 0x19) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + 50.0f) * sx, (y + 22.5f) * sy, (z + 10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + -50.0f) * sx, (y + 37.5f) * sy, (z + 76.5f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + 150.0f) * sx, (y + 7.5f) * sy, (z + 48.5f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + -150.0f) * sx, (y + 52.5f) * sy, (z + 10.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x1A || pointType == 0x48) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + 50.0f) * sx, (y + 22.5f) * sy, (z + 20.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + -50.0f) * sx, (y + 37.5f) * sy, (z + 47.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + 150.0f) * sx, (y + 7.5f) * sy, (z + 74.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + -150.0f) * sx, (y + 52.5f) * sy, (z + 20.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x1D || pointType == 0x4B) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, D_80315940, 0, appendCyanPrimColourCommand, (x + 0.0f) * sx, (y + 0.0f) * sy, (z + 0.0f) * sz, 0.0f, 0.0f, 0.0f, sx, sy, sz);
    } else if (pointType == 0x1E) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + 50.0f) * sx, (y + 37.5f) * sy, (z + -76.5f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + -50.0f) * sx, (y + 22.5f) * sy, (z + -10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + 150.0f) * sx, (y + 52.5f) * sy, (z + -10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupA, 0, 0, (x + -150.0f) * sx, (y + 7.5f) * sy, (z + -48.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x1F || pointType == 0x4D) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + 50.0f) * sx, (y + 37.5f) * sy, (z + -76.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + -50.0f) * sx, (y + 22.5f) * sy, (z + -20.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + 150.0f) * sx, (y + 52.5f) * sy, (z + 14.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupB, 0, 0, (x + -150.0f) * sx, (y + 7.5f) * sy, (z + 24.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x22 || pointType == 0x50) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, D_80315974, 0, appendCyanPrimColourCommand, (x + 0.0f) * sx, (y + 0.0f) * sy, (z + 0.0f) * sz, 0.0f, 0.0f, 0.0f, sx, sy, sz);
    } else if (pointType == 0x23 || pointType == 0x51) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + 24.0f) * sx, (y + 7.5f) * sy, (z + 150.0f) * sz, 8.529999732971191f, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + 24.0f) * sx, (y + 52.5f) * sy, (z + -150.0f) * sz, 8.529999732971191f, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + -10.0f) * sx, (y + 22.5f) * sy, (z + 50.0f) * sz, 8.529999732971191f, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + -71.0f) * sx, (y + 37.5f) * sy, (z + -50.0f) * sz, 8.529999732971191f, 0, 0, sx, sy, sz);
    } else if (pointType == 0x24 || pointType == 0x52) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + -20.0f) * sx, (y + 22.5f) * sy, (z + 50.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + -20.0f) * sx, (y + 52.5f) * sy, (z + -150.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + -48.5f) * sx, (y + 7.5f) * sy, (z + 150.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + -76.5f) * sx, (y + 37.5f) * sy, (z + -50.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x27 || pointType == 0x55) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, D_8031590C, 0, appendCyanPrimColourCommand, (x + 0.0f) * sx, (y + 0.0f) * sy, (z + 0.0f) * sz, 0.0f, 0.0f, 0.0f, sx, sy, sz);
    } else if (pointType == 0x28 || pointType == 0x56) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + 10.0f) * sx, (y + 22.5f) * sy, (z + -50.0f) * sz, -8.529999732971191f, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + 10.0f) * sx, (y + 52.5f) * sy, (z + 150.0f) * sz, -8.529999732971191f, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + 47.0f) * sx, (y + 37.5f) * sy, (z + 50.0f) * sz, -8.529999732971191f, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0, alpha, 0xFF, scatterPropModel, 0, 0, (x + 69.0f) * sx, (y + 7.5f) * sy, (z + -150.0f) * sz, -8.529999732971191f, 0, 0, sx, sy, sz);
    } else if (pointType == 0x29 || pointType == 0x57) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + 20.0f) * sx, (y + 22.5f) * sy, (z + -50.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + 20.0f) * sx, (y + 52.5f) * sy, (z + 150.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + 48.0f) * sx, (y + 7.5f) * sy, (z + -150.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupC, 0, 0, (x + 76.0f) * sx, (y + 37.5f) * sy, (z + 50.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x31) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + 50.0f) * sx, (y + 1.0f) * sy, (z + -74.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + -50.0f) * sx, (y + 1.0f) * sy, (z + -10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + 150.0f) * sx, (y + 1.0f) * sy, (z + -10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + -150.0f) * sx, (y + 1.0f) * sy, (z + 26.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x47) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + 50.0f) * sx, (y + 22.5f) * sy, (z + 10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + -50.0f) * sx, (y + 37.5f) * sy, (z + 76.5f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + 150.0f) * sx, (y + 7.5f) * sy, (z + 48.5f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + -150.0f) * sx, (y + 52.5f) * sy, (z + 10.0f) * sz, 0, 0, 0, sx, sy, sz);
    } else if (pointType == 0x4C) {
        objIds[0] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + 50.0f) * sx, (y + 37.5f) * sy, (z + -76.5f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[1] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + -50.0f) * sx, (y + 22.5f) * sy, (z + -10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[2] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + 150.0f) * sx, (y + 52.5f) * sy, (z + -10.0f) * sz, 0, 0, 0, sx, sy, sz);
        objIds[3] = objCreate(0, pointIdx, 0x1, 0x80, alpha, 0xFF, propGroupAMirror, 0, 0, (x + -150.0f) * sx, (y + 7.5f) * sy, (z + -48.0f) * sz, 0, 0, 0, sx, sy, sz);
    }
    for (i = 0; i < 4; i++) {
        if (objIds[i] != 0xFFFF) {
            trackPointLinks[pointIdx][i] = objIds[i];
            D_8011F2F0[objIds[i]].unk4 |= 0x28;
            trackPointEntryCount++;
        }
    }
}

